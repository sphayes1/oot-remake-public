#pragma once

#include "game/ai/gameNavMeshAvoidance.h"

namespace game::ai {

struct AnimeDrivenMoveComponent {
    uint8_t unknown_00[0x50];
    void* velocityCallbackNode;
};
static_assert(offsetof(AnimeDrivenMoveComponent, velocityCallbackNode) == 0x50);

} // namespace game::ai

struct ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity {
    game::ai::ActionNodeState base;
    uintptr_t callbackPayload;

    void vfn_29();
};
static_assert(offsetof(ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity, callbackPayload) == 0x20);

struct ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity {
    game::ai::ActionNodeState base;
    uintptr_t callbackPayload;
    game::ai::NavMeshAgent* cachedAgent;

    void vfn_29();
};
static_assert(offsetof(ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity, callbackPayload) ==
              0x20);
static_assert(offsetof(ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity, cachedAgent) ==
              0x28);
