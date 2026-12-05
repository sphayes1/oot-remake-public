#include "game/ai/gameAnimationDrivenMove.h"

// VA: 0x82647bb0
void ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity::vfn_29() {
    if (const auto* components = base.getComponents()) {
        if (auto* move = components->animeDrivenMove) {
            move->velocityCallbackNode = &callbackPayload;
            base.markSucceeded();
            return;
        }
    }
    const uint32_t flags = base.statusBits;
    base.statusBits = flags | game::ai::ActionNodeState::kFailedState;
    base.writeFailureMask(flags);
}

// VA: 0x82647e90
void ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity::vfn_29() {
    if (const auto* components = base.getComponents()) {
        if (components->navMesh != nullptr) {
            if (auto* move = components->animeDrivenMove) {
                move->velocityCallbackNode = &callbackPayload;
                cachedAgent = base.getComponents()->navMesh->agent;
                base.markSucceeded();
                return;
            }
        }
    }
    const uint32_t flags = base.statusBits;
    base.statusBits = flags | game::ai::ActionNodeState::kFailedState;
    base.writeFailureMask(flags);
}
