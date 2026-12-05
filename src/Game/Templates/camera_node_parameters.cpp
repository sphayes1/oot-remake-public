#include "game/ai/gameCameraNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AABBMax[] = "AABBMax";
inline constexpr char AABBMin[] = "AABBMin";
inline constexpr char ApplyType[] = "ApplyType";
inline constexpr char At[] = "At";
inline constexpr char CalcUp[] = "CalcUp";
inline constexpr char DisplayOnlyShakeUseBoneName[] = "DisplayOnlyShakeUseBoneName";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char ImpactRange[] = "ImpactRange";
inline constexpr char IsChangeBoneModifierSpeedFactor[] = "IsChangeBoneModifierSpeedFactor";
inline constexpr char IsDisAttenuation[] = "IsDisAttenuation";
inline constexpr char IsDisableModifierWhenStop[] = "IsDisableModifierWhenStop";
inline constexpr char IsEnduring[] = "IsEnduring";
inline constexpr char IsRumbleController[] = "IsRumbleController";
inline constexpr char LookAtMoveDirModifierName[] = "LookAtMoveDirModifierName";
inline constexpr char LoopEndCount[] = "LoopEndCount";
inline constexpr char MaxFovy[] = "MaxFovy";
inline constexpr char MaxFovyAABBAreaRate[] = "MaxFovyAABBAreaRate";
inline constexpr char MinFovy[] = "MinFovy";
inline constexpr char MinFovyAABBAreaRate[] = "MinFovyAABBAreaRate";
inline constexpr char Pattern[] = "Pattern";
inline constexpr char Pos[] = "Pos";
inline constexpr char Power[] = "Power";
inline constexpr char PreventUpFlip[] = "PreventUpFlip";
inline constexpr char ShakePos[] = "ShakePos";
inline constexpr char ShakeRotateHorizontalModifierName[] = "ShakeRotateHorizontalModifierName";
inline constexpr char ShakeVertivalAccentModifierName[] = "ShakeVertivalAccentModifierName";
inline constexpr char ShakeVertivalMainModifierName[] = "ShakeVertivalMainModifierName";
inline constexpr char ShakeVertivalSubModifierName[] = "ShakeVertivalSubModifierName";
inline constexpr char ShakeYDir[] = "ShakeYDir";
inline constexpr char StopKey[] = "StopKey";
inline constexpr char TargetMoveSpeed[] = "TargetMoveSpeed";
inline constexpr char Up[] = "Up";
inline constexpr char UpFlipRad[] = "UpFlipRad";
inline constexpr char UseEffectBoneName[] = "UseEffectBoneName";
}  // namespace parameterKeys

void ExecuteCameraSetTarget::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindVectorInput(parameterKeys::At, mAt);
    bindVectorInput(parameterKeys::Up, mUp);
    bindFloatInput(parameterKeys::Fovy, mFovy);
    bindBoolInput(parameterKeys::CalcUp, mCalcUp);
    bindBoolInput(parameterKeys::PreventUpFlip, mPreventUpFlip);
    bindFloatInput(parameterKeys::UpFlipRad, mUpFlipRad);
}

void OneShotGenericRequestCameraShake::bindParameters() {
    bindIntInput(parameterKeys::ApplyType, mApplyType);
    bindVectorInput(parameterKeys::ShakeYDir, mShakeYDir);
    bindVectorInput(parameterKeys::ShakePos, mShakePos);
    bindFloatInput(parameterKeys::ImpactRange, mImpactRange);
    bindFloatInput(parameterKeys::Power, mPower);
    bindIntInput(parameterKeys::LoopEndCount, mLoopEndCount);
    bindIntInput(parameterKeys::Pattern, mPattern);
    bindBoolInput(parameterKeys::IsEnduring, mIsEnduring);
    bindBoolInput(parameterKeys::IsDisAttenuation, mIsDisAttenuation);
    bindBoolInput(parameterKeys::IsRumbleController, mIsRumbleController);
    bindIntOutput(parameterKeys::StopKey, mStopKey);
}

void QueryCameraCalcFovyByTargetAABB::bindParameters() {
    bindVectorInput(parameterKeys::AABBMin, mAABBMin);
    bindVectorInput(parameterKeys::AABBMax, mAABBMax);
    bindFloatInput(parameterKeys::MaxFovy, mMaxFovy);
    bindFloatInput(parameterKeys::MinFovy, mMinFovy);
    bindFloatInput(parameterKeys::MaxFovyAABBAreaRate, mMaxFovyAABBAreaRate);
    bindFloatInput(parameterKeys::MinFovyAABBAreaRate, mMinFovyAABBAreaRate);
    bindFloatOutput(parameterKeys::Fovy, mFovy);
}

void OneShotStepSwitchGenericRequestCameraShake::bindParameters() {
    bindIntInput(parameterKeys::ApplyType, mApplyType);
    bindVectorInput(parameterKeys::ShakeYDir, mShakeYDir);
    bindVectorInput(parameterKeys::ShakePos, mShakePos);
    bindFloatInput(parameterKeys::ImpactRange, mImpactRange);
    bindFloatInput(parameterKeys::Power, mPower);
    bindIntInput(parameterKeys::LoopEndCount, mLoopEndCount);
    bindIntInput(parameterKeys::Pattern, mPattern);
    bindBoolInput(parameterKeys::IsEnduring, mIsEnduring);
    bindBoolInput(parameterKeys::IsDisAttenuation, mIsDisAttenuation);
    bindBoolInput(parameterKeys::IsRumbleController, mIsRumbleController);
    bindIntOutput(parameterKeys::StopKey, mStopKey);
}

void DisplayOnlyShakeModule::bindParameters() {
    bindStringSetting(parameterKeys::DisplayOnlyShakeUseBoneName, mDisplayOnlyShakeUseBoneName);
    bindStringSetting(parameterKeys::ShakeRotateHorizontalModifierName, mShakeRotateHorizontalModifierName);
    bindStringSetting(parameterKeys::ShakeVertivalMainModifierName, mShakeVertivalMainModifierName);
    bindStringSetting(parameterKeys::ShakeVertivalSubModifierName, mShakeVertivalSubModifierName);
    bindStringSetting(parameterKeys::ShakeVertivalAccentModifierName, mShakeVertivalAccentModifierName);
    bindStringSetting(parameterKeys::UseEffectBoneName, mUseEffectBoneName);
    bindStringSetting(parameterKeys::LookAtMoveDirModifierName, mLookAtMoveDirModifierName);
    bindBoolSetting(parameterKeys::IsChangeBoneModifierSpeedFactor, mIsChangeBoneModifierSpeedFactor);
    bindFloatSetting(parameterKeys::TargetMoveSpeed, mTargetMoveSpeed);
    bindBoolInput(parameterKeys::IsDisableModifierWhenStop, mIsDisableModifierWhenStop);
}

}  // namespace game::ai
