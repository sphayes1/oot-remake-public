#include "game/ai/gameFlockGuayManager.h"

// VA: 0x826f1170
void ExecuteFlockGuayManagerAI::vfn_29() {
    const auto* actor = base.getActor();
    leaderIndex = -1;
    flockActive = 0;
    resetValues[0] = 0;
    resetValues[1] = 0;
    resetValues[2] = 0;
    resetValues[3] = 0;
    resetValues[4] = 0;
    resetValues[5] = 0;
    activeMemberCount = 0;
    phaseFlagA = 0;
    timers.bits = 0;
    flockSummaryState = 0;
    phaseFlagB = 0;
    targetActorHandle = 0;
    alertState = 0;

#pragma clang loop unroll(full)
    for (auto& member : memberSlots) {
        member.state = 0;
    }

    actorTransform = actor->transform;
}
