#include "game/param/phive/ChainControllerConstraintsUnitParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<phive::ChainControllerConstraintsUnitParamStiffnessMaterialValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ChainControllerConstraintsUnitParamKeys {
inline constexpr char DampingRatio[] = "DampingRatio";
inline constexpr char UseWorldGravity[] = "UseWorldGravity";
inline constexpr char UseCustomGravity[] = "UseCustomGravity";
inline constexpr char IsCustomGravityModelSpace[] = "IsCustomGravityModelSpace";
inline constexpr char CustomGravity[] = "CustomGravity";
inline constexpr char UseCustomRestLen[] = "UseCustomRestLen";
inline constexpr char CustomRestLen[] = "CustomRestLen";
inline constexpr char MassFactor[] = "MassFactor";
inline constexpr char ParticleRadius[] = "ParticleRadius";
inline constexpr char ManualStiffness[] = "ManualStiffness";
inline constexpr char StiffnessMaterial[] = "StiffnessMaterial";
inline constexpr char StiffnessValue[] = "StiffnessValue";
inline constexpr char EnableBendConstraint[] = "EnableBendConstraint";
inline constexpr char ManualBendStiffness[] = "ManualBendStiffness";
inline constexpr char BendStiffnessMaterial[] = "BendStiffnessMaterial";
inline constexpr char BendStiffnessValue[] = "BendStiffnessValue";
inline constexpr char EnableDERConstraint[] = "EnableDERConstraint";
inline constexpr char RotateStrength[] = "RotateStrength";
inline constexpr char BendTwistKValue[] = "BendTwistKValue";
inline constexpr char EnableLocalRangeConstraint[] = "EnableLocalRangeConstraint";
inline constexpr char LocalRangeDistance[] = "LocalRangeDistance";
inline constexpr char EnableBoxRangeConstraint[] = "EnableBoxRangeConstraint";
inline constexpr char CalcWorldBoxRange[] = "CalcWorldBoxRange";
inline constexpr char EnableXMaxConstraint[] = "EnableXMaxConstraint";
inline constexpr char XMaxConstraint[] = "XMaxConstraint";
inline constexpr char EnableXMinConstraint[] = "EnableXMinConstraint";
inline constexpr char XMinConstraint[] = "XMinConstraint";
inline constexpr char EnableYMaxConstraint[] = "EnableYMaxConstraint";
inline constexpr char YMaxConstraint[] = "YMaxConstraint";
inline constexpr char EnableYMinConstraint[] = "EnableYMinConstraint";
inline constexpr char YMinConstraint[] = "YMinConstraint";
inline constexpr char EnableZMaxConstraint[] = "EnableZMaxConstraint";
inline constexpr char ZMaxConstraint[] = "ZMaxConstraint";
inline constexpr char EnableZMinConstraint[] = "EnableZMinConstraint";
inline constexpr char ZMinConstraint[] = "ZMinConstraint";
inline constexpr char EnableSpringConstraint[] = "EnableSpringConstraint";
inline constexpr char SpringStiffness[] = "SpringStiffness";
inline constexpr char SpringDamping[] = "SpringDamping";
}  // namespace ChainControllerConstraintsUnitParamKeys

pp::VisitResult ChainControllerConstraintsUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::DampingRatio, getDampingRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::UseWorldGravity, getUseWorldGravity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::UseCustomGravity, getUseCustomGravity())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::IsCustomGravityModelSpace, getIsCustomGravityModelSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::CustomGravity, getCustomGravity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::UseCustomRestLen, getUseCustomRestLen()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::CustomRestLen, getCustomRestLen()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::MassFactor, getMassFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::ParticleRadius, getParticleRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::ManualStiffness, getManualStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::StiffnessMaterial, getStiffnessMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::StiffnessValue, getStiffnessValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableBendConstraint, getEnableBendConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::ManualBendStiffness, getManualBendStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::BendStiffnessMaterial, getBendStiffnessMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::BendStiffnessValue, getBendStiffnessValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableDERConstraint, getEnableDERConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::RotateStrength, getRotateStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::BendTwistKValue, getBendTwistKValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableLocalRangeConstraint, getEnableLocalRangeConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::LocalRangeDistance, getLocalRangeDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableBoxRangeConstraint, getEnableBoxRangeConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::CalcWorldBoxRange, getCalcWorldBoxRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableXMaxConstraint, getEnableXMaxConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::XMaxConstraint, getXMaxConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableXMinConstraint, getEnableXMinConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::XMinConstraint, getXMinConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableYMaxConstraint, getEnableYMaxConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::YMaxConstraint, getYMaxConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableYMinConstraint, getEnableYMinConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::YMinConstraint, getYMinConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableZMaxConstraint, getEnableZMaxConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::ZMaxConstraint, getZMaxConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableZMinConstraint, getEnableZMinConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::ZMinConstraint, getZMinConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::EnableSpringConstraint, getEnableSpringConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::SpringStiffness, getSpringStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsUnitParamKeys::SpringDamping, getSpringDamping()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
