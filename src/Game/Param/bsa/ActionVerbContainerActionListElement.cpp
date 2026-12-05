#include "game/param/bsa/ActionVerbContainerActionListElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbContainerActionListElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerbContainerActionListElementActionVerbValue>;
extern template class TypedParam<game::bsa::ActionVerbContainerActionListElementExecModeOnStartFailedValue>;
extern template class TypedParam<game::bsa::ActionVerbContainerActionListElementResultPolicyValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) ActionVerbContainerActionListElementDefaults {
extern const ActionVerbContainerActionListElementActionVerbValue ActionVerb;
extern const sead::SafeString ActionVerbVariation;
extern const bool IsUsePathFinding;  // retail default: false (@ 0x83f12948)
extern const bool IsNotUseMoveCtrlSeq;  // retail default: false (@ 0x83f12949)
extern const bool UsePerceptionAvoidance;  // retail default: false (@ 0x83f1294a)
extern const bool IsUseNavMeshCharacterAvoidance;  // retail default: false (@ 0x83f1294b)
extern const ActionVerbContainerActionListElementResultPolicyValue ResultPolicy;
extern const float TimeoutTime;  // retail default: -1.0f (@ 0x83f12950)
extern const bool IsDoNextActionOnTimeout;  // retail default: false (@ 0x83f12954)
extern const bool IsInvertStartCondition;  // retail default: false (@ 0x83f12955)
extern const ActionVerbContainerActionListElementExecModeOnStartFailedValue ExecModeOnStartFailed;
extern const ActionVerbContainerActionListElementActionVerbValue AltActionVerb;
extern const sead::SafeString AltActionVerbVariation;
extern const bool IsUsePathFindingAlt;  // retail default: false (@ 0x83f12960)
extern const bool IsNotUseMoveCtrlSeqAlt;  // retail default: false (@ 0x83f12961)
extern const bool UsePerceptionAvoidanceAlt;  // retail default: false (@ 0x83f12962)
extern const bool IsUseNavMeshCharacterAvoidAlt;  // retail default: false (@ 0x83f12963)
extern const ActionVerbContainerActionListElementResultPolicyValue AltResultPolicy;
extern const bool IsInvertEndCondition;  // retail default: false (@ 0x83f12968)
}  // namespace ActionVerbContainerActionListElementDefaults

pp::VisitResult ActionVerbContainerActionListElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActionVerbContainerActionListElementKeys::Key, m##Key, &ActionVerbContainerActionListElement::m##Key##Override, \
                             Index, ActionVerbContainerActionListElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionVerbContainerActionListElement, ActionVerb, 0);
    VISIT_FIELD(ActionVerbContainerActionListElement, ActionVerbVariation, 1);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsUsePathFinding, 2);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsNotUseMoveCtrlSeq, 3);
    VISIT_FIELD(ActionVerbContainerActionListElement, UsePerceptionAvoidance, 4);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsUseNavMeshCharacterAvoidance, 5);
    VISIT_FIELD(ActionVerbContainerActionListElement, ResultPolicy, 6);
    VISIT_FIELD(ActionVerbContainerActionListElement, TimeoutTime, 7);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsDoNextActionOnTimeout, 8);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsInvertStartCondition, 10);
    VISIT_FIELD(ActionVerbContainerActionListElement, ExecModeOnStartFailed, 11);
    VISIT_FIELD(ActionVerbContainerActionListElement, AltActionVerb, 12);
    VISIT_FIELD(ActionVerbContainerActionListElement, AltActionVerbVariation, 13);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsUsePathFindingAlt, 14);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsNotUseMoveCtrlSeqAlt, 15);
    VISIT_FIELD(ActionVerbContainerActionListElement, UsePerceptionAvoidanceAlt, 16);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsUseNavMeshCharacterAvoidAlt, 17);
    VISIT_FIELD(ActionVerbContainerActionListElement, AltResultPolicy, 18);
    VISIT_FIELD(ActionVerbContainerActionListElement, IsInvertEndCondition, 20);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
