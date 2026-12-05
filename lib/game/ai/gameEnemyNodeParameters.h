#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecutePeahatLarvaControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xa8];
    ParamPtr<float> mHomingSpeed;
    ParamPtr<float> mHomingAngleSpeed;
    ParamPtr<float> mHomingAngleRate;
    ParamPtr<float> mReturnAngleSpeed;
    ParamPtr<float> mReturnAngleRate;
    ParamPtr<float> mNearDistance;
    ParamPtr<float> mNearRotateSpeed;
    ParamPtr<float> mNearAngleRate;
    ParamPtr<float> mHomingActiveTime;
    ParamPtr<float> mInvincibilityTime;
    ParamPtr<float> mAtHitWaitTime;
    ParamPtr<float> mPrepareUpTime;
    ParamPtr<float> mVerticalSpeed;
    ParamPtr<bool> mIsReaction;
    ParamPtr<sead::Vector3f> mDir;
    ParamPtr<bool> mIsAtHit;
    ParamPtr<bool> mIsDown;
    ParamPtr<bool> mIsKnockBack;
};

class ExecutePeahatAngleControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<float> mOneLapRotTime;
    ParamPtr<bool> mIsTargetPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMoveAngle;
    ParamPtr<float> mSlerpRate;
    ParamPtr<sead::Vector3f> mTargetAxis;
    ParamPtr<bool> mIsCorrectionTargetPos;
    ParamPtr<bool> mIsFixedNormal;
};

class ExecuteSkulltulaWaitTurn : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<float> mMinAngle;
    ParamPtr<float> mRotSpeed;
    ParamPtr<float> mRotInitSpeed;
    ParamPtr<float> mRotApproachRate;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsRotLock;
    ParamPtr<bool> mIsFixedFront;
    ParamPtr<sead::Vector3f> mOverwritePos;
    ParamPtr<bool> mIsEnableOverwritePos;
    ParamPtr<bool> mIsTurnStart;
    ParamPtr<bool> mIsEndWait;
};

class ExecutePeahatMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x68];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mGroundHight;
    ParamPtr<bool> mIsInHole;
    ParamPtr<float> mNearLeaveCheckTime;
    ParamPtr<float> mNearLeaveActiveTime;
    ParamPtr<bool> mIsJumpMode;
};

class BokoblinActionDiscoverModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x40];
    StringParameter mASCommand;
    ParamPtr<bool> mIsEmitNoise;
    ParamPtr<bool> mIsOnlyRotateOnASEvent;
    ParamPtr<bool> mIsContinueUntilTurned;
    ParamPtr<float> mRotateSpeedRadPerSec;
    ParamPtr<float> mRotateBaseLerpRate;
    ParamPtr<bool> mIsDropEquipment;
};

class ExecuteBongoBongoFloatingMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x40];
    ParamPtr<int32_t> mCurveType;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mMoveSpeedRate;
    ParamPtr<float> mHight;
    ParamPtr<bool> mIsPunshEnd;
    ParamPtr<bool> mIsDown;
    ParamPtr<bool> mIsEnd;
};

class ExecuteBongoBongoWaitMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x30];
    ParamPtr<float> mSpeed;
    ParamPtr<float> mSpeedRate;
    ParamPtr<sead::Vector3f> mStageCenter;
    ParamPtr<float> mMoveBaseRadius;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsForceSpeedZero;
    ParamPtr<bool> mIsMoveStart;
};

class ExecuteDarkLinkPeriodicSpaceCheck : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<float> mInterval;
    ParamPtr<float> mDistance;
    ParamPtr<float> mBackCloseDistance;
    ParamPtr<float> mRightLeftCloseDistance;
    ParamPtr<float> mAttackActionStartDist;
    ParamPtr<float> mLockOnWaitDist;
    ParamPtr<bool> mIsValidBattleTarget;
    ParamPtr<sead::Vector3f> mBattleTargetPos;
};

class ExecuteDodongoVacuumBomb : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x58];
    ParamPtr<bool> mIsLifterVacuum;
    ParamPtr<float> mVacuumSpeed;
    ParamPtr<bool> mIsUseVacuumDir;
    ParamPtr<sead::Vector3f> mVacuumDir;
    ParamPtr<bool> mIsUseVacuumEndPos;
    ParamPtr<sead::Vector3f> mVacuumEndPos;
    ParamPtr<bool> mIsUseCorrectionPos;
    ParamPtr<sead::Vector3f> mCorrectionPos;
    ParamPtr<bool> mIsBombInSensor;
};

class ExecuteDungeonBossGanondorfFlyMoveProc : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<bool> mIsReverse;
    ParamPtr<sead::Vector3f> mBasePos;
    ParamPtr<float> mLongAxisLength;
    ParamPtr<float> mShortAxisLength;
    ParamPtr<sead::Vector3f> mLongAxis;
    ParamPtr<float> mDesiredSpeed;
    ParamPtr<float> mApproachRate;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteEnemyBiriMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    StringParameter mASname;
    ParamPtr<float> mSpeed;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mArriveDistance;
    ParamPtr<float> mFloatHeight;
    ParamPtr<float> mWaterFloatHeight;
    ParamPtr<bool> mIsUseWaterParam;
    ParamPtr<float> mXZVelocityApproachRate;
};

class ExecuteFloormasterKnockBack : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<bool> mIsCalcTargetPos;
    ParamPtr<bool> mIsRandomDir;
    ParamPtr<bool> mIsCheckCliff;
    ParamPtr<float> mLinearVel;
    ParamPtr<float> mReduceRotVelRate;
    ParamPtr<float> mReduceLinearVelRateOnGround;
    ParamPtr<float> mReduceLinearVelRateInAir;
};

class ExecutePhantomGanonRushAttackProc : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xc8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mRoomCenterPos;
    ParamPtr<float> mRoomRadius;
    ParamPtr<sead::Vector3f> mForwardDir;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mLeanAngle;
    ParamPtr<bool> mIsCurveMove;
};

class ExecutePoeHyruleCalcBasePos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x70];
    ParamPtr<sead::Vector3f> mBattleTargetPos;
    ParamPtr<sead::Vector3f> mBattleTargetForwardDir;
    StringParameter mKey;
    ParamPtr<bool> mIsTargetRiding;
    ParamPtr<bool> mIsAlly;
    ParamPtr<float> mBattleTargetMoveSpeed;
    ParamPtr<sead::Vector3f> mBasePos;
    ParamPtr<bool> mIsBindBasePos;
    ParamPtr<sead::Vector3f> mCenterPos;
};

class ExecuteShabomMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x50];
    ParamPtr<float> mJumpHight;
    ParamPtr<float> mFowardSpeed;
    ParamPtr<float> mJumpHightToWall;
    ParamPtr<bool> mIsAnimeDrivenMove;
    ParamPtr<float> mEnterJumpHight;
    ParamPtr<bool> mIsTrigBound;
    ParamPtr<bool> mIsDead;
    ParamPtr<bool> mIsReflectShield;
};

class ExecuteStingerAirWanderModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x100];
    ParamPtr<float> mHeightOffset;
    ParamPtr<float> mMinHeight;
    ParamPtr<bool> mIsUnderWaterWander;
    ParamPtr<bool> mIsUseKeeseMode;
    ParamPtr<float> mRotApproachRate;
    ParamPtr<float> mRotSpeed;
    StringParameter mActionVerbVariation;
};

class ExecuteStingerAttackAngleControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x50];
    ParamPtr<bool> mIsReverseForwardRotate;
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mTargetVec;
    ParamPtr<float> mForwardRotateSpeed;
    ParamPtr<float> mTwistSpeed;
    ParamPtr<bool> mIsRotateLeft;
    ParamPtr<float> mTwistStartTime;
    ParamPtr<float> mTwistEndThreshold;
    ParamPtr<bool> mIsTwistStart;
};

class OneShotVolvagiaSendMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x30];
    ParamPtr<int32_t> mMessageNum;
    ParamPtr<int32_t> mAppearIndex;
    ParamPtr<int32_t> mMessageType;
    ParamPtr<bool> mIsAppearPosDirect;
    ParamPtr<sead::Vector3f> mDirectAppearPos;
    ParamPtr<bool> mIsFinishLavaEffect;
    ParamPtr<bool> mIsLavaContinuousAppearPos;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<int32_t> mIndex;
};

class QueryDeadHandGetAttackBeforeAnimRateDistanceToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<float> mInitAnimRate;
    ParamPtr<bool> mIsUseCurveSpeed;
    ParamPtr<bool> mIsFast;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mTargetRate;
    ParamPtr<float> mAnimRate;
    ParamPtr<bool> mIsReachMin;
    ParamPtr<bool> mIsReachMax;
    ParamPtr<int32_t> mNeckMoveState;
};

class QueryDungeonBossDodongoGetBabySpawnNumFromLife : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpawnType;
    ParamPtr<int32_t> mSpawnNum;
    ParamPtr<float> mSpawnMinDist;
    ParamPtr<float> mSpawnRandDist;
    ParamPtr<float> mSpawnDelay;
    ParamPtr<float> mSpawnTargetDist;
    ParamPtr<float> mTargetNearDist;
    ParamPtr<float> mTargetNearSpawnMinDist;
    ParamPtr<float> mTargetNearSpawnRandDist;
};

class QueryDungeonBossDodongoGetRollingAttackMoveParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOutputMode;
    ParamPtr<float> mTime;
    ParamPtr<float> mRollMoveSpeed;
    ParamPtr<float> mForwardRotateAngle;
    ParamPtr<float> mInclinationRatio;
    ParamPtr<float> mRollingAnimeRate;
    ParamPtr<float> mImpactAnimeRate;
    ParamPtr<float> mRollingStopBounceWallDistance;
};

class QueryEnemySkullKidCalcSideMoveTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mBehindWallNormal;
    ParamPtr<sead::Vector3f> mBattleTargetPos;
    ParamPtr<bool> mIsCheckInv;
    ParamPtr<float> mInvDirAngle;
    ParamPtr<sead::Vector3f> mInvDir;
    ParamPtr<bool> mIsDodge;
    ParamPtr<float> mDodgeAngle;
    ParamPtr<bool> mIsFarAwayPossible;
    ParamPtr<float> mFarAwayCheckDistance;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryFlareDancerFireBodyCalcCircleMoveDir : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsReverseMoveDir;
    ParamPtr<float> mInnerRadius;
    ParamPtr<float> mOuterRadius;
    ParamPtr<sead::Vector3f> mAvoidTargetPos;
    ParamPtr<float> mAvoidAreaRadius;
    ParamPtr<sead::Vector3f> mForwardDir;
};

class QueryKeeseCalcOutCameraAttackPos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x38];
    ParamPtr<bool> mIsImmediate;
    ParamPtr<bool> mIsTargetDistanceCheck;
    ParamPtr<float> mHighFreqCheckInterval;
    ParamPtr<float> mLowFreqCheckInterval;
    ParamPtr<float> mHighFreqDistanceThresh;
    ParamPtr<float> mHighFreqAngleThreshDeg;
    ParamPtr<float> mDistance;
    ParamPtr<float> mDesiredAngle;
    ParamPtr<bool> mIsEndCheck;
    ParamPtr<bool> mIsUseViaPos;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryKeeseCalcTurnMoveTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<float> mLength;
    ParamPtr<float> mLimitAngle;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPosition;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mDistance;
    ParamPtr<sead::Vector3f> mReflectVector;
    ParamPtr<sead::Vector3f> mTargetPosition;
};

class QueryKotakeKoumeCalcFollwerEscapePos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<sead::Vector3f> mMoveBasePos;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mRayStartPos;
    ParamPtr<sead::Vector3f> mRayDir;
    ParamPtr<sead::Vector3f> mRotateAxis;
    ParamPtr<sead::Vector3f> mBeamAttackPos;
    ParamPtr<sead::Vector3f> mEscapePos;
};

class QueryOctorokGetShootVel : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeed;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsFristAttack;
    ParamPtr<sead::Vector3f> mTargetFront;
    ParamPtr<sead::Vector3f> mTargetVelocity;
    ParamPtr<float> mMaxAng;
    ParamPtr<sead::Vector3f> mAnglerVel;
    ParamPtr<sead::Vector3f> mVelocity;
};

class QueryTektiteGetJumpHight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mJumpHight;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mCorrection;
    ParamPtr<float> mJumpHoldTime;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mTargetAttackPos;
    ParamPtr<bool> mIsUseTargetPos;
    ParamPtr<float> mValue;
};

class QueryTwinrovaGetOppositeSidePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentIndex;
    ParamPtr<sead::Vector3f> mRoomCenterPos;
    ParamPtr<sead::Vector3f> mBaseDir;
    ParamPtr<float> mCenterToTargetPosDist;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<int32_t> mSelectedIndex;
    ParamPtr<int32_t> mDirIndex;
    ParamPtr<int32_t> mPreIndex;
};

class QueryVolvagiaGetHolePosNearOrderByInputNumber : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPreparePos;
    ParamPtr<int32_t> mMinNum;
    ParamPtr<int32_t> mMaxNum;
    ParamPtr<bool> mIsEnableBan;
    ParamPtr<bool> mIsInCamera;
    ParamPtr<bool> mBanCenterPos;
    ParamPtr<sead::Vector3f> mHolePos;
    ParamPtr<int32_t> mHoleIndex;
};

}  // namespace game::ai
