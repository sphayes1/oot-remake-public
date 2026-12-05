#include "game/param/phive/LBResultNavigationBasicParam.h"

namespace phive { class LocomotionBehaviorResultParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBResultNavigationBasicParam> { using Type = phive::LocomotionBehaviorResultParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorResultParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBResultNavigationBasicParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBResultNavigationBasicParamKeys {
inline constexpr char SuccessOnGoalReached[] = "SuccessOnGoalReached";
inline constexpr char SuccessGoalPlaneDist[] = "SuccessGoalPlaneDist";
inline constexpr char SuccessGoalPlaneDistThreshold[] = "SuccessGoalPlaneDistThreshold";
inline constexpr char FailureOnPathFailed[] = "FailureOnPathFailed";
}  // namespace LBResultNavigationBasicParamKeys

namespace __attribute__((visibility("hidden"))) LBResultNavigationBasicParamDefaults {
extern const bool SuccessOnGoalReached;  // retail default: false (@ 0x83f8c628)
extern const bool SuccessGoalPlaneDist;  // retail default: false (@ 0x83f8c629)
extern const float SuccessGoalPlaneDistThreshold;  // retail default: 0.1f (@ 0x83f8c62c)
extern const bool FailureOnPathFailed;  // retail default: false (@ 0x83f8c630)
}  // namespace LBResultNavigationBasicParamDefaults

pp::VisitResult LBResultNavigationBasicParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBResultNavigationBasicParamKeys::Key, m##Key, &LBResultNavigationBasicParam::m##Key##Override, \
                             Index, LBResultNavigationBasicParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBResultNavigationBasicParam, SuccessOnGoalReached, 0);
    VISIT_FIELD(LBResultNavigationBasicParam, SuccessGoalPlaneDist, 1);
    VISIT_FIELD(LBResultNavigationBasicParam, SuccessGoalPlaneDistThreshold, 2);
    VISIT_FIELD(LBResultNavigationBasicParam, FailureOnPathFailed, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
