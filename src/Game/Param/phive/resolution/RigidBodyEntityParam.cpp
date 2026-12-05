#include "game/param/phive/RigidBodyEntityParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::RigidBodyEntityParamMotionTypeValue>;
extern template class TypedParam<phive::RigidBodyEntityParamMassSettingMethodValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::RigidBodyEntityParamBuoyancySettingMethodValue>;
extern template class TypedParam<phive::RigidBodyEntityParamApplyForcePointValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyEntityParamKeys {
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char MotionProperty[] = "MotionProperty";
inline constexpr char MassSettingMethod[] = "MassSettingMethod";
inline constexpr char Mass[] = "Mass";
inline constexpr char Density[] = "Density";
inline constexpr char InertiaTensorScale[] = "InertiaTensorScale";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char BlockableLayerHitMask[] = "BlockableLayerHitMask";
inline constexpr char BlockableSubLayerHitMask[] = "BlockableSubLayerHitMask";
inline constexpr char GroupHitTypeCollide[] = "GroupHitTypeCollide";
inline constexpr char BuoyancyScale[] = "BuoyancyScale";
inline constexpr char WaterFlowScale[] = "WaterFlowScale";
inline constexpr char WaterResistanceScale[] = "WaterResistanceScale";
inline constexpr char BuoyancySettingMethod[] = "BuoyancySettingMethod";
inline constexpr char DensityForBuoyancy[] = "DensityForBuoyancy";
inline constexpr char IsIgnoreForceField[] = "IsIgnoreForceField";
inline constexpr char IsEnableUniformForce[] = "IsEnableUniformForce";
inline constexpr char UniformForceDir[] = "UniformForceDir";
inline constexpr char UniformForceLength[] = "UniformForceLength";
inline constexpr char UniformForceTargetSpeed[] = "UniformForceTargetSpeed";
inline constexpr char IsEnableNormalForce[] = "IsEnableNormalForce";
inline constexpr char NormalForceLength[] = "NormalForceLength";
inline constexpr char NormalForceTargetSpeed[] = "NormalForceTargetSpeed";
inline constexpr char IsProjectNormal[] = "IsProjectNormal";
inline constexpr char ProjectNormalPlaneNormal[] = "ProjectNormalPlaneNormal";
inline constexpr char IsEnableTangentForce[] = "IsEnableTangentForce";
inline constexpr char TangentForceAxis[] = "TangentForceAxis";
inline constexpr char TangentForceLength[] = "TangentForceLength";
inline constexpr char TangentForceTargetSpeed[] = "TangentForceTargetSpeed";
inline constexpr char IsEnableForceTowardLine[] = "IsEnableForceTowardLine";
inline constexpr char ForceTowardLineDir[] = "ForceTowardLineDir";
inline constexpr char ForceTowardLineLength[] = "ForceTowardLineLength";
inline constexpr char ForceTowardLineTargetSpeed[] = "ForceTowardLineTargetSpeed";
inline constexpr char ApplyForcePoint[] = "ApplyForcePoint";
inline constexpr char IsForcePerCubicMeter[] = "IsForcePerCubicMeter";
inline constexpr char ForceStandardMass[] = "ForceStandardMass";
}  // namespace RigidBodyEntityParamKeys

pp::VisitResult RigidBodyEntityParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RigidBodyEntityParamKeys::ShapeName, getShapeName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::LayerEntity, getLayerEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::SubLayerEntity, getSubLayerEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::MotionType, getMotionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::MotionProperty, getMotionProperty()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::MassSettingMethod, getMassSettingMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::Mass, getMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::Density, getDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::InertiaTensorScale, getInertiaTensorScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::EnableLayerHitMask, getEnableLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::EnableSubLayerHitMask, getEnableSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::BlockableLayerHitMask, getBlockableLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::BlockableSubLayerHitMask, getBlockableSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::GroupHitTypeCollide, getGroupHitTypeCollide()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::BuoyancyScale, getBuoyancyScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::WaterFlowScale, getWaterFlowScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::WaterResistanceScale, getWaterResistanceScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::BuoyancySettingMethod, getBuoyancySettingMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::DensityForBuoyancy, getDensityForBuoyancy()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsIgnoreForceField, getIsIgnoreForceField()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsEnableUniformForce, getIsEnableUniformForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::UniformForceDir, getUniformForceDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::UniformForceLength, getUniformForceLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::UniformForceTargetSpeed, getUniformForceTargetSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsEnableNormalForce, getIsEnableNormalForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::NormalForceLength, getNormalForceLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::NormalForceTargetSpeed, getNormalForceTargetSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsProjectNormal, getIsProjectNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::ProjectNormalPlaneNormal, getProjectNormalPlaneNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsEnableTangentForce, getIsEnableTangentForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::TangentForceAxis, getTangentForceAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::TangentForceLength, getTangentForceLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::TangentForceTargetSpeed, getTangentForceTargetSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsEnableForceTowardLine, getIsEnableForceTowardLine()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::ForceTowardLineDir, getForceTowardLineDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::ForceTowardLineLength, getForceTowardLineLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::ForceTowardLineTargetSpeed, getForceTowardLineTargetSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::ApplyForcePoint, getApplyForcePoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::IsForcePerCubicMeter, getIsForcePerCubicMeter()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityParamKeys::ForceStandardMass, getForceStandardMass()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
