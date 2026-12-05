#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::enemy {

class PoeParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved0[56];
    pp::Curve mAppearAfterAttackFadeInCurve;
    pp::Curve mAppearFadeInCurve;
    pp::Curve mDisappearFadeOutCurve;
    pp::Curve mGetUpFadeInCurve;
    pp::Curve mStopMoveCurve;
    int mAppearFadeInFrame;
    float mBackwardsWalkMaxSpeed;
    float mBackwardsWalkMinSpeed;
    float mBasicAttackHeightOffset;
    float mBattleTargetFacingAngleAtAppear;
    float mChargeAttackChargeTime;
    pp::Angle mChargeAttackChargeTurnSpeed;
    pp::Angle mChargeAttackGuardableAngle;
    float mChargeAttackMoveSpeed;
    float mChargeAttackRotApproachRate;
    float mChargeAttackSpeedApproachRate;
    float mChargeAttackTime;
    int mDisappearFadeOutFrame;
    float mDisappearShortStartFrame;
    int mGetUpFadeInFrame;
    float mKeepDistance;
    float mKnockBackAfterAttackVelocity;
    float mKnockBackReduceLinearVelRate;
    float mModelAlpha;
    float mModelAlphaZeroDistFromCamera;
    float mMoveSpeedContactToForbid;
    int mRandomWalkStartFrameMax;
    int mRandomWalkStartFrameMin;
    float mRangedAttackInitSpeed;
    float mRangedAttackInterval;
    float mRangedAttackKeepDist;
    float mRushAttackEndSpeedApproachRate;
    int mRushAttackMaxContineNum;
    float mRushAttackMidSpeedApproachRate;
    float mRushAttackStartDist;
    float mStartMoveApproachRatio;
    float mVanishDistToBattleTarget;
    float mVanishTime;
    float mWarpDistToTarget;
    bool mIsChangeHintOnVisibility;
    bool mIsGuardableForBomb;
    unsigned char mChargeAttackTimeOverride;
    unsigned char mChargeAttackMoveSpeedOverride;
    unsigned char mChargeAttackSpeedApproachRateOverride;
    unsigned char mChargeAttackChargeTimeOverride;
    unsigned char mChargeAttackChargeTurnSpeedOverride;
    unsigned char mBackwardsWalkMinSpeedOverride;
    unsigned char mBackwardsWalkMaxSpeedOverride;
    unsigned char mWarpDistToTargetOverride;
    unsigned char mVanishTimeOverride;
    unsigned char mVanishDistToBattleTargetOverride;
    unsigned char mRangedAttackKeepDistOverride;
    unsigned char mRangedAttackIntervalOverride;
    unsigned char mMoveSpeedContactToForbidOverride;
    unsigned char mKnockBackAfterAttackVelocityOverride;
    unsigned char mKnockBackReduceLinearVelRateOverride;
    unsigned char mGetUpFadeInFrameOverride;
    unsigned char mAppearFadeInFrameOverride;
    unsigned char mDisappearFadeOutFrameOverride;
    unsigned char mRangedAttackInitSpeedOverride;
    unsigned char mChargeAttackRotApproachRateOverride;
    unsigned char mRushAttackMaxContineNumOverride;
    unsigned char mModelAlphaOverride;
    unsigned char mBattleTargetFacingAngleAtAppearOverride;
    unsigned char mGetUpFadeInCurveOverride;
    unsigned char mAppearFadeInCurveOverride;
    unsigned char mDisappearFadeOutCurveOverride;
    unsigned char mChargeAttackGuardableAngleOverride;
    unsigned char mRushAttackStartDistOverride;
    unsigned char mAppearAfterAttackFadeInCurveOverride;
    unsigned char mRushAttackEndSpeedApproachRateOverride;
    unsigned char mRushAttackMidSpeedApproachRateOverride;
    unsigned char mDisappearShortStartFrameOverride;
    unsigned char mIsChangeHintOnVisibilityOverride;
    unsigned char mStartMoveApproachRatioOverride;
    unsigned char mStopMoveCurveOverride;
    unsigned char mBasicAttackHeightOffsetOverride;
    unsigned char mModelAlphaZeroDistFromCameraOverride;
    unsigned char mKeepDistanceOverride;
    unsigned char mRandomWalkStartFrameMinOverride;
    unsigned char mRandomWalkStartFrameMaxOverride;
    unsigned char mIsGuardableForBombOverride;
};

}  // namespace game::enemy
