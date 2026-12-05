#include "game/ai/gameAutoNodeParameters24.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionAttr[] = "ActionAttr";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char BGMName[] = "BGMName";
inline constexpr char BadConditionType[] = "BadConditionType";
inline constexpr char BanType[] = "BanType";
inline constexpr char BeforTimer[] = "BeforTimer";
inline constexpr char BgmReadRiddleType[] = "BgmReadRiddleType";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcRateRange[] = "CalcRateRange";
inline constexpr char CamPos[] = "CamPos";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char ChallengeName[] = "ChallengeName";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char CounterValue[] = "CounterValue";
inline constexpr char CtrlType[] = "CtrlType";
inline constexpr char CurrentActionVerb[] = "CurrentActionVerb";
inline constexpr char DelayTime[] = "DelayTime";
inline constexpr char Dir[] = "Dir";
inline constexpr char DistToReachRailPoint[] = "DistToReachRailPoint";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char EnemyActor[] = "EnemyActor";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char FloorName[] = "FloorName";
inline constexpr char InfoType[] = "InfoType";
inline constexpr char IsChild[] = "IsChild";
inline constexpr char IsContinuous[] = "IsContinuous";
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnableIntro[] = "IsEnableIntro";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsGo[] = "IsGo";
inline constexpr char IsIgnore[] = "IsIgnore";
inline constexpr char IsIgnoreChallengeProgressUI[] = "IsIgnoreChallengeProgressUI";
inline constexpr char IsIgnoreCompletedChallenge[] = "IsIgnoreCompletedChallenge";
inline constexpr char IsIn[] = "IsIn";
inline constexpr char IsMQ[] = "IsMQ";
inline constexpr char IsNotSetReverse[] = "IsNotSetReverse";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsStop[] = "IsStop";
inline constexpr char IsTargetValid[] = "IsTargetValid";
inline constexpr char IsUseSuspendFade[] = "IsUseSuspendFade";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsWaitForFinish[] = "IsWaitForFinish";
inline constexpr char Key[] = "Key";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char LeftHandPos[] = "LeftHandPos";
inline constexpr char LenMax[] = "LenMax";
inline constexpr char LenMin[] = "LenMin";
inline constexpr char Life[] = "Life";
inline constexpr char MiniGameType[] = "MiniGameType";
inline constexpr char ModifiedCamPos[] = "ModifiedCamPos";
inline constexpr char NoPosVoiceMode[] = "NoPosVoiceMode";
inline constexpr char Num[] = "Num";
inline constexpr char OverrideInfoName[] = "OverrideInfoName";
inline constexpr char Partial[] = "Partial";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char PowMax[] = "PowMax";
inline constexpr char PowMin[] = "PowMin";
inline constexpr char ResumeDelayTime[] = "ResumeDelayTime";
inline constexpr char RightHandPos[] = "RightHandPos";
inline constexpr char SLinkUserName[] = "SLinkUserName";
inline constexpr char ShouldLeaveMessageLog[] = "ShouldLeaveMessageLog";
inline constexpr char SnapshotFilename[] = "SnapshotFilename";
inline constexpr char TargetActorPos[] = "TargetActorPos";
inline constexpr char TargetGroupName[] = "TargetGroupName";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimeoutFrame[] = "TimeoutFrame";
inline constexpr char Type[] = "Type";
inline constexpr char Value[] = "Value";
inline constexpr char WithPlayableEvent[] = "WithPlayableEvent";
inline constexpr char fadeTime[] = "fadeTime";
}  // namespace parameterKeys

void ExecuteSpiderWebGroundBreakSequence::bindParameters() {
    bindFloatInput(parameterKeys::LenMin, mLenMin);
    bindFloatInput(parameterKeys::LenMax, mLenMax);
    bindFloatInput(parameterKeys::PowMin, mPowMin);
    bindFloatInput(parameterKeys::PowMax, mPowMax);
}

void OneShotBanEmitSpecificSLinkUser::bindParameters() {
    bindIntInput(parameterKeys::BanType, mBanType);
    bindStringInput(parameterKeys::SLinkUserName, mSLinkUserName);
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotExchangeEnemyMuseumPouchAndState::bindParameters() {
    bindBoolInput(parameterKeys::IsContinuous, mIsContinuous);
    bindBoolInput(parameterKeys::IsMQ, mIsMQ);
    bindStringInput(parameterKeys::EnemyActor, mEnemyActor);
    bindBoolInput(parameterKeys::IsChild, mIsChild);
}

void OneShotSoundStartInGameBgm::bindParameters() {
    bindFloatInput(parameterKeys::fadeTime, mfadeTime);
    bindBoolInput(parameterKeys::WithPlayableEvent, mWithPlayableEvent);
    bindIntInput(parameterKeys::DelayTime, mDelayTime);
    bindIntInput(parameterKeys::ResumeDelayTime, mResumeDelayTime);
}

void QueryIsBadConditionTargetActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsExistInPouch::bindParameters() {
    bindStringInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::Num, mNum);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryPerceptionIsSetCustomSenseParameter::bindParameters() {
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteDeathXLinkEmitCounter::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindFloatInput(parameterKeys::BeforTimer, mBeforTimer);
}

void ExecuteGenericStartSoundReadRiddle::bindParameters() {
    bindIntInput(parameterKeys::BgmReadRiddleType, mBgmReadRiddleType);
    bindBoolInput(parameterKeys::IsWaitForFinish, mIsWaitForFinish);
    bindIntInput(parameterKeys::TimeoutFrame, mTimeoutFrame);
}

void ExecuteSoundSettingLayerInfoBase::bindParameters() {
    bindIntInput(parameterKeys::InfoType, mInfoType);
    bindStringInput(parameterKeys::OverrideInfoName, mOverrideInfoName);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void OneShotChallengeProgressNextStep::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindBoolInput(parameterKeys::IsIgnoreCompletedChallenge, mIsIgnoreCompletedChallenge);
    bindBoolInput(parameterKeys::IsIgnoreChallengeProgressUI, mIsIgnoreChallengeProgressUI);
}

void OneShotGenericStopBgmSimple::bindParameters() {
    bindStringInput(parameterKeys::BGMName, mBGMName);
    bindBoolInput(parameterKeys::IsUseSuspendFade, mIsUseSuspendFade);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void OneShotSoundChangeActiveEnvSound::bindParameters() {
    bindIntInput(parameterKeys::CtrlType, mCtrlType);
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotSoundChangeEnableBgmInWaterFilter::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void QueryGetRenderCameraPos::bindParameters() {
    bindVectorOutput(parameterKeys::CameraPos, mCameraPos);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryReDeadCalcHandIKTargetPos::bindParameters() {
    bindVectorOutput(parameterKeys::RightHandPos, mRightHandPos);
    bindVectorOutput(parameterKeys::LeftHandPos, mLeftHandPos);
}

void ExecuteWmSun::bindParameters() {
    bindVectorInput(parameterKeys::CamPos, mCamPos);
    bindVectorOutput(parameterKeys::ModifiedCamPos, mModifiedCamPos);
}

void GetIsMaxNumZero::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsReturnFromInterruptThisFrameWithActionAttr::bindParameters() {
    bindIntInput(parameterKeys::ActionAttr, mActionAttr);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGeneralCounterGetCounterValue::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindFloatOutput(parameterKeys::CounterValue, mCounterValue);
}

void QueryGetEnemyExtendDeathDownTime::bindParameters() {
    bindIntInput(parameterKeys::BeforTimer, mBeforTimer);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryGetTargetLife::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntOutput(parameterKeys::Life, mLife);
}

void QueryIsAbleToGetBagIfGet::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsMaxStockNum::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsOverStockNumIfGet::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerGetCurrentActionVerb::bindParameters() {
    bindIntInput(parameterKeys::ActionSlot, mActionSlot);
    bindIntOutput(parameterKeys::CurrentActionVerb, mCurrentActionVerb);
}

void ExecuteSweepOutTemporarySetSweepOutDir::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorInput(parameterKeys::Dir, mDir);
}

void ExecuteWmChangePalette::bindParameters() {
    bindBoolInput(parameterKeys::IsTargetValid, mIsTargetValid);
    bindVectorInput(parameterKeys::TargetActorPos, mTargetActorPos);
}

void OneShotRequestStaffRollEndInOut::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolInput(parameterKeys::IsIn, mIsIn);
}

void OneShotRequestStopBadConditionTimer::bindParameters() {
    bindIntInput(parameterKeys::BadConditionType, mBadConditionType);
    bindBoolInput(parameterKeys::IsStop, mIsStop);
}

void OneShotSetInteractiveFloorLayerHitMask::bindParameters() {
    bindStringInput(parameterKeys::FloorName, mFloorName);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void OneShotSetMessageLogDisable::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
    bindBoolInput(parameterKeys::ShouldLeaveMessageLog, mShouldLeaveMessageLog);
}

void OneShotSetOcclusionReferenceToListener::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotSoundIgnoreDuckingBaseEnv::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
    bindBoolInput(parameterKeys::IsIgnore, mIsIgnore);
}

void OneShotSoundReleaseDuckingDirectReset::bindParameters() {
    bindStringInput(parameterKeys::DuckingName, mDuckingName);
    bindStringInput(parameterKeys::TargetGroupName, mTargetGroupName);
}

void OneShotSoundSetMessageVoiceNoPosVoiceMode::bindParameters() {
    bindIntInput(parameterKeys::NoPosVoiceMode, mNoPosVoiceMode);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotSoundSetReverbParamSnapshot::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
    bindStringInput(parameterKeys::SnapshotFilename, mSnapshotFilename);
}

void OneShotSoundStartBgmGetFanfare::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolInput(parameterKeys::IsEnableIntro, mIsEnableIntro);
}

void OneShotSplitOpenReadyGoScreen::bindParameters() {
    bindBoolInput(parameterKeys::IsGo, mIsGo);
    bindIntInput(parameterKeys::MiniGameType, mMiniGameType);
}

void ExecuteSimpleRailMove::bindParameters() {
    bindBoolSetting(parameterKeys::IsNotSetReverse, mIsNotSetReverse);
    bindFloatInput(parameterKeys::DistToReachRailPoint, mDistToReachRailPoint);
    bindFloatInput(parameterKeys::CalcRateRange, mCalcRateRange);
    bindBoolInput(parameterKeys::IsReverse, mIsReverse);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

}  // namespace game::ai
