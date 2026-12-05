#include "phive/ConstraintRangeParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintRangeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintRangeParamKeys {
inline constexpr char RangeLimitMin[] = "RangeLimitMin";
inline constexpr char RangeLimitMax[] = "RangeLimitMax";
inline constexpr char EnableRangeLimitSpringMode[] = "EnableRangeLimitSpringMode";
inline constexpr char RangeLimitSpringStiffness[] = "RangeLimitSpringStiffness";
inline constexpr char RangeLimitSpringDamping[] = "RangeLimitSpringDamping";
}  // namespace ConstraintRangeParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintRangeParamDefaults {
extern const float RangeLimitMin;
extern const float RangeLimitMax;
extern const bool EnableRangeLimitSpringMode;
extern const float RangeLimitSpringStiffness;
extern const float RangeLimitSpringDamping;
}  // namespace ConstraintRangeParamDefaults

pp::VisitResult ConstraintRangeParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = ConstraintRangeParamFields;
    using pp::visitRegisteredField;
    namespace keys = ConstraintRangeParamKeys;
    namespace defaults = ConstraintRangeParamDefaults;

    if (visitRegisteredField<ConstraintRangeParam, true>(
            visitor, this, keys::RangeLimitMin, mRangeLimitMin, &Self::mRangeLimitMinOverride,
            0, defaults::RangeLimitMin))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ConstraintRangeParam>(
            visitor, this, keys::RangeLimitMax, mRangeLimitMax, &Self::mRangeLimitMaxOverride,
            1, defaults::RangeLimitMax))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ConstraintRangeParam>(
            visitor, this, keys::EnableRangeLimitSpringMode, mEnableRangeLimitSpringMode, &Self::mEnableRangeLimitSpringModeOverride,
            2, defaults::EnableRangeLimitSpringMode))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ConstraintRangeParam>(
            visitor, this, keys::RangeLimitSpringStiffness, mRangeLimitSpringStiffness, &Self::mRangeLimitSpringStiffnessOverride,
            3, defaults::RangeLimitSpringStiffness))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ConstraintRangeParam>(
            visitor, this, keys::RangeLimitSpringDamping, mRangeLimitSpringDamping, &Self::mRangeLimitSpringDampingOverride,
            4, defaults::RangeLimitSpringDamping))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
