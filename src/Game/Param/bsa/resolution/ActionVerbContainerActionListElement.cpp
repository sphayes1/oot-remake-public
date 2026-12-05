#include "game/param/bsa/ActionVerbContainerActionListElement.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionVerbContainerActionListElementActionVerbValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionVerbContainerActionListElementResultPolicyValue>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerbContainerActionListElementExecModeOnStartFailedValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbContainerActionListElementKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char IsUsePathFinding[] = "IsUsePathFinding";
inline constexpr char IsNotUseMoveCtrlSeq[] = "IsNotUseMoveCtrlSeq";
inline constexpr char UsePerceptionAvoidance[] = "UsePerceptionAvoidance";
inline constexpr char IsUseNavMeshCharacterAvoidance[] = "IsUseNavMeshCharacterAvoidance";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char TimeoutTime[] = "TimeoutTime";
inline constexpr char IsDoNextActionOnTimeout[] = "IsDoNextActionOnTimeout";
inline constexpr char IsInvertStartCondition[] = "IsInvertStartCondition";
inline constexpr char ExecModeOnStartFailed[] = "ExecModeOnStartFailed";
inline constexpr char AltActionVerb[] = "AltActionVerb";
inline constexpr char AltActionVerbVariation[] = "AltActionVerbVariation";
inline constexpr char IsUsePathFindingAlt[] = "IsUsePathFindingAlt";
inline constexpr char IsNotUseMoveCtrlSeqAlt[] = "IsNotUseMoveCtrlSeqAlt";
inline constexpr char UsePerceptionAvoidanceAlt[] = "UsePerceptionAvoidanceAlt";
inline constexpr char IsUseNavMeshCharacterAvoidAlt[] = "IsUseNavMeshCharacterAvoidAlt";
inline constexpr char AltResultPolicy[] = "AltResultPolicy";
inline constexpr char IsInvertEndCondition[] = "IsInvertEndCondition";
}  // namespace ActionVerbContainerActionListElementKeys

pp::VisitResult ActionVerbContainerActionListElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActionVerbContainerActionListElementKeys::ActionVerb, getActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::ActionVerbVariation, getActionVerbVariation())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsUsePathFinding, getIsUsePathFinding())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsNotUseMoveCtrlSeq, getIsNotUseMoveCtrlSeq())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::UsePerceptionAvoidance, getUsePerceptionAvoidance())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsUseNavMeshCharacterAvoidance, getIsUseNavMeshCharacterAvoidance())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::ResultPolicy, getResultPolicy())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::TimeoutTime, getTimeoutTime())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsDoNextActionOnTimeout, getIsDoNextActionOnTimeout())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsInvertStartCondition, getIsInvertStartCondition())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::ExecModeOnStartFailed, getExecModeOnStartFailed())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::AltActionVerb, getAltActionVerb())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::AltActionVerbVariation, getAltActionVerbVariation())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsUsePathFindingAlt, getIsUsePathFindingAlt())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsNotUseMoveCtrlSeqAlt, getIsNotUseMoveCtrlSeqAlt())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::UsePerceptionAvoidanceAlt, getUsePerceptionAvoidanceAlt())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsUseNavMeshCharacterAvoidAlt, getIsUseNavMeshCharacterAvoidAlt())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::AltResultPolicy, getAltResultPolicy())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbContainerActionListElementKeys::IsInvertEndCondition, getIsInvertEndCondition())) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
