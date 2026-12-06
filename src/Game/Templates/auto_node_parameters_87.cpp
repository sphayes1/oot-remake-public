#include "game/ai/gameAutoNodeParameters87.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASKey[] = "ASKey";
inline constexpr char Active[] = "Active";
inline constexpr char ActorParam[] = "ActorParam";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char FishSize[] = "FishSize";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char InputString[] = "InputString";
inline constexpr char IsContactArea[] = "IsContactArea";
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char IsDisplay[] = "IsDisplay";
inline constexpr char IsDisplaySmallKey[] = "IsDisplaySmallKey";
inline constexpr char IsEnableDuringTemporarySave[] = "IsEnableDuringTemporarySave";
inline constexpr char IsLeft[] = "IsLeft";
inline constexpr char IsNoProcAtLeave[] = "IsNoProcAtLeave";
inline constexpr char IsTrigForceWait[] = "IsTrigForceWait";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char Label[] = "Label";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char Name[] = "Name";
inline constexpr char OverwriteASName[] = "OverwriteASName";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SelectedAssignableItem[] = "SelectedAssignableItem";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char SeqType[] = "SeqType";
inline constexpr char TargetJellyfishIndex[] = "TargetJellyfishIndex";
inline constexpr char TargetPos[] = "TargetPos";
}  // namespace parameterKeys

void OneShotSetDisplaySmallKey::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplaySmallKey, mIsDisplaySmallKey);
}

void OneShotSetHavePlayedGetEvent::bindParameters() {
    bindStringInput(parameterKeys::ActorParam, mActorParam);
}

void OneShotSetLastPlayedEventBgm::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
}

void OneShotSetTimerUnvisibleEvent::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetUngrayoutEvent::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetVisibleForMiniGameOnEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplay, mIsDisplay);
}

void OneShotSoundBeginForbidDialogDucking::bindParameters() {
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotSoundResetSuspendInfo::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
}

void OneShotUnloadScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void QueryGetSelectedAssignableItem::bindParameters() {
    bindObjectOutput(parameterKeys::SelectedAssignableItem, mSelectedAssignableItem);
}

void EnemyCommonCommonSwitchBattleTargetIfNeededModule::bindParameters() {
    bindIntSetting(parameterKeys::SenseType, mSenseType);
}

void EnemyCommonSwitchBattleTargetIfNeededModule::bindParameters() {
    bindIntSetting(parameterKeys::SenseType, mSenseType);
}

void ExecuteASDungeonBossGanonSetStepRateScale::bindParameters() {
    bindIntInput(parameterKeys::SeqType, mSeqType);
}

void ExecuteAccountSaveGameData::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableDuringTemporarySave, mIsEnableDuringTemporarySave);
}

void ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
}

void ExecuteAmosMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsTrigForceWait, mIsTrigForceWait);
}

void ExecuteAmyPuzzleMovableBoxEffectEmit::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
}

void ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity::bindParameters() {
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void ExecuteAquariumFIshControl::bindParameters() {
    bindIntInput(parameterKeys::FishSize, mFishSize);
}

void ExecuteBarinadeJellyfishActionCircleMove::bindParameters() {
    bindFloatInput(parameterKeys::HeightOffset, mHeightOffset);
}

void ExecuteBarinadeJellyfishActionFallDown::bindParameters() {
    bindFloatInput(parameterKeys::HeightOffset, mHeightOffset);
}

void ExecuteBarinadeJellyfishActionFastSpinMove::bindParameters() {
    bindFloatInput(parameterKeys::HeightOffset, mHeightOffset);
}

void ExecuteBarinadeJellyfishActionSpinAttack::bindParameters() {
    bindFloatInput(parameterKeys::HeightOffset, mHeightOffset);
}

void ExecuteBarinadeJellyfishActionStick::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
}

void ExecuteBarinadeJellyfishActionStop::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
}

void ExecuteBarinadeJellyfishActionUnstick::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
}

void ExecuteBarinadeJellyfishUpdateChainEffect::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
}

void ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock::bindParameters() {
    bindBoolInput(parameterKeys::IsContactArea, mIsContactArea);
}

void ExecuteBongoBongoDrummingASPlay::bindParameters() {
    bindBoolInput(parameterKeys::IsLeft, mIsLeft);
}

void ExecuteChangeDisableCollisionAvoidance::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
}

void ExecuteChemicalSetLightSourceOn::bindParameters() {
    bindBoolInput(parameterKeys::Active, mActive);
}

void ExecuteCreateAndSetEnemyNaviHintCameraDataId::bindParameters() {
    bindStringInput(parameterKeys::InputString, mInputString);
}

void ExecuteDarkLinkBackFlip::bindParameters() {
    bindStringSetting(parameterKeys::ASKey, mASKey);
}

void ExecuteDarkLinkDrawnMainAction::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteDarkLinkJump::bindParameters() {
    bindStringSetting(parameterKeys::OverwriteASName, mOverwriteASName);
}

void ExecuteDarkLinkLockOnMoveAction::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteDarkLinkLockOnWaitAction::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteDarkLinkSlippingDown::bindParameters() {
    bindBoolSetting(parameterKeys::IsNoProcAtLeave, mIsNoProcAtLeave);
}

void ExecuteDebugDrawRangeKeepMoveState::bindParameters() {
    bindStringInput(parameterKeys::Label, mLabel);
}

}  // namespace game::ai
