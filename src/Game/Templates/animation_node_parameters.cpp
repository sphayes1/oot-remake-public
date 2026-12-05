#include "game/ai/gameAnimationNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActivationMode[] = "ActivationMode";
inline constexpr char ActorForward[] = "ActorForward";
inline constexpr char ActorPos[] = "ActorPos";
inline constexpr char ApproachCoef[] = "ApproachCoef";
inline constexpr char BindBone[] = "BindBone";
inline constexpr char BoneIndex[] = "BoneIndex";
inline constexpr char BusyUntilFinished[] = "BusyUntilFinished";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char CurDir[] = "CurDir";
inline constexpr char Deactivate[] = "Deactivate";
inline constexpr char DeactivateMode[] = "DeactivateMode";
inline constexpr char DefaultMorphFrame[] = "DefaultMorphFrame";
inline constexpr char DesiredDir[] = "DesiredDir";
inline constexpr char DirectInputFaceDefaultAS[] = "DirectInputFaceDefaultAS";
inline constexpr char DirectInputFaceTalkAS[] = "DirectInputFaceTalkAS";
inline constexpr char DirectionAngle[] = "DirectionAngle";
inline constexpr char EasingFrame[] = "EasingFrame";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char EnableLinearMove[] = "EnableLinearMove";
inline constexpr char EnableMove[] = "EnableMove";
inline constexpr char EnableRotate[] = "EnableRotate";
inline constexpr char EyeName[] = "EyeName";
inline constexpr char ForceFadeInFrame[] = "ForceFadeInFrame";
inline constexpr char FrameToBindPos[] = "FrameToBindPos";
inline constexpr char FrameToOriPos[] = "FrameToOriPos";
inline constexpr char IgnoreOnFade[] = "IgnoreOnFade";
inline constexpr char IgnorePlayFaceTalkAS[] = "IgnorePlayFaceTalkAS";
inline constexpr char IntensityRatio[] = "IntensityRatio";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsAllSlot[] = "IsAllSlot";
inline constexpr char IsChangePartialDelayChange[] = "IsChangePartialDelayChange";
inline constexpr char IsCheckPlayingOtherAS[] = "IsCheckPlayingOtherAS";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDirectForceApplyPartialMorphRequest[] = "IsDirectForceApplyPartialMorphRequest";
inline constexpr char IsEnablePartialMorph[] = "IsEnablePartialMorph";
inline constexpr char IsFromEvent[] = "IsFromEvent";
inline constexpr char IsHigh[] = "IsHigh";
inline constexpr char IsIgnoreSameCommand[] = "IsIgnoreSameCommand";
inline constexpr char IsInitializeOnce[] = "IsInitializeOnce";
inline constexpr char IsLimitMoveOnNavMesh[] = "IsLimitMoveOnNavMesh";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRecursive[] = "IsRecursive";
inline constexpr char IsResetIntensityOnLeave[] = "IsResetIntensityOnLeave";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsSetOffFrame[] = "IsSetOffFrame";
inline constexpr char IsStartZero[] = "IsStartZero";
inline constexpr char Label[] = "Label";
inline constexpr char LookIKControllerSettingName[] = "LookIKControllerSettingName";
inline constexpr char LookIKParameterVariationName[] = "LookIKParameterVariationName";
inline constexpr char LookPos[] = "LookPos";
inline constexpr char LookPosYOffset[] = "LookPosYOffset";
inline constexpr char LookingController[] = "LookingController";
inline constexpr char LookingControllerName[] = "LookingControllerName";
inline constexpr char MaxRotateAccelerationDpf[] = "MaxRotateAccelerationDpf";
inline constexpr char MaxRotateSpeedRps[] = "MaxRotateSpeedRps";
inline constexpr char MinRotateSpeedRps[] = "MinRotateSpeedRps";
inline constexpr char Mode[] = "Mode";
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char NotFoundDefault[] = "NotFoundDefault";
inline constexpr char OffFrame[] = "OffFrame";
inline constexpr char Offset[] = "Offset";
inline constexpr char Partial[] = "Partial";
inline constexpr char PartialFlg[] = "PartialFlg";
inline constexpr char PlayRate[] = "PlayRate";
inline constexpr char PlayTime[] = "PlayTime";
inline constexpr char RadiusRatio[] = "RadiusRatio";
inline constexpr char RestorePlayRateOnLeave[] = "RestorePlayRateOnLeave";
inline constexpr char ResultPos[] = "ResultPos";
inline constexpr char ResultStickX[] = "ResultStickX";
inline constexpr char RotateAccelerationCoef[] = "RotateAccelerationCoef";
inline constexpr char RotateDisableAngle[] = "RotateDisableAngle";
inline constexpr char RotateStepAngle[] = "RotateStepAngle";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SetEnableAnimeDrivenMove[] = "SetEnableAnimeDrivenMove";
inline constexpr char SetEnableLinearMove[] = "SetEnableLinearMove";
inline constexpr char SetEnableRotate[] = "SetEnableRotate";
inline constexpr char Slot[] = "Slot";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosType[] = "TargetPosType";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UseInterpThresholdAngle[] = "UseInterpThresholdAngle";
inline constexpr char Value[] = "Value";
inline constexpr char VariationName[] = "VariationName";
}  // namespace parameterKeys

void OneshotLookIKArbiterActivateByTargetSlot::bindParameters() {
    bindStringInput(parameterKeys::LookingControllerName, mLookingControllerName);
    bindStringInput(parameterKeys::LookIKParameterVariationName, mLookIKParameterVariationName);
    bindVectorInput(parameterKeys::Offset, mOffset);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::TargetPosType, mTargetPosType);
    bindBoolInput(parameterKeys::IsFromEvent, mIsFromEvent);
    bindIntInput(parameterKeys::ActivationMode, mActivationMode);
}

void OneShotASChangePartial::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindIntInput(parameterKeys::BoneIndex, mBoneIndex);
    bindBoolInput(parameterKeys::PartialFlg, mPartialFlg);
    bindBoolInput(parameterKeys::IsRecursive, mIsRecursive);
    bindBoolInput(parameterKeys::IsEnablePartialMorph, mIsEnablePartialMorph);
    bindBoolInput(parameterKeys::IsChangePartialDelayChange, mIsChangePartialDelayChange);
    bindBoolInput(parameterKeys::IsDirectForceApplyPartialMorphRequest, mIsDirectForceApplyPartialMorphRequest);
}

void QueryNpcCalcLookIKTarget::bindParameters() {
    bindFloatSetting(parameterKeys::UseInterpThresholdAngle, mUseInterpThresholdAngle);
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorInput(parameterKeys::ActorPos, mActorPos);
    bindVectorInput(parameterKeys::ActorForward, mActorForward);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::DirectionAngle, mDirectionAngle);
    bindFloatInput(parameterKeys::RotateStepAngle, mRotateStepAngle);
    bindVectorOutput(parameterKeys::ResultPos, mResultPos);
}

void ExecuteASPlayByPlug::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckPlayingOtherAS, mIsCheckPlayingOtherAS);
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindFloatInput(parameterKeys::PlayRate, mPlayRate);
    bindBoolInput(parameterKeys::RestorePlayRateOnLeave, mRestorePlayRateOnLeave);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolInput(parameterKeys::IsAllSlot, mIsAllSlot);
    bindBoolInput(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
    bindBoolInput(parameterKeys::BusyUntilFinished, mBusyUntilFinished);
    bindFloatInput(parameterKeys::DefaultMorphFrame, mDefaultMorphFrame);
    bindFloatInput(parameterKeys::ForceFadeInFrame, mForceFadeInFrame);
}

void ExecuteModelRigLightIntensity::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetIntensityOnLeave, mIsResetIntensityOnLeave);
    bindFloatSetting(parameterKeys::EasingFrame, mEasingFrame);
    bindBoolSetting(parameterKeys::IsInitializeOnce, mIsInitializeOnce);
    bindFloatInput(parameterKeys::IntensityRatio, mIntensityRatio);
    bindFloatInput(parameterKeys::RadiusRatio, mRadiusRatio);
    bindBoolInput(parameterKeys::IsStartZero, mIsStartZero);
    bindBoolInput(parameterKeys::IsReverse, mIsReverse);
}

void QueryASGetHoldEventLookIK::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindBoolOutput(parameterKeys::Deactivate, mDeactivate);
    bindStringOutput(parameterKeys::LookingController, mLookingController);
    bindStringOutput(parameterKeys::Mode, mMode);
}

void ExecuteLookIKActivateAndSetLookTarget::bindParameters() {
    bindVectorInput(parameterKeys::LookPos, mLookPos);
    bindFloatInput(parameterKeys::LookPosYOffset, mLookPosYOffset);
    bindStringInput(parameterKeys::LookIKControllerSettingName, mLookIKControllerSettingName);
    bindStringInput(parameterKeys::LookIKParameterVariationName, mLookIKParameterVariationName);
    bindBoolInput(parameterKeys::IsHigh, mIsHigh);
    bindIntInput(parameterKeys::ActivationMode, mActivationMode);
    bindIntInput(parameterKeys::DeactivateMode, mDeactivateMode);
}

void CommonExecuteAnimeDrivenASPlayModule::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindFloatSetting(parameterKeys::PlayRate, mPlayRate);
    bindStringSetting(parameterKeys::Partial, mPartial);
    bindBoolSetting(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
    bindBoolSetting(parameterKeys::BusyUntilFinished, mBusyUntilFinished);
    bindBoolSetting(parameterKeys::SetEnableAnimeDrivenMove, mSetEnableAnimeDrivenMove);
    bindBoolSetting(parameterKeys::EnableMove, mEnableMove);
    bindBoolSetting(parameterKeys::SetEnableLinearMove, mSetEnableLinearMove);
    bindBoolSetting(parameterKeys::EnableLinearMove, mEnableLinearMove);
    bindBoolSetting(parameterKeys::SetEnableRotate, mSetEnableRotate);
    bindBoolSetting(parameterKeys::EnableRotate, mEnableRotate);
    bindBoolSetting(parameterKeys::IsLimitMoveOnNavMesh, mIsLimitMoveOnNavMesh);
}

void ExecuteASApproachStickX::bindParameters() {
    bindVectorInput(parameterKeys::DesiredDir, mDesiredDir);
    bindVectorInput(parameterKeys::CurDir, mCurDir);
    bindFloatInput(parameterKeys::MaxRotateSpeedRps, mMaxRotateSpeedRps);
    bindFloatInput(parameterKeys::MinRotateSpeedRps, mMinRotateSpeedRps);
    bindFloatInput(parameterKeys::ApproachCoef, mApproachCoef);
    bindFloatInput(parameterKeys::RotateAccelerationCoef, mRotateAccelerationCoef);
    bindFloatInput(parameterKeys::MaxRotateAccelerationDpf, mMaxRotateAccelerationDpf);
    bindFloatInput(parameterKeys::RotateDisableAngle, mRotateDisableAngle);
    bindFloatOutput(parameterKeys::ResultStickX, mResultStickX);
}

void QueryASGetHoldEventBindFairy::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::BindBone, mBindBone);
    bindFloatOutput(parameterKeys::FrameToBindPos, mFrameToBindPos);
    bindFloatOutput(parameterKeys::FrameToOriPos, mFrameToOriPos);
}

void QueryASGetHoldEventFootIK::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindBoolOutput(parameterKeys::Deactivate, mDeactivate);
    bindStringOutput(parameterKeys::Mode, mMode);
    bindBoolOutput(parameterKeys::IgnoreOnFade, mIgnoreOnFade);
}

void QueryASGetHoldEventHoldingEyeBoneVariation::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::ControllerName, mControllerName);
    bindStringOutput(parameterKeys::EyeName, mEyeName);
    bindStringOutput(parameterKeys::VariationName, mVariationName);
    bindBoolOutput(parameterKeys::NotFoundDefault, mNotFoundDefault);
}

void QueryASGetHoldEventHoldingEyeTextureVariation::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::ControllerName, mControllerName);
    bindStringOutput(parameterKeys::EyeName, mEyeName);
    bindStringOutput(parameterKeys::VariationName, mVariationName);
    bindBoolOutput(parameterKeys::NotFoundDefault, mNotFoundDefault);
}

void QueryASGetHoldEventOffHelperBone::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::Value, mValue);
    bindBoolOutput(parameterKeys::IsSetOffFrame, mIsSetOffFrame);
    bindIntOutput(parameterKeys::OffFrame, mOffFrame);
}

void QueryASGetTriggerEventPlaySubtitleWithVoice::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindStringOutput(parameterKeys::Mstxt, mMstxt);
    bindStringOutput(parameterKeys::Label, mLabel);
    bindFloatOutput(parameterKeys::PlayTime, mPlayTime);
    bindIntOutput(parameterKeys::EmotionType, mEmotionType);
    bindBoolOutput(parameterKeys::IgnorePlayFaceTalkAS, mIgnorePlayFaceTalkAS);
    bindStringOutput(parameterKeys::DirectInputFaceDefaultAS, mDirectInputFaceDefaultAS);
    bindStringOutput(parameterKeys::DirectInputFaceTalkAS, mDirectInputFaceTalkAS);
}

}  // namespace game::ai
