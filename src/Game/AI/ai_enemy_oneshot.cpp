#include "game/ai/gameAiNode.h"

namespace game {
namespace ai {

void ExecuteGameBalanceAllowModelOnlyLOD::vfn_29() {
    updateOutFlagsLow6();
    if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
        if (LodCtrlB0* lod = ctrl->mLodB0) {
            lod->mFlags6c |= 0x2000U;
            mState = 2;
        }
    }
}

void ExecuteLODForbidModelOnlyLODForAI::vfn_29() {
    updateOutFlagsLow6();
    if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
        if (LodCtrlB0* lod = ctrl->mLodB0) {
            lod->mFlags6c |= 0x8000U;
            mState = 2;
        }
    }
}

void OneShotAIScheduleResetPostTalkWait::vfn_39() {
    if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
        if (ScheduleSub138* sch = ctrl->mSchedule138) {
            if (*mParam20 == 1) {
                sch->mC4 = -1.0f;
                sch->mFlags160 &= ~0x0808000000400000ULL;
            }
            if (*mParam28 == 1) {
                sch->mC0 = -1.0f;
                sch->mFlags160 &= ~0x200000ULL;
            }
        }
    }
    mState = 2;
}

void OneShotPerceptionChangeSenseScale::vfn_39() {
    if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
        if (PerceptionCtrl330* perc = ctrl->mPerception330) {
            uint32_t idx = mParam20.ref();
            PerceptionSenseEntry* entry = perc->getEntry(idx);
            if (entry != nullptr && (entry->mFlags3c & 8U) == 0) {
                float s = mParam28.ref();
                if (s < 0.0f) {
                    s = 0.0f;
                }
                entry->mFlags3c |= 0x10U;
                entry->mScale30 = s;
            }
        }
    }
    mState = 2;
}

}  // namespace ai
}  // namespace game
