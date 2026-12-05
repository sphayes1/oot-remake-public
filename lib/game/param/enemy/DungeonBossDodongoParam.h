#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossDodongoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mRollingAttackAttensionBindBone;
    unsigned char mReserved40[0x50];
    sead::SafeString mWeakPointAttensionBindBone;
    float mAfterAttackForcibleWalkTime;
    float mAfterSpinForcibleWalkTime;
    float mBulletFireEmitInterval;
    int mBulletFireEmitNum;
    float mBulletFireMaxFlightDistance;
    float mBulletFireMaxScaleApproachFrame;
    int mBulletFireTurnNum;
    float mFireAttackRange;
    float mForcibleSpinAttackDistance;
    float mInMoveAngleConsiderFacingDeg;
    float mInTurningAngleConsiderFacingDeg;
    float mNearCornerRange;
    float mPlayerNearCornerFireAttackRange;
    sead::Vector3f mRollingAttackAttensionOffset;
    float mRollingEndSpawnWallHitTime;
    float mRollingWallHitSpawnDisableAngle;
    float mSecondBulletFireKeepTime;
    float mSecondBulletFireSpeed;
    float mSpawnMaxRightDist;
    float mSpawnMinRightDist;
    float mSpinAttackAtReactiveInterval;
    float mSpinAttackEndJumpHeight;
    float mSpinAttackJumpHeight;
    float mSpinAttackMoveSpeed;
    float mSpinAttackNoPickAddWeight;
    float mSpinAttackRandomWeight;
    float mSpinAttackWaitTime;
    float mTargetInSafeAreaAngle;
    float mTargetSafeSpawnFFDisableTime;
    float mTripleRollingSpawnWallHitTime;
    float mWalkNoPickAddWeight;
    float mWalkRandomWeight;
    sead::Vector3f mWeakPointAttensionOffset;
    float mWindLength;
    float mWindMaxSpeed;
    sead::Vector3f mWindPosOffset;
    float mWindRadius;
    bool mIsNearCornerCheck;
    unsigned char mFireAttackRangeOverride;
    unsigned char mIsNearCornerCheckOverride;
    unsigned char mPlayerNearCornerFireAttackRangeOverride;
    unsigned char mNearCornerRangeOverride;
    unsigned char mWindLengthOverride;
    unsigned char mWindRadiusOverride;
    unsigned char mWindMaxSpeedOverride;
    unsigned char mWindPosOffsetOverride;
    unsigned char mBulletFireTurnNumOverride;
    unsigned char mSecondBulletFireSpeedOverride;
    unsigned char mSecondBulletFireKeepTimeOverride;
    unsigned char mBulletFireMaxFlightDistanceOverride;
    unsigned char mBulletFireMaxScaleApproachFrameOverride;
    unsigned char mBulletFireEmitIntervalOverride;
    unsigned char mBulletFireEmitNumOverride;
    unsigned char mInMoveAngleConsiderFacingDegOverride;
    unsigned char mAfterAttackForcibleWalkTimeOverride;
    unsigned char mAfterSpinForcibleWalkTimeOverride;
    unsigned char mInTurningAngleConsiderFacingDegOverride;
    unsigned char mSpinAttackWaitTimeOverride;
    unsigned char mSpinAttackMoveSpeedOverride;
    unsigned char mSpinAttackJumpHeightOverride;
    unsigned char mSpinAttackEndJumpHeightOverride;
    unsigned char mSpinAttackAtReactiveIntervalOverride;
    unsigned char mForcibleSpinAttackDistanceOverride;
    unsigned char mWalkRandomWeightOverride;
    unsigned char mWalkNoPickAddWeightOverride;
    unsigned char mSpinAttackRandomWeightOverride;
    unsigned char mSpinAttackNoPickAddWeightOverride;
    unsigned char mWeakPointAttensionBindBoneOverride;
    unsigned char mWeakPointAttensionOffsetOverride;
    unsigned char mReserved164[0x2];
    unsigned char mRollingAttackAttensionBindBoneOverride;
    unsigned char mRollingAttackAttensionOffsetOverride;
    unsigned char mSpawnMinRightDistOverride;
    unsigned char mSpawnMaxRightDistOverride;
    unsigned char mTripleRollingSpawnWallHitTimeOverride;
    unsigned char mRollingEndSpawnWallHitTimeOverride;
    unsigned char mRollingWallHitSpawnDisableAngleOverride;
    unsigned char mTargetInSafeAreaAngleOverride;
    unsigned char mTargetSafeSpawnFFDisableTimeOverride;
};

}  // namespace game::enemy
