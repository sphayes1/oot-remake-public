#include "game/ai/gameAiLodControl.h"

namespace game {
namespace ai {

void ExecuteGameBalanceAllowModelOnlyLOD::clearFlag() {
    LodActorLink* link = mOwner->mBlackboard->mContext->mLink;
    if (link && link->mActor) {
        link->mActor->mFlags &= ~(1u << 13);
    }
}

void ExecuteLODForbidModelOnlyLODForAI::clearFlag() {
    LodActorLink* link = mOwner->mBlackboard->mContext->mLink;
    if (link && link->mActor) {
        link->mActor->mFlags &= ~(1u << 15);
    }
}

}  // namespace ai
}  // namespace game
