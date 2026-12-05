#include "game/ai/gameEventNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char AccelerateMaxSpeed[] = "AccelerateMaxSpeed";
inline constexpr char ActionFrame[] = "ActionFrame";
inline constexpr char ActionVariation[] = "ActionVariation";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char AddModelAlphaZeroDistFromCamera[] = "AddModelAlphaZeroDistFromCamera";
inline constexpr char AdditionalChanceTime[] = "AdditionalChanceTime";
inline constexpr char AdditionalChanceTimeUnuseDamage[] = "AdditionalChanceTimeUnuseDamage";
inline constexpr char AdjustAnchorPositionAtEndAction[] = "AdjustAnchorPositionAtEndAction";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AnchorPos[] = "AnchorPos";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char BalloonParamIdx[] = "BalloonParamIdx";
inline constexpr char BaseFrameTime[] = "BaseFrameTime";
inline constexpr char BaseProcId[] = "BaseProcId";
inline constexpr char BestTimeFrameGD[] = "BestTimeFrameGD";
inline constexpr char BgAlignH[] = "BgAlignH";
inline constexpr char BgAlignW[] = "BgAlignW";
inline constexpr char BgAlpha[] = "BgAlpha";
inline constexpr char BgColor[] = "BgColor";
inline constexpr char Bool[] = "Bool";
inline constexpr char BoostDistance[] = "BoostDistance";
inline constexpr char BoostVelocity[] = "BoostVelocity";
inline constexpr char BottomPos[] = "BottomPos";
inline constexpr char Category[] = "Category";
inline constexpr char ChanceTimeAfterFirstDamage[] = "ChanceTimeAfterFirstDamage";
inline constexpr char ChanceTimeBeforeFirstDamage[] = "ChanceTimeBeforeFirstDamage";
inline constexpr char ChoiceExcludeGameData1[] = "ChoiceExcludeGameData1";
inline constexpr char ChoiceExcludeGameData2[] = "ChoiceExcludeGameData2";
inline constexpr char ChoiceExcludeGameData3[] = "ChoiceExcludeGameData3";
inline constexpr char ChoiceExcludeGameData4[] = "ChoiceExcludeGameData4";
inline constexpr char ChoiceExcludeGameData5[] = "ChoiceExcludeGameData5";
inline constexpr char Color[] = "Color";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char ConditionalAddCTRemainTime[] = "ConditionalAddCTRemainTime";
inline constexpr char ConditionalAddDamageElement[] = "ConditionalAddDamageElement";
inline constexpr char ConditionalAdditionalChanceTime[] = "ConditionalAdditionalChanceTime";
inline constexpr char ConditionalAdditionalDamageType[] = "ConditionalAdditionalDamageType";
inline constexpr char DelayTime[] = "DelayTime";
inline constexpr char DesiredModelAlpha[] = "DesiredModelAlpha";
inline constexpr char DestinationAnchorInstanceName[] = "DestinationAnchorInstanceName";
inline constexpr char Direction[] = "Direction";
inline constexpr char DisableFarShortening[] = "DisableFarShortening";
inline constexpr char DispTime[] = "DispTime";
inline constexpr char DistWithPlayer[] = "DistWithPlayer";
inline constexpr char DistanceFromActor[] = "DistanceFromActor";
inline constexpr char DrawFrames[] = "DrawFrames";
inline constexpr char DurationDay[] = "DurationDay";
inline constexpr char ElapsedFrameTime[] = "ElapsedFrameTime";
inline constexpr char ElapsedTimerFrameGD[] = "ElapsedTimerFrameGD";
inline constexpr char ElapsedTimerMilliSecondGD[] = "ElapsedTimerMilliSecondGD";
inline constexpr char ElapsedTimerMinuteGD[] = "ElapsedTimerMinuteGD";
inline constexpr char ElapsedTimerSecondGD[] = "ElapsedTimerSecondGD";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char Enter_Execute[] = "Enter_Execute";
inline constexpr char FarPow[] = "FarPow";
inline constexpr char FlyMoveSpeed[] = "FlyMoveSpeed";
inline constexpr char Frame[] = "Frame";
inline constexpr char FromHour[] = "FromHour";
inline constexpr char FromMin[] = "FromMin";
inline constexpr char HandleElink[] = "HandleElink";
inline constexpr char HandleSlink[] = "HandleSlink";
inline constexpr char HaveRecordedTimeGD[] = "HaveRecordedTimeGD";
inline constexpr char HourA[] = "HourA";
inline constexpr char HourB[] = "HourB";
inline constexpr char HourC[] = "HourC";
inline constexpr char InnerAngle[] = "InnerAngle";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterestEmitType[] = "InterestEmitType";
inline constexpr char Interruptible[] = "Interruptible";
inline constexpr char IsCalcUpdate[] = "IsCalcUpdate";
inline constexpr char IsConditionAddUseDamageElement[] = "IsConditionAddUseDamageElement";
inline constexpr char IsConditionalAdditionalCT[] = "IsConditionalAdditionalCT";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDropShadow[] = "IsDropShadow";
inline constexpr char IsDug[] = "IsDug";
inline constexpr char IsEnableAutoFadeIn[] = "IsEnableAutoFadeIn";
inline constexpr char IsEnableDrawIn3D[] = "IsEnableDrawIn3D";
inline constexpr char IsFadeOnLeave[] = "IsFadeOnLeave";
inline constexpr char IsForceFadeTime[] = "IsForceFadeTime";
inline constexpr char IsFromNow[] = "IsFromNow";
inline constexpr char IsIgnoreRot[] = "IsIgnoreRot";
inline constexpr char IsImmediateOnAutoOff[] = "IsImmediateOnAutoOff";
inline constexpr char IsInvertGameData1[] = "IsInvertGameData1";
inline constexpr char IsInvertGameData2[] = "IsInvertGameData2";
inline constexpr char IsInvertGameData3[] = "IsInvertGameData3";
inline constexpr char IsInvertGameData4[] = "IsInvertGameData4";
inline constexpr char IsInvertGameData5[] = "IsInvertGameData5";
inline constexpr char IsShowBalloonMsg[] = "IsShowBalloonMsg";
inline constexpr char IsStopBy[] = "IsStopBy";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsTimeReverse[] = "IsTimeReverse";
inline constexpr char IsToNow[] = "IsToNow";
inline constexpr char IsTrigPerform[] = "IsTrigPerform";
inline constexpr char IsUpdatePortalPos[] = "IsUpdatePortalPos";
inline constexpr char IsUseAddtionalModelAlphaZero[] = "IsUseAddtionalModelAlphaZero";
inline constexpr char IsUseElink[] = "IsUseElink";
inline constexpr char IsUseSlink[] = "IsUseSlink";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsWire[] = "IsWire";
inline constexpr char Key[] = "Key";
inline constexpr char LOD_Dist_LowTree0[] = "LOD_Dist_LowTree0";
inline constexpr char LOD_Dist_LowTree1[] = "LOD_Dist_LowTree1";
inline constexpr char LOD_Dist_Ornament[] = "LOD_Dist_Ornament";
inline constexpr char Label[] = "Label";
inline constexpr char LastBossRushBossCount[] = "LastBossRushBossCount";
inline constexpr char Leave_Execute[] = "Leave_Execute";
inline constexpr char Len1Poly[] = "Len1Poly";
inline constexpr char LightHash[] = "LightHash";
inline constexpr char LightType[] = "LightType";
inline constexpr char LogLevelDebug[] = "LogLevelDebug";
inline constexpr char LogLevelImportant[] = "LogLevelImportant";
inline constexpr char LogLevelInfo[] = "LogLevelInfo";
inline constexpr char MaxAddDistance[] = "MaxAddDistance";
inline constexpr char MaxDist_Ornament[] = "MaxDist_Ornament";
inline constexpr char Message[] = "Message";
inline constexpr char MinA[] = "MinA";
inline constexpr char MinAddDistance[] = "MinAddDistance";
inline constexpr char MinB[] = "MinB";
inline constexpr char MinC[] = "MinC";
inline constexpr char MinDistWithPlayer[] = "MinDistWithPlayer";
inline constexpr char ModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
inline constexpr char ModifyLOD[] = "ModifyLOD";
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char NumTrainingMenu[] = "NumTrainingMenu";
inline constexpr char Offset[] = "Offset";
inline constexpr char OuterAngle[] = "OuterAngle";
inline constexpr char PercentComplete[] = "PercentComplete";
inline constexpr char PerformDelayFrame[] = "PerformDelayFrame";
inline constexpr char PortalPosOffset[] = "PortalPosOffset";
inline constexpr char Pos[] = "Pos";
inline constexpr char Postion[] = "Postion";
inline constexpr char Radius[] = "Radius";
inline constexpr char RandomAddStopByTime[] = "RandomAddStopByTime";
inline constexpr char RandomTimeMax[] = "RandomTimeMax";
inline constexpr char RemainingFrameTime[] = "RemainingFrameTime";
inline constexpr char RestartIndex[] = "RestartIndex";
inline constexpr char ResultBeforeFinish[] = "ResultBeforeFinish";
inline constexpr char ResultOnFinish[] = "ResultOnFinish";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char ShadowColor[] = "ShadowColor";
inline constexpr char ShowBalloonTime[] = "ShowBalloonTime";
inline constexpr char Size[] = "Size";
inline constexpr char SoilType[] = "SoilType";
inline constexpr char StopByTime[] = "StopByTime";
inline constexpr char String[] = "String";
inline constexpr char SwithchDofDist[] = "SwithchDofDist";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Text1[] = "Text1";
inline constexpr char Text2[] = "Text2";
inline constexpr char Text3[] = "Text3";
inline constexpr char Text4[] = "Text4";
inline constexpr char Text5[] = "Text5";
inline constexpr char TextColor[] = "TextColor";
inline constexpr char TimeUntilAccelerate[] = "TimeUntilAccelerate";
inline constexpr char TimeUntilAccelerateRandom[] = "TimeUntilAccelerateRandom";
inline constexpr char ToHour[] = "ToHour";
inline constexpr char ToMin[] = "ToMin";
inline constexpr char TopPos[] = "TopPos";
inline constexpr char TrainingMenuIndex[] = "TrainingMenuIndex";
inline constexpr char TransitionFrame[] = "TransitionFrame";
inline constexpr char Update_Execute[] = "Update_Execute";
inline constexpr char UseEmotionType[] = "UseEmotionType";
inline constexpr char VanishEnd[] = "VanishEnd";
inline constexpr char VanishStart[] = "VanishStart";
inline constexpr char WaitForRequestDiffBalloonTime[] = "WaitForRequestDiffBalloonTime";
inline constexpr char WaitForRequestShowBalloonTime[] = "WaitForRequestShowBalloonTime";
inline constexpr char WaitTime[] = "WaitTime";
inline constexpr char WaitTimeMax[] = "WaitTimeMax";
inline constexpr char WaitTimeMin[] = "WaitTimeMin";
inline constexpr char WaitingResumeInGameBgm[] = "WaitingResumeInGameBgm";
inline constexpr char WalkDistMax[] = "WalkDistMax";
inline constexpr char WalkDistMin[] = "WalkDistMin";
inline constexpr char WithPlayeableEvent[] = "WithPlayeableEvent";
inline constexpr char a[] = "a";
inline constexpr char b[] = "b";
inline constexpr char fadeTime[] = "fadeTime";
inline constexpr char input[] = "input";
}  // namespace parameterKeys

void QueryNpcInterestSpotInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::InterestEmitType, mInterestEmitType);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
    bindBoolOutput(parameterKeys::IsStopBy, mIsStopBy);
    bindFloatOutput(parameterKeys::StopByTime, mStopByTime);
    bindFloatOutput(parameterKeys::RandomAddStopByTime, mRandomAddStopByTime);
    bindBoolOutput(parameterKeys::UseEmotionType, mUseEmotionType);
    bindIntOutput(parameterKeys::EmotionType, mEmotionType);
}

void OneshotCreateLocationalLightAtEventCenter::bindParameters() {
    bindIntInput(parameterKeys::LightType, mLightType);
    bindStringInput(parameterKeys::LightHash, mLightHash);
    bindVectorInput(parameterKeys::Offset, mOffset);
    bindVectorInput(parameterKeys::Direction, mDirection);
    bindBoolInput(parameterKeys::IsIgnoreRot, mIsIgnoreRot);
    bindFloatInput(parameterKeys::InnerAngle, mInnerAngle);
    bindFloatInput(parameterKeys::OuterAngle, mOuterAngle);
}

void ExecuteGetNpcRoamTarget::bindParameters() {
    bindVectorInput(parameterKeys::AnchorPos, mAnchorPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindFloatInput(parameterKeys::WalkDistMin, mWalkDistMin);
    bindFloatInput(parameterKeys::WalkDistMax, mWalkDistMax);
    bindFloatInput(parameterKeys::WaitTimeMin, mWaitTimeMin);
    bindFloatInput(parameterKeys::WaitTimeMax, mWaitTimeMax);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::WaitTime, mWaitTime);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void QueryNpcKokiri006GetTrainingMenuInfo::bindParameters() {
    bindIntInput(parameterKeys::TrainingMenuIndex, mTrainingMenuIndex);
    bindIntOutput(parameterKeys::ActionVerb, mActionVerb);
    bindStringOutput(parameterKeys::ActionVariation, mActionVariation);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
    bindFloatOutput(parameterKeys::ActionFrame, mActionFrame);
    bindStringOutput(parameterKeys::DestinationAnchorInstanceName, mDestinationAnchorInstanceName);
    bindBoolOutput(parameterKeys::AdjustAnchorPositionAtEndAction, mAdjustAnchorPositionAtEndAction);
    bindIntOutput(parameterKeys::NumTrainingMenu, mNumTrainingMenu);
    bindBoolOutput(parameterKeys::Interruptible, mInterruptible);
    bindIntOutput(parameterKeys::RestartIndex, mRestartIndex);
}

void OperateIsInTimeRange::bindParameters() {
    bindIntInput(parameterKeys::HourA, mHourA);
    bindIntInput(parameterKeys::MinA, mMinA);
    bindIntInput(parameterKeys::HourB, mHourB);
    bindIntInput(parameterKeys::MinB, mMinB);
    bindIntInput(parameterKeys::HourC, mHourC);
    bindIntInput(parameterKeys::MinC, mMinC);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteWmSetTimeTransitionForTimeline::bindParameters() {
    bindBoolInput(parameterKeys::IsFromNow, mIsFromNow);
    bindIntInput(parameterKeys::FromHour, mFromHour);
    bindIntInput(parameterKeys::FromMin, mFromMin);
    bindBoolInput(parameterKeys::IsToNow, mIsToNow);
    bindIntInput(parameterKeys::ToHour, mToHour);
    bindIntInput(parameterKeys::ToMin, mToMin);
    bindIntInput(parameterKeys::DurationDay, mDurationDay);
    bindFloatInput(parameterKeys::TransitionFrame, mTransitionFrame);
    bindBoolInput(parameterKeys::IsTimeReverse, mIsTimeReverse);
}

void ExecuteXLinkXlinkSearchAndEmit::bindParameters() {
    bindBoolSetting(parameterKeys::IsUseElink, mIsUseElink);
    bindBoolSetting(parameterKeys::IsUseSlink, mIsUseSlink);
    bindBoolSetting(parameterKeys::IsCalcUpdate, mIsCalcUpdate);
    bindBoolSetting(parameterKeys::IsFadeOnLeave, mIsFadeOnLeave);
    bindStringInput(parameterKeys::String, mString);
    bindObjectOutput(parameterKeys::HandleElink, mHandleElink);
    bindObjectOutput(parameterKeys::HandleSlink, mHandleSlink);
}

void ExecuteFoliageSetTurfParamForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::VanishStart, mVanishStart);
    bindFloatInput(parameterKeys::VanishEnd, mVanishEnd);
    bindFloatInput(parameterKeys::Len1Poly, mLen1Poly);
    bindFloatInput(parameterKeys::FarPow, mFarPow);
    bindBoolInput(parameterKeys::DisableFarShortening, mDisableFarShortening);
    bindBoolInput(parameterKeys::ModifyLOD, mModifyLOD);
    bindFloatInput(parameterKeys::LOD_Dist_Ornament, mLOD_Dist_Ornament);
    bindFloatInput(parameterKeys::LOD_Dist_LowTree0, mLOD_Dist_LowTree0);
    bindFloatInput(parameterKeys::LOD_Dist_LowTree1, mLOD_Dist_LowTree1);
    bindFloatInput(parameterKeys::MaxDist_Ornament, mMaxDist_Ornament);
}

void OneShotSoundStopInGameBgm::bindParameters() {
    bindFloatInput(parameterKeys::fadeTime, mFadeTime);
    bindIntInput(parameterKeys::DelayTime, mDelayTime);
    bindBoolInput(parameterKeys::WithPlayeableEvent, mWithPlayeableEvent);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
    bindBoolInput(parameterKeys::IsImmediateOnAutoOff, mIsImmediateOnAutoOff);
    bindBoolInput(parameterKeys::IsForceFadeTime, mIsForceFadeTime);
    bindBoolInput(parameterKeys::WaitingResumeInGameBgm, mWaitingResumeInGameBgm);
}

void ExecuteTimerIsPreGachaInput::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindFloatSetting(parameterKeys::BaseFrameTime, mBaseFrameTime);
    bindFloatSetting(parameterKeys::RandomTimeMax, mRandomTimeMax);
    bindIntSetting(parameterKeys::ResultBeforeFinish, mResultBeforeFinish);
    bindIntSetting(parameterKeys::ResultOnFinish, mResultOnFinish);
    bindFloatSetting(parameterKeys::PerformDelayFrame, mPerformDelayFrame);
    bindFloatOutput(parameterKeys::PercentComplete, mPercentComplete);
    bindFloatOutput(parameterKeys::RemainingFrameTime, mRemainingFrameTime);
    bindFloatOutput(parameterKeys::ElapsedFrameTime, mElapsedFrameTime);
    bindBoolOutput(parameterKeys::IsTrigPerform, mIsTrigPerform);
}

void OneshotExcludeNextTalkChoice::bindParameters() {
    bindStringInput(parameterKeys::ChoiceExcludeGameData1, mChoiceExcludeGameData1);
    bindStringInput(parameterKeys::ChoiceExcludeGameData2, mChoiceExcludeGameData2);
    bindStringInput(parameterKeys::ChoiceExcludeGameData3, mChoiceExcludeGameData3);
    bindStringInput(parameterKeys::ChoiceExcludeGameData4, mChoiceExcludeGameData4);
    bindStringInput(parameterKeys::ChoiceExcludeGameData5, mChoiceExcludeGameData5);
    bindBoolInput(parameterKeys::IsInvertGameData1, mIsInvertGameData1);
    bindBoolInput(parameterKeys::IsInvertGameData2, mIsInvertGameData2);
    bindBoolInput(parameterKeys::IsInvertGameData3, mIsInvertGameData3);
    bindBoolInput(parameterKeys::IsInvertGameData4, mIsInvertGameData4);
    bindBoolInput(parameterKeys::IsInvertGameData5, mIsInvertGameData5);
}

void QueryBossCommonGetChanceTimeParam::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindFloatOutput(parameterKeys::ChanceTimeBeforeFirstDamage, mChanceTimeBeforeFirstDamage);
    bindFloatOutput(parameterKeys::ChanceTimeAfterFirstDamage, mChanceTimeAfterFirstDamage);
    bindFloatOutput(parameterKeys::AdditionalChanceTime, mAdditionalChanceTime);
    bindIntOutput(parameterKeys::AdditionalChanceTimeUnuseDamage, mAdditionalChanceTimeUnuseDamage);
    bindBoolOutput(parameterKeys::IsConditionalAdditionalCT, mIsConditionalAdditionalCT);
    bindIntOutput(parameterKeys::ConditionalAdditionalDamageType, mConditionalAdditionalDamageType);
    bindBoolOutput(parameterKeys::IsConditionAddUseDamageElement, mIsConditionAddUseDamageElement);
    bindIntOutput(parameterKeys::ConditionalAddDamageElement, mConditionalAddDamageElement);
    bindFloatOutput(parameterKeys::ConditionalAddCTRemainTime, mConditionalAddCTRemainTime);
    bindFloatOutput(parameterKeys::ConditionalAdditionalChanceTime, mConditionalAdditionalChanceTime);
}

void OneShotSetBestTimeInfoForBossRush::bindParameters() {
    bindStringInput(parameterKeys::ElapsedTimerFrameGD, mElapsedTimerFrameGD);
    bindStringInput(parameterKeys::ElapsedTimerMinuteGD, mElapsedTimerMinuteGD);
    bindStringInput(parameterKeys::ElapsedTimerSecondGD, mElapsedTimerSecondGD);
    bindStringInput(parameterKeys::ElapsedTimerMilliSecondGD, mElapsedTimerMilliSecondGD);
    bindStringInput(parameterKeys::BestTimeFrameGD, mBestTimeFrameGD);
    bindStringInput(parameterKeys::HaveRecordedTimeGD, mHaveRecordedTimeGD);
    bindIntInput(parameterKeys::LastBossRushBossCount, mLastBossRushBossCount);
}

void ExecuteDebugAppLog::bindParameters() {
    bindBoolSetting(parameterKeys::Enter_Execute, mEnter_Execute);
    bindBoolSetting(parameterKeys::Update_Execute, mUpdate_Execute);
    bindBoolSetting(parameterKeys::Leave_Execute, mLeave_Execute);
    bindBoolSetting(parameterKeys::LogLevelDebug, mLogLevelDebug);
    bindBoolSetting(parameterKeys::LogLevelInfo, mLogLevelInfo);
    bindBoolSetting(parameterKeys::LogLevelImportant, mLogLevelImportant);
    bindStringInput(parameterKeys::Category, mCategory);
    bindStringInput(parameterKeys::Message, mMessage);
}

void ExecuteDebugEntryCapsule::bindParameters() {
    bindBoolSetting(parameterKeys::IsWire, mIsWire);
    bindVectorInput(parameterKeys::BottomPos, mBottomPos);
    bindVectorInput(parameterKeys::TopPos, mTopPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
    bindIntInput(parameterKeys::DrawFrames, mDrawFrames);
}

void ExecuteDebugEntryDemoProductSupportComment::bindParameters() {
    bindStringInput(parameterKeys::Text1, mText1);
    bindStringInput(parameterKeys::Text2, mText2);
    bindStringInput(parameterKeys::Text3, mText3);
    bindStringInput(parameterKeys::Text4, mText4);
    bindStringInput(parameterKeys::Text5, mText5);
    bindIntInput(parameterKeys::TextColor, mTextColor);
    bindIntInput(parameterKeys::BgColor, mBgColor);
    bindIntInput(parameterKeys::BgAlpha, mBgAlpha);
    bindIntInput(parameterKeys::BgAlignW, mBgAlignW);
    bindIntInput(parameterKeys::BgAlignH, mBgAlignH);
    bindIntInput(parameterKeys::DispTime, mDispTime);
}

void ExecuteNpcGhostNoCalcSkipModelAlphaProc::bindParameters() {
    bindFloatInput(parameterKeys::DesiredModelAlpha, mDesiredModelAlpha);
    bindFloatInput(parameterKeys::SwithchDofDist, mSwithchDofDist);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
    bindFloatInput(parameterKeys::ModelAlphaZeroDistFromCamera, mModelAlphaZeroDistFromCamera);
    bindBoolInput(parameterKeys::IsUseAddtionalModelAlphaZero, mIsUseAddtionalModelAlphaZero);
    bindFloatInput(parameterKeys::AddModelAlphaZeroDistFromCamera, mAddModelAlphaZeroDistFromCamera);
    bindBoolInput(parameterKeys::IsEnableAutoFadeIn, mIsEnableAutoFadeIn);
}

void ExecuteSetAddDistanceSoundPortalByRange::bindParameters() {
    bindFloatInput(parameterKeys::input, mInput);
    bindFloatInput(parameterKeys::a, mA);
    bindFloatInput(parameterKeys::b, mB);
    bindFloatInput(parameterKeys::MinAddDistance, mMinAddDistance);
    bindFloatInput(parameterKeys::MaxAddDistance, mMaxAddDistance);
    bindBoolInput(parameterKeys::IsUpdatePortalPos, mIsUpdatePortalPos);
    bindVectorInput(parameterKeys::PortalPosOffset, mPortalPosOffset);
}

void OneShotDebugEntryString::bindParameters() {
    bindBoolSetting(parameterKeys::IsEnableDrawIn3D, mIsEnableDrawIn3D);
    bindStringInput(parameterKeys::Label, mLabel);
    bindVectorInput(parameterKeys::Pos, mPos);
    bindFloatInput(parameterKeys::Size, mSize);
    bindIntInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::IsDropShadow, mIsDropShadow);
    bindIntInput(parameterKeys::ShadowColor, mShadowColor);
    bindIntInput(parameterKeys::Frame, mFrame);
}

void QueryMiniGameDiggingHoleDistanceToNearPoint::bindParameters() {
    bindStringOutput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Postion, mPostion);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindFloatOutput(parameterKeys::DistanceFromActor, mDistanceFromActor);
    bindIntOutput(parameterKeys::SoilType, mSoilType);
    bindBoolOutput(parameterKeys::IsDug, mIsDug);
    bindObjectOutput(parameterKeys::BaseProcId, mBaseProcId);
}

void QueryNpcDampe002GetDampeRaceParam::bindParameters() {
    bindFloatOutput(parameterKeys::FlyMoveSpeed, mFlyMoveSpeed);
    bindIntOutput(parameterKeys::WaitForRequestDiffBalloonTime, mWaitForRequestDiffBalloonTime);
    bindFloatOutput(parameterKeys::AccelerateMaxSpeed, mAccelerateMaxSpeed);
    bindIntOutput(parameterKeys::TimeUntilAccelerate, mTimeUntilAccelerate);
    bindIntOutput(parameterKeys::TimeUntilAccelerateRandom, mTimeUntilAccelerateRandom);
    bindFloatOutput(parameterKeys::MinDistWithPlayer, mMinDistWithPlayer);
    bindFloatOutput(parameterKeys::BoostDistance, mBoostDistance);
    bindFloatOutput(parameterKeys::BoostVelocity, mBoostVelocity);
}

void QueryNpcDampe002GetDampeRaceParamBalloonInfo::bindParameters() {
    bindFloatInput(parameterKeys::DistWithPlayer, mDistWithPlayer);
    bindBoolOutput(parameterKeys::IsShowBalloonMsg, mIsShowBalloonMsg);
    bindIntOutput(parameterKeys::BalloonParamIdx, mBalloonParamIdx);
    bindStringOutput(parameterKeys::Mstxt, mMstxt);
    bindStringOutput(parameterKeys::Label, mLabel);
    bindIntOutput(parameterKeys::ShowBalloonTime, mShowBalloonTime);
    bindIntOutput(parameterKeys::WaitForRequestShowBalloonTime, mWaitForRequestShowBalloonTime);
}

}  // namespace game::ai
