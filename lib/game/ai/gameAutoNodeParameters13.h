#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class HoldGameDataHavePlayedEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
    ParamPtr<bool> mHavePlayed;
    ParamPtr<bool> mNoPlay;
};

class ExecutePeahatStanding : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<float> mSlerpRate;
    ParamPtr<bool> mIsFrameFixd;
    ParamPtr<float> mFrameValue;
    ParamPtr<bool> mIsSetFly;
    ParamPtr<float> mFlyHight;
};

class SeqExecuteWaitScreenAnimEnd : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mAnimName;
    StringParameter mScreenName;
};

class QueryCameraGetCameraParamater : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCameraPos;
    ParamPtr<sead::Vector3f> mCameraAt;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<float> mFovy;
};

class QueryHorseGetMoveToTargetForEventSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<float> mGoalDistanceThreshold;
    ParamPtr<float> mTurnAngleThreshold;
    ParamPtr<bool> mHasToDecelerateNearGoal;
};

class OneShotPhysicsGetWaterSinkRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mWaterRate;
};

class QueryQuadrupedGetGearLinearSpeedPerSec : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGetCurrent;
    ParamPtr<int32_t> mGearType;
    ParamPtr<int32_t> mGear;
    ParamPtr<float> mLinearSpeed;
};

class QuerySensorHitIsHitTgExtention : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckPlayerAttackOnly;
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsIgnoreWeaponAttackByOther;
    ParamPtr<bool> mIsIgnoreHit;
};

class SeqOneShotSetNonStructGameDataFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<float> mValue;
};

class QUeryMathInterpolationCubicBezierCurve : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRate;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<sead::Vector3f> mControlPoint1;
    ParamPtr<sead::Vector3f> mControlPoint2;
    ParamPtr<sead::Vector3f> mInterpolation;
};

class OneShotControllerRumble : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mRumbleCall;
    ParamPtr<float> mLength;
    ParamPtr<float> mGain;
    ParamPtr<bool> mIsDisAttenuation;
    ParamPtr<float> mImpactRange;
    ParamPtr<bool> mIsEvent;
};

class QueryMathApproachF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUseVFR;
    ParamPtr<float> mCurrent;
    ParamPtr<float> mTarget;
    ParamPtr<float> mLerpRatio;
    ParamPtr<float> mF32;
};

class OneShotHorseEquipHorseTack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHorseTack;
    StringParameter mActorName;
};

class OneShotPhysicsApplyForceToElasticBody : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mForcePos;
    ParamPtr<int32_t> mForceType;
};

class QueryTargetGetTargetPosActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValidTargetInfo;
    ParamPtr<sead::Vector3f> mLastUpdatedPos;
};

class PathFindingUserCyclePathFindToTargetMainModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mActionVerbUsePathFinding;
    ParamPtr<bool> mIsDoingCyclePathfinding;
};

class ExecutePathfindingRequestPathIfGoalChanges : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mCheckInterval;
    ParamPtr<sead::Vector3f> mGoalPos;
    ParamPtr<float> mRepathDistance;
};

class QueryPathFindingGetFaceNavMesh : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRayLength;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mHitPos;
};

class OneshotTryCutFoliage : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mRadius;
    ParamPtr<bool> mIsFire;
};

class ExecutePlayerShootableEmitInWaterEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x90];
    ParamPtr<int32_t> mHitEffectType;
    ParamPtr<bool> mIsThroughGronudMode;
    ParamPtr<bool> mIsEmitEffect;
};

class QueryMathCalcRandomPosInBox : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mRandArea;
    ParamPtr<sead::Vector3f> mProhibitedArea;
    ParamPtr<sead::Vector3f> mOutPos;
};

class QueryASIsLoopFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsLoopFrame;
};

class QuerySensorHitIsHitAttackIdentifier : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mAttackIdentifier;
    ParamPtr<bool> mBool;
};

class AutoParamNode_80b35f70 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xd0];
    ParamPtr<int32_t> mDefaultUseGear;
    ParamPtr<sead::Vector3f> mMoveDir;
    ParamPtr<int32_t> mUseGear;
};

class ExecuteQuadrupedAttackBehavior : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsRemovedAllAtkCollision;
    ParamPtr<float> mChargeAttackOffsetY;
    ParamPtr<bool> mIsRequestThrowOff;
};

class QueryBlackboardGetS32NoError_80b37b70 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mS32;
};

class OneShotClearSlotInfoAndResetTracked : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mPerceptionSenseType;
};

class AutoParamNode_80b3ee60 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
    ParamPtr<int32_t> mVariationType;
    ParamPtr<bool> mAppendParamSwimIfNeed;
    ParamPtr<bool> mAppendParamRideHorseIfNeed;
};

class ExecuteLookIKArbiterActivateBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLookingControllerName;
    StringParameter mLookIKParameterVariationName;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<bool> mIsHigh;
    ParamPtr<int32_t> mActivationMode;
    ParamPtr<int32_t> mDeactivateMode;
};

class AutoParamNode_80b40cd0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mUseGearType;
    ParamPtr<float> mSmoothStopFrames;
    ParamPtr<float> mSmoothStopFramesGear3;
    ParamPtr<float> mMinFramesGear1;
    ParamPtr<bool> mIsCourbetteEnabled;
    ParamPtr<bool> mIsLight;
    ParamPtr<bool> mUseLocalSteering;
};

class QueryShakingTreeCalcDropPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDefaultDropBoneName;
    ParamPtr<sead::Vector3f> mDefaultDropPosOffset;
    ParamPtr<float> mDropDirRotateOffset;
    ParamPtr<float> mDropDirRotateOffsetRandam;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mDropPos;
};

class QueryPhysicsIsCuccoStandSafeSurface : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mUnstuckAngleDeg;
    ParamPtr<bool> mIsSafe;
};

class QueryPlayerIsVirtualKeyHold : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mVirtualKey;
    ParamPtr<bool> mIsHolding;
};

class QueryQuadrupedIsCurrentEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEvent;
    ParamPtr<bool> mBool;
};

class SeqQueryIsEnemyMuseum : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsExceptBossBattle;
    ParamPtr<bool> mIsEnemyMuseum;
};

class QueryUserPerceptionIsInsideSphereByInput_80b43930 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUseGameBalanceClientRadius;
    ParamPtr<bool> mIsInside;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mCenter;
};

class OneShotChangeEnableQuadrupedManeGrabbed : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
    StringParameter mManeGrabbedActorName;
};

class OneShotNaviSetNaviTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<float> mTime;
};

class OneShotSensorHitChangeTgSensorLayerHitMask : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerSensor;
    ParamPtr<bool> mIsHit;
};

class SeqOneShotRequestCancelGameScreenCapture : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTarget;
    ParamPtr<bool> mIsForce;
};

}  // namespace game::ai
