#include "phive/InteractiveWaterSurfaceDynamicsParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::InteractiveWaterSurfaceDynamicsParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveWaterSurfaceDynamicsParamKeys {
inline constexpr char WaterThickness[] = "WaterThickness";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char KinematicViscosity[] = "KinematicViscosity";
inline constexpr char VelocityDamping[] = "VelocityDamping";
inline constexpr char StaticFriction[] = "StaticFriction";
inline constexpr char OverWaterAffectVelocityStrength[] = "OverWaterAffectVelocityStrength";
inline constexpr char OverWaterAffectFrictionStrength[] = "OverWaterAffectFrictionStrength";
}  // namespace InteractiveWaterSurfaceDynamicsParamKeys

namespace __attribute__((visibility("hidden"))) InteractiveWaterSurfaceDynamicsParamDefaults {
extern const float WaterThickness;
extern const float Gravity;
extern const float KinematicViscosity;
extern const float VelocityDamping;
extern const float StaticFriction;
extern const float OverWaterAffectVelocityStrength;
extern const float OverWaterAffectFrictionStrength;
}  // namespace InteractiveWaterSurfaceDynamicsParamDefaults

pp::VisitResult InteractiveWaterSurfaceDynamicsParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = InteractiveWaterSurfaceDynamicsParamFields;
    using pp::visitRegisteredField;
    namespace keys = InteractiveWaterSurfaceDynamicsParamKeys;
    namespace defaults = InteractiveWaterSurfaceDynamicsParamDefaults;

    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam, true>(
            visitor, this, keys::WaterThickness, mWaterThickness, &Self::mWaterThicknessOverride,
            0, defaults::WaterThickness))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam>(
            visitor, this, keys::Gravity, mGravity, &Self::mGravityOverride,
            1, defaults::Gravity))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam>(
            visitor, this, keys::KinematicViscosity, mKinematicViscosity, &Self::mKinematicViscosityOverride,
            2, defaults::KinematicViscosity))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam>(
            visitor, this, keys::VelocityDamping, mVelocityDamping, &Self::mVelocityDampingOverride,
            3, defaults::VelocityDamping))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam>(
            visitor, this, keys::StaticFriction, mStaticFriction, &Self::mStaticFrictionOverride,
            4, defaults::StaticFriction))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam>(
            visitor, this, keys::OverWaterAffectVelocityStrength, mOverWaterAffectVelocityStrength, &Self::mOverWaterAffectVelocityStrengthOverride,
            5, defaults::OverWaterAffectVelocityStrength))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InteractiveWaterSurfaceDynamicsParam>(
            visitor, this, keys::OverWaterAffectFrictionStrength, mOverWaterAffectFrictionStrength, &Self::mOverWaterAffectFrictionStrengthOverride,
            6, defaults::OverWaterAffectFrictionStrength))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
