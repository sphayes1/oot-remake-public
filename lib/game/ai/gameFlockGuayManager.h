#pragma once

#include "game/ai/gameActionNodeState.h"

namespace game::ai {

struct FlockGuaySlot {
    uint32_t handle;
    uint16_t state;
    uint8_t unknown_06[2];
};
static_assert(offsetof(FlockGuaySlot, state) == 0x04);
static_assert(sizeof(FlockGuaySlot) == 0x08);

struct [[gnu::packed]] FlockGuayTimers {
    uint64_t bits;
};

} // namespace game::ai

struct ExecuteFlockGuayManagerAI {
    game::ai::ActionNodeState base;
    uint8_t unknown_20[8];
    const uint8_t* actorTransform;
    int32_t leaderIndex;
    uint8_t flockActive;
    uint8_t unknown_35[3];
    uint64_t resetValues[6];
    uint16_t activeMemberCount;
    uint8_t unknown_6a[6];
    uint8_t phaseFlagA;
    uint8_t unknown_71;
    uint8_t phaseFlagB;
    uint8_t unknown_73;
    game::ai::FlockGuayTimers timers;
    uint8_t unknown_7c[0x0c];
    uint64_t targetActorHandle;
    uint32_t alertState;
    uint8_t unknown_94[0x0c];
    game::ai::FlockGuaySlot memberSlots[32];
    uint32_t flockSummaryState;

    void vfn_29();
};
static_assert(offsetof(ExecuteFlockGuayManagerAI, actorTransform) == 0x28);
static_assert(offsetof(ExecuteFlockGuayManagerAI, leaderIndex) == 0x30);
static_assert(offsetof(ExecuteFlockGuayManagerAI, flockActive) == 0x34);
static_assert(offsetof(ExecuteFlockGuayManagerAI, resetValues) == 0x38);
static_assert(offsetof(ExecuteFlockGuayManagerAI, activeMemberCount) == 0x68);
static_assert(offsetof(ExecuteFlockGuayManagerAI, phaseFlagA) == 0x70);
static_assert(offsetof(ExecuteFlockGuayManagerAI, phaseFlagB) == 0x72);
static_assert(offsetof(ExecuteFlockGuayManagerAI, timers) == 0x74);
static_assert(offsetof(ExecuteFlockGuayManagerAI, targetActorHandle) == 0x88);
static_assert(offsetof(ExecuteFlockGuayManagerAI, alertState) == 0x90);
static_assert(offsetof(ExecuteFlockGuayManagerAI, memberSlots) == 0xa0);
static_assert(offsetof(ExecuteFlockGuayManagerAI, flockSummaryState) == 0x1a0);
