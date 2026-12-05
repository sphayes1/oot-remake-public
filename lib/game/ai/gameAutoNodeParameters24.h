#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteSpiderWebGroundBreakSequence : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mLenMin;
    ParamPtr<float> mLenMax;
    ParamPtr<float> mPowMin;
    ParamPtr<float> mPowMax;
};

class OneShotBanEmitSpecificSLinkUser : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBanType;
    StringParameter mSLinkUserName;
    ParamPtr<bool> mIsEnabled;
    ParamPtr<int32_t> mCommandLife;
};

class OneShotExchangeEnemyMuseumPouchAndState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsContinuous;
    ParamPtr<bool> mIsMQ;
    StringParameter mEnemyActor;
    ParamPtr<bool> mIsChild;
};

class OneShotSoundStartInGameBgm : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mfadeTime;
    ParamPtr<bool> mWithPlayableEvent;
    ParamPtr<int32_t> mDelayTime;
    ParamPtr<int32_t> mResumeDelayTime;
};

class QueryIsBadConditionTargetActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class QueryIsExistInPouch : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActor;
    ParamPtr<int32_t> mNum;
    ParamPtr<bool> mIsExist;
};

class QueryPerceptionIsSetCustomSenseParameter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionSenseType;
    StringParameter mKey;
    ParamPtr<bool> mBool;
};

class ExecuteDeathXLinkEmitCounter : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mKeyName;
    StringParameter mPartial;
    ParamPtr<float> mBeforTimer;
};

class ExecuteGenericStartSoundReadRiddle : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mBgmReadRiddleType;
    ParamPtr<bool> mIsWaitForFinish;
    ParamPtr<int32_t> mTimeoutFrame;
};

class ExecuteSoundSettingLayerInfoBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInfoType;
    StringParameter mOverrideInfoName;
    ParamPtr<float> mFadeTime;
};

class OneShotChallengeProgressNextStep : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mChallengeName;
    ParamPtr<bool> mIsIgnoreCompletedChallenge;
    ParamPtr<bool> mIsIgnoreChallengeProgressUI;
};

class OneShotGenericStopBgmSimple : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBGMName;
    ParamPtr<bool> mIsUseSuspendFade;
    ParamPtr<float> mFadeTime;
};

class OneShotSoundChangeActiveEnvSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCtrlType;
    ParamPtr<bool> mIsEnabled;
    ParamPtr<int32_t> mCommandLife;
};

class OneShotSoundChangeEnableBgmInWaterFilter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
    ParamPtr<float> mFadeTime;
    ParamPtr<int32_t> mCommandLife;
};

class QueryGetRenderCameraPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCameraPos;
    ParamPtr<bool> mIsValid;
};

class QueryReDeadCalcHandIKTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<sead::Vector3f> mRightHandPos;
    ParamPtr<sead::Vector3f> mLeftHandPos;
};

class ExecuteWmSun : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCamPos;
    ParamPtr<sead::Vector3f> mModifiedCamPos;
};

class GetIsMaxNumZero : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mBool;
};

class QueryBSAIsReturnFromInterruptThisFrameWithActionAttr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionAttr;
    ParamPtr<bool> mBool;
};

class QueryGeneralCounterGetCounterValue : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<float> mCounterValue;
};

class QueryGetEnemyExtendDeathDownTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBeforTimer;
    ParamPtr<float> mValue;
};

class QueryGetTargetLife : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mLife;
};

class QueryIsAbleToGetBagIfGet : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mBool;
};

class QueryIsMaxStockNum : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mBool;
};

class QueryIsOverStockNumIfGet : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mBool;
};

class QueryPlayerGetCurrentActionVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mCurrentActionVerb;
};

class ExecuteSweepOutTemporarySetSweepOutDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mDir;
};

class ExecuteWmChangePalette : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTargetValid;
    ParamPtr<sead::Vector3f> mTargetActorPos;
};

class OneShotRequestStaffRollEndInOut : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mIsIn;
};

class OneShotRequestStopBadConditionTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBadConditionType;
    ParamPtr<bool> mIsStop;
};

class OneShotSetInteractiveFloorLayerHitMask : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mFloorName;
    ParamPtr<int32_t> mLayerHitMask;
};

class OneShotSetMessageLogDisable : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
    ParamPtr<bool> mShouldLeaveMessageLog;
};

class OneShotSetOcclusionReferenceToListener : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
    ParamPtr<int32_t> mCommandLife;
};

class OneShotSoundIgnoreDuckingBaseEnv : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKeyName;
    ParamPtr<bool> mIsIgnore;
};

class OneShotSoundReleaseDuckingDirectReset : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
    StringParameter mTargetGroupName;
};

class OneShotSoundSetMessageVoiceNoPosVoiceMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNoPosVoiceMode;
    ParamPtr<int32_t> mCommandLife;
};

class OneShotSoundSetReverbParamSnapshot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
    StringParameter mSnapshotFilename;
};

class OneShotSoundStartBgmGetFanfare : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsEnableIntro;
};

class OneShotSplitOpenReadyGoScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGo;
    ParamPtr<int32_t> mMiniGameType;
};

class ExecuteSimpleRailMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<bool> mIsNotSetReverse;
    ParamPtr<float> mDistToReachRailPoint;
    ParamPtr<float> mCalcRateRange;
    ParamPtr<bool> mIsReverse;
    ParamPtr<sead::Vector3f> mTargetPos;
};

}  // namespace game::ai
