#include "game/param/component/SoundFootStepParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::SoundFootStepParamProcTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SoundFootStepParamKeys {
inline constexpr char TrigInterval[] = "TrigInterval";
inline constexpr char IsIgnoreInAir[] = "IsIgnoreInAir";
inline constexpr char IsUseFloorContact[] = "IsUseFloorContact";
inline constexpr char ThresholdOnRuntimeContact[] = "ThresholdOnRuntimeContact";
inline constexpr char IsUseRayCast[] = "IsUseRayCast";
inline constexpr char IsUseRaycastOnlyOnce[] = "IsUseRaycastOnlyOnce";
inline constexpr char IsUseRayCastOnlyDemo[] = "IsUseRayCastOnlyDemo";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char LandInterval[] = "LandInterval";
inline constexpr char LandInAirInterval[] = "LandInAirInterval";
inline constexpr char LandVelocityLength[] = "LandVelocityLength";
inline constexpr char IsEnableWater[] = "IsEnableWater";
inline constexpr char IsEnableGrass[] = "IsEnableGrass";
inline constexpr char ProcType[] = "ProcType";
inline constexpr char IsEnableEquipmentNoise[] = "IsEnableEquipmentNoise";
inline constexpr char EquipmentNoiseLimitWaterDepth[] = "EquipmentNoiseLimitWaterDepth";
inline constexpr char CullingDistance[] = "CullingDistance";
inline constexpr char FootEffectOffset[] = "FootEffectOffset";
inline constexpr char EffectRayLength[] = "EffectRayLength";
inline constexpr char EffectRayStartOffset[] = "EffectRayStartOffset";
}  // namespace SoundFootStepParamKeys

pp::VisitResult SoundFootStepParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SoundFootStepParamKeys::TrigInterval, getTrigInterval())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsIgnoreInAir, getIsIgnoreInAir()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsUseFloorContact, getIsUseFloorContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::ThresholdOnRuntimeContact, getThresholdOnRuntimeContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsUseRayCast, getIsUseRayCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsUseRaycastOnlyOnce, getIsUseRaycastOnlyOnce()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsUseRayCastOnlyDemo, getIsUseRayCastOnlyDemo()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::RayLength, getRayLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::LandInterval, getLandInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::LandInAirInterval, getLandInAirInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::LandVelocityLength, getLandVelocityLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsEnableWater, getIsEnableWater()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsEnableGrass, getIsEnableGrass()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::ProcType, getProcType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::IsEnableEquipmentNoise, getIsEnableEquipmentNoise()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::EquipmentNoiseLimitWaterDepth, getEquipmentNoiseLimitWaterDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::CullingDistance, getCullingDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::FootEffectOffset, getFootEffectOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::EffectRayLength, getEffectRayLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(SoundFootStepParamKeys::EffectRayStartOffset, getEffectRayStartOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
