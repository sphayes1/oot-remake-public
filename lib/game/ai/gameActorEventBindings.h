#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteActorPlayTalkAS : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    StringParameter mASCommand;
    ParamPtr<bool> mUseControllerIndex;
    ParamPtr<int32_t> mControllerIndex;
    ParamPtr<bool> mIsAllSlot;
    ParamPtr<bool> mIgnoreSameAS;
    ParamPtr<bool> mIsTalkWhenMaskOfTruth;
    uint8_t mAnimDrivenChild;
    uint8_t mNotAnimDrivenChild;
};

class ExecutePlayerCameraEventSwitcher : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<int32_t> mEventType;
    ParamPtr<int32_t> mVariationId;
    uint8_t mEventReturnSavePointChild;
    uint8_t mEventTalkChild;
    uint8_t mEventTalkCloseChild;
    uint8_t mEventTalkOverShoulderChild;
    uint8_t mEventMultiTalkChild;
    uint8_t mEventMultiTalkOverShoulderChild;
    uint8_t mEventTalkSignChild;
    uint8_t mEventSingleChild;
};

class ExecutePlayerCameraEventTalkAIBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    StringParameter mName;
    [[maybe_unused]] uint8_t mReserved40[0x28];
    ParamPtr<float> mHeightOffset;
    ParamPtr<bool> mNoConnect;
    ParamPtr<float> mCount;
    ParamPtr<sead::SafeString> mParameterKey;
    uint8_t mAutoChild;
    uint8_t mManualChild;
};

class OpenEventMessageDialog : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    StringParameter mLabel;
    ParamPtr<bool> mIsEndDialogOptionAuto;
    ParamPtr<bool> mChangeMstxtForActor;
    ParamPtr<int32_t> mEndDialogOption;
    ParamPtr<bool> mIsAnimeDriven;
    ParamPtr<int32_t> mChoiceNumber;
    ParamPtr<int32_t> mChoiceLabel1;
    ParamPtr<int32_t> mChoiceLabel2;
    ParamPtr<int32_t> mChoiceLabel3;
    ParamPtr<int32_t> mChoiceLabel4;
    ParamPtr<int32_t> mChoiceDefaultNo;
    ParamPtr<int32_t> mChoiceCancelNo;
    ParamPtr<bool> mIsAnonymous;
    ParamPtr<bool> mNotPlayLipSyncAnim;
    StringParameter mSpeakerActor;
    ParamPtr<bool> mIsOverrideStyle;
    ParamPtr<int32_t> mOverrideStyle;
    StringParameter mASCommand;
    ParamPtr<bool> mIsNotOpenIfSkipedMostRecent;
    ParamPtr<bool> mIsProceedPageWithRightButton;
    ParamPtr<int32_t> mMaintainPerformanceState;
    uint8_t mPlayASChild;
    uint8_t mDontPlayASChild;
};

class QueryAIScheduleGetRailPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    StringParameter mInstanceName;
    ParamPtr<bool> mIsReverseInput;
    ParamPtr<int32_t> mRailPointIndexInput;
    ParamPtr<sead::Vector3f> mRailPointPos;
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mRailPointIndexOutput;
    ParamPtr<bool> mIsReverseOutput;
    ParamPtr<float> mWaitFrame;
    ParamPtr<sead::SafeString> mRailInstanceName;
};

class QueryMiniGameDiggingHoleCalcChaseTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPosInput;
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<sead::Vector3f> mToPlayerDir;
    ParamPtr<float> mChaseDist;
    ParamPtr<sead::Vector3f> mTargetPosOutput;
    ParamPtr<bool> mIsAlterTargetPos;
    ParamPtr<bool> mIsInValidPlayerPos;
};

class QueryNpcZoraRutoChildGetActiveActTogetherReactionToLocationInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOutPutLog;
    ParamPtr<int32_t> mIndexInput;
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mIndexOutput;
    ParamPtr<sead::SafeString> mSituation;
    ParamPtr<sead::SafeString> mLowerASCommand;
    ParamPtr<int32_t> mLookIKTarget;
    ParamPtr<int32_t> mEmotionType;
    ParamPtr<bool> mIsLoopPlay;
    ParamPtr<sead::SafeString> mMstxt;
    ParamPtr<int32_t> mShowBalloonTime;
    ParamPtr<int32_t> mWaitForRequestShowBalloonTime;
    ParamPtr<bool> mIsRandomSelectLabel;
    ParamPtr<float> mShowRange;
    ParamPtr<bool> mUseExecutedFlag;
    ParamPtr<sead::SafeString> mExecutedFlagGameData;
    ParamPtr<bool> mBalloonMsgUseCheckIsCover;
    ParamPtr<bool> mBalloonMsgIsLoopPlay;
};

class SelectorAIScheduleTurnReached : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIgnoreASFinish;
    ParamPtr<bool> mCheckAnimDriven;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsControlReachedWhenGatherAndMoveInfo;
    ParamPtr<sead::Vector3f> mGatherAndMoveHostPos;
    uint8_t mReachedChild;
    uint8_t mTurnChild;
    uint8_t mFailedChild;
};

class SelectorBSAHorseLoopTargetAndWaitAI : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x18];
    ParamPtr<float> mChangeWaitRate;
    ParamPtr<float> mMaxWaitTime;
    ParamPtr<float> mMinWaitTime;
    ParamPtr<float> mMoveAlongWithRailRateInRejectMOL;
    ParamPtr<bool> mIsFlip;
    ParamPtr<sead::Vector3f> mDestination;
    uint8_t mWaitChild;
    uint8_t mMoveChild;
};

class SelectorHorseRoot : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x28];
    ParamPtr<float> mDistanceFall;
    ParamPtr<bool> mIsCurrentForceDismount;
    ParamPtr<int32_t> mChildSelect;
    ParamPtr<bool> mIsEnableThrowOffAttack;
    uint8_t mNotRiddenChild;
    uint8_t mRiddenChild;
    uint8_t mReturnToSafePosChild;
    uint8_t mSwimChild;
    uint8_t mSwimEndChild;
    uint8_t mForceDismountEndChild;
    uint8_t mFreezeChild;
    uint8_t mParalyzeChild;
    uint8_t mLightChemicalChild;
    uint8_t mWaitChemicalChild;
    uint8_t mFallChild;
    uint8_t mDieChild;
};

class SelectorMiniGameCatchCuccoHint : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mInstanceName_0Child;
    uint8_t mInstanceName_1Child;
    uint8_t mInstanceName_2Child;
    uint8_t mInstanceName_3Child;
    uint8_t mInstanceName_4Child;
    uint8_t mInstanceName_5Child;
    uint8_t mInstanceName_6Child;
    uint8_t mNoneChild;
};

class SelectorMiniGameDiggingHoleSimpleLotteryResult : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRupeeGreenRate;
    ParamPtr<float> mRupeeBlueRate;
    ParamPtr<float> mRupeeRedRate;
    ParamPtr<float> mRupeePurpleRate;
    ParamPtr<float> mRupeeGoldRate;
    uint8_t mLotteryOffChild;
    uint8_t mHitRupeeGreenChild;
    uint8_t mHitRupeeBlueChild;
    uint8_t mHitRupeeRedChild;
    uint8_t mHitRupeePurpleChild;
    uint8_t mHitRupeeGoldChild;
};

class SelectorQuadrupedFollowMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<float> mDistanceThresholdCry;
    ParamPtr<float> mDistanceCheckAvoidance;
    ParamPtr<float> mDistanceSuccessEnd;
    ParamPtr<float> mTargetVelocitySuccessEnd;
    ParamPtr<float> mDistanceMoveToNear;
    ParamPtr<float> mDistanceMoveToFar;
    ParamPtr<float> mDistanceGiveUp;
    ParamPtr<bool> mCanIgnorePlayer;
    ParamPtr<float> mSuccessEndDelays;
    ParamPtr<float> mTargetDistance;
    ParamPtr<float> mTargetSpeed;
    ParamPtr<bool> mIsTargetLeader;
    ParamPtr<bool> mIsDistanceFollowNear;
    uint8_t mNearChild;
    uint8_t mFollowNearChild;
    uint8_t mFollowFarChild;
};

class SelectorQuadrupedUpdateStatusRiddenByNPC : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x28];
    ParamPtr<sead::Vector3f> mLastMoveToPos;
    ParamPtr<float> mLastDistanceKept;
    uint8_t mWaitChild;
    uint8_t mFollowChild;
    uint8_t mMoveToPosChild;
    uint8_t mMoveToPosPreciselyChild;
    uint8_t mSwimWaitChild;
    uint8_t mSwimChild;
    uint8_t mTurnToPosChild;
    uint8_t mEscapeChild;
};

}  // namespace game::ai
