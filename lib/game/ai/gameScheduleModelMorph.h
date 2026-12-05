#pragma once

#include "game/ai/gameActionNodeState.h"

namespace game::ai {

struct MorphTargetController {
    uint8_t unknown_00[0xcc];
    uint32_t flags;
};
static_assert(offsetof(MorphTargetController, flags) == 0xcc);

struct MorphSlot {
    MorphTargetController* controller;
    uint8_t unknown_08[0x40];
};
static_assert(sizeof(MorphSlot) == 0x48);

struct SkeletalMorphSet {
    uint8_t unknown_00[0x18];
    int32_t count;
    MorphSlot* slots;
};
static_assert(offsetof(SkeletalMorphSet, count) == 0x18);
static_assert(offsetof(SkeletalMorphSet, slots) == 0x20);

struct ModelUnitHolder {
    uint8_t unknown_00[0x18];
    SkeletalMorphSet* morphSet;
};
static_assert(offsetof(ModelUnitHolder, morphSet) == 0x18);

struct ModelComponent {
    uint8_t unknown_00[0x18];
    ModelUnitHolder* unitHolder;
};
static_assert(offsetof(ModelComponent, unitHolder) == 0x18);

struct ScheduleComponent {
    uint8_t unknown_00[0x168];
    uint32_t flags;
};
static_assert(offsetof(ScheduleComponent, flags) == 0x168);

} // namespace game::ai

struct OneShotAIScheduleControlPostPauseDisableModelMorph {
    game::ai::ActionNodeState base;

    void vfn_39();
};
