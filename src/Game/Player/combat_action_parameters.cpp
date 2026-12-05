#include "game/player/combatActionParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_MoveToAndAttackAttackPermissionTypeValue>;
extern template class TypedParam<game::bsa::ActionSeq_MoveToAndAttackAwayFromAlliesActionValue>;
extern template class TypedParam<game::bsa::ActionSeq_MoveToAndAttackAwayFromAlliesTargetSlotsValue>;
extern template class TypedParam<game::bsa::ActionSeq_UseEquippedToolAttackActionVerbValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToAndAttackKeys {
inline constexpr char IsAwayFromAllies[] = "IsAwayFromAllies";
inline constexpr char AwayFromAlliesAction[] = "AwayFromAlliesAction";
inline constexpr char AwayFromAlliesVariation[] = "AwayFromAlliesVariation";
inline constexpr char AwayFromAlliesUsePathFind[] = "AwayFromAlliesUsePathFind";
inline constexpr char AwayFromAlliesTargetSlots[] = "AwayFromAlliesTargetSlots";
inline constexpr char AttackPermissionType[] = "AttackPermissionType";
inline constexpr char AttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char AttackIntervalRatio[] = "AttackIntervalRatio";
inline constexpr char AttackIntervalTimeFromDamage[] = "AttackIntervalTimeFromDamage";
inline constexpr char AttackIntervalTimeGuarded[] = "AttackIntervalTimeGuarded";
inline constexpr char AttackIntervalTimeMinGrdedCombo[] = "AttackIntervalTimeMinGrdedCombo";
inline constexpr char AttackIntervalTimeFromGuard[] = "AttackIntervalTimeFromGuard";
inline constexpr char UnAttackPermissionAction[] = "UnAttackPermissionAction";
inline constexpr char UnAttackPermissionVariation[] = "UnAttackPermissionVariation";
inline constexpr char UnAttackPermissionUsePathFind[] = "UnAttackPermissionUsePathFind";
inline constexpr char UnAttackPermissionTargetSlots[] = "UnAttackPermissionTargetSlots";
}  // namespace ActionSeq_MoveToAndAttackKeys

pp::VisitResult ActionSeq_MoveToAndAttack::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ActionSeq_MoveToAndAttackKeys;
    if (ActionSeq_MoveToAndAction::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::IsAwayFromAllies, getIsAwayFromAllies()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AwayFromAlliesAction, getAwayFromAlliesAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AwayFromAlliesVariation, getAwayFromAlliesVariation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AwayFromAlliesUsePathFind, getAwayFromAlliesUsePathFind()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AwayFromAlliesTargetSlots, getAwayFromAlliesTargetSlots()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackPermissionType, getAttackPermissionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackPermissionLimit, getAttackPermissionLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIntervalRatio, getAttackIntervalRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIntervalTimeFromDamage, getAttackIntervalTimeFromDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIntervalTimeGuarded, getAttackIntervalTimeGuarded()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIntervalTimeMinGrdedCombo, getAttackIntervalTimeMinGrdedCombo()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIntervalTimeFromGuard, getAttackIntervalTimeFromGuard()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UnAttackPermissionAction, getUnAttackPermissionAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UnAttackPermissionVariation, getUnAttackPermissionVariation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UnAttackPermissionUsePathFind, getUnAttackPermissionUsePathFind()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UnAttackPermissionTargetSlots, getUnAttackPermissionTargetSlots()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_UseEquippedToolKeys {
inline constexpr char DrawBeforeUsingTool[] = "DrawBeforeUsingTool";
inline constexpr char SheathAfterUsingTool[] = "SheathAfterUsingTool";
inline constexpr char UseToolTimeFrames[] = "UseToolTimeFrames";
inline constexpr char UseToolTimeFramesRand[] = "UseToolTimeFramesRand";
inline constexpr char IsAttackIfTargetApproaches[] = "IsAttackIfTargetApproaches";
inline constexpr char DistAttackTargetOnApproach[] = "DistAttackTargetOnApproach";
inline constexpr char AttackActionVerb[] = "AttackActionVerb";
inline constexpr char IsApproachIfTargetFarAway[] = "IsApproachIfTargetFarAway";
inline constexpr char DistApproachTargetOnFarAway[] = "DistApproachTargetOnFarAway";
inline constexpr char DistStopTargetOnApproach[] = "DistStopTargetOnApproach";
inline constexpr char ApproachVerb[] = "ApproachVerb";
}  // namespace ActionSeq_UseEquippedToolKeys

pp::VisitResult ActionSeq_UseEquippedTool::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ActionSeq_UseEquippedToolKeys;
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::DrawBeforeUsingTool, getDrawBeforeUsingTool()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SheathAfterUsingTool, getSheathAfterUsingTool()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseToolTimeFrames, getUseToolTimeFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseToolTimeFramesRand, getUseToolTimeFramesRand()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsAttackIfTargetApproaches, getIsAttackIfTargetApproaches()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistAttackTargetOnApproach, getDistAttackTargetOnApproach()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackActionVerb, getAttackActionVerb()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsApproachIfTargetFarAway, getIsApproachIfTargetFarAway()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistApproachTargetOnFarAway, getDistApproachTargetOnFarAway()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistStopTargetOnApproach, getDistStopTargetOnApproach()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ApproachVerb, getApproachVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
