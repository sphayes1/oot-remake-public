#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class SkullwalltulaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAlartHoldTime;
    float mAlartMinDuration;
    float mAlartRotLerpRate;
    pp::Angle mAlartRotSpeed;
    float mAlertAddCountTargetMove;
    float mAlertAddCountTargetStop;
    float mAlertAngle;
    float mAlertAttackTime;
    float mAlertVelocity;
    float mAttackApproachRate;
    float mAttackOverRunLength;
    float mAttackSpeed;
    float mAvoidTargetAngle;
    float mDisappearTime;
    sead::Vector3f mDropOffset;
    float mFoliageCutRadius;
    float mNearDistance;
    float mPreDisappearTime;
    int mRepeatNumMax;
    int mRepeatNumMin;
    float mReturnApprochRate;
    float mReturnSpeed;
    sead::Vector3f mShapeCastSphereOffsetA;
    sead::Vector3f mShapeCastSphereOffsetB;
    float mShapeCastSphereRadius;
    float mStruggleLerpRate;
    pp::Angle mStruggleRotSpeed;
    float mWaitRotSpeed;
    float mWaitRotTimeMin;
    float mWaitRotTimeRange;
    float mWaitTime;
    float mWaitTimeRand;
    float mWaterDepthJumpGravityScale;
    bool mLockOnChangeEnable;
    unsigned char mAlertAngleOverride;
    unsigned char mAlertVelocityOverride;
    unsigned char mAlertAttackTimeOverride;
    unsigned char mAttackSpeedOverride;
    unsigned char mAttackApproachRateOverride;
    unsigned char mReturnSpeedOverride;
    unsigned char mReturnApprochRateOverride;
    unsigned char mWaitRotSpeedOverride;
    unsigned char mWaitRotTimeMinOverride;
    unsigned char mWaitRotTimeRangeOverride;
    unsigned char mWaitTimeOverride;
    unsigned char mWaitTimeRandOverride;
    unsigned char mRepeatNumMinOverride;
    unsigned char mRepeatNumMaxOverride;
    unsigned char mAlertAddCountTargetMoveOverride;
    unsigned char mAlertAddCountTargetStopOverride;
    unsigned char mNearDistanceOverride;
    unsigned char mAlartRotSpeedOverride;
    unsigned char mAlartRotLerpRateOverride;
    unsigned char mStruggleRotSpeedOverride;
    unsigned char mStruggleLerpRateOverride;
    unsigned char mAttackOverRunLengthOverride;
    unsigned char mDropOffsetOverride;
    unsigned char mShapeCastSphereRadiusOverride;
    unsigned char mShapeCastSphereOffsetAOverride;
    unsigned char mShapeCastSphereOffsetBOverride;
    unsigned char mLockOnChangeEnableOverride;
    unsigned char mAlartMinDurationOverride;
    unsigned char mAlartHoldTimeOverride;
    unsigned char mPreDisappearTimeOverride;
    unsigned char mDisappearTimeOverride;
    unsigned char mAvoidTargetAngleOverride;
    unsigned char mWaterDepthJumpGravityScaleOverride;
    unsigned char mFoliageCutRadiusOverride;
};

}  // namespace game::enemy
