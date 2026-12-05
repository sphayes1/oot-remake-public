#pragma once

#include "game/ai/gameActionNodeState.h"

namespace game::ai {

struct NavMeshAgent {
    uint8_t unknown_00[0x374];
    uint32_t avoidanceFlags;
};
static_assert(offsetof(NavMeshAgent, avoidanceFlags) == 0x374);

struct NavMeshComponent {
    uint8_t unknown_00[0x20];
    NavMeshAgent* agent;
};
static_assert(offsetof(NavMeshComponent, agent) == 0x20);

} // namespace game::ai

struct ExecuteChangeDisableCollisionAvoidance {
    game::ai::ActionNodeState base;
    const bool* disableAvoidance;

    void vfn_29();
};
static_assert(offsetof(ExecuteChangeDisableCollisionAvoidance, disableAvoidance) == 0x20);
