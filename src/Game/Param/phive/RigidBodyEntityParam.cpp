#include "game/param/phive/RigidBodyEntityParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class RigidBodySuperParam; }

namespace pp {
template <> struct ParamParent<phive::RigidBodyEntityParam> { using Type = phive::RigidBodySuperParam; };
extern template class ParamClassInfo<phive::RigidBodySuperParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RigidBodyEntityParamApplyForcePointValue>;
extern template class TypedParam<phive::RigidBodyEntityParamBuoyancySettingMethodValue>;
extern template class TypedParam<phive::RigidBodyEntityParamMassSettingMethodValue>;
extern template class TypedParam<phive::RigidBodyEntityParamMotionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) RigidBodyEntityParamDefaults {
extern const sead::SafeString ShapeName;
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const RigidBodyEntityParamMotionTypeValue MotionType;
extern const sead::SafeString MotionProperty;
extern const RigidBodyEntityParamMassSettingMethodValue MassSettingMethod;
extern const float Mass;  // retail default: 100.0f (@ 0x83f8ba78)
extern const float Density;  // retail default: 1.0f (@ 0x83f8ba7c)
extern const sead::Vector3f InertiaTensorScale;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const sead::SafeString BlockableLayerHitMask;
extern const sead::SafeString BlockableSubLayerHitMask;
extern const bool GroupHitTypeCollide;  // retail default: false (@ 0x83f8ba8c)
extern const float BuoyancyScale;  // retail default: 1.0f (@ 0x83f8ba90)
extern const float WaterFlowScale;  // retail default: 1.0f (@ 0x83f8ba94)
extern const float WaterResistanceScale;  // retail default: 1.0f (@ 0x83f8ba98)
extern const RigidBodyEntityParamBuoyancySettingMethodValue BuoyancySettingMethod;
extern const float DensityForBuoyancy;  // retail default: 1.0f (@ 0x83f8baa0)
extern const bool IsIgnoreForceField;  // retail default: false (@ 0x83f8baa4)
extern const bool IsEnableUniformForce;  // retail default: false (@ 0x83f8baa5)
extern const sead::Vector3f UniformForceDir;
extern const float UniformForceLength;  // retail default: 0.0f (@ 0x83f8bab4)
extern const float UniformForceTargetSpeed;  // retail default: 0.0f (@ 0x83f8bab8)
extern const bool IsEnableNormalForce;  // retail default: false (@ 0x83f8babc)
extern const float NormalForceLength;  // retail default: 0.0f (@ 0x83f8bac0)
extern const float NormalForceTargetSpeed;  // retail default: 0.0f (@ 0x83f8bac4)
extern const bool IsProjectNormal;  // retail default: false (@ 0x83f8bac8)
extern const sead::Vector3f ProjectNormalPlaneNormal;
extern const bool IsEnableTangentForce;  // retail default: false (@ 0x83f8bad8)
extern const sead::Vector3f TangentForceAxis;
extern const float TangentForceLength;  // retail default: 0.0f (@ 0x83f8bae8)
extern const float TangentForceTargetSpeed;  // retail default: 0.0f (@ 0x83f8baec)
extern const bool IsEnableForceTowardLine;  // retail default: false (@ 0x83f8baf0)
extern const sead::Vector3f ForceTowardLineDir;
extern const float ForceTowardLineLength;  // retail default: 0.0f (@ 0x83f8bb00)
extern const float ForceTowardLineTargetSpeed;  // retail default: 0.0f (@ 0x83f8bb04)
extern const RigidBodyEntityParamApplyForcePointValue ApplyForcePoint;
extern const bool IsForcePerCubicMeter;  // retail default: false (@ 0x83f8bb0c)
extern const float ForceStandardMass;  // retail default: -1.0f (@ 0x83f8bb10)
}  // namespace RigidBodyEntityParamDefaults

pp::VisitResult RigidBodyEntityParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, RigidBodyEntityParamKeys::Key, m##Key, &RigidBodyEntityParam::m##Key##Override, \
                             Index, RigidBodyEntityParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyEntityParam, ShapeName, 0);
    VISIT_FIELD(RigidBodyEntityParam, LayerEntity, 1);
    VISIT_FIELD(RigidBodyEntityParam, SubLayerEntity, 2);
    VISIT_FIELD(RigidBodyEntityParam, MotionType, 3);
    VISIT_FIELD(RigidBodyEntityParam, MotionProperty, 4);
    VISIT_FIELD(RigidBodyEntityParam, MassSettingMethod, 5);
    VISIT_FIELD(RigidBodyEntityParam, Mass, 6);
    VISIT_FIELD(RigidBodyEntityParam, Density, 7);
    VISIT_FIELD(RigidBodyEntityParam, InertiaTensorScale, 8);
    VISIT_FIELD(RigidBodyEntityParam, EnableLayerHitMask, 9);
    VISIT_FIELD(RigidBodyEntityParam, EnableSubLayerHitMask, 10);
    VISIT_FIELD(RigidBodyEntityParam, BlockableLayerHitMask, 11);
    VISIT_FIELD(RigidBodyEntityParam, BlockableSubLayerHitMask, 12);
    VISIT_FIELD(RigidBodyEntityParam, GroupHitTypeCollide, 13);
    VISIT_FIELD(RigidBodyEntityParam, BuoyancyScale, 14);
    VISIT_FIELD(RigidBodyEntityParam, WaterFlowScale, 15);
    VISIT_FIELD(RigidBodyEntityParam, WaterResistanceScale, 16);
    VISIT_FIELD(RigidBodyEntityParam, BuoyancySettingMethod, 17);
    VISIT_FIELD(RigidBodyEntityParam, DensityForBuoyancy, 18);
    VISIT_FIELD(RigidBodyEntityParam, IsIgnoreForceField, 19);
    VISIT_FIELD(RigidBodyEntityParam, IsEnableUniformForce, 20);
    VISIT_FIELD(RigidBodyEntityParam, UniformForceDir, 21);
    VISIT_FIELD(RigidBodyEntityParam, UniformForceLength, 22);
    VISIT_FIELD(RigidBodyEntityParam, UniformForceTargetSpeed, 23);
    VISIT_FIELD(RigidBodyEntityParam, IsEnableNormalForce, 24);
    VISIT_FIELD(RigidBodyEntityParam, NormalForceLength, 25);
    VISIT_FIELD(RigidBodyEntityParam, NormalForceTargetSpeed, 26);
    VISIT_FIELD(RigidBodyEntityParam, IsProjectNormal, 27);
    VISIT_FIELD(RigidBodyEntityParam, ProjectNormalPlaneNormal, 28);
    VISIT_FIELD(RigidBodyEntityParam, IsEnableTangentForce, 29);
    VISIT_FIELD(RigidBodyEntityParam, TangentForceAxis, 30);
    VISIT_FIELD(RigidBodyEntityParam, TangentForceLength, 31);
    VISIT_FIELD(RigidBodyEntityParam, TangentForceTargetSpeed, 32);
    VISIT_FIELD(RigidBodyEntityParam, IsEnableForceTowardLine, 33);
    VISIT_FIELD(RigidBodyEntityParam, ForceTowardLineDir, 34);
    VISIT_FIELD(RigidBodyEntityParam, ForceTowardLineLength, 35);
    VISIT_FIELD(RigidBodyEntityParam, ForceTowardLineTargetSpeed, 36);
    VISIT_FIELD(RigidBodyEntityParam, ApplyForcePoint, 37);
    VISIT_FIELD(RigidBodyEntityParam, IsForcePerCubicMeter, 38);
    VISIT_FIELD(RigidBodyEntityParam, ForceStandardMass, 39);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
