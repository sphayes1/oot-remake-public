#include "game/param/enemy/WolfosParam.h"
#include "pp/ppSharedValueField.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) WolfosParamKeys {
inline constexpr char JustAvoidMinAngle[] = "JustAvoidMinAngle";
inline constexpr char JustAvoidMaxAngle[] = "JustAvoidMaxAngle";
inline constexpr char JustAvoidNoHitDistance[] = "JustAvoidNoHitDistance";
inline constexpr char JustAvoidMaxDistance[] = "JustAvoidMaxDistance";
inline constexpr char JustAvoidShootableMaxDistance[] = "JustAvoidShootableMaxDistance";
inline constexpr char JustAvoidShootableSphereRadius[] = "JustAvoidShootableSphereRadius";
inline constexpr char JustAvoidBombMaxDistance[] = "JustAvoidBombMaxDistance";
inline constexpr char JustAvoidBombchuMaxDistance[] = "JustAvoidBombchuMaxDistance";
inline constexpr char GuardMaxAngle[] = "GuardMaxAngle";
inline constexpr char WeakPointDamageAngle[] = "WeakPointDamageAngle";
inline constexpr char AttackChaseAngle[] = "AttackChaseAngle";
inline constexpr char AttackChaseDistanceFromTarget[] = "AttackChaseDistanceFromTarget";
inline constexpr char Attack1MaxAdvanceDistance[] = "Attack1MaxAdvanceDistance";
inline constexpr char Attack2MaxAdvanceDistance[] = "Attack2MaxAdvanceDistance";
inline constexpr char BackStepTime[] = "BackStepTime";
inline constexpr char BackStepSpeed[] = "BackStepSpeed";
inline constexpr char WithAllyBackStepTime[] = "WithAllyBackStepTime";
inline constexpr char WithAllyBackStepSpeed[] = "WithAllyBackStepSpeed";
inline constexpr char LongBackFlipJumpHeight[] = "LongBackFlipJumpHeight";
inline constexpr char BigBackFlipMax[] = "BigBackFlipMax";
inline constexpr char RemainLifeToDoBigBackFlip[] = "RemainLifeToDoBigBackFlip";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char WithdrawJumpDistance[] = "WithdrawJumpDistance";
inline constexpr char AllyCheckDistanceOnCircularRun[] = "AllyCheckDistanceOnCircularRun";
inline constexpr char NoInvertOutsideUserPerpByAlly[] = "NoInvertOutsideUserPerpByAlly";
inline constexpr char IsOnScreenHalfAngle[] = "IsOnScreenHalfAngle";
}  // namespace WolfosParamKeys

pp::VisitResult WolfosParam::vfn_19(pp::ValueVisitor& visitor) {
    pp::NamedValue field;
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    auto& JustAvoidMinAngleDegrees = getJustAvoidMinAngleDegrees();
    auto& JustAvoidMinAngleRadians = getJustAvoidMinAngleRadians();
    if (pp::visitSharedAngle(visitor, field, WolfosParamKeys::JustAvoidMinAngle, JustAvoidMinAngleDegrees, JustAvoidMinAngleRadians))
        return pp::VisitResult::Stop;
    auto& JustAvoidMaxAngleDegrees = getJustAvoidMaxAngleDegrees();
    auto& JustAvoidMaxAngleRadians = getJustAvoidMaxAngleRadians();
    if (pp::visitSharedAngle(visitor, field, WolfosParamKeys::JustAvoidMaxAngle, JustAvoidMaxAngleDegrees, JustAvoidMaxAngleRadians))
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JustAvoidNoHitDistance, getJustAvoidNoHitDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JustAvoidMaxDistance, getJustAvoidMaxDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JustAvoidShootableMaxDistance, getJustAvoidShootableMaxDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JustAvoidShootableSphereRadius, getJustAvoidShootableSphereRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JustAvoidBombMaxDistance, getJustAvoidBombMaxDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JustAvoidBombchuMaxDistance, getJustAvoidBombchuMaxDistance())) [[likely]]
        return pp::VisitResult::Stop;
    auto& GuardMaxAngleDegrees = getGuardMaxAngleDegrees();
    auto& GuardMaxAngleRadians = getGuardMaxAngleRadians();
    if (pp::visitSharedAngle(visitor, field, WolfosParamKeys::GuardMaxAngle, GuardMaxAngleDegrees, GuardMaxAngleRadians)) [[likely]]
        return pp::VisitResult::Stop;
    auto& WeakPointDamageAngleDegrees = getWeakPointDamageAngleDegrees();
    auto& WeakPointDamageAngleRadians = getWeakPointDamageAngleRadians();
    if (pp::visitSharedAngle(visitor, field, WolfosParamKeys::WeakPointDamageAngle, WeakPointDamageAngleDegrees, WeakPointDamageAngleRadians)) [[likely]]
        return pp::VisitResult::Stop;
    auto& AttackChaseAngleDegrees = getAttackChaseAngleDegrees();
    auto& AttackChaseAngleRadians = getAttackChaseAngleRadians();
    if (pp::visitSharedAngle(visitor, field, WolfosParamKeys::AttackChaseAngle, AttackChaseAngleDegrees, AttackChaseAngleRadians)) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::AttackChaseDistanceFromTarget, getAttackChaseDistanceFromTarget())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::Attack1MaxAdvanceDistance, getAttack1MaxAdvanceDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::Attack2MaxAdvanceDistance, getAttack2MaxAdvanceDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::BackStepTime, getBackStepTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::BackStepSpeed, getBackStepSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::WithAllyBackStepTime, getWithAllyBackStepTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::WithAllyBackStepSpeed, getWithAllyBackStepSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::LongBackFlipJumpHeight, getLongBackFlipJumpHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::BigBackFlipMax, getBigBackFlipMax())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::RemainLifeToDoBigBackFlip, getRemainLifeToDoBigBackFlip())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::JumpHeight, getJumpHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::WithdrawJumpDistance, getWithdrawJumpDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::AllyCheckDistanceOnCircularRun, getAllyCheckDistanceOnCircularRun())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::NoInvertOutsideUserPerpByAlly, getNoInvertOutsideUserPerpByAlly())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitSharedField(visitor, field, WolfosParamKeys::IsOnScreenHalfAngle, getIsOnScreenHalfAngle())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
