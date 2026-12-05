#include "game/param/enemy/DinolfosParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DinolfosParamKeys {
inline constexpr char JustAvoidNoHitDistance[] = "JustAvoidNoHitDistance";
inline constexpr char JustAvoidMaxDistance[] = "JustAvoidMaxDistance";
inline constexpr char AvoidJumpMinDistanceFromTarget[] = "AvoidJumpMinDistanceFromTarget";
inline constexpr char AvoidJumpMinAngleToTarget[] = "AvoidJumpMinAngleToTarget";
inline constexpr char AvoidJumpMaxAngleToTarget[] = "AvoidJumpMaxAngleToTarget";
inline constexpr char AvoidJumpDistance[] = "AvoidJumpDistance";
inline constexpr char AvoidAttackDistanceFromTarget[] = "AvoidAttackDistanceFromTarget";
inline constexpr char AvoidBeamJumpDistance[] = "AvoidBeamJumpDistance";
inline constexpr char WaitAfterRepelledFrame[] = "WaitAfterRepelledFrame";
inline constexpr char MinNoBrakeTime[] = "MinNoBrakeTime";
inline constexpr char TurnStartAngleOnLockOnWait[] = "TurnStartAngleOnLockOnWait";
inline constexpr char AttackRotMaxAngSpeed[] = "AttackRotMaxAngSpeed";
inline constexpr char AttackRotBaseLerpRate[] = "AttackRotBaseLerpRate";
inline constexpr char RushAttackJumpHeight[] = "RushAttackJumpHeight";
inline constexpr char RushAttackJumpReachDistance[] = "RushAttackJumpReachDistance";
inline constexpr char RushAttackJumpMinDistance[] = "RushAttackJumpMinDistance";
inline constexpr char RushAttackJumpMaxDistance[] = "RushAttackJumpMaxDistance";
inline constexpr char RushAttackBodyAtkMaxAngle[] = "RushAttackBodyAtkMaxAngle";
inline constexpr char RushAttackRotMaxAngSpeed[] = "RushAttackRotMaxAngSpeed";
inline constexpr char RushAttackRotBaseLerpRate[] = "RushAttackRotBaseLerpRate";
inline constexpr char RushAttackEndAnimHeight[] = "RushAttackEndAnimHeight";
inline constexpr char SideStepJumpHeight[] = "SideStepJumpHeight";
inline constexpr char SideStepJumpReachDistance[] = "SideStepJumpReachDistance";
inline constexpr char SideStepCounterAttackRange[] = "SideStepCounterAttackRange";
inline constexpr char BackStepJumpHeight[] = "BackStepJumpHeight";
inline constexpr char BackStepJumpReachDistance[] = "BackStepJumpReachDistance";
inline constexpr char JumpYHeight[] = "JumpYHeight";
inline constexpr char JumpDesiredDistFromTarget[] = "JumpDesiredDistFromTarget";
inline constexpr char JumpXYSpeed[] = "JumpXYSpeed";
inline constexpr char JumpPauseTime[] = "JumpPauseTime";
inline constexpr char JumpPauseTimingOffset[] = "JumpPauseTimingOffset";
inline constexpr char JumpAscentGravityScale[] = "JumpAscentGravityScale";
inline constexpr char JumpDescentGravityScale[] = "JumpDescentGravityScale";
inline constexpr char JumpRotMaxAngSpeed[] = "JumpRotMaxAngSpeed";
inline constexpr char JumpRotBaseLerpRate[] = "JumpRotBaseLerpRate";
inline constexpr char JumpEndAnimHeight[] = "JumpEndAnimHeight";
inline constexpr char SearchActionTimeOut[] = "SearchActionTimeOut";
inline constexpr char SearchActionAngle[] = "SearchActionAngle";
inline constexpr char AtNoHitCountToJumpAttack[] = "AtNoHitCountToJumpAttack";
inline constexpr char CoopAllowLockOnRelease[] = "CoopAllowLockOnRelease";
inline constexpr char CoopAllowCameraTracking[] = "CoopAllowCameraTracking";
}  // namespace DinolfosParamKeys

pp::VisitResult DinolfosParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JustAvoidNoHitDistance, getJustAvoidNoHitDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JustAvoidMaxDistance, getJustAvoidMaxDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::AvoidJumpMinDistanceFromTarget, getAvoidJumpMinDistanceFromTarget())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getAvoidJumpMinAngleToTargetDegrees();
        auto& radians = getAvoidJumpMinAngleToTargetRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::AvoidJumpMinAngleToTarget, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        auto& degrees = getAvoidJumpMaxAngleToTargetDegrees();
        auto& radians = getAvoidJumpMaxAngleToTargetRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::AvoidJumpMaxAngleToTarget, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::AvoidJumpDistance, getAvoidJumpDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::AvoidAttackDistanceFromTarget, getAvoidAttackDistanceFromTarget())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::AvoidBeamJumpDistance, getAvoidBeamJumpDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::WaitAfterRepelledFrame, getWaitAfterRepelledFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::MinNoBrakeTime, getMinNoBrakeTime())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getTurnStartAngleOnLockOnWaitDegrees();
        auto& radians = getTurnStartAngleOnLockOnWaitRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::TurnStartAngleOnLockOnWait, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        auto& degrees = getAttackRotMaxAngSpeedDegrees();
        auto& radians = getAttackRotMaxAngSpeedRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::AttackRotMaxAngSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::AttackRotBaseLerpRate, getAttackRotBaseLerpRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::RushAttackJumpHeight, getRushAttackJumpHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::RushAttackJumpReachDistance, getRushAttackJumpReachDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::RushAttackJumpMinDistance, getRushAttackJumpMinDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::RushAttackJumpMaxDistance, getRushAttackJumpMaxDistance())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getRushAttackBodyAtkMaxAngleDegrees();
        auto& radians = getRushAttackBodyAtkMaxAngleRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::RushAttackBodyAtkMaxAngle, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        auto& degrees = getRushAttackRotMaxAngSpeedDegrees();
        auto& radians = getRushAttackRotMaxAngSpeedRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::RushAttackRotMaxAngSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::RushAttackRotBaseLerpRate, getRushAttackRotBaseLerpRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::RushAttackEndAnimHeight, getRushAttackEndAnimHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::SideStepJumpHeight, getSideStepJumpHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::SideStepJumpReachDistance, getSideStepJumpReachDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::SideStepCounterAttackRange, getSideStepCounterAttackRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::BackStepJumpHeight, getBackStepJumpHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::BackStepJumpReachDistance, getBackStepJumpReachDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpYHeight, getJumpYHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpDesiredDistFromTarget, getJumpDesiredDistFromTarget())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpXYSpeed, getJumpXYSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpPauseTime, getJumpPauseTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpPauseTimingOffset, getJumpPauseTimingOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpAscentGravityScale, getJumpAscentGravityScale())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpDescentGravityScale, getJumpDescentGravityScale())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getJumpRotMaxAngSpeedDegrees();
        auto& radians = getJumpRotMaxAngSpeedRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::JumpRotMaxAngSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpRotBaseLerpRate, getJumpRotBaseLerpRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::JumpEndAnimHeight, getJumpEndAnimHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::SearchActionTimeOut, getSearchActionTimeOut())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getSearchActionAngleDegrees();
        auto& radians = getSearchActionAngleRadians();
        if (pp::visitAlignedAngle(visitor, DinolfosParamKeys::SearchActionAngle, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::AtNoHitCountToJumpAttack, getAtNoHitCountToJumpAttack())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::CoopAllowLockOnRelease, getCoopAllowLockOnRelease())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, DinolfosParamKeys::CoopAllowCameraTracking, getCoopAllowCameraTracking())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
