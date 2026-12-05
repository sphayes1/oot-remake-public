#include "pp/ppParamVisitProfile.h"
#include "phive/ConstraintSpringDamperParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintSpringDamperParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintSpringDamperParamKeys {
inline constexpr char LinearStiffnesses[] = "LinearStiffnesses";
inline constexpr char LinearDampings[] = "LinearDampings";
inline constexpr char AngularStiffnesses[] = "AngularStiffnesses";
inline constexpr char AngularDampings[] = "AngularDampings";
inline constexpr char EnableForceLimit[] = "EnableForceLimit";
inline constexpr char LinearForceLimitsMin[] = "LinearForceLimitsMin";
inline constexpr char LinearForceLimitsMax[] = "LinearForceLimitsMax";
inline constexpr char AngularForceLimitsMin[] = "AngularForceLimitsMin";
inline constexpr char AngularForceLimitsMax[] = "AngularForceLimitsMax";
}  // namespace ConstraintSpringDamperParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintSpringDamperParamDefaults {
extern const sead::Vector3f LinearStiffnesses;
extern const sead::Vector3f LinearDampings;
extern const sead::Vector3f AngularStiffnesses;
extern const sead::Vector3f AngularDampings;
extern const bool EnableForceLimit;
extern const sead::Vector3f LinearForceLimitsMin;
extern const sead::Vector3f LinearForceLimitsMax;
extern const sead::Vector3f AngularForceLimitsMin;
extern const sead::Vector3f AngularForceLimitsMax;
}  // namespace ConstraintSpringDamperParamDefaults

pp::VisitResult ConstraintSpringDamperParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = ConstraintSpringDamperParam;
    using pp::visitRegisteredField;
    namespace keys = ConstraintSpringDamperParamKeys;
    namespace defaults = ConstraintSpringDamperParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::LinearStiffnesses, mLinearStiffnesses, &Self::mLinearStiffnessesOverride,
            0, defaults::LinearStiffnesses))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::LinearDampings, mLinearDampings, &Self::mLinearDampingsOverride,
            1, defaults::LinearDampings))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::AngularStiffnesses, mAngularStiffnesses, &Self::mAngularStiffnessesOverride,
            2, defaults::AngularStiffnesses))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::AngularDampings, mAngularDampings, &Self::mAngularDampingsOverride,
            3, defaults::AngularDampings))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::EnableForceLimit, mEnableForceLimit, &Self::mEnableForceLimitOverride,
            4, defaults::EnableForceLimit))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::LinearForceLimitsMin, mLinearForceLimitsMin, &Self::mLinearForceLimitsMinOverride,
            5, defaults::LinearForceLimitsMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::LinearForceLimitsMax, mLinearForceLimitsMax, &Self::mLinearForceLimitsMaxOverride,
            6, defaults::LinearForceLimitsMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::AngularForceLimitsMin, mAngularForceLimitsMin, &Self::mAngularForceLimitsMinOverride,
            7, defaults::AngularForceLimitsMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::AngularForceLimitsMax, mAngularForceLimitsMax, &Self::mAngularForceLimitsMaxOverride,
            8, defaults::AngularForceLimitsMax))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
