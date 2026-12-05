#include "game/param/aischedule/ActionSchedule.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::aischedule::ActionSchedule> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class __attribute__((visibility("hidden"))) TypedParam<bool>;
extern template class TypedParam<game::aischedule::ActionScheduleActionTimeDivisionValue>;
extern template class TypedParam<game::aischedule::ActionScheduleActionTypeValue>;
extern template class __attribute__((visibility("hidden"))) TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<unsigned int>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) ActionScheduleKeys {
inline constexpr char StartTime[] = "StartTime";
inline constexpr char StartTime_Minutes[] = "StartTime_Minutes";
inline constexpr char ActionTimeDivision[] = "ActionTimeDivision";
inline constexpr char ActionType[] = "ActionType";
inline constexpr char CommentHash[] = "CommentHash";
inline constexpr char AnchorInstanceName[] = "AnchorInstanceName";
inline constexpr char UnableReachWhenNearPlayer[] = "UnableReachWhenNearPlayer";
inline constexpr char UnableGoOutHomeWhenNearPlayer[] = "UnableGoOutHomeWhenNearPlayer";
inline constexpr char IsWarpToActionPos[] = "IsWarpToActionPos";
}  // namespace ActionScheduleKeys

namespace __attribute__((visibility("hidden"))) ActionScheduleDefaults {
extern const unsigned int StartTime;  // retail default: 0u (@ 0x83f0df58)
extern const unsigned int StartTime_Minutes;  // retail default: 0u (@ 0x83f0df5c)
extern const ActionScheduleActionTimeDivisionValue ActionTimeDivision;
extern const ActionScheduleActionTypeValue ActionType;
extern const unsigned int CommentHash;  // retail default: 0u (@ 0x83f0df68)
extern const sead::SafeString AnchorInstanceName;
extern const bool UnableReachWhenNearPlayer;  // retail default: false (@ 0x83f0df6c)
extern const bool UnableGoOutHomeWhenNearPlayer;  // retail default: false (@ 0x83f0df6d)
extern const bool IsWarpToActionPos;  // retail default: false (@ 0x83f0df6e)
}  // namespace ActionScheduleDefaults

pp::VisitResult ActionSchedule::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ActionScheduleKeys::Key, m##Key, &ActionSchedule::m##Key##Override, \
                             Index, ActionScheduleDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionSchedule, StartTime, 0);
    VISIT_FIELD(ActionSchedule, StartTime_Minutes, 1);
    VISIT_FIELD(ActionSchedule, ActionTimeDivision, 2);
    VISIT_FIELD(ActionSchedule, ActionType, 3);
    VISIT_FIELD(ActionSchedule, CommentHash, 4);
    VISIT_FIELD(ActionSchedule, AnchorInstanceName, 5);
    VISIT_FIELD(ActionSchedule, UnableReachWhenNearPlayer, 7);
    VISIT_FIELD(ActionSchedule, UnableGoOutHomeWhenNearPlayer, 8);
    VISIT_FIELD(ActionSchedule, IsWarpToActionPos, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
