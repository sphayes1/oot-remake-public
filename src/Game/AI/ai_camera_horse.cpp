#include "game/ai/gameAiNode.h"

namespace game {
namespace ai {

void HorseSlipBehavior::vfn_8() {
    if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
        if (PhysCtrl50* p50 = ctrl->mPhys50) {
            if (PhysSub20* s20 = p50->mSub20) {
                if (SlipHolder10* h10 = s20->mHolder10) {
                    if (SlipTargetData* d = h10->mHolder08->mHolder48->mData40) {
                        d->mActive69 = 1;
                        HorseSub388* sub = mCtx->mInner08->mActorMgr1F0->mCtrl270->mHorseSub388;
                        uint32_t idx = sub->mVal2c;
                        if (idx == 0 || idx == 5) {
                            idx = sub->mVal24;
                        }
                        if (idx <= 4) {
                            uint32_t off = idx << 3;
                            const float* p = *reinterpret_cast<const float* const*>(
                                reinterpret_cast<const uint8_t*>(this) + off + 0x38);
                            d->mSlip1c = *p;
                        }
                        d->mSlip28 = *mPtr70;
                        d->mSlip2c = *mPtr78;
                        d->mSlip20 = *mPtr80;
                        d->mSlip7c = *mPtr68;
                    }
                }
            }
        }
    }
    m30 = 0;
}

}  // namespace ai
}  // namespace game
