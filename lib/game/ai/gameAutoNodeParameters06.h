#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryMathClampF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMin;
    ParamPtr<float> mValue;
    ParamPtr<float> mMax;
    ParamPtr<float> mF32;
};

class QueryApproachSpeed : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mInitSpeed;
    ParamPtr<float> mDesiredSpeed;
    ParamPtr<float> mApproachRate;
    ParamPtr<float> mSpeed;
};

class QueryMathSignF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> msign;
};

class ExecutePhysicsCctSetForwardAndSideAndVerticalSpeedRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mForwardSpeedRate;
    ParamPtr<float> mSideSpeedRate;
    ParamPtr<float> mVerticalSpeedRate;
};

class SeqOneShotRequestStopAnimationScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    StringParameter mScreenName;
    StringParameter mAnimationName;
    ParamPtr<float> mFrame;
};

class QueryPhysicsGetLaunchVelocityByAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mLaunchAngleRad;
    ParamPtr<float> mGravity;
    ParamPtr<sead::Vector3f> mLaunchVel;
};

class ExecutePhysicsSetCharacterGravityScale : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsScaleOneWhenLeave;
    ParamPtr<float> mF32;
};

class QueryPhysicsCctIsPreLand : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mLength;
    ParamPtr<bool> mIsPreLand;
    ParamPtr<int32_t> mHitMaterial;
};

class QueryBossCommonGetEventStartParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mEventStartConditionType;
    ParamPtr<sead::SafeString> mEventName;
};

class QueryNpcBalloonMessageParamGetMstxtLabelBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x98];
    ParamPtr<bool> mIsRandomSelect;
    ParamPtr<bool> mCanUpdateLabel;
    ParamPtr<sead::SafeString> mString;
};

class QueryGetNonStructGameDataString32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::SafeString> mValue;
};

class SeqQueryGetNaviLockOnHintName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::SafeString> mEventName;
};

class QueryGetNaviBalloonEventName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::SafeString> mEventName;
};

class SeqQueryGetNonStructGameDataString16 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::SafeString> mValue;
};

class QueryGetSceneryNameFromBancParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xb0];
    StringParameter mBancParam;
    ParamPtr<sead::SafeString> mSceneryName;
};

class SeqQueryGenericConcatString : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mInput0;
    StringParameter mInput1;
    StringParameter mInput2;
    ParamPtr<sead::SafeString> mOutput;
};

class QueryGetSpecifiedSensorHitInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSensorControllerName;
    StringParameter mSensorBodyName;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::SafeString> mHitActorName;
    ParamPtr<sead::Vector3f> mHitPosition;
};

class SeqQueryGetNonStructGameDataString64 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::SafeString> mValue;
};

class SeqExecuteWaitScreenButtonInputIgnoreDecideAnim : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc8];
    StringParameter mScreenName;
    ParamPtr<sead::SafeString> mInputButton;
    ParamPtr<bool> mIsInvalid;
};

class QueryGenericOutputString : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mOutput;
    ParamPtr<sead::SafeString> mString;
};

class QueryNpcGetInterestReceiveInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::SafeString> mASCommand;
    ParamPtr<float> mASPlayTime;
    ParamPtr<bool> mUseEmotionType;
    ParamPtr<int32_t> mEmotionType;
    ParamPtr<bool> mEffectiveRange;
};

class QueryAIScheduleGetRailWaitAS : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIgnoreCheckIsOverCurrentIndexWait;
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryASGetHoldEventLimitLookIK : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<int32_t> mValue;
    ParamPtr<sead::SafeString> mLookingController;
};

class QueryGenericGetCreateActorName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mActorName;
    ParamPtr<sead::SafeString> mActorFileName;
    ParamPtr<sead::SafeString> mActorInstanceName;
};

class QueryGetBundleActorName : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    StringParameter mActorName;
    ParamPtr<sead::SafeString> mBundleActorName;
};

class QueryGetNonStructGameDataString64 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::SafeString> mValue;
};

class QuerySplitMessageIDToMstxtAndLabel : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xa0];
    StringParameter mMessageId;
    ParamPtr<sead::SafeString> mMstxt;
    ParamPtr<sead::SafeString> mLabel;
};

class QueryFormatStringFromInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<int32_t> mS32;
    StringParameter mFormatter;
    ParamPtr<sead::SafeString> mString;
};

class QueryASGetCurrentCommand : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryFormatStringFromFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<float> mF32;
    StringParameter mFormatter;
    ParamPtr<sead::SafeString> mString;
};

class QueryIsPlayingMainEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPlayingMainEvent;
    ParamPtr<sead::SafeString> mPlayingMainEventName;
};

class QueryActorNameFromActorFileName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorFileName;
    ParamPtr<sead::SafeString> mActorName;
};

class QueryGetFileNameToFilePath : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mFilePath;
    ParamPtr<bool> mIsCutExtension;
    ParamPtr<sead::SafeString> mFileName;
};

class QueryBlackboardGetString : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<sead::SafeString> mString;
};

class QueryDeathGetDeathProcedureType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDead;
    ParamPtr<int32_t> mDeathProcedureType;
    ParamPtr<sead::SafeString> mEffectKeyName;
    ParamPtr<int32_t> mDeathExtendDownType;
};

class QueryAIScheduleGetTakeOffHeightAndFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHeight;
    ParamPtr<float> mFrame;
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryGetInterestEmitType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInterestEmitType;
    ParamPtr<sead::SafeString> mString;
    ParamPtr<int32_t> mType;
};

class QueryGetChallengeStep : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mChallengeName;
    ParamPtr<sead::SafeString> mStepName;
};

class QueryNpcSecurityGuardBalloonMessageParamGetMstxtLabel : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x98];
    ParamPtr<bool> mIsRandomSelect;
    ParamPtr<bool> mCanUpdateLabel;
    ParamPtr<sead::SafeString> mString;
    StringParameter mKey;
};

class QueryASGetHoldEventRotate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<sead::SafeString> mBone;
};

}  // namespace game::ai
