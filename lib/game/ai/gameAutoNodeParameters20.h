#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryRiderGetRidingTargetVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLastLinearVelocity;
    ParamPtr<sead::Vector3f> mLinearVelocityFromDisplacement;
    ParamPtr<sead::Vector3f> mLastAngularVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocityFromDisplacement;
};

class OneshotSetFadeTypeToEventFade : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mColor;
    ParamPtr<int32_t> mLength;
};

class QuerySearchEventActorByNameAndGetActorPositionCalculatorPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<int32_t> mWarpTargetKind;
    ParamPtr<int32_t> mPositionsEnum;
    ParamPtr<sead::Vector3f> mPlayerPosition;
    ParamPtr<sead::Vector3f> mPosition;
};

class SeqQueryStartPosByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mStartPosName;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mRot;
};

class SeqExecuteAddNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class SeqOneShotSetSupportControllerStyle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableHandheld;
    ParamPtr<bool> mIsEnableFullKey;
    ParamPtr<bool> mIsEnableJoyDual;
    ParamPtr<bool> mIsEnableJoyLeft;
    ParamPtr<bool> mIsEnableJoyRight;
    ParamPtr<bool> mIsJoyVertical;
};

class QueryEnemyCheckEnableAttackFromPerceptionData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableDebugDraw;
    ParamPtr<float> mAngle;
    StringParameter mGrepEnemyName;
    ParamPtr<bool> mIsDodgeNPC;
    ParamPtr<bool> mIsEnable;
};

class QueryGameDataCheckElapsedNaviTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataName;
    ParamPtr<int32_t> mElapsedHour;
    ParamPtr<int32_t> mElapsedMin;
    ParamPtr<int32_t> mElapsedSec;
    ParamPtr<bool> mIsOver;
};

class QueryMiniGameHitTargetGetPendulumAngularVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mAngularAxis;
    ParamPtr<float> mLimitAngularVelocity;
    ParamPtr<float> mLimitAngleDeg;
    ParamPtr<bool> mIsInverseInitDir;
    ParamPtr<sead::Vector3f> mAngularVelocityVec;
};

class QueryASGetHoldEventSwordCancel : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class QueryNaviGetCautionLifePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mPlayerPosition;
    ParamPtr<sead::Vector3f> mPlayerForward;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<int32_t> mOffsetType;
};

class QueryPhysicsCheckPlayerContactSongOfTimeBlock : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misHit;
    ParamPtr<sead::Vector3f> mHitActorPosition;
    ParamPtr<sead::Vector3f> mSafetyPosition;
};

class ExecutePlayerRide : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x140];
    ParamPtr<float> mAccelerateinputThreshold;
    ParamPtr<float> mDecelerateInputThreshold;
    ParamPtr<float> mStopInputFrames;
    ParamPtr<float> mMoveBackInputThreshold;
    ParamPtr<float> mTurnStickXInputThreshold;
};

class ExecuteWmSetCloudAlphaTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mFromAlpha;
    ParamPtr<float> mToAlpha;
    ParamPtr<float> mTransitionFrame;
    ParamPtr<bool> mIsMulAlpha;
    ParamPtr<int32_t> mSpecifiedLayerNo;
};

class ExecuteWmSetDemoPaletteTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPrevDemoPaletteName;
    StringParameter mCurrDemoPaletteName;
    ParamPtr<float> mRateFrame;
    ParamPtr<float> mRateStart;
    ParamPtr<float> mRateEnd;
};

class ExecuteWmSetEnvPaletteTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPrevEnvPaletteName;
    StringParameter mCurrEnvPaletteName;
    ParamPtr<float> mRateFrame;
    ParamPtr<float> mRateStart;
    ParamPtr<float> mRateEnd;
};

class ExecuteWmSetWindTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mAzimuth;
    ParamPtr<float> mElevation;
    ParamPtr<float> mSpeedStart;
    ParamPtr<float> mSpeedEnd;
    ParamPtr<float> mTransitionFrame;
};

class SeqExecuteUpdatePreActorFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mUpdateStaticPreActor;
    ParamPtr<bool> mUpdateDynamicPreActor;
    ParamPtr<bool> mUpdateDeadFlag;
    ParamPtr<bool> mResetPreActorDeadFlag;
    ParamPtr<bool> mResetDisableUntilUntraverse;
};

class QueryCameraCheckIsCameraAnimeConflictCameraCollision : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<int32_t> mCheckInterval;
    ParamPtr<float> mOverwriteStartFrame;
    ParamPtr<float> mOverwriteEndFrame;
    ParamPtr<bool> mIsConflict;
};

class QueryCheckTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHour;
    ParamPtr<int32_t> mMinute;
    ParamPtr<int32_t> mCompareOparator;
    ParamPtr<bool> mBool;
};

class QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<sead::Vector3f> mPosition;
};

class ExecuteAutoSaveMgrTemporarySave : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLastBattleRestartPos;
    StringParameter mLastBattleStartPosName;
    ParamPtr<bool> mIsResetTemporarySaveAfterLoad;
    StringParameter mGameSafetySetting;
};

class ExecuteEventPlayerPlayASForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<float> mASFrame;
    ParamPtr<int32_t> mClothWarpMode;
    ParamPtr<float> mForceFadeFrame;
};

class ExecutePlayerAttractObject : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mSensorControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<bool> mIsBoomerang;
    ParamPtr<bool> mInValidLiftTemporary;
};

class ExecutePlayerFishing : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    StringParameter mFishCatchEventNameChild;
    StringParameter mFishCatchEventNameAdult;
    StringParameter mNoGetFishEventNameChild;
    StringParameter mNoGetFishEventNameAdult;
};

class ExecuteWaitForActorPresence : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    StringParameter mActorFileName;
    StringParameter mInstanceName;
    ParamPtr<bool> mIsActorCreateRequest;
    ParamPtr<float> mTimeOut;
};

class ExecuteWmSetWindForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAzimuth;
    ParamPtr<float> mElevation;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsImmTrans;
};

class ExecuteWmSetWindForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAzimuth;
    ParamPtr<float> mElevation;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsImmTrans;
};

class OneShotPrepareScoreForFrog : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRandom;
    ParamPtr<int32_t> mNum;
    ParamPtr<float> mFirstPlayableSeconds;
    ParamPtr<float> mPlayableSeconds;
};

class OneShotRequestVisualOnlyTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHour;
    ParamPtr<int32_t> mMin;
    ParamPtr<int32_t> mSec;
    ParamPtr<float> mLerpTime;
};

class OneShotStartVoice : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessageId;
    StringParameter mSpeaker;
    ParamPtr<int32_t> mMessageDemoPosType;
    ParamPtr<bool> mIsSetupNoPosVoice;
};

class QueryGetPosMoveToEventStarterLinkAnchorFrontDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryIsHitAbilityChangeAreaForSceneChange : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSensorBodyControllerName;
    StringParameter mSonsoerBodyName;
    ParamPtr<bool> mBool;
};

class QueryMathF32Min2 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> ma;
    ParamPtr<float> mb;
    ParamPtr<float> mF32;
};

class QueryNaviGetLookDirYLimit : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInDir;
    ParamPtr<float> mRotateLowerLimit;
    ParamPtr<sead::Vector3f> mResultDir;
};

class QueryPlayerASIsActiveHoldEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPartialName;
    ParamPtr<int32_t> mHoldEventName;
    ParamPtr<bool> mIsActive;
};

class QueryShooterIsShootableState : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mShootableState;
    ParamPtr<bool> mBool;
};

class SeqQueryIsPlayingAnim : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mAnimName;
    StringParameter mScreenName;
    ParamPtr<bool> mIsPlaying;
};

class SeqQueryMathLessS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    ParamPtr<bool> mBool;
};

class ExecuteEventIgnitionShowItem : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mIgnitionPos;
    ParamPtr<float> mInitScale;
    ParamPtr<float> mCreateTime;
};

}  // namespace game::ai
