#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::enemy {

class SkullKidParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved0[56];
    sead::SafeString mShotBulletBoneName;
    pp::Curve mWalkAnimRate;
    float mAttackVelocityReduceRate;
    float mBalloonMessageTime;
    float mBattleWaitVelocityReduceRate;
    float mBulletRecastTime;
    float mBulletSpeed;
    float mDieKnockBackSpeed;
    float mDieKnockbackVelocityReduceRate;
    float mDirectionAngleLerpSpeed;
    int mDisappearAttackNum;
    int mDisappearFadeOutFrame;
    float mDisappearTargetDistance;
    pp::Angle mDodgeShootableAngle;
    float mDodgeVelocityReduceRate;
    float mEnableAttackDistance;
    float mEnableDodgeSubsAngle;
    float mEscapeKeepDistanceToTarget;
    float mEscapeRotateLerpRate;
    float mEscapeSpeedApproachRate;
    float mEscapeStartDistanceToTarget;
    float mJumpInitHeight;
    float mJumpInitSpeed;
    float mKnockBackSpeed;
    float mKnockbackVelocityReduceRate;
    float mLeaveDistance;
    int mMaxDodgeNum;
    int mMinDodgeNum;
    float mShapeCastDistBeforeDodge;
    float mSideMoveDistance;
    float mSideMoveReachDistance;
    float mSpeedStopAction;
    float mStalemateTime;
    float mStalemateTimeOffset;
    float mWalkBreakVelocityReduceRate;
    unsigned char mBalloonMessageTimeOverride;
    unsigned char mBulletSpeedOverride;
    unsigned char mBulletRecastTimeOverride;
    unsigned char mShotBulletBoneNameOverride;
    unsigned char mWalkAnimRateOverride;
    unsigned char mJumpInitSpeedOverride;
    unsigned char mJumpInitHeightOverride;
    unsigned char mEscapeRotateLerpRateOverride;
    unsigned char mEscapeSpeedApproachRateOverride;
    unsigned char mEnableAttackDistanceOverride;
    unsigned char mEscapeStartDistanceToTargetOverride;
    unsigned char mEscapeKeepDistanceToTargetOverride;
    unsigned char mStalemateTimeOverride;
    unsigned char mStalemateTimeOffsetOverride;
    unsigned char mSpeedStopActionOverride;
    unsigned char mSideMoveReachDistanceOverride;
    unsigned char mSideMoveDistanceOverride;
    unsigned char mDodgeVelocityReduceRateOverride;
    unsigned char mDodgeShootableAngleOverride;
    unsigned char mDisappearTargetDistanceOverride;
    unsigned char mDisappearAttackNumOverride;
    unsigned char mDisappearFadeOutFrameOverride;
    unsigned char mWalkBreakVelocityReduceRateOverride;
    unsigned char mAttackVelocityReduceRateOverride;
    unsigned char mBattleWaitVelocityReduceRateOverride;
    unsigned char mDirectionAngleLerpSpeedOverride;
    unsigned char mKnockBackSpeedOverride;
    unsigned char mKnockbackVelocityReduceRateOverride;
    unsigned char mDieKnockBackSpeedOverride;
    unsigned char mDieKnockbackVelocityReduceRateOverride;
    unsigned char mMinDodgeNumOverride;
    unsigned char mMaxDodgeNumOverride;
    unsigned char mLeaveDistanceOverride;
    unsigned char mEnableDodgeSubsAngleOverride;
    unsigned char mShapeCastDistBeforeDodgeOverride;
};

}  // namespace game::enemy
