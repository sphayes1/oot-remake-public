#include "game/ai/gameActorEventBindings.h"

namespace game::ai {

namespace childBindingKeys {
inline constexpr char kASCommand[] = "ASCommand";
inline constexpr char kAnimDriven[] = "AnimDriven";
inline constexpr char kAuto[] = "Auto";
inline constexpr char kBalloonMsgIsLoopPlay[] = "BalloonMsgIsLoopPlay";
inline constexpr char kBalloonMsgUseCheckIsCover[] = "BalloonMsgUseCheckIsCover";
inline constexpr char kCanIgnorePlayer[] = "CanIgnorePlayer";
inline constexpr char kChangeMstxtForActor[] = "ChangeMstxtForActor";
inline constexpr char kChangeWaitRate[] = "ChangeWaitRate";
inline constexpr char kChaseDist[] = "ChaseDist";
inline constexpr char kCheckAnimDriven[] = "CheckAnimDriven";
inline constexpr char kChildSelect[] = "ChildSelect";
inline constexpr char kChoiceCancelNo[] = "ChoiceCancelNo";
inline constexpr char kChoiceDefaultNo[] = "ChoiceDefaultNo";
inline constexpr char kChoiceLabel1[] = "ChoiceLabel1";
inline constexpr char kChoiceLabel2[] = "ChoiceLabel2";
inline constexpr char kChoiceLabel3[] = "ChoiceLabel3";
inline constexpr char kChoiceLabel4[] = "ChoiceLabel4";
inline constexpr char kChoiceNumber[] = "ChoiceNumber";
inline constexpr char kControllerIndex[] = "ControllerIndex";
inline constexpr char kCount[] = "Count";
inline constexpr char kDestination[] = "Destination";
inline constexpr char kDie[] = "Die";
inline constexpr char kDistanceCheckAvoidance[] = "DistanceCheckAvoidance";
inline constexpr char kDistanceFall[] = "DistanceFall";
inline constexpr char kDistanceGiveUp[] = "DistanceGiveUp";
inline constexpr char kDistanceMoveToFar[] = "DistanceMoveToFar";
inline constexpr char kDistanceMoveToNear[] = "DistanceMoveToNear";
inline constexpr char kDistanceSuccessEnd[] = "DistanceSuccessEnd";
inline constexpr char kDistanceThresholdCry[] = "DistanceThresholdCry";
inline constexpr char kDontPlayAS[] = "DontPlayAS";
inline constexpr char kEmotionType[] = "EmotionType";
inline constexpr char kEndDialogOption[] = "EndDialogOption";
inline constexpr char kEscape[] = "Escape";
inline constexpr char kEventMultiTalk[] = "EventMultiTalk";
inline constexpr char kEventMultiTalkOverShoulder[] = "EventMultiTalkOverShoulder";
inline constexpr char kEventReturnSavePoint[] = "EventReturnSavePoint";
inline constexpr char kEventSingle[] = "EventSingle";
inline constexpr char kEventTalk[] = "EventTalk";
inline constexpr char kEventTalkClose[] = "EventTalkClose";
inline constexpr char kEventTalkOverShoulder[] = "EventTalkOverShoulder";
inline constexpr char kEventTalkSign[] = "EventTalkSign";
inline constexpr char kEventType[] = "EventType";
inline constexpr char kExecutedFlagGameData[] = "ExecutedFlagGameData";
inline constexpr char kFailed[] = "Failed";
inline constexpr char kFall[] = "Fall";
inline constexpr char kFollow[] = "Follow";
inline constexpr char kFollowFar[] = "FollowFar";
inline constexpr char kFollowNear[] = "FollowNear";
inline constexpr char kForceDismountEnd[] = "ForceDismountEnd";
inline constexpr char kFreeze[] = "Freeze";
inline constexpr char kGatherAndMoveHostPos[] = "GatherAndMoveHostPos";
inline constexpr char kHeightOffset[] = "HeightOffset";
inline constexpr char kHitRupeeBlue[] = "HitRupeeBlue";
inline constexpr char kHitRupeeGold[] = "HitRupeeGold";
inline constexpr char kHitRupeeGreen[] = "HitRupeeGreen";
inline constexpr char kHitRupeePurple[] = "HitRupeePurple";
inline constexpr char kHitRupeeRed[] = "HitRupeeRed";
inline constexpr char kIgnoreASFinish[] = "IgnoreASFinish";
inline constexpr char kIgnoreSameAS[] = "IgnoreSameAS";
inline constexpr char kIndex[] = "Index";
inline constexpr char kInstanceName[] = "InstanceName";
inline constexpr char kInstanceName_0[] = "InstanceName_0";
inline constexpr char kInstanceName_1[] = "InstanceName_1";
inline constexpr char kInstanceName_2[] = "InstanceName_2";
inline constexpr char kInstanceName_3[] = "InstanceName_3";
inline constexpr char kInstanceName_4[] = "InstanceName_4";
inline constexpr char kInstanceName_5[] = "InstanceName_5";
inline constexpr char kInstanceName_6[] = "InstanceName_6";
inline constexpr char kIsAllSlot[] = "IsAllSlot";
inline constexpr char kIsAlterTargetPos[] = "IsAlterTargetPos";
inline constexpr char kIsAnimeDriven[] = "IsAnimeDriven";
inline constexpr char kIsAnonymous[] = "IsAnonymous";
inline constexpr char kIsControlReachedWhenGatherAndMoveInfo[] = "IsControlReachedWhenGatherAndMoveInfo";
inline constexpr char kIsCurrentForceDismount[] = "IsCurrentForceDismount";
inline constexpr char kIsDistanceFollowNear[] = "IsDistanceFollowNear";
inline constexpr char kIsEnableThrowOffAttack[] = "IsEnableThrowOffAttack";
inline constexpr char kIsEndDialogOptionAuto[] = "IsEndDialogOptionAuto";
inline constexpr char kIsFlip[] = "IsFlip";
inline constexpr char kIsInValidPlayerPos[] = "IsInValidPlayerPos";
inline constexpr char kIsLoopPlay[] = "IsLoopPlay";
inline constexpr char kIsNotOpenIfSkipedMostRecent[] = "IsNotOpenIfSkipedMostRecent";
inline constexpr char kIsOutPutLog[] = "IsOutPutLog";
inline constexpr char kIsOverrideStyle[] = "IsOverrideStyle";
inline constexpr char kIsProceedPageWithRightButton[] = "IsProceedPageWithRightButton";
inline constexpr char kIsRandomSelectLabel[] = "IsRandomSelectLabel";
inline constexpr char kIsReverse[] = "IsReverse";
inline constexpr char kIsTalkWhenMaskOfTruth[] = "IsTalkWhenMaskOfTruth";
inline constexpr char kIsTargetLeader[] = "IsTargetLeader";
inline constexpr char kIsValid[] = "IsValid";
inline constexpr char kLabel[] = "Label";
inline constexpr char kLastDistanceKept[] = "LastDistanceKept";
inline constexpr char kLastMoveToPos[] = "LastMoveToPos";
inline constexpr char kLightChemical[] = "LightChemical";
inline constexpr char kLookIKTarget[] = "LookIKTarget";
inline constexpr char kLotteryOff[] = "LotteryOff";
inline constexpr char kLowerASCommand[] = "LowerASCommand";
inline constexpr char kMaintainPerformanceState[] = "MaintainPerformanceState";
inline constexpr char kManual[] = "Manual";
inline constexpr char kMaxWaitTime[] = "MaxWaitTime";
inline constexpr char kMinWaitTime[] = "MinWaitTime";
inline constexpr char kMove[] = "Move";
inline constexpr char kMoveAlongWithRailRateInRejectMOL[] = "MoveAlongWithRailRateInRejectMOL";
inline constexpr char kMoveToPos[] = "MoveToPos";
inline constexpr char kMoveToPosPrecisely[] = "MoveToPosPrecisely";
inline constexpr char kMstxt[] = "Mstxt";
inline constexpr char kName[] = "Name";
inline constexpr char kNear[] = "Near";
inline constexpr char kNoConnect[] = "NoConnect";
inline constexpr char kNone[] = "None";
inline constexpr char kNotAnimDriven[] = "NotAnimDriven";
inline constexpr char kNotPlayLipSyncAnim[] = "NotPlayLipSyncAnim";
inline constexpr char kNotRidden[] = "NotRidden";
inline constexpr char kOverrideStyle[] = "OverrideStyle";
inline constexpr char kParalyze[] = "Paralyze";
inline constexpr char kParameterKey[] = "ParameterKey";
inline constexpr char kPlayAS[] = "PlayAS";
inline constexpr char kPlayerPos[] = "PlayerPos";
inline constexpr char kRailInstanceName[] = "RailInstanceName";
inline constexpr char kRailPointIndex[] = "RailPointIndex";
inline constexpr char kRailPointPos[] = "RailPointPos";
inline constexpr char kReached[] = "Reached";
inline constexpr char kReturnToSafePos[] = "ReturnToSafePos";
inline constexpr char kRidden[] = "Ridden";
inline constexpr char kRupeeBlueRate[] = "RupeeBlueRate";
inline constexpr char kRupeeGoldRate[] = "RupeeGoldRate";
inline constexpr char kRupeeGreenRate[] = "RupeeGreenRate";
inline constexpr char kRupeePurpleRate[] = "RupeePurpleRate";
inline constexpr char kRupeeRedRate[] = "RupeeRedRate";
inline constexpr char kShowBalloonTime[] = "ShowBalloonTime";
inline constexpr char kShowRange[] = "ShowRange";
inline constexpr char kSituation[] = "Situation";
inline constexpr char kSpeakerActor[] = "SpeakerActor";
inline constexpr char kSuccessEndDelays[] = "SuccessEndDelays";
inline constexpr char kSwim[] = "Swim";
inline constexpr char kSwimEnd[] = "SwimEnd";
inline constexpr char kSwimWait[] = "SwimWait";
inline constexpr char kTargetDistance[] = "TargetDistance";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTargetSpeed[] = "TargetSpeed";
inline constexpr char kTargetVelocitySuccessEnd[] = "TargetVelocitySuccessEnd";
inline constexpr char kToPlayerDir[] = "ToPlayerDir";
inline constexpr char kTurn[] = "Turn";
inline constexpr char kTurnToPos[] = "TurnToPos";
inline constexpr char kUseControllerIndex[] = "UseControllerIndex";
inline constexpr char kUseExecutedFlag[] = "UseExecutedFlag";
inline constexpr char kVariationId[] = "VariationId";
inline constexpr char kWait[] = "Wait";
inline constexpr char kWaitChemical[] = "WaitChemical";
inline constexpr char kWaitForRequestShowBalloonTime[] = "WaitForRequestShowBalloonTime";
inline constexpr char kWaitFrame[] = "WaitFrame";
}  // namespace childBindingKeys

void ExecuteActorPlayTalkAS::bindParameters() {
    bindStringInput(childBindingKeys::kASCommand, mASCommand);
    bindBoolInput(childBindingKeys::kUseControllerIndex, mUseControllerIndex);
    bindIntInput(childBindingKeys::kControllerIndex, mControllerIndex);
    bindBoolInput(childBindingKeys::kIsAllSlot, mIsAllSlot);
    bindBoolInput(childBindingKeys::kIgnoreSameAS, mIgnoreSameAS);
    bindBoolInput(childBindingKeys::kIsTalkWhenMaskOfTruth, mIsTalkWhenMaskOfTruth);
    mAnimDrivenChild = findChildIndex(childBindingKeys::kAnimDriven, true);
    mNotAnimDrivenChild = findChildIndex(childBindingKeys::kNotAnimDriven, true);
}

void ExecutePlayerCameraEventSwitcher::bindParameters() {
    bindIntInput(childBindingKeys::kEventType, mEventType);
    bindIntOutput(childBindingKeys::kVariationId, mVariationId);
    mEventReturnSavePointChild = findChildIndex(childBindingKeys::kEventReturnSavePoint, true);
    mEventTalkChild = findChildIndex(childBindingKeys::kEventTalk, true);
    mEventTalkCloseChild = findChildIndex(childBindingKeys::kEventTalkClose, true);
    mEventTalkOverShoulderChild = findChildIndex(childBindingKeys::kEventTalkOverShoulder, true);
    mEventMultiTalkChild = findChildIndex(childBindingKeys::kEventMultiTalk, true);
    mEventMultiTalkOverShoulderChild = findChildIndex(childBindingKeys::kEventMultiTalkOverShoulder, true);
    mEventTalkSignChild = findChildIndex(childBindingKeys::kEventTalkSign, true);
    mEventSingleChild = findChildIndex(childBindingKeys::kEventSingle, true);
}

void ExecutePlayerCameraEventTalkAIBase::bindParameters() {
    bindStringInput(childBindingKeys::kName, mName);
    bindFloatOutput(childBindingKeys::kHeightOffset, mHeightOffset);
    bindBoolOutput(childBindingKeys::kNoConnect, mNoConnect);
    bindFloatOutput(childBindingKeys::kCount, mCount);
    bindStringOutput(childBindingKeys::kParameterKey, mParameterKey);
    mAutoChild = findChildIndex(childBindingKeys::kAuto, true);
    mManualChild = findChildIndex(childBindingKeys::kManual, true);
}

void OpenEventMessageDialog::bindParameters() {
    bindStringInput(childBindingKeys::kLabel, mLabel);
    bindBoolInput(childBindingKeys::kIsEndDialogOptionAuto, mIsEndDialogOptionAuto);
    bindBoolInput(childBindingKeys::kChangeMstxtForActor, mChangeMstxtForActor);
    bindIntInput(childBindingKeys::kEndDialogOption, mEndDialogOption);
    bindBoolInput(childBindingKeys::kIsAnimeDriven, mIsAnimeDriven);
    bindIntInput(childBindingKeys::kChoiceNumber, mChoiceNumber);
    bindIntInput(childBindingKeys::kChoiceLabel1, mChoiceLabel1);
    bindIntInput(childBindingKeys::kChoiceLabel2, mChoiceLabel2);
    bindIntInput(childBindingKeys::kChoiceLabel3, mChoiceLabel3);
    bindIntInput(childBindingKeys::kChoiceLabel4, mChoiceLabel4);
    bindIntInput(childBindingKeys::kChoiceDefaultNo, mChoiceDefaultNo);
    bindIntInput(childBindingKeys::kChoiceCancelNo, mChoiceCancelNo);
    bindBoolInput(childBindingKeys::kIsAnonymous, mIsAnonymous);
    bindBoolInput(childBindingKeys::kNotPlayLipSyncAnim, mNotPlayLipSyncAnim);
    bindStringInput(childBindingKeys::kSpeakerActor, mSpeakerActor);
    bindBoolInput(childBindingKeys::kIsOverrideStyle, mIsOverrideStyle);
    bindIntInput(childBindingKeys::kOverrideStyle, mOverrideStyle);
    bindStringInput(childBindingKeys::kASCommand, mASCommand);
    bindBoolInput(childBindingKeys::kIsNotOpenIfSkipedMostRecent, mIsNotOpenIfSkipedMostRecent);
    bindBoolInput(childBindingKeys::kIsProceedPageWithRightButton, mIsProceedPageWithRightButton);
    bindIntInput(childBindingKeys::kMaintainPerformanceState, mMaintainPerformanceState);
    mPlayASChild = findChildIndex(childBindingKeys::kPlayAS, true);
    mDontPlayASChild = findChildIndex(childBindingKeys::kDontPlayAS, true);
}

void QueryAIScheduleGetRailPoint::bindParameters() {
    bindStringInput(childBindingKeys::kInstanceName, mInstanceName);
    bindBoolInput(childBindingKeys::kIsReverse, mIsReverseInput);
    bindIntInput(childBindingKeys::kRailPointIndex, mRailPointIndexInput);
    bindVectorOutput(childBindingKeys::kRailPointPos, mRailPointPos);
    bindBoolOutput(childBindingKeys::kIsValid, mIsValid);
    bindIntOutput(childBindingKeys::kRailPointIndex, mRailPointIndexOutput);
    bindBoolOutput(childBindingKeys::kIsReverse, mIsReverseOutput);
    bindFloatOutput(childBindingKeys::kWaitFrame, mWaitFrame);
    bindStringOutput(childBindingKeys::kRailInstanceName, mRailInstanceName);
}

void QueryMiniGameDiggingHoleCalcChaseTargetPos::bindParameters() {
    bindVectorInput(childBindingKeys::kTargetPos, mTargetPosInput);
    bindVectorInput(childBindingKeys::kPlayerPos, mPlayerPos);
    bindVectorInput(childBindingKeys::kToPlayerDir, mToPlayerDir);
    bindFloatInput(childBindingKeys::kChaseDist, mChaseDist);
    bindVectorOutput(childBindingKeys::kTargetPos, mTargetPosOutput);
    bindBoolOutput(childBindingKeys::kIsAlterTargetPos, mIsAlterTargetPos);
    bindBoolOutput(childBindingKeys::kIsInValidPlayerPos, mIsInValidPlayerPos);
}

void QueryNpcZoraRutoChildGetActiveActTogetherReactionToLocationInfo::bindParameters() {
    bindBoolSetting(childBindingKeys::kIsOutPutLog, mIsOutPutLog);
    bindIntInput(childBindingKeys::kIndex, mIndexInput);
    bindBoolOutput(childBindingKeys::kIsValid, mIsValid);
    bindIntOutput(childBindingKeys::kIndex, mIndexOutput);
    bindStringOutput(childBindingKeys::kSituation, mSituation);
    bindStringOutput(childBindingKeys::kLowerASCommand, mLowerASCommand);
    bindIntOutput(childBindingKeys::kLookIKTarget, mLookIKTarget);
    bindIntOutput(childBindingKeys::kEmotionType, mEmotionType);
    bindBoolOutput(childBindingKeys::kIsLoopPlay, mIsLoopPlay);
    bindStringOutput(childBindingKeys::kMstxt, mMstxt);
    bindIntOutput(childBindingKeys::kShowBalloonTime, mShowBalloonTime);
    bindIntOutput(childBindingKeys::kWaitForRequestShowBalloonTime, mWaitForRequestShowBalloonTime);
    bindBoolOutput(childBindingKeys::kIsRandomSelectLabel, mIsRandomSelectLabel);
    bindFloatOutput(childBindingKeys::kShowRange, mShowRange);
    bindBoolOutput(childBindingKeys::kUseExecutedFlag, mUseExecutedFlag);
    bindStringOutput(childBindingKeys::kExecutedFlagGameData, mExecutedFlagGameData);
    bindBoolOutput(childBindingKeys::kBalloonMsgUseCheckIsCover, mBalloonMsgUseCheckIsCover);
    bindBoolOutput(childBindingKeys::kBalloonMsgIsLoopPlay, mBalloonMsgIsLoopPlay);
}

void SelectorAIScheduleTurnReached::bindParameters() {
    bindBoolSetting(childBindingKeys::kIgnoreASFinish, mIgnoreASFinish);
    bindBoolSetting(childBindingKeys::kCheckAnimDriven, mCheckAnimDriven);
    bindIntInput(childBindingKeys::kTargetSlot, mTargetSlot);
    bindBoolInput(childBindingKeys::kIsControlReachedWhenGatherAndMoveInfo, mIsControlReachedWhenGatherAndMoveInfo);
    bindVectorInput(childBindingKeys::kGatherAndMoveHostPos, mGatherAndMoveHostPos);
    mReachedChild = findChildIndex(childBindingKeys::kReached, true);
    mTurnChild = findChildIndex(childBindingKeys::kTurn, true);
    mFailedChild = findChildIndex(childBindingKeys::kFailed, true);
}

void SelectorBSAHorseLoopTargetAndWaitAI::bindParameters() {
    bindFloatSetting(childBindingKeys::kChangeWaitRate, mChangeWaitRate);
    bindFloatSetting(childBindingKeys::kMaxWaitTime, mMaxWaitTime);
    bindFloatSetting(childBindingKeys::kMinWaitTime, mMinWaitTime);
    bindFloatSetting(childBindingKeys::kMoveAlongWithRailRateInRejectMOL, mMoveAlongWithRailRateInRejectMOL);
    bindBoolInput(childBindingKeys::kIsFlip, mIsFlip);
    bindVectorOutput(childBindingKeys::kDestination, mDestination);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mMoveChild = findChildIndex(childBindingKeys::kMove, true);
}

void SelectorHorseRoot::bindParameters() {
    bindFloatSetting(childBindingKeys::kDistanceFall, mDistanceFall);
    bindBoolInput(childBindingKeys::kIsCurrentForceDismount, mIsCurrentForceDismount);
    bindIntOutput(childBindingKeys::kChildSelect, mChildSelect);
    bindBoolOutput(childBindingKeys::kIsEnableThrowOffAttack, mIsEnableThrowOffAttack);
    mNotRiddenChild = findChildIndex(childBindingKeys::kNotRidden, true);
    mRiddenChild = findChildIndex(childBindingKeys::kRidden, true);
    mReturnToSafePosChild = findChildIndex(childBindingKeys::kReturnToSafePos, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSwimEndChild = findChildIndex(childBindingKeys::kSwimEnd, true);
    mForceDismountEndChild = findChildIndex(childBindingKeys::kForceDismountEnd, true);
    mFreezeChild = findChildIndex(childBindingKeys::kFreeze, true);
    mParalyzeChild = findChildIndex(childBindingKeys::kParalyze, true);
    mLightChemicalChild = findChildIndex(childBindingKeys::kLightChemical, true);
    mWaitChemicalChild = findChildIndex(childBindingKeys::kWaitChemical, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mDieChild = findChildIndex(childBindingKeys::kDie, true);
}

void SelectorMiniGameCatchCuccoHint::bindParameters() {
    mInstanceName_0Child = findChildIndex(childBindingKeys::kInstanceName_0, true);
    mInstanceName_1Child = findChildIndex(childBindingKeys::kInstanceName_1, true);
    mInstanceName_2Child = findChildIndex(childBindingKeys::kInstanceName_2, true);
    mInstanceName_3Child = findChildIndex(childBindingKeys::kInstanceName_3, true);
    mInstanceName_4Child = findChildIndex(childBindingKeys::kInstanceName_4, true);
    mInstanceName_5Child = findChildIndex(childBindingKeys::kInstanceName_5, true);
    mInstanceName_6Child = findChildIndex(childBindingKeys::kInstanceName_6, true);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
}

void SelectorMiniGameDiggingHoleSimpleLotteryResult::bindParameters() {
    bindFloatInput(childBindingKeys::kRupeeGreenRate, mRupeeGreenRate);
    bindFloatInput(childBindingKeys::kRupeeBlueRate, mRupeeBlueRate);
    bindFloatInput(childBindingKeys::kRupeeRedRate, mRupeeRedRate);
    bindFloatInput(childBindingKeys::kRupeePurpleRate, mRupeePurpleRate);
    bindFloatInput(childBindingKeys::kRupeeGoldRate, mRupeeGoldRate);
    mLotteryOffChild = findChildIndex(childBindingKeys::kLotteryOff, true);
    mHitRupeeGreenChild = findChildIndex(childBindingKeys::kHitRupeeGreen, true);
    mHitRupeeBlueChild = findChildIndex(childBindingKeys::kHitRupeeBlue, true);
    mHitRupeeRedChild = findChildIndex(childBindingKeys::kHitRupeeRed, true);
    mHitRupeePurpleChild = findChildIndex(childBindingKeys::kHitRupeePurple, true);
    mHitRupeeGoldChild = findChildIndex(childBindingKeys::kHitRupeeGold, true);
}

void SelectorQuadrupedFollowMode::bindParameters() {
    bindFloatSetting(childBindingKeys::kDistanceThresholdCry, mDistanceThresholdCry);
    bindFloatSetting(childBindingKeys::kDistanceCheckAvoidance, mDistanceCheckAvoidance);
    bindFloatSetting(childBindingKeys::kDistanceSuccessEnd, mDistanceSuccessEnd);
    bindFloatSetting(childBindingKeys::kTargetVelocitySuccessEnd, mTargetVelocitySuccessEnd);
    bindFloatSetting(childBindingKeys::kDistanceMoveToNear, mDistanceMoveToNear);
    bindFloatSetting(childBindingKeys::kDistanceMoveToFar, mDistanceMoveToFar);
    bindFloatSetting(childBindingKeys::kDistanceGiveUp, mDistanceGiveUp);
    bindBoolSetting(childBindingKeys::kCanIgnorePlayer, mCanIgnorePlayer);
    bindFloatSetting(childBindingKeys::kSuccessEndDelays, mSuccessEndDelays);
    bindFloatInput(childBindingKeys::kTargetDistance, mTargetDistance);
    bindFloatInput(childBindingKeys::kTargetSpeed, mTargetSpeed);
    bindBoolInput(childBindingKeys::kIsTargetLeader, mIsTargetLeader);
    bindBoolOutput(childBindingKeys::kIsDistanceFollowNear, mIsDistanceFollowNear);
    mNearChild = findChildIndex(childBindingKeys::kNear, true);
    mFollowNearChild = findChildIndex(childBindingKeys::kFollowNear, true);
    mFollowFarChild = findChildIndex(childBindingKeys::kFollowFar, true);
}

void SelectorQuadrupedUpdateStatusRiddenByNPC::bindParameters() {
    bindVectorOutput(childBindingKeys::kLastMoveToPos, mLastMoveToPos);
    bindFloatOutput(childBindingKeys::kLastDistanceKept, mLastDistanceKept);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mFollowChild = findChildIndex(childBindingKeys::kFollow, true);
    mMoveToPosChild = findChildIndex(childBindingKeys::kMoveToPos, true);
    mMoveToPosPreciselyChild = findChildIndex(childBindingKeys::kMoveToPosPrecisely, true);
    mSwimWaitChild = findChildIndex(childBindingKeys::kSwimWait, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mTurnToPosChild = findChildIndex(childBindingKeys::kTurnToPos, true);
    mEscapeChild = findChildIndex(childBindingKeys::kEscape, true);
}

}  // namespace game::ai
