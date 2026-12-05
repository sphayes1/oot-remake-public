#include "game/ai/gameAutoNodeParameters06.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASPlayTime[] = "ASPlayTime";
inline constexpr char ActorFileName[] = "ActorFileName";
inline constexpr char ActorInstanceName[] = "ActorInstanceName";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AnimationName[] = "AnimationName";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char BancParam[] = "BancParam";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char Bone[] = "Bone";
inline constexpr char BundleActorName[] = "BundleActorName";
inline constexpr char CanUpdateLabel[] = "CanUpdateLabel";
inline constexpr char ChallengeName[] = "ChallengeName";
inline constexpr char DeathExtendDownType[] = "DeathExtendDownType";
inline constexpr char DeathProcedureType[] = "DeathProcedureType";
inline constexpr char DesiredSpeed[] = "DesiredSpeed";
inline constexpr char DispError[] = "DispError";
inline constexpr char EffectKeyName[] = "EffectKeyName";
inline constexpr char EffectiveRange[] = "EffectiveRange";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventStartConditionType[] = "EventStartConditionType";
inline constexpr char F32[] = "F32";
inline constexpr char FileName[] = "FileName";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char Formatter[] = "Formatter";
inline constexpr char ForwardSpeedRate[] = "ForwardSpeedRate";
inline constexpr char Frame[] = "Frame";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char Height[] = "Height";
inline constexpr char HitActorName[] = "HitActorName";
inline constexpr char HitMaterial[] = "HitMaterial";
inline constexpr char HitPosition[] = "HitPosition";
inline constexpr char IgnoreCheckIsOverCurrentIndexWait[] = "IgnoreCheckIsOverCurrentIndexWait";
inline constexpr char InitSpeed[] = "InitSpeed";
inline constexpr char Input0[] = "Input0";
inline constexpr char Input1[] = "Input1";
inline constexpr char Input2[] = "Input2";
inline constexpr char InputButton[] = "InputButton";
inline constexpr char InterestEmitType[] = "InterestEmitType";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsCutExtension[] = "IsCutExtension";
inline constexpr char IsDead[] = "IsDead";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsInvalid[] = "IsInvalid";
inline constexpr char IsPlayingMainEvent[] = "IsPlayingMainEvent";
inline constexpr char IsPreLand[] = "IsPreLand";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRandomSelect[] = "IsRandomSelect";
inline constexpr char IsScaleOneWhenLeave[] = "IsScaleOneWhenLeave";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char Label[] = "Label";
inline constexpr char LaunchAngleRad[] = "LaunchAngleRad";
inline constexpr char LaunchVel[] = "LaunchVel";
inline constexpr char Length[] = "Length";
inline constexpr char LookingController[] = "LookingController";
inline constexpr char Max[] = "Max";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char Min[] = "Min";
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char Output[] = "Output";
inline constexpr char Partial[] = "Partial";
inline constexpr char PlayingMainEventName[] = "PlayingMainEventName";
inline constexpr char S32[] = "S32";
inline constexpr char SceneryName[] = "SceneryName";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SensorBodyName[] = "SensorBodyName";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char SideSpeedRate[] = "SideSpeedRate";
inline constexpr char Slot[] = "Slot";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char StepName[] = "StepName";
inline constexpr char String[] = "String";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Type[] = "Type";
inline constexpr char UseEmotionType[] = "UseEmotionType";
inline constexpr char Value[] = "Value";
inline constexpr char VerticalSpeedRate[] = "VerticalSpeedRate";
inline constexpr char sign[] = "sign";
}  // namespace parameterKeys

void QueryMathClampF32::bindParameters() {
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatInput(parameterKeys::Value, mValue);
    bindFloatInput(parameterKeys::Max, mMax);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryApproachSpeed::bindParameters() {
    bindFloatInput(parameterKeys::InitSpeed, mInitSpeed);
    bindFloatInput(parameterKeys::DesiredSpeed, mDesiredSpeed);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
    bindFloatOutput(parameterKeys::Speed, mSpeed);
}

void QueryMathSignF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatOutput(parameterKeys::sign, msign);
}

void ExecutePhysicsCctSetForwardAndSideAndVerticalSpeedRate::bindParameters() {
    bindFloatInput(parameterKeys::ForwardSpeedRate, mForwardSpeedRate);
    bindFloatInput(parameterKeys::SideSpeedRate, mSideSpeedRate);
    bindFloatInput(parameterKeys::VerticalSpeedRate, mVerticalSpeedRate);
}

void SeqOneShotRequestStopAnimationScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::AnimationName, mAnimationName);
    bindFloatInput(parameterKeys::Frame, mFrame);
}

void QueryPhysicsGetLaunchVelocityByAngle::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::LaunchAngleRad, mLaunchAngleRad);
    bindFloatInput(parameterKeys::Gravity, mGravity);
    bindVectorOutput(parameterKeys::LaunchVel, mLaunchVel);
}

void ExecutePhysicsSetCharacterGravityScale::bindParameters() {
    bindBoolSetting(parameterKeys::IsScaleOneWhenLeave, mIsScaleOneWhenLeave);
    bindFloatInput(parameterKeys::F32, mF32);
}

void QueryPhysicsCctIsPreLand::bindParameters() {
    bindFloatInput(parameterKeys::Length, mLength);
    bindBoolOutput(parameterKeys::IsPreLand, mIsPreLand);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void QueryBossCommonGetEventStartParam::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntOutput(parameterKeys::EventStartConditionType, mEventStartConditionType);
    bindStringOutput(parameterKeys::EventName, mEventName);
}

void QueryNpcBalloonMessageParamGetMstxtLabelBase::bindParameters() {
    bindBoolSetting(parameterKeys::IsRandomSelect, mIsRandomSelect);
    bindBoolInput(parameterKeys::CanUpdateLabel, mCanUpdateLabel);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryGetNonStructGameDataString32::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindStringOutput(parameterKeys::Value, mValue);
}

void SeqQueryGetNaviLockOnHintName::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindStringOutput(parameterKeys::EventName, mEventName);
}

void QueryGetNaviBalloonEventName::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindStringOutput(parameterKeys::EventName, mEventName);
}

void SeqQueryGetNonStructGameDataString16::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QueryGetSceneryNameFromBancParam::bindParameters() {
    bindStringInput(parameterKeys::BancParam, mBancParam);
    bindStringOutput(parameterKeys::SceneryName, mSceneryName);
}

void SeqQueryGenericConcatString::bindParameters() {
    bindStringInput(parameterKeys::Input0, mInput0);
    bindStringInput(parameterKeys::Input1, mInput1);
    bindStringInput(parameterKeys::Input2, mInput2);
    bindStringOutput(parameterKeys::Output, mOutput);
}

void QueryGetSpecifiedSensorHitInfo::bindParameters() {
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::SensorBodyName, mSensorBodyName);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindStringOutput(parameterKeys::HitActorName, mHitActorName);
    bindVectorOutput(parameterKeys::HitPosition, mHitPosition);
}

void SeqQueryGetNonStructGameDataString64::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindStringOutput(parameterKeys::Value, mValue);
}

void SeqExecuteWaitScreenButtonInputIgnoreDecideAnim::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringOutput(parameterKeys::InputButton, mInputButton);
    bindBoolOutput(parameterKeys::IsInvalid, mIsInvalid);
}

void QueryGenericOutputString::bindParameters() {
    bindStringSetting(parameterKeys::Output, mOutput);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryNpcGetInterestReceiveInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
    bindFloatOutput(parameterKeys::ASPlayTime, mASPlayTime);
    bindBoolOutput(parameterKeys::UseEmotionType, mUseEmotionType);
    bindIntOutput(parameterKeys::EmotionType, mEmotionType);
    bindBoolOutput(parameterKeys::EffectiveRange, mEffectiveRange);
}

void QueryAIScheduleGetRailWaitAS::bindParameters() {
    bindBoolSetting(parameterKeys::IgnoreCheckIsOverCurrentIndexWait, mIgnoreCheckIsOverCurrentIndexWait);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryASGetHoldEventLimitLookIK::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::Value, mValue);
    bindStringOutput(parameterKeys::LookingController, mLookingController);
}

void QueryGenericGetCreateActorName::bindParameters() {
    bindStringOutput(parameterKeys::ActorName, mActorName);
    bindStringOutput(parameterKeys::ActorFileName, mActorFileName);
    bindStringOutput(parameterKeys::ActorInstanceName, mActorInstanceName);
}

void QueryGetBundleActorName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringOutput(parameterKeys::BundleActorName, mBundleActorName);
}

void QueryGetNonStructGameDataString64::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QuerySplitMessageIDToMstxtAndLabel::bindParameters() {
    bindStringInput(parameterKeys::MessageId, mMessageId);
    bindStringOutput(parameterKeys::Mstxt, mMstxt);
    bindStringOutput(parameterKeys::Label, mLabel);
}

void QueryFormatStringFromInt::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindStringInput(parameterKeys::Formatter, mFormatter);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryASGetCurrentCommand::bindParameters() {
    bindIntSetting(parameterKeys::Slot, mSlot);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryFormatStringFromFloat::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindStringInput(parameterKeys::Formatter, mFormatter);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryIsPlayingMainEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsPlayingMainEvent, mIsPlayingMainEvent);
    bindStringOutput(parameterKeys::PlayingMainEventName, mPlayingMainEventName);
}

void QueryActorNameFromActorFileName::bindParameters() {
    bindStringInput(parameterKeys::ActorFileName, mActorFileName);
    bindStringOutput(parameterKeys::ActorName, mActorName);
}

void QueryGetFileNameToFilePath::bindParameters() {
    bindStringInput(parameterKeys::FilePath, mFilePath);
    bindBoolInput(parameterKeys::IsCutExtension, mIsCutExtension);
    bindStringOutput(parameterKeys::FileName, mFileName);
}

void QueryBlackboardGetString::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryDeathGetDeathProcedureType::bindParameters() {
    bindBoolOutput(parameterKeys::IsDead, mIsDead);
    bindIntOutput(parameterKeys::DeathProcedureType, mDeathProcedureType);
    bindStringOutput(parameterKeys::EffectKeyName, mEffectKeyName);
    bindIntOutput(parameterKeys::DeathExtendDownType, mDeathExtendDownType);
}

void QueryAIScheduleGetTakeOffHeightAndFrame::bindParameters() {
    bindFloatOutput(parameterKeys::Height, mHeight);
    bindFloatOutput(parameterKeys::Frame, mFrame);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryGetInterestEmitType::bindParameters() {
    bindIntInput(parameterKeys::InterestEmitType, mInterestEmitType);
    bindStringOutput(parameterKeys::String, mString);
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryGetChallengeStep::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindStringOutput(parameterKeys::StepName, mStepName);
}

void QueryNpcSecurityGuardBalloonMessageParamGetMstxtLabel::bindParameters() {
    bindBoolSetting(parameterKeys::IsRandomSelect, mIsRandomSelect);
    bindBoolInput(parameterKeys::CanUpdateLabel, mCanUpdateLabel);
    bindStringOutput(parameterKeys::String, mString);
    bindStringInput(parameterKeys::Key, mKey);
}

void QueryASGetHoldEventRotate::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::Bone, mBone);
}

}  // namespace game::ai
