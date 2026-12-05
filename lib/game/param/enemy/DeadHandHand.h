#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DeadHandHand {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mHandIKBoneName;
    float mAddAttackPositionLerpRatio;
    float mAfterGrabOffsetHeightAdult;
    float mAfterGrabOffsetHeightChild;
    float mAppearOffsetTime;
    float mAppearTime;
    float mAtDisableTimeDamaged;
    float mAttackAnimThresholdDistance;
    float mAttackArmLengthAdult;
    float mAttackArmLengthChild;
    float mBeforeGrabOffsetHeightAdult;
    float mBeforeGrabOffsetHeightChild;
    float mDistanceAfterGrabAdult;
    float mDistanceAfterGrabChild;
    float mHandIKActivateSpeed;
    float mHandIKDeactivateSpeed;
    float mHandIKDeactivateSpeedFail;
    float mHandIKNoUpdateFrameForStep;
    float mHandIKStartDistance;
    float mHandIKStopDistance;
    float mHandIKStopFrame;
    float mHandIKStopFrameForStep;
    float mIKMinHeight;
    float mRotateDistance;
    float mRotateLerpRate;
    bool mIsWalkAction;
    unsigned char mHandIKBoneNameOverride;
    unsigned char mHandIKStartDistanceOverride;
    unsigned char mHandIKStopDistanceOverride;
    unsigned char mHandIKStopFrameOverride;
    unsigned char mHandIKNoUpdateFrameForStepOverride;
    unsigned char mHandIKStopFrameForStepOverride;
    unsigned char mHandIKActivateSpeedOverride;
    unsigned char mHandIKDeactivateSpeedOverride;
    unsigned char mHandIKDeactivateSpeedFailOverride;
    unsigned char mRotateLerpRateOverride;
    unsigned char mRotateDistanceOverride;
    unsigned char mAttackArmLengthChildOverride;
    unsigned char mBeforeGrabOffsetHeightChildOverride;
    unsigned char mAfterGrabOffsetHeightChildOverride;
    unsigned char mDistanceAfterGrabChildOverride;
    unsigned char mAttackArmLengthAdultOverride;
    unsigned char mBeforeGrabOffsetHeightAdultOverride;
    unsigned char mAfterGrabOffsetHeightAdultOverride;
    unsigned char mDistanceAfterGrabAdultOverride;
    unsigned char mIKMinHeightOverride;
    unsigned char mAddAttackPositionLerpRatioOverride;
    unsigned char mAtDisableTimeDamagedOverride;
    unsigned char mAttackAnimThresholdDistanceOverride;
    unsigned char mIsWalkActionOverride;
    unsigned char mAppearOffsetTimeOverride;
    unsigned char mAppearTimeOverride;
};

}  // namespace game::enemy
