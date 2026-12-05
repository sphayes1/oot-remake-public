#include "game/param/phive/ConstraintFreeSliderParam.h"

namespace pp {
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

pp::VisitResult ConstraintFreeSliderParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConstraintFreeSliderParamKeys::SliderLimitsMin, getSliderLimitsMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintFreeSliderParamKeys::SliderLimitsMax, getSliderLimitsMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintFreeSliderParamKeys::SliderFrictionForces, getSliderFrictionForces()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintFreeSliderParamKeys::AngularConstraintMode, getAngularConstraintMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
