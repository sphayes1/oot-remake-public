#include "game/param/phive/FootIKOptionParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::FootIKOptionParamWaistControlModeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::FootIKOptionParamFootIKModeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::FootIKOptionParamForceDisableUpdateTargetValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<phive::FootIKOptionParamAnkleAdjustModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FootIKOptionParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char WaistControlMode[] = "WaistControlMode";
inline constexpr char RayCastLengthScale[] = "RayCastLengthScale";
inline constexpr char RayCastLengthExtra[] = "RayCastLengthExtra";
inline constexpr char NormalAngleMax[] = "NormalAngleMax";
inline constexpr char MinAngleKneeAndToe[] = "MinAngleKneeAndToe";
inline constexpr char Limit_FromIKBone[] = "Limit_FromIKBone";
inline constexpr char Limit_FromStartBone[] = "Limit_FromStartBone";
inline constexpr char UpdateChatteringDistance[] = "UpdateChatteringDistance";
inline constexpr char RayCastChatteringDistance[] = "RayCastChatteringDistance";
inline constexpr char RayResultChatteringDistance[] = "RayResultChatteringDistance";
inline constexpr char RayHitExtraOffset[] = "RayHitExtraOffset";
inline constexpr char FootIKMode[] = "FootIKMode";
inline constexpr char AddGroundHeightEndLength[] = "AddGroundHeightEndLength";
inline constexpr char ClampBackTargetY[] = "ClampBackTargetY";
inline constexpr char UseRayHitAsTarget[] = "UseRayHitAsTarget";
inline constexpr char EnableIKModificationSpeedLimit[] = "EnableIKModificationSpeedLimit";
inline constexpr char IKModificationSpeedLimit[] = "IKModificationSpeedLimit";
inline constexpr char IgnoreDisableTemporary[] = "IgnoreDisableTemporary";
inline constexpr char AdjustAnkleToSlopeMaxDeg[] = "AdjustAnkleToSlopeMaxDeg";
inline constexpr char AdjustWaist[] = "AdjustWaist";
inline constexpr char AdjustWaistMoving[] = "AdjustWaistMoving";
inline constexpr char AdjustWaistUpward[] = "AdjustWaistUpward";
inline constexpr char WaistControlLegNum[] = "WaistControlLegNum";
inline constexpr char EnablePreventStreching[] = "EnablePreventStreching";
inline constexpr char StrechingFactorAnimation[] = "StrechingFactorAnimation";
inline constexpr char StrechingFactorFromHip[] = "StrechingFactorFromHip";
inline constexpr char EnableHeightLimit[] = "EnableHeightLimit";
inline constexpr char MinHeight[] = "MinHeight";
inline constexpr char MaxHeight[] = "MaxHeight";
inline constexpr char EnabledFootLocking[] = "EnabledFootLocking";
inline constexpr char FootLockingThreshold[] = "FootLockingThreshold";
inline constexpr char FootLockingToe[] = "FootLockingToe";
inline constexpr char DisableFootLockingY[] = "DisableFootLockingY";
inline constexpr char DisableFootLockingRot[] = "DisableFootLockingRot";
inline constexpr char FootLockingLimitRange[] = "FootLockingLimitRange";
inline constexpr char FootLockingTransition[] = "FootLockingTransition";
inline constexpr char EnableAxisChengedWorkaround[] = "EnableAxisChengedWorkaround";
inline constexpr char ForceDisableUpdateTarget[] = "ForceDisableUpdateTarget";
inline constexpr char ForceDisableUpdateRotation[] = "ForceDisableUpdateRotation";
inline constexpr char EnableAnimationOverride[] = "EnableAnimationOverride";
inline constexpr char AnimationOverridePosition[] = "AnimationOverridePosition";
inline constexpr char EnableUpdateTargetFromModel[] = "EnableUpdateTargetFromModel";
inline constexpr char ForceOnGround[] = "ForceOnGround";
inline constexpr char TransitionTime[] = "TransitionTime";
inline constexpr char EstimateWithAnimOffset[] = "EstimateWithAnimOffset";
inline constexpr char AnkleAdjustMode[] = "AnkleAdjustMode";
inline constexpr char DisablePrediction[] = "DisablePrediction";
inline constexpr char Weight_FromIKBone[] = "Weight_FromIKBone";
inline constexpr char Weight_FromStartBone[] = "Weight_FromStartBone";
inline constexpr char PelvisLerpUpward[] = "PelvisLerpUpward";
inline constexpr char PelvisLerpDownward[] = "PelvisLerpDownward";
inline constexpr char PelvisCorrectByLowest[] = "PelvisCorrectByLowest";
inline constexpr char ForceSlopeControl[] = "ForceSlopeControl";
inline constexpr char DisableToeControl[] = "DisableToeControl";
inline constexpr char AddtionalCheckWidth[] = "AddtionalCheckWidth";
inline constexpr char AdditionalCheckWidth[] = "AdditionalCheckWidth";
inline constexpr char MovingThresholdMul[] = "MovingThresholdMul";
inline constexpr char MovingThresholdAdd[] = "MovingThresholdAdd";
inline constexpr char RotateThresholdMul[] = "RotateThresholdMul";
inline constexpr char ForceDisableUpdateCorrection[] = "ForceDisableUpdateCorrection";
inline constexpr char AdditionalCheckSklRoot[] = "AdditionalCheckSklRoot";
inline constexpr char AdditionalCheckSklRootLength[] = "AdditionalCheckSklRootLength";
inline constexpr char AdditionalCheckSpeedLimitUp[] = "AdditionalCheckSpeedLimitUp";
inline constexpr char AdditionalCheckSpeedLimitDown[] = "AdditionalCheckSpeedLimitDown";
inline constexpr char EnableSoftChattering[] = "EnableSoftChattering";
inline constexpr char ForceCorrectRateMax[] = "ForceCorrectRateMax";
inline constexpr char DisableUpsideDown[] = "DisableUpsideDown";
}  // namespace FootIKOptionParamKeys

pp::VisitResult FootIKOptionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FootIKOptionParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::WaistControlMode, getWaistControlMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::RayCastLengthScale, getRayCastLengthScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::RayCastLengthExtra, getRayCastLengthExtra()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::NormalAngleMax, getNormalAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::MinAngleKneeAndToe, getMinAngleKneeAndToe()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::Limit_FromIKBone, getLimit_FromIKBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::Limit_FromStartBone, getLimit_FromStartBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::UpdateChatteringDistance, getUpdateChatteringDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::RayCastChatteringDistance, getRayCastChatteringDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::RayResultChatteringDistance, getRayResultChatteringDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::RayHitExtraOffset, getRayHitExtraOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::FootIKMode, getFootIKMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AddGroundHeightEndLength, getAddGroundHeightEndLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ClampBackTargetY, getClampBackTargetY()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::UseRayHitAsTarget, getUseRayHitAsTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnableIKModificationSpeedLimit, getEnableIKModificationSpeedLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::IKModificationSpeedLimit, getIKModificationSpeedLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::IgnoreDisableTemporary, getIgnoreDisableTemporary()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdjustAnkleToSlopeMaxDeg, getAdjustAnkleToSlopeMaxDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdjustWaist, getAdjustWaist()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdjustWaistMoving, getAdjustWaistMoving()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdjustWaistUpward, getAdjustWaistUpward()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::WaistControlLegNum, getWaistControlLegNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnablePreventStreching, getEnablePreventStreching()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::StrechingFactorAnimation, getStrechingFactorAnimation()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::StrechingFactorFromHip, getStrechingFactorFromHip()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnableHeightLimit, getEnableHeightLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::MinHeight, getMinHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::MaxHeight, getMaxHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnabledFootLocking, getEnabledFootLocking()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::FootLockingThreshold, getFootLockingThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::FootLockingToe, getFootLockingToe()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::DisableFootLockingY, getDisableFootLockingY()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::DisableFootLockingRot, getDisableFootLockingRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::FootLockingLimitRange, getFootLockingLimitRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::FootLockingTransition, getFootLockingTransition()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnableAxisChengedWorkaround, getEnableAxisChengedWorkaround()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ForceDisableUpdateTarget, getForceDisableUpdateTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ForceDisableUpdateRotation, getForceDisableUpdateRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnableAnimationOverride, getEnableAnimationOverride()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AnimationOverridePosition, getAnimationOverridePosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnableUpdateTargetFromModel, getEnableUpdateTargetFromModel()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ForceOnGround, getForceOnGround()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::TransitionTime, getTransitionTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EstimateWithAnimOffset, getEstimateWithAnimOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AnkleAdjustMode, getAnkleAdjustMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::DisablePrediction, getDisablePrediction()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::Weight_FromIKBone, getWeight_FromIKBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::Weight_FromStartBone, getWeight_FromStartBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::PelvisLerpUpward, getPelvisLerpUpward()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::PelvisLerpDownward, getPelvisLerpDownward()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::PelvisCorrectByLowest, getPelvisCorrectByLowest()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ForceSlopeControl, getForceSlopeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::DisableToeControl, getDisableToeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AddtionalCheckWidth, getAddtionalCheckWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdditionalCheckWidth, getAdditionalCheckWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::MovingThresholdMul, getMovingThresholdMul()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::MovingThresholdAdd, getMovingThresholdAdd()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::RotateThresholdMul, getRotateThresholdMul()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ForceDisableUpdateCorrection, getForceDisableUpdateCorrection()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdditionalCheckSklRoot, getAdditionalCheckSklRoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdditionalCheckSklRootLength, getAdditionalCheckSklRootLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdditionalCheckSpeedLimitUp, getAdditionalCheckSpeedLimitUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::AdditionalCheckSpeedLimitDown, getAdditionalCheckSpeedLimitDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::EnableSoftChattering, getEnableSoftChattering()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::ForceCorrectRateMax, getForceCorrectRateMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKOptionParamKeys::DisableUpsideDown, getDisableUpsideDown()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
