#include "game/param/engine/component/EventPerformerParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::EventPerformerParamDriveAITypeValue>;
extern template class TypedParam<engine::component::EventPerformerParamExceptionalBindTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) EventPerformerParamKeys {
inline constexpr char DriveAIType[] = "DriveAIType";
inline constexpr char UseEventUniqueAin[] = "UseEventUniqueAin";
inline constexpr char EventUniqueAin[] = "EventUniqueAin";
inline constexpr char CommandNameReturnFromEvent[] = "CommandNameReturnFromEvent";
inline constexpr char CommandNameLeaveAction[] = "CommandNameLeaveAction";
inline constexpr char CommandNameLeaveActionLastClip[] = "CommandNameLeaveActionLastClip";
inline constexpr char CommandNameOnException[] = "CommandNameOnException";
inline constexpr char ExceptionalBindType[] = "ExceptionalBindType";
inline constexpr char BindTargetActorNameComponent[] = "BindTargetActorNameComponent";
}  // namespace EventPerformerParamKeys

pp::VisitResult EventPerformerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(EventPerformerParamKeys::DriveAIType, getDriveAIType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::UseEventUniqueAin, getUseEventUniqueAin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::EventUniqueAin, getEventUniqueAin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::CommandNameReturnFromEvent, getCommandNameReturnFromEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::CommandNameLeaveAction, getCommandNameLeaveAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::CommandNameLeaveActionLastClip, getCommandNameLeaveActionLastClip()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::CommandNameOnException, getCommandNameOnException()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::ExceptionalBindType, getExceptionalBindType()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventPerformerParamKeys::BindTargetActorNameComponent, getBindTargetActorNameComponent()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
