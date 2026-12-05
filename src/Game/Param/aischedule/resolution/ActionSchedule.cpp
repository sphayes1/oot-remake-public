#include "game/param/aischedule/ActionSchedule.h"

namespace pp {
extern template class TypedParam<unsigned int>;
extern template class TypedParam<game::aischedule::ActionScheduleActionTimeDivisionValue>;
extern template class TypedParam<game::aischedule::ActionScheduleActionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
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

pp::VisitResult ActionSchedule::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActionScheduleKeys::StartTime, getStartTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::StartTime_Minutes, getStartTime_Minutes()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::ActionTimeDivision, getActionTimeDivision()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::ActionType, getActionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::CommentHash, getCommentHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::AnchorInstanceName, getAnchorInstanceName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::UnableReachWhenNearPlayer, getUnableReachWhenNearPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::UnableGoOutHomeWhenNearPlayer, getUnableGoOutHomeWhenNearPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleKeys::IsWarpToActionPos, getIsWarpToActionPos()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
