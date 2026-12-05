#include "game/param/phive/ChainControllerConstraintsUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ChainControllerConstraintsUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::ChainControllerConstraintsUnitParamStiffnessMaterialValue>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) ChainControllerConstraintsUnitParamDefaults {
extern const float DampingRatio;  // retail default: 0.05f (@ 0x83f87030)
extern const bool UseWorldGravity;  // retail default: true (@ 0x83f87034)
extern const bool UseCustomGravity;  // retail default: false (@ 0x83f87035)
extern const bool IsCustomGravityModelSpace;  // retail default: false (@ 0x83f87036)
extern const sead::Vector3f CustomGravity;
extern const bool UseCustomRestLen;  // retail default: false (@ 0x83f87044)
extern const float CustomRestLen;  // retail default: 0.25f (@ 0x83f87048)
extern const float MassFactor;  // retail default: 1.0f (@ 0x83f8704c)
extern const float ParticleRadius;  // retail default: 0.01f (@ 0x83f87050)
extern const bool ManualStiffness;  // retail default: false (@ 0x83f87054)
extern const ChainControllerConstraintsUnitParamStiffnessMaterialValue StiffnessMaterial;
extern const float StiffnessValue;  // retail default: 5e+07f (@ 0x83f8705c)
extern const bool EnableBendConstraint;  // retail default: false (@ 0x83f87060)
extern const bool ManualBendStiffness;  // retail default: false (@ 0x83f87061)
extern const ChainControllerConstraintsUnitParamStiffnessMaterialValue BendStiffnessMaterial;
extern const float BendStiffnessValue;  // retail default: 1400.0f (@ 0x83f87068)
extern const bool EnableDERConstraint;  // retail default: false (@ 0x83f8706c)
extern const float RotateStrength;  // retail default: 1.0f (@ 0x83f87070)
extern const float BendTwistKValue;  // retail default: 0.25f (@ 0x83f87074)
extern const bool EnableLocalRangeConstraint;  // retail default: false (@ 0x83f87078)
extern const float LocalRangeDistance;  // retail default: 0.1f (@ 0x83f8707c)
extern const bool EnableBoxRangeConstraint;  // retail default: false (@ 0x83f87080)
extern const bool CalcWorldBoxRange;  // retail default: false (@ 0x83f87081)
extern const bool EnableXMaxConstraint;  // retail default: false (@ 0x83f87082)
extern const float XMaxConstraint;  // retail default: 0.0f (@ 0x83f87084)
extern const bool EnableXMinConstraint;  // retail default: false (@ 0x83f87088)
extern const float XMinConstraint;  // retail default: 0.0f (@ 0x83f8708c)
extern const bool EnableYMaxConstraint;  // retail default: false (@ 0x83f87090)
extern const float YMaxConstraint;  // retail default: 0.0f (@ 0x83f87094)
extern const bool EnableYMinConstraint;  // retail default: false (@ 0x83f87098)
extern const float YMinConstraint;  // retail default: 0.0f (@ 0x83f8709c)
extern const bool EnableZMaxConstraint;  // retail default: false (@ 0x83f870a0)
extern const float ZMaxConstraint;  // retail default: 0.0f (@ 0x83f870a4)
extern const bool EnableZMinConstraint;  // retail default: false (@ 0x83f870a8)
extern const float ZMinConstraint;  // retail default: 0.0f (@ 0x83f870ac)
extern const bool EnableSpringConstraint;  // retail default: false (@ 0x83f870b0)
extern const float SpringStiffness;  // retail default: 200.0f (@ 0x83f870b4)
extern const float SpringDamping;  // retail default: 0.5f (@ 0x83f870b8)
}  // namespace ChainControllerConstraintsUnitParamDefaults

pp::VisitResult ChainControllerConstraintsUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ChainControllerConstraintsUnitParamKeys::Key, m##Key, &ChainControllerConstraintsUnitParam::m##Key##Override, \
                             Index, ChainControllerConstraintsUnitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChainControllerConstraintsUnitParam, DampingRatio, 0);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, UseWorldGravity, 1);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, UseCustomGravity, 2);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, IsCustomGravityModelSpace, 3);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, CustomGravity, 4);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, UseCustomRestLen, 5);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, CustomRestLen, 6);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, MassFactor, 7);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, ParticleRadius, 8);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, ManualStiffness, 9);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, StiffnessMaterial, 10);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, StiffnessValue, 11);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableBendConstraint, 12);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, ManualBendStiffness, 13);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, BendStiffnessMaterial, 14);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, BendStiffnessValue, 15);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableDERConstraint, 16);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, RotateStrength, 17);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, BendTwistKValue, 18);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableLocalRangeConstraint, 19);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, LocalRangeDistance, 20);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableBoxRangeConstraint, 21);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, CalcWorldBoxRange, 22);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableXMaxConstraint, 23);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, XMaxConstraint, 24);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableXMinConstraint, 25);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, XMinConstraint, 26);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableYMaxConstraint, 27);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, YMaxConstraint, 28);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableYMinConstraint, 29);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, YMinConstraint, 30);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableZMaxConstraint, 31);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, ZMaxConstraint, 32);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableZMinConstraint, 33);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, ZMinConstraint, 34);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, EnableSpringConstraint, 35);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, SpringStiffness, 36);
    VISIT_FIELD(ChainControllerConstraintsUnitParam, SpringDamping, 37);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
