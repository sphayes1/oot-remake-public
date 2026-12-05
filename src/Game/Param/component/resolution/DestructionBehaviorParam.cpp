#include "game/param/component/DestructionBehaviorParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<engine::component::DestructionBehaviorParamCullingTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) DestructionBehaviorParamKeys {
inline constexpr char IsInfiniteLifetime[] = "IsInfiniteLifetime";
inline constexpr char DisplayTime[] = "DisplayTime";
inline constexpr char IsStartFadeWhenStable[] = "IsStartFadeWhenStable";
inline constexpr char DisplayTimeAfterStable[] = "DisplayTimeAfterStable";
inline constexpr char RadialSpeed[] = "RadialSpeed";
inline constexpr char DirectionalSpeed[] = "DirectionalSpeed";
inline constexpr char IsInternalDamage[] = "IsInternalDamage";
inline constexpr char TargetDirection[] = "TargetDirection";
inline constexpr char TargetDirectionVelocity[] = "TargetDirectionVelocity";
inline constexpr char IsTargetDirectionWorld[] = "IsTargetDirectionWorld";
inline constexpr char MaxAngularSpeed[] = "MaxAngularSpeed";
inline constexpr char FractureVelocityTransferFactor[] = "FractureVelocityTransferFactor";
inline constexpr char CreateUnitFractureRatio[] = "CreateUnitFractureRatio";
inline constexpr char IsSetAnchorBottom[] = "IsSetAnchorBottom";
inline constexpr char IsEnableExperimentalFeature[] = "IsEnableExperimentalFeature";
inline constexpr char IsEnableDisconnectPartially[] = "IsEnableDisconnectPartially";
inline constexpr char IsEnableDrawDepthShadow[] = "IsEnableDrawDepthShadow";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char IsAlphaFade[] = "IsAlphaFade";
inline constexpr char IsDescend[] = "IsDescend";
inline constexpr char DescendDistance[] = "DescendDistance";
inline constexpr char IsDisableDrawShadowDuringFade[] = "IsDisableDrawShadowDuringFade";
inline constexpr char ShadowFadeTime[] = "ShadowFadeTime";
inline constexpr char PhysicsBehaviorSetting[] = "PhysicsBehaviorSetting";
inline constexpr char CullingType[] = "CullingType";
inline constexpr char RigidbodySpawnScale[] = "RigidbodySpawnScale";
inline constexpr char Durability[] = "Durability";
inline constexpr char IsModelXluFromTheBeginning[] = "IsModelXluFromTheBeginning";
}  // namespace DestructionBehaviorParamKeys

pp::VisitResult DestructionBehaviorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DestructionBehaviorParamKeys::IsInfiniteLifetime, getIsInfiniteLifetime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::DisplayTime, getDisplayTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsStartFadeWhenStable, getIsStartFadeWhenStable()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::DisplayTimeAfterStable, getDisplayTimeAfterStable()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::RadialSpeed, getRadialSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::DirectionalSpeed, getDirectionalSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsInternalDamage, getIsInternalDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::TargetDirection, getTargetDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::TargetDirectionVelocity, getTargetDirectionVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsTargetDirectionWorld, getIsTargetDirectionWorld()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::MaxAngularSpeed, getMaxAngularSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::FractureVelocityTransferFactor, getFractureVelocityTransferFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::CreateUnitFractureRatio, getCreateUnitFractureRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsSetAnchorBottom, getIsSetAnchorBottom()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsEnableExperimentalFeature, getIsEnableExperimentalFeature()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsEnableDisconnectPartially, getIsEnableDisconnectPartially()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsEnableDrawDepthShadow, getIsEnableDrawDepthShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::FadeTime, getFadeTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsAlphaFade, getIsAlphaFade()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsDescend, getIsDescend()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::DescendDistance, getDescendDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsDisableDrawShadowDuringFade, getIsDisableDrawShadowDuringFade()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::ShadowFadeTime, getShadowFadeTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::PhysicsBehaviorSetting, getPhysicsBehaviorSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::CullingType, getCullingType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::RigidbodySpawnScale, getRigidbodySpawnScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::Durability, getDurability()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionBehaviorParamKeys::IsModelXluFromTheBeginning, getIsModelXluFromTheBeginning()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
