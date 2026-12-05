#include "game/player/playerAttentionTarget.h"

namespace game::ai::attention {

struct PlayerState {
    uint8_t reserved00[0xf78];
    sead::Vector3f previousHeadTarget;
    uint8_t reservedf84[0x13d4 - 0xf84];
    uint8_t groundFlags;
};

static_assert(__builtin_offsetof(PlayerState, previousHeadTarget) == 0xf78);
static_assert(__builtin_offsetof(PlayerState, groundFlags) == 0x13d4);

struct ActorType {
    ActorType() {}
    virtual bool matches(const ActorType* type) const;
};
struct PlayerType {
    PlayerType() {}
    virtual bool matches(const PlayerType* type) const;
};

template <class Type>
inline const Type* componentType() {
    static Type type;
    return &type;
}

struct PlayerSlot {
    virtual const PlayerState* get(const PlayerType* type) = 0;
};
struct PlayerComponents {
    uint8_t reserved00[0x358];
    PlayerSlot* player;
};
struct Actor {
    uint8_t reserved00[0x1b8];
    int referenceCount;
    uint8_t reserved1bc[0xb4];
    PlayerComponents* components;
};

struct ActorRef {
    Actor* actor;
    uint8_t ownsReference;

    ~ActorRef() {
        if (__builtin_expect_with_probability(ownsReference == 1, true, 0.001) && actor && actor->referenceCount > 0)
            __atomic_fetch_sub(&actor->referenceCount, 1, __ATOMIC_RELAXED);
    }
};
class ActorLink {
public:
    ActorRef resolve() const;
    virtual void linkType() const;

protected:
    explicit ActorLink(const ActorLink& source) { assign(source, nullptr); }
    ~ActorLink() { clear(); }

private:
    void assign(const ActorLink& source, void* context);
    void clear();

    Actor* mActor = nullptr;
    int mGeneration = -1;
    unsigned mFlags = 1;
};

class EventPlayerLink : public ActorLink {
public:
    explicit EventPlayerLink(const ActorLink& source) : ActorLink(source) {}
    void linkType() const override;
};
static_assert(sizeof(EventPlayerLink) == 0x18);

const PlayerState* resolvePlayerSlot(PlayerSlot* const& slot);
struct AttentionState {
    const ActorLink& playerLink() const;
};
struct AttentionSlot {
    virtual AttentionState* get(const ActorType* type) = 0;
};
struct ComponentGroup {
    uint8_t reserved00[0x50];
    int count;
    AttentionSlot** slots;
};
struct ThreadOwner {
    uint8_t reserved00[0x18];
    uintptr_t token;
};
struct ActorPool {
    uint8_t reserved00[0x1f0];
    ComponentGroup* group;
    uint8_t reserved1f8[0x238];
    ThreadOwner* owner;
    uint8_t reserved438[0x58];
    uint8_t flags;
};
struct ActorThreads {
    uint8_t reserved00[0x48];
    nn::os::TlsSlot slot;
};
static_assert(__builtin_offsetof(Actor, components) == 0x270);
static_assert(__builtin_offsetof(ActorPool, flags) == 0x490);
extern ActorPool* gActorPool;
extern ActorThreads* gActorThreads;

[[gnu::always_inline]] static inline AttentionState* findAttention() {
    constexpr int index = 15;
    auto* pool = gActorPool;
    const auto* owner = pool->owner;
    const auto token = nn::os::GetTlsValue(gActorThreads->slot);
    if (__builtin_expect_with_probability(bool(owner->token != token && (pool->flags & 0x20)), false, 0.98))
        return nullptr;
    auto* group = pool->group;
    if (__builtin_expect_with_probability(!group || group->count <= index, false, 0.98))
        return nullptr;
    auto* slot = group->slots[index];
    if (__builtin_expect_with_probability(slot == nullptr, false, 0.98))
        return nullptr;
    return slot->get(componentType<ActorType>());
}

}  // namespace game::ai::attention

namespace game::ai {
namespace {

constexpr uintptr_t trackChanges = 2;
constexpr uint32_t invalidTarget = 0x7fc00000u;

void clearVector(TrackedVectorOutput<true>& output) {
    if (__builtin_expect_with_probability(bool(output.mRaw & trackChanges), true, 1e-06) && output.get()) {
        const auto& old = *output.get();
        if (!(old.x == 0.0f && old.y == 0.0f && old.z == 0.0f))
            markOutputChanged();
    }
    auto* destination = const_cast<sead::Vector3f*>(output.get());
    destination->z = 0.0f;
    destination->x = 0.0f;
    destination->y = 0.0f;
}

// Keep the coordinate bit patterns across the validity notification.
struct TargetSample {
    uint32_t x, y, z;
};
static_assert(sizeof(TargetSample) == sizeof(sead::Vector3f));

[[gnu::always_inline]] inline void writeSample(TrackedVectorOutput<true>& output, const TargetSample& sample) {
    if (__builtin_expect_with_probability(bool(output.mRaw & trackChanges), true, 0.0)) {
        const auto* old = output.get();
        if (old && !(old->x == __builtin_bit_cast(float, sample.x) &&
                     old->y == __builtin_bit_cast(float, sample.y) &&
                     old->z == __builtin_bit_cast(float, sample.z)))
            markOutputChanged();
    }
    auto* out = const_cast<sead::Vector3f*>(output.get());
    __builtin_memcpy(out, &sample, sizeof(sample));
}

void setValid(ParamPtr<bool>& output, bool valid) {
    if (__builtin_expect_with_probability(bool((output.mRaw & trackChanges) && output.get() &&
                                                *output.get() != valid), true, 0.08))
        markOutputChanged();
    *const_cast<bool*>(output.get()) = valid;
}

}  // namespace

void QueryPlayerGetPrevHeadLookIKTargetPosFromAttention::update() {
    setValid(mValid, false);
    clearVector(mPosition);
    const auto* attention = attention::findAttention();
    if (__builtin_expect_with_probability(attention != nullptr, true, 0.9)) {
        const auto ref = attention->playerLink().resolve();
        if (__builtin_expect_with_probability(
                bool(ref.actor && ref.actor->components && ref.actor->components->player), true, 0.8)) {
            const auto* state = ref.actor->components->player->get(attention::componentType<attention::PlayerType>());
            const auto& source = state->previousHeadTarget;
            const auto x = __builtin_bit_cast(uint32_t, source.x);
            if (__builtin_expect_with_probability(x != invalidTarget, true, 0.1)) {
                const TargetSample position{x, __builtin_bit_cast(uint32_t, source.y),
                                            __builtin_bit_cast(uint32_t, source.z)};
                setValid(mValid, true);
                writeSample(mPosition, position);
            }
        }
    }
}

void QueryIsPlayerOnGroundForEvent::update() {
    setValid(mGrounded, false);
    const auto* state = attention::findAttention();
    if (__builtin_expect_with_probability(state != nullptr, true, 0.9)) {
        attention::EventPlayerLink link(state->playerLink());
        const auto ref = link.resolve();
        if (__builtin_expect_with_probability(bool(ref.actor && ref.actor->components), true, 0.8)) {
            auto* const slot = ref.actor->components->player;
            if (slot && (attention::resolvePlayerSlot(slot)->groundFlags & 1))
                setValid(mGrounded, true);
        }
    }
}

}  // namespace game::ai
