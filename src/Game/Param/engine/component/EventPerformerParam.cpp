#include "game/param/engine/component/EventPerformerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::component { class EventMemberParam; }

namespace pp {
template <> struct ParamParent<engine::component::EventPerformerParam> { using Type = engine::component::EventMemberParam; };
extern template class ParamClassInfo<engine::component::EventMemberParam>;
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

namespace __attribute__((visibility("hidden"))) EventPerformerParamDefaults {
extern const EventPerformerParamDriveAITypeValue DriveAIType;
extern const bool UseEventUniqueAin;  // retail default: false (@ 0x83f90ad8)
extern const sead::SafeString EventUniqueAin;
extern const sead::SafeString CommandNameReturnFromEvent;
extern const sead::SafeString CommandNameLeaveAction;
extern const sead::SafeString CommandNameLeaveActionLastClip;
extern const sead::SafeString CommandNameOnException;
extern const EventPerformerParamExceptionalBindTypeValue ExceptionalBindType;
extern const sead::SafeString BindTargetActorNameComponent;
}  // namespace EventPerformerParamDefaults

pp::VisitResult EventPerformerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EventPerformerParamKeys::Key, m##Key, &EventPerformerParam::m##Key##Override, \
                             Index, EventPerformerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EventPerformerParam, DriveAIType, 0);
    VISIT_FIELD(EventPerformerParam, UseEventUniqueAin, 1);
    VISIT_FIELD(EventPerformerParam, EventUniqueAin, 2);
    VISIT_FIELD(EventPerformerParam, CommandNameReturnFromEvent, 3);
    VISIT_FIELD(EventPerformerParam, CommandNameLeaveAction, 4);
    VISIT_FIELD(EventPerformerParam, CommandNameLeaveActionLastClip, 5);
    VISIT_FIELD(EventPerformerParam, CommandNameOnException, 6);
    VISIT_FIELD(EventPerformerParam, ExceptionalBindType, 7);
    VISIT_FIELD(EventPerformerParam, BindTargetActorNameComponent, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
