#include "game/player/combatApproachParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_MoveToAndActionTargetSlotValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToAndActionKeys {
inline constexpr char ActionDist[] = "ActionDist";
inline constexpr char MoveStartDist[] = "MoveStartDist";
inline constexpr char WalkDist[] = "WalkDist";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UsePathFinding[] = "UsePathFinding";
inline constexpr char UseStopAndTurnInMoveing[] = "UseStopAndTurnInMoveing";
inline constexpr char MinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char WalkActionVerbVariation[] = "WalkActionVerbVariation";
inline constexpr char RunActionVerbVariation[] = "RunActionVerbVariation";
inline constexpr char IsCalcOnXZPlaneToTarget[] = "IsCalcOnXZPlaneToTarget";
}  // namespace ActionSeq_MoveToAndActionKeys

pp::VisitResult ActionSeq_MoveToAndAction::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ActionSeq_MoveToAndActionKeys;
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::ActionDist, getActionDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MoveStartDist, getMoveStartDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WalkDist, getWalkDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UsePathFinding, getUsePathFinding()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseStopAndTurnInMoveing, getUseStopAndTurnInMoveing()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MinAngleConsiderFacingDeg, getMinAngleConsiderFacingDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WalkActionVerbVariation, getWalkActionVerbVariation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RunActionVerbVariation, getRunActionVerbVariation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsCalcOnXZPlaneToTarget, getIsCalcOnXZPlaneToTarget()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
