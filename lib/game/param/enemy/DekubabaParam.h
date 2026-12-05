#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DekubabaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneControlBoneName;
    float mAttackWaitFrame;
    float mDeathFrame;
    float mEmitDeathStartFrame;
    float mEndAttackDistance;
    float mEndAttackSignDistance;
    float mForceAttackDistance;
    float mForceRepelledFinishFrame;
    float mRotRateInBasicAttack;
    float mRotSpeedInRotateHoldEvent;
    float mRotSpeedInSlipHoldEvent;
    float mStartAttackDistance;
    float mStartAttackSignDistance;
    unsigned char mForceAttackDistanceOverride;
    unsigned char mAttackWaitFrameOverride;
    unsigned char mForceRepelledFinishFrameOverride;
    unsigned char mBoneControlBoneNameOverride;
    unsigned char mRotRateInBasicAttackOverride;
    unsigned char mRotSpeedInRotateHoldEventOverride;
    unsigned char mRotSpeedInSlipHoldEventOverride;
    unsigned char mEmitDeathStartFrameOverride;
    unsigned char mDeathFrameOverride;
    unsigned char mStartAttackDistanceOverride;
    unsigned char mEndAttackDistanceOverride;
    unsigned char mStartAttackSignDistanceOverride;
    unsigned char mEndAttackSignDistanceOverride;
};

}  // namespace game::enemy
