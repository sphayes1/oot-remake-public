#include "game/player/naviArrivalQuery.h"

namespace game::ai::navi {

struct ArrivalState {
    uint8_t reserved00[0x1c];
    sead::Vector3f delta;
};

struct StateType {
    StateType() {}
    virtual bool matches(const StateType* type) const;
};

[[gnu::always_inline]] inline const StateType* stateType() {
    static StateType type;
    return &type;
}

struct ComponentSlot {
    virtual ArrivalState* getState(const StateType* type) = 0;
};

struct ComponentGroup {
    uint8_t reserved00[0x50];
    int count;
    ComponentSlot** slots;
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

static_assert(__builtin_offsetof(ArrivalState, delta) == 0x1c);
static_assert(__builtin_offsetof(ComponentGroup, slots) == 0x58);
static_assert(__builtin_offsetof(ActorPool, owner) == 0x430);
static_assert(__builtin_offsetof(ActorPool, flags) == 0x490);

extern ActorPool* gActorPool;
extern ActorThreads* gActorThreads;

static const ArrivalState* findArrivalState() {
    constexpr int stateIndex = 34;
    auto* pool = gActorPool;
    const auto* owner = pool->owner;
    const auto token = nn::os::GetTlsValue(gActorThreads->slot);
    if (__builtin_expect_with_probability(bool(owner->token != token && (pool->flags & 0x20)), false, 0.98))
        return nullptr;
    auto* group = pool->group;
    if (__builtin_expect_with_probability(!group || group->count <= stateIndex, false, 0.98))
        return nullptr;
    auto* slot = group->slots[stateIndex];
    if (__builtin_expect_with_probability(slot == nullptr, false, 0.98))
        return nullptr;
    return slot->getState(stateType());
}

}  // namespace game::ai::navi

namespace game::ai {
namespace {

constexpr uintptr_t trackChanges = 2;

void clearDelta(TrackedVectorOutput<true>& output) {
    if (__builtin_expect_with_probability(bool(output.mRaw & trackChanges), true, 0.000001) && output.get()) {
        const auto& old = *output.get();
        if (!(old.x == 0.0f && old.y == 0.0f && old.z == 0.0f))
            markOutputChanged();
    }
    auto* destination = const_cast<sead::Vector3f*>(output.get());
    destination->z = 0.0f;
    destination->x = 0.0f;
    destination->y = 0.0f;
}

void setValidity(ParamPtr<bool>& output, bool valid) {
    if (__builtin_expect_with_probability(bool((output.mRaw & trackChanges) && output.get() &&
                                                *output.get() != valid), true, 0.08))
        markOutputChanged();
    *const_cast<bool*>(output.get()) = valid;
}

}  // namespace

void QueryNaviGetArrivedPositionDiff::update() {
    clearDelta(mDelta);
    const auto* state = navi::findArrivalState();
    if (__builtin_expect_with_probability(state != nullptr, true, 0.98)) {
        const auto& delta = state->delta;
        constexpr uint32_t missing = 0x7fc00000u;
        const uint32_t xBits = __builtin_bit_cast(uint32_t, delta.x);
        const bool valid = xBits != missing;
        float x, y, z;
        if (__builtin_expect_with_probability(valid, true, 0.95)) {
            x = __builtin_bit_cast(float, xBits);
            y = delta.y;
            z = delta.z;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        setValidity(mValid, valid);
        mDelta.set({x, y, z});
    }
}

}  // namespace game::ai
