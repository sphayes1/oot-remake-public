#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SeqQueryIsExistSave : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsExist;
    ParamPtr<bool> mIsMQModeExist;
};

class ExecuteSkulltulaGoldEmitTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mPreDisappearTime;
    ParamPtr<float> mDisappearAnim;
};

class AutoParamNode_80c710b0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mDistance;
    ParamPtr<float> mNearDistance;
    ParamPtr<float> mFarDistance;
    ParamPtr<float> mWalkSpeed;
    ParamPtr<float> mRunSpeed;
    ParamPtr<bool> mIsUseInitialVelocity;
    ParamPtr<float> mSpeed;
};

class QueryGetActiveContactDataQueueNumPointByAlias : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEntityAlias;
    ParamPtr<int32_t> mActiveContactPointNum;
};

class QueryPlayerIsOnNoResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNoResetFlag;
    ParamPtr<bool> mBool;
};

class QueryPlayerIsVirtualKeyTrig : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mVirtualKey;
    ParamPtr<bool> mIsTrig;
};

class QueryPositionInScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCheckRadius;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mInScreen;
};

class SeqCalcSavePlayerForward : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mrad;
    ParamPtr<sead::Vector3f> mforwad;
};

class SeqQueryIsVisibleForScreenOnEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<bool> mIsVisible;
};

class QueryGetNonStructGameDataVector3 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::Vector3f> mValue;
};

class QueryASGetHoldEventLie : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class OneShotRequestBalloonMessageWithoutAISchedule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    StringParameter mMstxt;
    StringParameter mLabel;
    ParamPtr<float> mDisplayFrame;
};

class ExecuteNaviPushMovementInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<sead::Vector3f> mPosition;
};

class ExecuteNaviSetArrivedPositionDiff : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAttentionPos;
    ParamPtr<sead::Vector3f> mRootPos;
};

class OneShotCameraSetCurrentCameraAnimation : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSceneName;
    StringParameter mCameraName;
};

class OneShotChangeLocalDepthShadowForceDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
    ParamPtr<sead::Vector3f> mForceDir;
};

class TriggerNaviRequestBallonMessage_80c82a40 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    ParamPtr<int32_t> mIndex;
};

class SeqOneShotGenericReserveBootEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBootEventName;
    ParamPtr<bool> mIsBancParamValue;
};

class SeqOneShotOpenMapMenu : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMiniMap;
    ParamPtr<bool> mIsDirect;
};

class QueryMathCalcPlaneDistance : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mPlaneCenterPos;
    ParamPtr<sead::Vector3f> mPlaneNormal;
    ParamPtr<float> mDistance;
};

class QueryCheckPerceptionDataFromSubLayerSensor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSenseType;
    ParamPtr<int32_t> mSubLayerSensor;
    ParamPtr<float> mCheckDist;
    ParamPtr<float> mCheckAngle;
    ParamPtr<bool> mIsXZ;
    ParamPtr<bool> mIsExist;
};

class TriggerBlackBoardSetBoolTrue : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    [[maybe_unused]] uint8_t mPad_030[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mLogicBlackboardType;
};

class TriggerDungeonRoomStepClear_80c95d00 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    ParamPtr<bool> mIsAutoSave;
};

class QueryDekubabaGetForwardSlopeAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8c8];
    ParamPtr<bool> mIsEnableDebugDraw;
    ParamPtr<float> mDegree;
};

class OperateMathEqualS32_80ca8c20 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInt;
    ParamPtr<int32_t> mIntBase;
    ParamPtr<bool> mBool;
};

class OneShotActorPositionCalculatorSetAttackPointDataValid : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
    ParamPtr<bool> mIsValid;
};

class OneShotSetNonStructGameDataBoolArrayAllOnce : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataFullName;
    ParamPtr<bool> mBool;
};

class ExecuteOpenLoadingFade : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDirect;
    ParamPtr<int32_t> mFadeType;
    ParamPtr<bool> mIsNoIcon;
};

class QueryIsActorFaceToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAntiChatteringRatioIn;
    ParamPtr<float> mAntiChatteringRatioOut;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mAngle;
    ParamPtr<bool> mBool;
};

class QueryPhysicsGetMainRigidBodyBoundBoxLocalMaxMin : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMax;
    ParamPtr<sead::Vector3f> mMin;
};

class QueryASGetHoldEventNaviRotateRate_80ccaa20 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mForwardRate;
    ParamPtr<float> mUpRate;
};

class QueryBoomerangIsValidAtHit : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAtHit;
    ParamPtr<int32_t> mHitAffiliation;
    ParamPtr<bool> mIsValidAttack;
};

class SeqQueryGetCurrentTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHour;
    ParamPtr<int32_t> mMinute;
    ParamPtr<bool> mIsOnDayChange;
};

class ExecuteBoomerangCalcAndSetLinaerVelocityReticleDirection : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mFirstCameraPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mSpeed;
    ParamPtr<sead::Vector3f> mStartThrowPos;
    ParamPtr<float> mRange;
};

class QueryActorPositionCalculatorgetPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPosition;
    ParamPtr<sead::Vector3f> mVector;
};

class _LocalModule_d56e312d7b1bModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTarget;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<bool> mIsCorrectedTargetPos;
};

class QueryMathSinF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class ExecuteCameraSetTargetNearFar : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDirectSetNear;
    ParamPtr<float> mDirectNear;
    ParamPtr<bool> mIsDirectSetFar;
    ParamPtr<float> mDirectFar;
};

class SeqOneShotCreateModelScene : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSceneConfig;
    StringParameter mSceneEnv;
    StringParameter mEnvSet;
    ParamPtr<int32_t> mModelSceneType;
};

class SeqOneShotSetDisplayHeartGauge : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplayHeart;
    ParamPtr<bool> mIsDispleMP;
    ParamPtr<bool> mIsForDemo;
    ParamPtr<bool> mIsNoChangeDisplayByEventPlayerExtension;
};

}  // namespace game::ai
