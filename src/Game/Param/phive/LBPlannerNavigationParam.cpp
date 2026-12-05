#include "game/param/phive/LBPlannerNavigationParam.h"

namespace phive { class LocomotionBehaviorPlannerParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBPlannerNavigationParam> { using Type = phive::LocomotionBehaviorPlannerParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorPlannerParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBPlannerNavigationParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBPlannerNavigationParamKeys {
inline constexpr char DesiredSpeed[] = "DesiredSpeed";
inline constexpr char RequestPathCheckCycle[] = "RequestPathCheckCycle";
inline constexpr char RepathDistance[] = "RepathDistance";
inline constexpr char IsMoveWhilePathfinding[] = "IsMoveWhilePathfinding";
inline constexpr char StopDistanceWhilePathfinding[] = "StopDistanceWhilePathfinding";
inline constexpr char IsMoveAfterGoalReached[] = "IsMoveAfterGoalReached";
}  // namespace LBPlannerNavigationParamKeys

namespace __attribute__((visibility("hidden"))) LBPlannerNavigationParamDefaults {
extern const float DesiredSpeed;  // retail default: 10.0f (@ 0x83f8c584)
extern const float RequestPathCheckCycle;  // retail default: 30.0f (@ 0x83f8c588)
extern const float RepathDistance;  // retail default: 1.0f (@ 0x83f8c58c)
extern const bool IsMoveWhilePathfinding;  // retail default: false (@ 0x83f8c590)
extern const float StopDistanceWhilePathfinding;  // retail default: 5.0f (@ 0x83f8c594)
extern const bool IsMoveAfterGoalReached;  // retail default: false (@ 0x83f8c598)
}  // namespace LBPlannerNavigationParamDefaults

pp::VisitResult LBPlannerNavigationParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBPlannerNavigationParamKeys::Key, m##Key, &LBPlannerNavigationParam::m##Key##Override, \
                             Index, LBPlannerNavigationParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBPlannerNavigationParam, DesiredSpeed, 0);
    VISIT_FIELD(LBPlannerNavigationParam, RequestPathCheckCycle, 1);
    VISIT_FIELD(LBPlannerNavigationParam, RepathDistance, 2);
    VISIT_FIELD(LBPlannerNavigationParam, IsMoveWhilePathfinding, 3);
    VISIT_FIELD(LBPlannerNavigationParam, StopDistanceWhilePathfinding, 4);
    VISIT_FIELD(LBPlannerNavigationParam, IsMoveAfterGoalReached, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
