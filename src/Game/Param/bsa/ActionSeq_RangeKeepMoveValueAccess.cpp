#include "game/param/bsa/ActionSeq_RangeKeepMoveValueAccess.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa::ActionSeq_RangeKeepMoveValueAccess { class ActionSeq_RangeKeepMoveAttackPermissionTypeValue; }

namespace pp {
extern template class TypedParam<game::bsa::ActionSeq_RangeKeepMoveValueAccess::ActionSeq_RangeKeepMoveAttackPermissionTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<game::bsa::ActionVerb>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_RangeKeepMoveKeys {
inline constexpr char AttackPermissionType[] = "AttackPermissionType";
inline constexpr char BaseDistance[] = "BaseDistance";
inline constexpr char RequestAttackPermissionDistance[] = "RequestAttackPermissionDistance";
inline constexpr char WithdrawDistance[] = "WithdrawDistance";
inline constexpr char ApproachDistance[] = "ApproachDistance";
inline constexpr char IsCheckMeleeBattlePermission[] = "IsCheckMeleeBattlePermission";
inline constexpr char BackLayerBaseDistance[] = "BackLayerBaseDistance";
inline constexpr char BackLayerWithdrawDistance[] = "BackLayerWithdrawDistance";
inline constexpr char BackLayerChaseNearDistance[] = "BackLayerChaseNearDistance";
inline constexpr char BackLayerChaseReachDistance[] = "BackLayerChaseReachDistance";
inline constexpr char UseAttackStartDistance[] = "UseAttackStartDistance";
inline constexpr char AttackStartDistance[] = "AttackStartDistance";
inline constexpr char AttackStartTimeoutFrames[] = "AttackStartTimeoutFrames";
inline constexpr char UseAttackPositionAsMovePosition[] = "UseAttackPositionAsMovePosition";
inline constexpr char BackWalkTimeMin[] = "BackWalkTimeMin";
inline constexpr char BackWalkTimeMax[] = "BackWalkTimeMax";
inline constexpr char AngleStartTurnToFaceTarget[] = "AngleStartTurnToFaceTarget";
inline constexpr char IsStrafeTowardsTargetFront[] = "IsStrafeTowardsTargetFront";
inline constexpr char AngleConsiderTargetFront[] = "AngleConsiderTargetFront";
inline constexpr char IsCheckReachable[] = "IsCheckReachable";
inline constexpr char IsCheckBackCliff[] = "IsCheckBackCliff";
inline constexpr char ConsiderWeaponRange[] = "ConsiderWeaponRange";
inline constexpr char UsePerceptionAvoidanceOnMove[] = "UsePerceptionAvoidanceOnMove";
inline constexpr char UsePerceptionAvoidanceOnWait[] = "UsePerceptionAvoidanceOnWait";
inline constexpr char IsGuardRunByAiming[] = "IsGuardRunByAiming";
inline constexpr char IsResultSuccessOrFailureToNone[] = "IsResultSuccessOrFailureToNone";
inline constexpr char PursuitMoveActionVerb[] = "PursuitMoveActionVerb";
inline constexpr char ApproachMoveActionVerb[] = "ApproachMoveActionVerb";
}  // namespace ActionSeq_RangeKeepMoveKeys

namespace [[gnu::visibility("hidden")]] ActionSeq_RangeKeepMoveValueAccess {
pp::VisitResult visitBase(ActionSeq_RangeKeepMove& owner, pp::ValueVisitor& visitor);
ActionSeq_RangeKeepMoveAttackPermissionTypeValue& getAttackPermissionType(ActionSeq_RangeKeepMove& owner);
float& getBaseDistance(ActionSeq_RangeKeepMove& owner);
float& getRequestAttackPermissionDistance(ActionSeq_RangeKeepMove& owner);
float& getWithdrawDistance(ActionSeq_RangeKeepMove& owner);
float& getApproachDistance(ActionSeq_RangeKeepMove& owner);
bool& getIsCheckMeleeBattlePermission(ActionSeq_RangeKeepMove& owner);
float& getBackLayerBaseDistance(ActionSeq_RangeKeepMove& owner);
float& getBackLayerWithdrawDistance(ActionSeq_RangeKeepMove& owner);
float& getBackLayerChaseNearDistance(ActionSeq_RangeKeepMove& owner);
float& getBackLayerChaseReachDistance(ActionSeq_RangeKeepMove& owner);
bool& getUseAttackStartDistance(ActionSeq_RangeKeepMove& owner);
float& getAttackStartDistance(ActionSeq_RangeKeepMove& owner);
float& getAttackStartTimeoutFrames(ActionSeq_RangeKeepMove& owner);
bool& getUseAttackPositionAsMovePosition(ActionSeq_RangeKeepMove& owner);
int& getBackWalkTimeMin(ActionSeq_RangeKeepMove& owner);
int& getBackWalkTimeMax(ActionSeq_RangeKeepMove& owner);
float& getAngleStartTurnToFaceTarget(ActionSeq_RangeKeepMove& owner);
bool& getIsStrafeTowardsTargetFront(ActionSeq_RangeKeepMove& owner);
float& getAngleConsiderTargetFront(ActionSeq_RangeKeepMove& owner);
bool& getIsCheckReachable(ActionSeq_RangeKeepMove& owner);
bool& getIsCheckBackCliff(ActionSeq_RangeKeepMove& owner);
bool& getConsiderWeaponRange(ActionSeq_RangeKeepMove& owner);
bool& getUsePerceptionAvoidanceOnMove(ActionSeq_RangeKeepMove& owner);
bool& getUsePerceptionAvoidanceOnWait(ActionSeq_RangeKeepMove& owner);
bool& getIsGuardRunByAiming(ActionSeq_RangeKeepMove& owner);
bool& getIsResultSuccessOrFailureToNone(ActionSeq_RangeKeepMove& owner);
game::bsa::ActionVerb& getPursuitMoveActionVerb(ActionSeq_RangeKeepMove& owner);
game::bsa::ActionVerb& getApproachMoveActionVerb(ActionSeq_RangeKeepMove& owner);
}  // namespace ActionSeq_RangeKeepMoveValueAccess

pp::VisitResult visitValues(ActionSeq_RangeKeepMove& owner, pp::ValueVisitor& visitor) {
    if (ActionSeq_RangeKeepMoveValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_RangeKeepMoveKeys::AttackPermissionType, ActionSeq_RangeKeepMoveValueAccess::getAttackPermissionType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BaseDistance, ActionSeq_RangeKeepMoveValueAccess::getBaseDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::RequestAttackPermissionDistance, ActionSeq_RangeKeepMoveValueAccess::getRequestAttackPermissionDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::WithdrawDistance, ActionSeq_RangeKeepMoveValueAccess::getWithdrawDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::ApproachDistance, ActionSeq_RangeKeepMoveValueAccess::getApproachDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::IsCheckMeleeBattlePermission, ActionSeq_RangeKeepMoveValueAccess::getIsCheckMeleeBattlePermission(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BackLayerBaseDistance, ActionSeq_RangeKeepMoveValueAccess::getBackLayerBaseDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BackLayerWithdrawDistance, ActionSeq_RangeKeepMoveValueAccess::getBackLayerWithdrawDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BackLayerChaseNearDistance, ActionSeq_RangeKeepMoveValueAccess::getBackLayerChaseNearDistance(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BackLayerChaseReachDistance, ActionSeq_RangeKeepMoveValueAccess::getBackLayerChaseReachDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::UseAttackStartDistance, ActionSeq_RangeKeepMoveValueAccess::getUseAttackStartDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::AttackStartDistance, ActionSeq_RangeKeepMoveValueAccess::getAttackStartDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::AttackStartTimeoutFrames, ActionSeq_RangeKeepMoveValueAccess::getAttackStartTimeoutFrames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::UseAttackPositionAsMovePosition, ActionSeq_RangeKeepMoveValueAccess::getUseAttackPositionAsMovePosition(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BackWalkTimeMin, ActionSeq_RangeKeepMoveValueAccess::getBackWalkTimeMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::BackWalkTimeMax, ActionSeq_RangeKeepMoveValueAccess::getBackWalkTimeMax(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::AngleStartTurnToFaceTarget, ActionSeq_RangeKeepMoveValueAccess::getAngleStartTurnToFaceTarget(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::IsStrafeTowardsTargetFront, ActionSeq_RangeKeepMoveValueAccess::getIsStrafeTowardsTargetFront(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::AngleConsiderTargetFront, ActionSeq_RangeKeepMoveValueAccess::getAngleConsiderTargetFront(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::IsCheckReachable, ActionSeq_RangeKeepMoveValueAccess::getIsCheckReachable(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::IsCheckBackCliff, ActionSeq_RangeKeepMoveValueAccess::getIsCheckBackCliff(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::ConsiderWeaponRange, ActionSeq_RangeKeepMoveValueAccess::getConsiderWeaponRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::UsePerceptionAvoidanceOnMove, ActionSeq_RangeKeepMoveValueAccess::getUsePerceptionAvoidanceOnMove(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::UsePerceptionAvoidanceOnWait, ActionSeq_RangeKeepMoveValueAccess::getUsePerceptionAvoidanceOnWait(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::IsGuardRunByAiming, ActionSeq_RangeKeepMoveValueAccess::getIsGuardRunByAiming(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::IsResultSuccessOrFailureToNone, ActionSeq_RangeKeepMoveValueAccess::getIsResultSuccessOrFailureToNone(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::PursuitMoveActionVerb, ActionSeq_RangeKeepMoveValueAccess::getPursuitMoveActionVerb(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveKeys::ApproachMoveActionVerb, ActionSeq_RangeKeepMoveValueAccess::getApproachMoveActionVerb(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
