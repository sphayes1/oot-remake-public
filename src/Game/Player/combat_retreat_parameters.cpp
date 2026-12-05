#include "game/player/combatRetreatParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::TargetSlot>;
}  // namespace pp

namespace game::bsa::ActionSeq {

namespace __attribute__((visibility("hidden"))) LeaveMoveFromTargetKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char MoveActionVerb[] = "MoveActionVerb";
inline constexpr char DesiredMoveDist[] = "DesiredMoveDist";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char IsUpdateMoveDirWhenEnterOnly[] = "IsUpdateMoveDirWhenEnterOnly";
inline constexpr char IsCurrentPositionTurn[] = "IsCurrentPositionTurn";
inline constexpr char IsTimeBaseMove[] = "IsTimeBaseMove";
inline constexpr char MoveTime[] = "MoveTime";
inline constexpr char MovePermissibleRange[] = "MovePermissibleRange";
inline constexpr char TurnActionVariation[] = "TurnActionVariation";
}  // namespace LeaveMoveFromTargetKeys

pp::VisitResult LeaveMoveFromTarget::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = LeaveMoveFromTargetKeys;

    if (game::bsa::ActionSeqBase::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MoveActionVerb, getMoveActionVerb()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DesiredMoveDist, getDesiredMoveDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UsePathfinding, getUsePathfinding()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUpdateMoveDirWhenEnterOnly, getIsUpdateMoveDirWhenEnterOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsCurrentPositionTurn, getIsCurrentPositionTurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsTimeBaseMove, getIsTimeBaseMove()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MoveTime, getMoveTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MovePermissibleRange, getMovePermissibleRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TurnActionVariation, getTurnActionVariation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa::ActionSeq
