#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class StalchildParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    pp::Angle mAttackAngle;
    float mAttackRange;
    int mCreateEndTime;
    int mCreateStartTime;
    float mFarSpawnOnLineReturnDistance;
    float mFarSpawnOnLineReturnHomeDist;
    float mHeadDisappearEffectEmitTime;
    float mHeadDisappearTimeFrame;
    float mLargeWeaponKnockBackSpeed;
    pp::Angle mMoveTargetPosArea;
    float mMoveTargetPosDistancePercent;
    float mMoveTargetPosOverDistance;
    float mMoveTargetPosUpdateFrame;
    float mMoveTargetPosUpdateFrameRand;
    float mOutsideUserPercepReturnDistance;
    float mPreparePopupTimeRand;
    float mReduceAngularVelRateOnKnockBack;
    float mReduceLinearVelRateOnKnockBack;
    float mReturnByPathFailedTime;
    float mReturnByPathFailedTimeRand;
    float mReturnDistance;
    float mReturnPathLength;
    float mReturnRandomDelayOutCreateTime;
    float mSmallWeaponKnockBackSpeed;
    unsigned char mAttackRangeOverride;
    unsigned char mAttackAngleOverride;
    unsigned char mReturnDistanceOverride;
    unsigned char mOutsideUserPercepReturnDistanceOverride;
    unsigned char mFarSpawnOnLineReturnDistanceOverride;
    unsigned char mFarSpawnOnLineReturnHomeDistOverride;
    unsigned char mHeadDisappearTimeFrameOverride;
    unsigned char mHeadDisappearEffectEmitTimeOverride;
    unsigned char mMoveTargetPosAreaOverride;
    unsigned char mMoveTargetPosDistancePercentOverride;
    unsigned char mMoveTargetPosOverDistanceOverride;
    unsigned char mMoveTargetPosUpdateFrameOverride;
    unsigned char mMoveTargetPosUpdateFrameRandOverride;
    unsigned char mCreateStartTimeOverride;
    unsigned char mCreateEndTimeOverride;
    unsigned char mLargeWeaponKnockBackSpeedOverride;
    unsigned char mSmallWeaponKnockBackSpeedOverride;
    unsigned char mReduceLinearVelRateOnKnockBackOverride;
    unsigned char mReduceAngularVelRateOnKnockBackOverride;
    unsigned char mPreparePopupTimeRandOverride;
    unsigned char mReturnByPathFailedTimeOverride;
    unsigned char mReturnByPathFailedTimeRandOverride;
    unsigned char mReturnPathLengthOverride;
    unsigned char mReturnRandomDelayOutCreateTimeOverride;
};

}  // namespace game::enemy
