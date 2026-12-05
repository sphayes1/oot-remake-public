#include "game/param/enemy/Bubble.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<game::enemy::BubbleBubbleTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BubbleKeys {
inline constexpr char BubbleType[] = "BubbleType";
inline constexpr char IsAppearHoldInCamera[] = "IsAppearHoldInCamera";
inline constexpr char MoveTargetDirRotMaxAngle[] = "MoveTargetDirRotMaxAngle";
inline constexpr char MoveTargetDirRotMinAngle[] = "MoveTargetDirRotMinAngle";
inline constexpr char SpinFloatHeight[] = "SpinFloatHeight";
inline constexpr char SpinTime[] = "SpinTime";
inline constexpr char SpinAfterChanceTime[] = "SpinAfterChanceTime";
inline constexpr char SpinAngleSpeed[] = "SpinAngleSpeed";
inline constexpr char SpinAngleCurve[] = "SpinAngleCurve";
inline constexpr char MoveCircleRadius[] = "MoveCircleRadius";
inline constexpr char JumpOutMoveSpeed[] = "JumpOutMoveSpeed";
inline constexpr char JumpOutTurnMinRot[] = "JumpOutTurnMinRot";
inline constexpr char JumpOutTurnMaxRot[] = "JumpOutTurnMaxRot";
inline constexpr char RailMoveAvoidVelocityCurve[] = "RailMoveAvoidVelocityCurve";
inline constexpr char FloatingMoveTargetPosChaseSpeed[] = "FloatingMoveTargetPosChaseSpeed";
inline constexpr char IsEnableSwordDamageWhenAura[] = "IsEnableSwordDamageWhenAura";
inline constexpr char WanderApproachDistance[] = "WanderApproachDistance";
inline constexpr char WanderApproachMinLimitTime[] = "WanderApproachMinLimitTime";
inline constexpr char PreRushMoveRate[] = "PreRushMoveRate";
inline constexpr char PreRushMoveRate_XY[] = "PreRushMoveRate_XY";
inline constexpr char PreRushMoveCurve[] = "PreRushMoveCurve";
inline constexpr char PreRushMoveCurve_Y[] = "PreRushMoveCurve_Y";
inline constexpr char PreRushMoveCurve_X[] = "PreRushMoveCurve_X";
inline constexpr char PreRushRotateTime[] = "PreRushRotateTime";
inline constexpr char AttackTransSpeed[] = "AttackTransSpeed";
inline constexpr char AttackRotateSpeed[] = "AttackRotateSpeed";
inline constexpr char AttackTime[] = "AttackTime";
inline constexpr char AttackThroughDistance[] = "AttackThroughDistance";
inline constexpr char AttackKeepTargetDistance[] = "AttackKeepTargetDistance";
inline constexpr char AttackAfterChanceTime[] = "AttackAfterChanceTime";
inline constexpr char AttackAfterAngleLockTime[] = "AttackAfterAngleLockTime";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char AttackTargetOffset[] = "AttackTargetOffset";
inline constexpr char EscapeTime[] = "EscapeTime";
inline constexpr char EscapeBoundFirstHeight[] = "EscapeBoundFirstHeight";
inline constexpr char EscapeBoundFirstSpeed[] = "EscapeBoundFirstSpeed";
inline constexpr char EscapeBoundHeight[] = "EscapeBoundHeight";
inline constexpr char EscapeBoundSpeed[] = "EscapeBoundSpeed";
inline constexpr char EscapeBoundReduceRate[] = "EscapeBoundReduceRate";
inline constexpr char EscapeWallRefrectTime[] = "EscapeWallRefrectTime";
inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char KnockBackReduceRate[] = "KnockBackReduceRate";
inline constexpr char AppearMoveCurve[] = "AppearMoveCurve";
inline constexpr char RailMoveWanderSpeed[] = "RailMoveWanderSpeed";
inline constexpr char RailMoveBattleSpeed[] = "RailMoveBattleSpeed";
inline constexpr char PatrolWalkSpeed[] = "PatrolWalkSpeed";
inline constexpr char PatrolDashSpeed[] = "PatrolDashSpeed";
inline constexpr char PatrolDriftFrontSpeedCurve[] = "PatrolDriftFrontSpeedCurve";
inline constexpr char PatrolDriftRightMoveCurve[] = "PatrolDriftRightMoveCurve";
inline constexpr char PatrolDriftAngleCurve[] = "PatrolDriftAngleCurve";
inline constexpr char PatrolCrashReflectSpeed[] = "PatrolCrashReflectSpeed";
inline constexpr char PatrolCrashRefrectReduceRate[] = "PatrolCrashRefrectReduceRate";
inline constexpr char PatrolCrashWeakSignFrame[] = "PatrolCrashWeakSignFrame";
}  // namespace BubbleKeys

pp::VisitResult Bubble::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (pp::visitAlignedField(visitor, BubbleKeys::BubbleType, getBubbleType()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::IsAppearHoldInCamera, getIsAppearHoldInCamera()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::MoveTargetDirRotMaxAngle, getMoveTargetDirRotMaxAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::MoveTargetDirRotMinAngle, getMoveTargetDirRotMinAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::SpinFloatHeight, getSpinFloatHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::SpinTime, getSpinTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::SpinAfterChanceTime, getSpinAfterChanceTime())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getSpinAngleSpeedDegrees();
        auto& radians = getSpinAngleSpeedRadians();
        if (pp::visitAlignedAngle(visitor, BubbleKeys::SpinAngleSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, BubbleKeys::SpinAngleCurve, getSpinAngleCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::MoveCircleRadius, getMoveCircleRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::JumpOutMoveSpeed, getJumpOutMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getJumpOutTurnMinRotDegrees();
        auto& radians = getJumpOutTurnMinRotRadians();
        if (pp::visitAlignedAngle(visitor, BubbleKeys::JumpOutTurnMinRot, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        auto& degrees = getJumpOutTurnMaxRotDegrees();
        auto& radians = getJumpOutTurnMaxRotRadians();
        if (pp::visitAlignedAngle(visitor, BubbleKeys::JumpOutTurnMaxRot, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, BubbleKeys::RailMoveAvoidVelocityCurve, getRailMoveAvoidVelocityCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::FloatingMoveTargetPosChaseSpeed, getFloatingMoveTargetPosChaseSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::IsEnableSwordDamageWhenAura, getIsEnableSwordDamageWhenAura())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::WanderApproachDistance, getWanderApproachDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::WanderApproachMinLimitTime, getWanderApproachMinLimitTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PreRushMoveRate, getPreRushMoveRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PreRushMoveRate_XY, getPreRushMoveRate_XY())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PreRushMoveCurve, getPreRushMoveCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PreRushMoveCurve_Y, getPreRushMoveCurve_Y())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PreRushMoveCurve_X, getPreRushMoveCurve_X())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PreRushRotateTime, getPreRushRotateTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackTransSpeed, getAttackTransSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getAttackRotateSpeedDegrees();
        auto& radians = getAttackRotateSpeedRadians();
        if (pp::visitAlignedAngle(visitor, BubbleKeys::AttackRotateSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackTime, getAttackTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackThroughDistance, getAttackThroughDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackKeepTargetDistance, getAttackKeepTargetDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackAfterChanceTime, getAttackAfterChanceTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackAfterAngleLockTime, getAttackAfterAngleLockTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::FloatHeight, getFloatHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AttackTargetOffset, getAttackTargetOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeTime, getEscapeTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeBoundFirstHeight, getEscapeBoundFirstHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeBoundFirstSpeed, getEscapeBoundFirstSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeBoundHeight, getEscapeBoundHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeBoundSpeed, getEscapeBoundSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeBoundReduceRate, getEscapeBoundReduceRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::EscapeWallRefrectTime, getEscapeWallRefrectTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::KnockBackSpeed, getKnockBackSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::KnockBackReduceRate, getKnockBackReduceRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::AppearMoveCurve, getAppearMoveCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::RailMoveWanderSpeed, getRailMoveWanderSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::RailMoveBattleSpeed, getRailMoveBattleSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolWalkSpeed, getPatrolWalkSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolDashSpeed, getPatrolDashSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolDriftFrontSpeedCurve, getPatrolDriftFrontSpeedCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolDriftRightMoveCurve, getPatrolDriftRightMoveCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolDriftAngleCurve, getPatrolDriftAngleCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolCrashReflectSpeed, getPatrolCrashReflectSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolCrashRefrectReduceRate, getPatrolCrashRefrectReduceRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, BubbleKeys::PatrolCrashWeakSignFrame, getPatrolCrashWeakSignFrame())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
