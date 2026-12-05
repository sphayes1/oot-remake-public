#include "game/param/phive/HandIKSettingsParam.h"

namespace pp {
extern template class TypedParam<phive::HandIKSettingsParamEnableUpdateTargetFromModelValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Vector3i>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::HandIKSettingsParamForceDisableUpdateTargetSpaceValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HandIKSettingsParamKeys {
inline constexpr char EnableUpdateTargetFromModel[] = "EnableUpdateTargetFromModel";
inline constexpr char EnableUpdateTargetFromModelRot[] = "EnableUpdateTargetFromModelRot";
inline constexpr char EnableManualTarget[] = "EnableManualTarget";
inline constexpr char IsUseLocatorProvider[] = "IsUseLocatorProvider";
inline constexpr char EnableSelfTargetBone[] = "EnableSelfTargetBone";
inline constexpr char EnableTargetTransform[] = "EnableTargetTransform";
inline constexpr char EnableInterlocking[] = "EnableInterlocking";
inline constexpr char EnableCollisionCorrection[] = "EnableCollisionCorrection";
inline constexpr char EnableCliffHolding[] = "EnableCliffHolding";
inline constexpr char SelfTargetBone[] = "SelfTargetBone";
inline constexpr char SelfTargetBoneOffsetTargetSpace[] = "SelfTargetBoneOffsetTargetSpace";
inline constexpr char SelfTargetBoneOffsetIKBoneSpace[] = "SelfTargetBoneOffsetIKBoneSpace";
inline constexpr char SelfTargetBoneOffsetModelSpace[] = "SelfTargetBoneOffsetModelSpace";
inline constexpr char SelfTargetBoneOffsetRot[] = "SelfTargetBoneOffsetRot";
inline constexpr char EnableAlignSelfTargetBoneAxis[] = "EnableAlignSelfTargetBoneAxis";
inline constexpr char SelfTargetBoneIKBoneAxis[] = "SelfTargetBoneIKBoneAxis";
inline constexpr char SelfTargetBoneTargetBoneAxis[] = "SelfTargetBoneTargetBoneAxis";
inline constexpr char TargetTransformBone[] = "TargetTransformBone";
inline constexpr char TargetTransformRate[] = "TargetTransformRate";
inline constexpr char InterlockingBone[] = "InterlockingBone";
inline constexpr char InterlockingDelayFrame[] = "InterlockingDelayFrame";
inline constexpr char InterlockingFactor[] = "InterlockingFactor";
inline constexpr char InterlockingRotAnimRate[] = "InterlockingRotAnimRate";
inline constexpr char RayCastExtraLength[] = "RayCastExtraLength";
inline constexpr char RayCastLengthScale[] = "RayCastLengthScale";
inline constexpr char RayCastLengthExtra[] = "RayCastLengthExtra";
inline constexpr char RayHitExtraOffset[] = "RayHitExtraOffset";
inline constexpr char NormalAngleMax[] = "NormalAngleMax";
inline constexpr char TargetChatteringDistance[] = "TargetChatteringDistance";
inline constexpr char Limit_RayCastStart[] = "Limit_RayCastStart";
inline constexpr char Limit_RayCastEnd[] = "Limit_RayCastEnd";
inline constexpr char RayCastChatteringDistance[] = "RayCastChatteringDistance";
inline constexpr char RayResultChatteringDistance[] = "RayResultChatteringDistance";
inline constexpr char UseRayHitAsTarget[] = "UseRayHitAsTarget";
inline constexpr char EnableWristRotWithRayNormal[] = "EnableWristRotWithRayNormal";
inline constexpr char AnimationStableDistance[] = "AnimationStableDistance";
inline constexpr char TargetPositionLerpFactor[] = "TargetPositionLerpFactor";
inline constexpr char TargetRotationLerpFactor[] = "TargetRotationLerpFactor";
inline constexpr char LocatorOffset[] = "LocatorOffset";
inline constexpr char LocatorOffsetBone[] = "LocatorOffsetBone";
inline constexpr char LocatorRootBone[] = "LocatorRootBone";
inline constexpr char RayCastLayer[] = "RayCastLayer";
inline constexpr char RayCastLayerValue[] = "RayCastLayerValue";
inline constexpr char RayCastSubLayer[] = "RayCastSubLayer";
inline constexpr char RayCastSubLayerValue[] = "RayCastSubLayerValue";
inline constexpr char RayCastLayerMask[] = "RayCastLayerMask";
inline constexpr char RayCastLayerMaskValue[] = "RayCastLayerMaskValue";
inline constexpr char RayCastSubLayerMask[] = "RayCastSubLayerMask";
inline constexpr char RayCastSubLayerMaskValue[] = "RayCastSubLayerMaskValue";
inline constexpr char CliffHoldingOffsetY[] = "CliffHoldingOffsetY";
inline constexpr char CliffHoldingOffsetZ[] = "CliffHoldingOffsetZ";
inline constexpr char ApplyPositionX[] = "ApplyPositionX";
inline constexpr char ApplyPositionY[] = "ApplyPositionY";
inline constexpr char ApplyPositionZ[] = "ApplyPositionZ";
inline constexpr char ApplyRotation[] = "ApplyRotation";
inline constexpr char ForceDisableUpdateTarget[] = "ForceDisableUpdateTarget";
inline constexpr char ForceDisableUpdateTargetSpace[] = "ForceDisableUpdateTargetSpace";
inline constexpr char ForceDisableUpdateRotation[] = "ForceDisableUpdateRotation";
inline constexpr char EnableAnimationOverride[] = "EnableAnimationOverride";
inline constexpr char AnimationOverridePosition[] = "AnimationOverridePosition";
inline constexpr char EnableAnimationOverrideRot[] = "EnableAnimationOverrideRot";
inline constexpr char AnimationOverrideRotation[] = "AnimationOverrideRotation";
inline constexpr char UseAnimationByDistance[] = "UseAnimationByDistance";
inline constexpr char UseAnimationDistance[] = "UseAnimationDistance";
inline constexpr char UseAnimationDistance_Range[] = "UseAnimationDistance_Range";
inline constexpr char UseAnimationBySec[] = "UseAnimationBySec";
inline constexpr char UseAnimationSec[] = "UseAnimationSec";
inline constexpr char UseAnimationSec_Range[] = "UseAnimationSec_Range";
inline constexpr char EnablePreventStreching[] = "EnablePreventStreching";
inline constexpr char Limit_FromStartBone[] = "Limit_FromStartBone";
inline constexpr char AdjustSklRootUsingHeigherTarget[] = "AdjustSklRootUsingHeigherTarget";
inline constexpr char EnableInitialAnimation[] = "EnableInitialAnimation";
inline constexpr char EnableInitialAnimationRot[] = "EnableInitialAnimationRot";
inline constexpr char DisableIfSamePosition[] = "DisableIfSamePosition";
}  // namespace HandIKSettingsParamKeys

pp::VisitResult HandIKSettingsParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HandIKSettingsParamKeys::EnableUpdateTargetFromModel, getEnableUpdateTargetFromModel())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableUpdateTargetFromModelRot, getEnableUpdateTargetFromModelRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableManualTarget, getEnableManualTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::IsUseLocatorProvider, getIsUseLocatorProvider()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableSelfTargetBone, getEnableSelfTargetBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableTargetTransform, getEnableTargetTransform()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableInterlocking, getEnableInterlocking()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableCollisionCorrection, getEnableCollisionCorrection()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableCliffHolding, getEnableCliffHolding()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBone, getSelfTargetBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBoneOffsetTargetSpace, getSelfTargetBoneOffsetTargetSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBoneOffsetIKBoneSpace, getSelfTargetBoneOffsetIKBoneSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBoneOffsetModelSpace, getSelfTargetBoneOffsetModelSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBoneOffsetRot, getSelfTargetBoneOffsetRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableAlignSelfTargetBoneAxis, getEnableAlignSelfTargetBoneAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBoneIKBoneAxis, getSelfTargetBoneIKBoneAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::SelfTargetBoneTargetBoneAxis, getSelfTargetBoneTargetBoneAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::TargetTransformBone, getTargetTransformBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::TargetTransformRate, getTargetTransformRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::InterlockingBone, getInterlockingBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::InterlockingDelayFrame, getInterlockingDelayFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::InterlockingFactor, getInterlockingFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::InterlockingRotAnimRate, getInterlockingRotAnimRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastExtraLength, getRayCastExtraLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastLengthScale, getRayCastLengthScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastLengthExtra, getRayCastLengthExtra()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayHitExtraOffset, getRayHitExtraOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::NormalAngleMax, getNormalAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::TargetChatteringDistance, getTargetChatteringDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::Limit_RayCastStart, getLimit_RayCastStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::Limit_RayCastEnd, getLimit_RayCastEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastChatteringDistance, getRayCastChatteringDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayResultChatteringDistance, getRayResultChatteringDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseRayHitAsTarget, getUseRayHitAsTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableWristRotWithRayNormal, getEnableWristRotWithRayNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::AnimationStableDistance, getAnimationStableDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::TargetPositionLerpFactor, getTargetPositionLerpFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::TargetRotationLerpFactor, getTargetRotationLerpFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::LocatorOffset, getLocatorOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::LocatorOffsetBone, getLocatorOffsetBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::LocatorRootBone, getLocatorRootBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastLayer, getRayCastLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastLayerValue, getRayCastLayerValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastSubLayer, getRayCastSubLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastSubLayerValue, getRayCastSubLayerValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastLayerMask, getRayCastLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastLayerMaskValue, getRayCastLayerMaskValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastSubLayerMask, getRayCastSubLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::RayCastSubLayerMaskValue, getRayCastSubLayerMaskValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::CliffHoldingOffsetY, getCliffHoldingOffsetY()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::CliffHoldingOffsetZ, getCliffHoldingOffsetZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ApplyPositionX, getApplyPositionX()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ApplyPositionY, getApplyPositionY()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ApplyPositionZ, getApplyPositionZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ApplyRotation, getApplyRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ForceDisableUpdateTarget, getForceDisableUpdateTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ForceDisableUpdateTargetSpace, getForceDisableUpdateTargetSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::ForceDisableUpdateRotation, getForceDisableUpdateRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableAnimationOverride, getEnableAnimationOverride()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::AnimationOverridePosition, getAnimationOverridePosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableAnimationOverrideRot, getEnableAnimationOverrideRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::AnimationOverrideRotation, getAnimationOverrideRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseAnimationByDistance, getUseAnimationByDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseAnimationDistance, getUseAnimationDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseAnimationDistance_Range, getUseAnimationDistance_Range()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseAnimationBySec, getUseAnimationBySec()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseAnimationSec, getUseAnimationSec()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::UseAnimationSec_Range, getUseAnimationSec_Range()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnablePreventStreching, getEnablePreventStreching()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::Limit_FromStartBone, getLimit_FromStartBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::AdjustSklRootUsingHeigherTarget, getAdjustSklRootUsingHeigherTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableInitialAnimation, getEnableInitialAnimation()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::EnableInitialAnimationRot, getEnableInitialAnimationRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(HandIKSettingsParamKeys::DisableIfSamePosition, getDisableIfSamePosition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
