#include "game/player/dungeonPlayerPosition.h"

namespace game::ai::dungeon {

struct PlayerState {
    uint8_t reserved00[0xa08];
    sead::Vector3f position;
    sead::Vector3f speed;
    TargetRotation rotation;
};
static_assert(__builtin_offsetof(PlayerState, speed) == 0xa14);
static_assert(__builtin_offsetof(PlayerState, rotation) == 0xa20);

struct PlayerType {
    PlayerType() {}
    virtual bool matches(const PlayerType* type) const;
};

inline const PlayerType* playerType() {
    static PlayerType type;
    return &type;
}

struct ComponentSlot {
    virtual PlayerState* getState(const PlayerType* type) = 0;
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
static_assert(__builtin_offsetof(ComponentGroup, slots) == 0x58);
static_assert(__builtin_offsetof(ActorPool, flags) == 0x490);

extern ActorPool* gActorPool;
extern ActorThreads* gActorThreads;
extern const sead::Vector3f gZeroPosition;
extern const TargetRotation gIdentityRotation;

static const PlayerState* findPlayer() {
    constexpr int playerSlot = 31;
    auto* pool = gActorPool;
    const auto* owner = pool->owner;
    const auto token = nn::os::GetTlsValue(gActorThreads->slot);
    if (__builtin_expect_with_probability(bool(owner->token != token && (pool->flags & 0x20)), false, 0.9))
        return nullptr;
    auto* group = pool->group;
    if (__builtin_expect_with_probability(!group || group->count <= playerSlot, false, 0.9))
        return nullptr;
    auto* slot = group->slots[playerSlot];
    if (__builtin_expect_with_probability(slot == nullptr, false, 0.9))
        return nullptr;
    return slot->getState(playerType());
}

}  // namespace game::ai::dungeon

namespace game::ai {

namespace {

constexpr uintptr_t trackChanges = 2;

void clearVector(TrackedVectorOutput<true>& output) {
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

}  // namespace

void QueryDungeonGetPlayerPos::update() {
    clearVector(mPosition);
    clearVector(mSpeed);
    if (__builtin_expect_with_probability(bool(mRotation.mRaw & 1), true, 0.000001))
        mRotation.write(dungeon::gIdentityRotation);

    const auto* state = dungeon::findPlayer();
    if (__builtin_expect_with_probability(state != nullptr, true, 0.9)) {
        constexpr uint32_t missing = 0x7fc00000u;
        const bool valid = __builtin_bit_cast(uint32_t, state->position.x) != missing;
        mPosition.set(valid ? state->position : dungeon::gZeroPosition);
        mSpeed.set(state->speed);
        if (__builtin_expect_with_probability(bool(mRotation.mRaw & 1), true, 0.0))
            mRotation.write(state->rotation);
    }
}

}  // namespace game::ai
