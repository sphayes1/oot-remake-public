#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryNpcInterestSpotInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mInterestEmitType;
    ParamPtr<sead::SafeString> mASCommand;
    ParamPtr<bool> mIsStopBy;
    ParamPtr<float> mStopByTime;
    ParamPtr<float> mRandomAddStopByTime;
    ParamPtr<bool> mUseEmotionType;
    ParamPtr<int32_t> mEmotionType;
};

class OneshotCreateLocationalLightAtEventCenter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLightType;
    StringParameter mLightHash;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<bool> mIsIgnoreRot;
    ParamPtr<float> mInnerAngle;
    ParamPtr<float> mOuterAngle;
};

class ExecuteGetNpcRoamTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAnchorPos;
    ParamPtr<float> mRadius;
    ParamPtr<float> mWalkDistMin;
    ParamPtr<float> mWalkDistMax;
    ParamPtr<float> mWaitTimeMin;
    ParamPtr<float> mWaitTimeMax;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mWaitTime;
    ParamPtr<bool> mIsSuccess;
};

class QueryNpcKokiri006GetTrainingMenuInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTrainingMenuIndex;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<sead::SafeString> mActionVariation;
    ParamPtr<sead::SafeString> mASCommand;
    ParamPtr<float> mActionFrame;
    ParamPtr<sead::SafeString> mDestinationAnchorInstanceName;
    ParamPtr<bool> mAdjustAnchorPositionAtEndAction;
    ParamPtr<int32_t> mNumTrainingMenu;
    ParamPtr<bool> mInterruptible;
    ParamPtr<int32_t> mRestartIndex;
};

class OperateIsInTimeRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHourA;
    ParamPtr<int32_t> mMinA;
    ParamPtr<int32_t> mHourB;
    ParamPtr<int32_t> mMinB;
    ParamPtr<int32_t> mHourC;
    ParamPtr<int32_t> mMinC;
    ParamPtr<bool> mBool;
};

class ExecuteWmSetTimeTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mIsFromNow;
    ParamPtr<int32_t> mFromHour;
    ParamPtr<int32_t> mFromMin;
    ParamPtr<bool> mIsToNow;
    ParamPtr<int32_t> mToHour;
    ParamPtr<int32_t> mToMin;
    ParamPtr<int32_t> mDurationDay;
    ParamPtr<float> mTransitionFrame;
    ParamPtr<bool> mIsTimeReverse;
};

class ExecuteXLinkXlinkSearchAndEmit : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<bool> mIsUseElink;
    ParamPtr<bool> mIsUseSlink;
    ParamPtr<bool> mIsCalcUpdate;
    ParamPtr<bool> mIsFadeOnLeave;
    StringParameter mString;
    ParamPtr<void*> mHandleElink;
    ParamPtr<void*> mHandleSlink;
};

class ExecuteFoliageSetTurfParamForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mVanishStart;
    ParamPtr<float> mVanishEnd;
    ParamPtr<float> mLen1Poly;
    ParamPtr<float> mFarPow;
    ParamPtr<bool> mDisableFarShortening;
    ParamPtr<bool> mModifyLOD;
    ParamPtr<float> mLOD_Dist_Ornament;
    ParamPtr<float> mLOD_Dist_LowTree0;
    ParamPtr<float> mLOD_Dist_LowTree1;
    ParamPtr<float> mMaxDist_Ornament;
};

class OneShotSoundStopInGameBgm : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFadeTime;
    ParamPtr<int32_t> mDelayTime;
    ParamPtr<bool> mWithPlayeableEvent;
    ParamPtr<int32_t> mCommandLife;
    ParamPtr<bool> mIsImmediateOnAutoOff;
    ParamPtr<bool> mIsForceFadeTime;
    ParamPtr<bool> mWaitingResumeInGameBgm;
};

class ExecuteTimerIsPreGachaInput : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<float> mBaseFrameTime;
    ParamPtr<float> mRandomTimeMax;
    ParamPtr<int32_t> mResultBeforeFinish;
    ParamPtr<int32_t> mResultOnFinish;
    ParamPtr<float> mPerformDelayFrame;
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mRemainingFrameTime;
    ParamPtr<float> mElapsedFrameTime;
    ParamPtr<bool> mIsTrigPerform;
};

class OneshotExcludeNextTalkChoice : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mChoiceExcludeGameData1;
    StringParameter mChoiceExcludeGameData2;
    StringParameter mChoiceExcludeGameData3;
    StringParameter mChoiceExcludeGameData4;
    StringParameter mChoiceExcludeGameData5;
    ParamPtr<bool> mIsInvertGameData1;
    ParamPtr<bool> mIsInvertGameData2;
    ParamPtr<bool> mIsInvertGameData3;
    ParamPtr<bool> mIsInvertGameData4;
    ParamPtr<bool> mIsInvertGameData5;
};

class QueryBossCommonGetChanceTimeParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<float> mChanceTimeBeforeFirstDamage;
    ParamPtr<float> mChanceTimeAfterFirstDamage;
    ParamPtr<float> mAdditionalChanceTime;
    ParamPtr<int32_t> mAdditionalChanceTimeUnuseDamage;
    ParamPtr<bool> mIsConditionalAdditionalCT;
    ParamPtr<int32_t> mConditionalAdditionalDamageType;
    ParamPtr<bool> mIsConditionAddUseDamageElement;
    ParamPtr<int32_t> mConditionalAddDamageElement;
    ParamPtr<float> mConditionalAddCTRemainTime;
    ParamPtr<float> mConditionalAdditionalChanceTime;
};

class OneShotSetBestTimeInfoForBossRush : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mElapsedTimerFrameGD;
    StringParameter mElapsedTimerMinuteGD;
    StringParameter mElapsedTimerSecondGD;
    StringParameter mElapsedTimerMilliSecondGD;
    StringParameter mBestTimeFrameGD;
    StringParameter mHaveRecordedTimeGD;
    ParamPtr<int32_t> mLastBossRushBossCount;
};

class ExecuteDebugAppLog : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnter_Execute;
    ParamPtr<bool> mUpdate_Execute;
    ParamPtr<bool> mLeave_Execute;
    ParamPtr<bool> mLogLevelDebug;
    ParamPtr<bool> mLogLevelInfo;
    ParamPtr<bool> mLogLevelImportant;
    StringParameter mCategory;
    StringParameter mMessage;
};

class ExecuteDebugEntryCapsule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsWire;
    ParamPtr<sead::Vector3f> mBottomPos;
    ParamPtr<sead::Vector3f> mTopPos;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mAlpha;
    ParamPtr<int32_t> mDrawFrames;
};

class ExecuteDebugEntryDemoProductSupportComment : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mText1;
    StringParameter mText2;
    StringParameter mText3;
    StringParameter mText4;
    StringParameter mText5;
    ParamPtr<int32_t> mTextColor;
    ParamPtr<int32_t> mBgColor;
    ParamPtr<int32_t> mBgAlpha;
    ParamPtr<int32_t> mBgAlignW;
    ParamPtr<int32_t> mBgAlignH;
    ParamPtr<int32_t> mDispTime;
};

class ExecuteNpcGhostNoCalcSkipModelAlphaProc : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<float> mDesiredModelAlpha;
    ParamPtr<float> mSwithchDofDist;
    ParamPtr<float> mApproachRate;
    ParamPtr<float> mModelAlphaZeroDistFromCamera;
    ParamPtr<bool> mIsUseAddtionalModelAlphaZero;
    ParamPtr<float> mAddModelAlphaZeroDistFromCamera;
    ParamPtr<bool> mIsEnableAutoFadeIn;
};

class ExecuteSetAddDistanceSoundPortalByRange : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mA;
    ParamPtr<float> mB;
    ParamPtr<float> mMinAddDistance;
    ParamPtr<float> mMaxAddDistance;
    ParamPtr<bool> mIsUpdatePortalPos;
    ParamPtr<sead::Vector3f> mPortalPosOffset;
};

class OneShotDebugEntryString : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableDrawIn3D;
    StringParameter mLabel;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mSize;
    ParamPtr<int32_t> mColor;
    ParamPtr<bool> mIsDropShadow;
    ParamPtr<int32_t> mShadowColor;
    ParamPtr<int32_t> mFrame;
};

class QueryMiniGameDiggingHoleDistanceToNearPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x138];
    ParamPtr<sead::SafeString> mInstanceName;
    ParamPtr<sead::Vector3f> mPostion;
    ParamPtr<void*> mRotation;
    ParamPtr<float> mDistanceFromActor;
    ParamPtr<int32_t> mSoilType;
    ParamPtr<bool> mIsDug;
    ParamPtr<void*> mBaseProcId;
};

class QueryNpcDampe002GetDampeRaceParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFlyMoveSpeed;
    ParamPtr<int32_t> mWaitForRequestDiffBalloonTime;
    ParamPtr<float> mAccelerateMaxSpeed;
    ParamPtr<int32_t> mTimeUntilAccelerate;
    ParamPtr<int32_t> mTimeUntilAccelerateRandom;
    ParamPtr<float> mMinDistWithPlayer;
    ParamPtr<float> mBoostDistance;
    ParamPtr<float> mBoostVelocity;
};

class QueryNpcDampe002GetDampeRaceParamBalloonInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistWithPlayer;
    ParamPtr<bool> mIsShowBalloonMsg;
    ParamPtr<int32_t> mBalloonParamIdx;
    ParamPtr<sead::SafeString> mMstxt;
    ParamPtr<sead::SafeString> mLabel;
    ParamPtr<int32_t> mShowBalloonTime;
    ParamPtr<int32_t> mWaitForRequestShowBalloonTime;
};

}  // namespace game::ai
