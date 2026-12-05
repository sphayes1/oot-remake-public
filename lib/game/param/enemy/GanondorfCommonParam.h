#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::enemy {

class GanondorfCommonParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved0[56];
    pp::Curve mEllipseMoveSpeedRateCurve;
    unsigned char mReserved58[40];
    float mAttackInterval;
    float mAttackIntervalOutUserPerception;
    float mBackwardMoveMaxDistBasicAttack;
    float mBaseHeight;
    float mBattleRange;
    float mBentTurnApproachRate;
    float mEllipseMoveApproachRate;
    float mEllipseMoveEndApproachRate;
    float mLightBallChargeFrame;
    float mLightBallSpeed;
    float mLightBallSpeedAtStrongParry;
    sead::Vector3f mLightBallTargetPosOffset;
    float mLongAxisMaxLength;
    float mLongAxisMinLength;
    float mMaxCorrectASPlayRate;
    float mParryCancelAngle;
    pp::Angle mParryLimitAngleXZ;
    float mParryLimitAngleXZDisabledRange;
    pp::Angle mParryLimitAngleYZ;
    float mParryPoseSecondStartFrame;
    float mParryPoseStartFrame;
    float mParrySecondStartFrame;
    float mParryStartFrame;
    float mRallyAssumptionDist;
    float mRecoveryToBaseHeightSpeed;
    sead::Vector3f mReflectBasePosOffset;
    float mReflectedBulletAddSpeed;
    float mReflectedBulletAddSpeedAtStrong;
    float mReflectedBulletAddSpeedAtToHit;
    float mRotStartAngle;
    float mShortAxisMaxLength;
    float mShortAxisMinLength;
    float mSpecialAttackStartHealthRate;
    float mStrongParryMoveDist;
    float mStrongParryMoveSpeed;
    float mStrongParryPoseSecondStartFrame;
    float mStrongParryPoseStartFrame;
    float mStrongParrySecondStartFrame;
    float mStrongParrySecondStartHpRate;
    float mStrongParryStartFrame;
    float mStrongParryThirdStartHpRate;
    float mTargetPosReachApproachRate;
    float mTargetPosReachMoveSpeed;
    float mThunderShockWaveRotOffsetAngle;
    float mWanderMaxRange;
    float mWanderMoveSpeed;
    bool mIsUseStrongParrySecound;
    bool mIsUseStrongParryThird;
    bool mThunderShockWaveIsRotRandom;
    unsigned char mLightBallChargeFrameOverride;
    unsigned char mLightBallSpeedOverride;
    unsigned char mLightBallSpeedAtStrongParryOverride;
    unsigned char mLightBallTargetPosOffsetOverride;
    unsigned char mAttackIntervalOverride;
    unsigned char mSpecialAttackStartHealthRateOverride;
    unsigned char mRecoveryToBaseHeightSpeedOverride;
    unsigned char mIsUseStrongParrySecoundOverride;
    unsigned char mBaseHeightOverride;
    unsigned char mWanderMaxRangeOverride;
    unsigned char mBattleRangeOverride;
    unsigned char mStrongParrySecondStartHpRateOverride;
    unsigned char mIsUseStrongParryThirdOverride;
    unsigned char mStrongParryThirdStartHpRateOverride;
    unsigned char mParryPoseStartFrameOverride;
    unsigned char mParryStartFrameOverride;
    unsigned char mParryPoseSecondStartFrameOverride;
    unsigned char mParrySecondStartFrameOverride;
    unsigned char mStrongParryPoseStartFrameOverride;
    unsigned char mStrongParryStartFrameOverride;
    unsigned char mStrongParryPoseSecondStartFrameOverride;
    unsigned char mStrongParrySecondStartFrameOverride;
    unsigned char mRallyAssumptionDistOverride;
    unsigned char mMaxCorrectASPlayRateOverride;
    unsigned char mLongAxisMaxLengthOverride;
    unsigned char mLongAxisMinLengthOverride;
    unsigned char mShortAxisMaxLengthOverride;
    unsigned char mShortAxisMinLengthOverride;
    unsigned char mWanderMoveSpeedOverride;
    unsigned char mEllipseMoveApproachRateOverride;
    unsigned char mStrongParryMoveDistOverride;
    unsigned char mStrongParryMoveSpeedOverride;
    unsigned char mReflectedBulletAddSpeedOverride;
    unsigned char mReflectedBulletAddSpeedAtStrongOverride;
    unsigned char mReflectedBulletAddSpeedAtToHitOverride;
    unsigned char mAttackIntervalOutUserPerceptionOverride;
    unsigned char mThunderShockWaveRotOffsetAngleOverride;
    unsigned char mThunderShockWaveIsRotRandomOverride;
    unsigned char mParryLimitAngleXZOverride;
    unsigned char mParryLimitAngleYZOverride;
    unsigned char mParryLimitAngleXZDisabledRangeOverride;
    unsigned char mReserved17c[1];
    unsigned char mReflectBasePosOffsetOverride;
    unsigned char mRotStartAngleOverride;
    unsigned char mEllipseMoveSpeedRateCurveOverride;
    unsigned char mEllipseMoveEndApproachRateOverride;
    unsigned char mTargetPosReachMoveSpeedOverride;
    unsigned char mTargetPosReachApproachRateOverride;
    unsigned char mBackwardMoveMaxDistBasicAttackOverride;
    unsigned char mParryCancelAngleOverride;
    unsigned char mBentTurnApproachRateOverride;
};

}  // namespace game::enemy
