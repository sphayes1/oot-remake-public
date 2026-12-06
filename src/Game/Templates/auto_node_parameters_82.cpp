#include "game/ai/gameAutoNodeParameters82.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char BasePosition[] = "BasePosition";
inline constexpr char Bool[] = "Bool";
inline constexpr char BottleName[] = "BottleName";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char EnableCalcAnm[] = "EnableCalcAnm";
inline constexpr char EventName[] = "EventName";
inline constexpr char Frames[] = "Frames";
inline constexpr char Index[] = "Index";
inline constexpr char InvalidDamage[] = "InvalidDamage";
inline constexpr char IsCalcCol[] = "IsCalcCol";
inline constexpr char IsDetail[] = "IsDetail";
inline constexpr char IsDowning[] = "IsDowning";
inline constexpr char IsFinish[] = "IsFinish";
inline constexpr char IsImmediateDrawn[] = "IsImmediateDrawn";
inline constexpr char IsMiniMap[] = "IsMiniMap";
inline constexpr char IsNoOffset[] = "IsNoOffset";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPlaying[] = "IsPlaying";
inline constexpr char IsUnvisible[] = "IsUnvisible";
inline constexpr char IsWaitBaseProcRequestEmpty[] = "IsWaitBaseProcRequestEmpty";
inline constexpr char IsWarp[] = "IsWarp";
inline constexpr char MatterName[] = "MatterName";
inline constexpr char Scale[] = "Scale";
inline constexpr char ShutdownFrame[] = "ShutdownFrame";
inline constexpr char SkipResetDebugMode[] = "SkipResetDebugMode";
inline constexpr char SpeedMpf[] = "SpeedMpf";
inline constexpr char StopToTime[] = "StopToTime";
inline constexpr char TimeOutCount[] = "TimeOutCount";
}  // namespace parameterKeys

void SeqQueryIsDowningAmiiboButtonOfOption::bindParameters() {
    bindBoolOutput(parameterKeys::IsDowning, mIsDowning);
}

void SeqQueryIsExecutingScript::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsImportantMenuDetail::bindParameters() {
    bindBoolOutput(parameterKeys::IsDetail, mIsDetail);
}

void SeqQueryIsNaviAreaHint::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsNaviLockOnHint::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsOnAmiiboButtonOfOption::bindParameters() {
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void SeqQueryIsPlayingTransitionOrInAfterAnim::bindParameters() {
    bindBoolOutput(parameterKeys::IsPlaying, mIsPlaying);
}

void SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll::bindParameters() {
    bindBoolOutput(parameterKeys::IsFinish, mIsFinish);
}

void SeqQueryIsRequestLoseRunningRaceAfterBancChanged::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsRequestVanishExchangeItemAfterBancChanged::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsTimerUnvisibleInDreamWorld::bindParameters() {
    bindBoolOutput(parameterKeys::IsUnvisible, mIsUnvisible);
}

void SeqQueryMessageDialogIsOcarina::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryMessageDialogIsSage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryNumDisplayMiniGameVisibleByMenu::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryNumDisplayVisibleByMenu::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQuerySetUnvisibleTimerScreenOnEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsUnvisible, mIsUnvisible);
}

void SetQueryIsMiniMap::bindParameters() {
    bindBoolOutput(parameterKeys::IsMiniMap, mIsMiniMap);
}

void ExecuteBlueFireMove::bindParameters() {
    bindVectorInput(parameterKeys::BasePosition, mBasePosition);
}

void ExecuteCameraCalcGameCameraShake::bindParameters() {
    bindBoolInput(parameterKeys::IsCalcCol, mIsCalcCol);
}

void ExecuteChangeCurrentMatterRigidBody::bindParameters() {
    bindStringInput(parameterKeys::MatterName, mMatterName);
}

void ExecuteEventApplyScaleToShowItem::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void ExecuteEventPlayerAbyss::bindParameters() {
    bindBoolInput(parameterKeys::InvalidDamage, mInvalidDamage);
}

void ExecuteEventPlayerDie::bindParameters() {
    bindBoolInput(parameterKeys::SkipResetDebugMode, mSkipResetDebugMode);
}

void ExecuteEventPlayerDrawnShieldAfterUseBottle::bindParameters() {
    bindBoolInput(parameterKeys::IsImmediateDrawn, mIsImmediateDrawn);
}

void ExecuteEventPlayerPostAbyss::bindParameters() {
    bindBoolInput(parameterKeys::IsNoOffset, mIsNoOffset);
}

void ExecuteEventPlayerStopInAir::bindParameters() {
    bindBoolInput(parameterKeys::EnableCalcAnm, mEnableCalcAnm);
}

void ExecuteEventPlayerUseFaroreWind::bindParameters() {
    bindBoolInput(parameterKeys::IsWarp, mIsWarp);
}

void ExecuteFoliageSetTurfParamForFlowchart::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
}

void ExecuteForcedShutdownExhibitionMode::bindParameters() {
    bindFloatInput(parameterKeys::ShutdownFrame, mShutdownFrame);
}

void ExecutePlayerCommonDo::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
}

void ExecutePlayerCommonDoHold::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
}

void ExecutePlayerDisplayBottleInShop::bindParameters() {
    bindStringInput(parameterKeys::BottleName, mBottleName);
}

void ExecutePlayerPickUp::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
}

void ExecutePlayerRideMovableObjSuccessHold::bindParameters() {
    bindFloatInput(parameterKeys::TimeOutCount, mTimeOutCount);
}

void ExecutePlayerUpdateForwardSpeed::bindParameters() {
    bindFloatInput(parameterKeys::SpeedMpf, mSpeedMpf);
}

void ExecutePlayerUseScrubBusinessSeed::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void ExecuteSetExtraOrderDecelerateToStop::bindParameters() {
    bindIntInput(parameterKeys::StopToTime, mStopToTime);
}

void ExecuteWaitCreateActor::bindParameters() {
    bindBoolInput(parameterKeys::IsWaitBaseProcRequestEmpty, mIsWaitBaseProcRequestEmpty);
}

void ExecuteWaitFrameOrInput::bindParameters() {
    bindIntInput(parameterKeys::Frames, mFrames);
}

void ExecuteWaitFrameOrSkip::bindParameters() {
    bindIntInput(parameterKeys::Frames, mFrames);
}

}  // namespace game::ai
