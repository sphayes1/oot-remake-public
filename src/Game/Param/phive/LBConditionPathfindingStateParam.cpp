#include "game/param/phive/LBConditionPathfindingStateParam.h"

namespace phive { class LocomotionBehaviorConditionParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBConditionPathfindingStateParam> { using Type = phive::LocomotionBehaviorConditionParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorConditionParamBase>;
extern template class TypedParam<bool>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBConditionPathfindingStateParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBConditionPathfindingStateParamKeys {
inline constexpr char IsRequestingPath[] = "IsRequestingPath";
inline constexpr char IsStateNone[] = "IsStateNone";
inline constexpr char IsStatePathSucceeded[] = "IsStatePathSucceeded";
inline constexpr char IsStateGoalReached[] = "IsStateGoalReached";
inline constexpr char IsStatePathFailed[] = "IsStatePathFailed";
inline constexpr char IsStateInUserEdge[] = "IsStateInUserEdge";
inline constexpr char CanStartFindingPathHere[] = "CanStartFindingPathHere";
}  // namespace LBConditionPathfindingStateParamKeys

namespace __attribute__((visibility("hidden"))) LBConditionPathfindingStateParamDefaults {
extern const bool IsRequestingPath;  // retail default: false (@ 0x83f8c5b0)
extern const bool IsStateNone;  // retail default: false (@ 0x83f8c5b1)
extern const bool IsStatePathSucceeded;  // retail default: false (@ 0x83f8c5b2)
extern const bool IsStateGoalReached;  // retail default: false (@ 0x83f8c5b3)
extern const bool IsStatePathFailed;  // retail default: false (@ 0x83f8c5b4)
extern const bool IsStateInUserEdge;  // retail default: false (@ 0x83f8c5b5)
extern const bool CanStartFindingPathHere;  // retail default: false (@ 0x83f8c5b6)
}  // namespace LBConditionPathfindingStateParamDefaults

pp::VisitResult LBConditionPathfindingStateParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBConditionPathfindingStateParamKeys::Key, m##Key, &LBConditionPathfindingStateParam::m##Key##Override, \
                             Index, LBConditionPathfindingStateParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBConditionPathfindingStateParam, IsRequestingPath, 0);
    VISIT_FIELD(LBConditionPathfindingStateParam, IsStateNone, 1);
    VISIT_FIELD(LBConditionPathfindingStateParam, IsStatePathSucceeded, 2);
    VISIT_FIELD(LBConditionPathfindingStateParam, IsStateGoalReached, 3);
    VISIT_FIELD(LBConditionPathfindingStateParam, IsStatePathFailed, 4);
    VISIT_FIELD(LBConditionPathfindingStateParam, IsStateInUserEdge, 5);
    VISIT_FIELD(LBConditionPathfindingStateParam, CanStartFindingPathHere, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
