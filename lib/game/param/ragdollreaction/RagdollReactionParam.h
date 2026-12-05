#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ragdollreaction {

class RagdollReactionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAddDownTimeBasedOnLife;
    float mCrashedByObjectRate;
    float mGroundDownTime;
    float mInteractHitImpulseScale;
    float mInteractPenetrationImpulseScale;
    float mInvalidStartTime;
    float mInWaterDownTime;
    float mLowGravityBlastOffScale;
    float mRagdollReactionDownTime;
    float mRagdollReactionDownTimePlay;
    bool mIsAnimationEndFinish;
    bool mIsEnableStableCheck;
    unsigned char mIsAnimationEndFinishOverride;
    unsigned char mRagdollReactionDownTimeOverride;
    unsigned char mRagdollReactionDownTimePlayOverride;
    unsigned char mLowGravityBlastOffScaleOverride;
    unsigned char mCrashedByObjectRateOverride;
    unsigned char mAddDownTimeBasedOnLifeOverride;
    unsigned char mInWaterDownTimeOverride;
    unsigned char mGroundDownTimeOverride;
    unsigned char mIsEnableStableCheckOverride;
    unsigned char mInvalidStartTimeOverride;
    unsigned char mInteractHitImpulseScaleOverride;
    unsigned char mInteractPenetrationImpulseScaleOverride;
};

}  // namespace game::ragdollreaction
