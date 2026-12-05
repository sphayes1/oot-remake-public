#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SeqExecuteApplyEnvSet : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mModelSceneType;
    StringParameter mEnvSetName;
};

class SeqOneShotCloseScenery : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mNextSceneryName;
    ParamPtr<float> mFadeTime;
};

class QueryMathAcosF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class ExecuteDekubabaDekuStickChangeRotation : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mIsAdjustedStartAngle;
    ParamPtr<sead::Vector3f> mMoveDir;
    ParamPtr<float> mAngleSpeed;
    ParamPtr<float> mStartAngleDiff;
};

class NaviUtilCalcRotationModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRotSpeed;
    ParamPtr<float> mRotApproachRate;
    ParamPtr<sead::Vector3f> mLockOnPos;
    ParamPtr<bool> mIsImmediately;
    ParamPtr<bool> mIsTurnLooking;
};

class ExecuteASTryPlay : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mASCommand;
    ParamPtr<float> mPlayRate;
    StringParameter mPartial;
    ParamPtr<bool> mBusyUntilFinished;
    ParamPtr<bool> mIsSuccess;
};

class ExecuteHItTargetSymbolRailMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x70];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMoveVelocity;
    ParamPtr<bool> mIsReached;
};

class QueryASGetTriggerEventFadeStart : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QuerySkullwalltulaIsAttackEnd : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<bool> mIsEnd;
};

class CommonPhysicsCheckWallHitModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x80];
    ParamPtr<float> mWallAngleThreshold;
    ParamPtr<float> mWallHitLimitTime;
    ParamPtr<bool> mIsLimitHit;
    ParamPtr<bool> mIsHitWall;
    ParamPtr<sead::Vector3f> mContactWallPoint;
};

class OneShotPerceptionChangeSenseScale_80be83c0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<float> mScale;
};

class OneShotSweepOutSetSweepOutDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKey;
    ParamPtr<sead::Vector3f> mSweepOutDir;
};

class TriggerGeneralStartReadRiddle_80be84a0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    [[maybe_unused]] uint8_t mPad_030[0x20];
    ParamPtr<int32_t> mBgmReadRiddleType;
};

class HoldWmGetTimeDiv : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDay;
    ParamPtr<bool> mNight;
};

class QueryQuadrupedCalcMinRadius : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMultiplier;
    ParamPtr<bool> mIsGetCurrent;
    ParamPtr<int32_t> mGearType;
    ParamPtr<int32_t> mGear;
    ParamPtr<float> mMinRadius;
};

class QueryASGetHoldEventAnmGroup : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class QueryLiftableGetLifterLandingInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mUnstuckAngleDeg;
    ParamPtr<bool> mIsLanding;
    ParamPtr<sead::Vector3f> mLandingPos;
    ParamPtr<float> mWaterDepthAtLandingPos;
    ParamPtr<bool> mIsSafe;
};

class ExecuteCuttableSignboardControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xba8];
    ParamPtr<float> mKnockBackPower;
    ParamPtr<float> mRepairLinearVelocity;
    ParamPtr<float> mRepairAngularVelocity;
    ParamPtr<bool> mIsHitEffectiveAttack;
};

class QueryQuadrupedGetGearAngularSpeedPerSec : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGetCurrent;
    ParamPtr<int32_t> mGearType;
    ParamPtr<int32_t> mGear;
    ParamPtr<float> mAngularSpeed;
};

class QueryMathGetHorizontalSpeedTo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInitPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mPrabolicHeight;
    ParamPtr<float> mGravity;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<float> mTime;
};

class ExecuteQuadrupedUpdateNavMeshParamOnEscape : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mRadiusScale;
    ParamPtr<float> mLocalSteeringScale;
    ParamPtr<bool> mIsEnableOffset;
};

class OneShotEffectELinkHiddenSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAdd;
    StringParameter mActorName;
    StringParameter mKeyName;
};

class OneShotShutterDoorDeathRequestToObstacle : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSensorControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<int32_t> mDeathReason;
    ParamPtr<sead::Vector3f> mFirstMovePos;
    ParamPtr<sead::Vector3f> mLastMovePos;
    ParamPtr<bool> mresult;
};

class QueryCuccoPathFindingResolveEdgePenetration : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPoint;
    ParamPtr<float> mSearchRadius;
    ParamPtr<float> mNavMeshRadius;
    ParamPtr<bool> mIsValidPenetratedPos;
    ParamPtr<sead::Vector3f> mPenetratedPos;
};

class QueryGetNaviPlayerTurnEventInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryHorseGetLookAtDistance : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGearType;
    ParamPtr<int32_t> mGear;
    ParamPtr<float> mLookAtDistance;
};

class ExecuteFishAndBugOnGroundFromBottleSE : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<bool> mIsFromBottle;
    ParamPtr<bool> mIsBugOrFish;
};

class QueryNaviIsFollowMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAS;
    ParamPtr<bool> mBool;
};

class QueryPlayerIsOnMainActionStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMainActionStatus;
    ParamPtr<bool> mBool;
};

class QueryPhysicsSliderConstraintIsOnTheEdge : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mEdgeThreshold;
    StringParameter mConstraintName;
    ParamPtr<bool> mNotOnTheEdge;
    ParamPtr<bool> mOnSliderLimitMin;
    ParamPtr<bool> mOnSliderLimitMax;
};

class OneShotSetNonStructGameDataFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<float> mValue;
};

class QueryAffiliationIsAtHitActorFromSpecifiedAffiliation : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffiliation;
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsSameAffiliation;
};

class OneShotEffectStartGetItem : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsBottleDemo;
};

class OneShotOpenScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<bool> mIsDirect;
};

class TriggerDungeonRoomStepForward_80c20df0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    ParamPtr<int32_t> mStep;
};

class SeqExecuteLoadSaveData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLoadType;
    ParamPtr<int32_t> mIndex;
};

class SeqOneShotOpenSystemWindow : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPreset;
    ParamPtr<bool> mIsTitle;
};

class SeqOneShotPushToPouch : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mNum;
};

class SeqOneShotSetMQMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIgnoreSequenceCheckFlag;
    ParamPtr<bool> mBool;
};

class SeqOneShotSetNaviFlg : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValue;
    ParamPtr<int32_t> mFlagType;
};

}  // namespace game::ai
