#include "game/param/phive/ConstraintFreeSliderParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintFreeSliderParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<phive::ConstraintFreeSliderParamAngularConstraintModeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintFreeSliderParamKeys {
inline constexpr char SliderLimitsMin[] = "SliderLimitsMin";
inline constexpr char SliderLimitsMax[] = "SliderLimitsMax";
inline constexpr char SliderFrictionForces[] = "SliderFrictionForces";
inline constexpr char AngularConstraintMode[] = "AngularConstraintMode";
}  // namespace ConstraintFreeSliderParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintFreeSliderParamDefaults {
extern const sead::Vector3f SliderLimitsMin;
extern const sead::Vector3f SliderLimitsMax;
extern const sead::Vector3f SliderFrictionForces;
extern const ConstraintFreeSliderParamAngularConstraintModeValue AngularConstraintMode;
}  // namespace ConstraintFreeSliderParamDefaults

pp::VisitResult ConstraintFreeSliderParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintFreeSliderParamKeys::Key, m##Key, &ConstraintFreeSliderParam::m##Key##Override, \
                             Index, ConstraintFreeSliderParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintFreeSliderParam, SliderLimitsMin, 0);
    VISIT_FIELD(ConstraintFreeSliderParam, SliderLimitsMax, 1);
    VISIT_FIELD(ConstraintFreeSliderParam, SliderFrictionForces, 2);
    VISIT_FIELD(ConstraintFreeSliderParam, AngularConstraintMode, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
