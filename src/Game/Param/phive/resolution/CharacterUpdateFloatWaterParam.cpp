#include "game/param/phive/CharacterUpdateFloatWaterParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<phive::CharacterUpdateFloatWaterParamInitialFlowSpeedTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateFloatWaterParamKeys {
inline constexpr char IsEnableBuoyancyForce[] = "IsEnableBuoyancyForce";
inline constexpr char IsEnableExtraBuoyancySubmerged[] = "IsEnableExtraBuoyancySubmerged";
inline constexpr char IsEnableOnlyBuoyancyAlways[] = "IsEnableOnlyBuoyancyAlways";
inline constexpr char IsEnableFloatVelocity[] = "IsEnableFloatVelocity";
inline constexpr char IsEnableDiffFlowVelocity[] = "IsEnableDiffFlowVelocity";
inline constexpr char IsControlSurfaceVelocityByForce[] = "IsControlSurfaceVelocityByForce";
inline constexpr char InitialFlowSpeedType[] = "InitialFlowSpeedType";
inline constexpr char SurfaceForceScale[] = "SurfaceForceScale";
inline constexpr char SurfaceAccelMin[] = "SurfaceAccelMin";
inline constexpr char IsEnableWaterFlowStartDrop[] = "IsEnableWaterFlowStartDrop";
inline constexpr char WaterInfoCorrectMode[] = "WaterInfoCorrectMode";
inline constexpr char IsEnableAccurateSurfaceVelocity[] = "IsEnableAccurateSurfaceVelocity";
}  // namespace CharacterUpdateFloatWaterParamKeys

pp::VisitResult CharacterUpdateFloatWaterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableBuoyancyForce, getIsEnableBuoyancyForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableExtraBuoyancySubmerged, getIsEnableExtraBuoyancySubmerged()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableOnlyBuoyancyAlways, getIsEnableOnlyBuoyancyAlways()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableFloatVelocity, getIsEnableFloatVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableDiffFlowVelocity, getIsEnableDiffFlowVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsControlSurfaceVelocityByForce, getIsControlSurfaceVelocityByForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::InitialFlowSpeedType, getInitialFlowSpeedType()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::SurfaceForceScale, getSurfaceForceScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::SurfaceAccelMin, getSurfaceAccelMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableWaterFlowStartDrop, getIsEnableWaterFlowStartDrop()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::WaterInfoCorrectMode, getWaterInfoCorrectMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateFloatWaterParamKeys::IsEnableAccurateSurfaceVelocity, getIsEnableAccurateSurfaceVelocity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
