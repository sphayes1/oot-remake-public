#include "game/param/enemy/StalfosParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) StalfosParamKeys {
inline constexpr char RepelledSwiftAttackProb[] = "RepelledSwiftAttackProb";
inline constexpr char QuickGuardProbability[] = "QuickGuardProbability";
inline constexpr char GuardMaxAngle[] = "GuardMaxAngle";
inline constexpr char NoBrakeTime[] = "NoBrakeTime";
inline constexpr char PreUnite1StartTime[] = "PreUnite1StartTime";
inline constexpr char PreUnite2StartTime[] = "PreUnite2StartTime";
inline constexpr char PreUnite3StartTime[] = "PreUnite3StartTime";
inline constexpr char PretendDyingTime[] = "PretendDyingTime";
inline constexpr char JumpAttackJumpHeight[] = "JumpAttackJumpHeight";
inline constexpr char EvacuateJumpHeight[] = "EvacuateJumpHeight";
inline constexpr char StrafeApproachRatio[] = "StrafeApproachRatio";
inline constexpr char StrafeMinAcceleration[] = "StrafeMinAcceleration";
inline constexpr char BrakeStartLinearVelReduceRatio[] = "BrakeStartLinearVelReduceRatio";
inline constexpr char BrakeAccLinearVelApproachRatio[] = "BrakeAccLinearVelApproachRatio";
inline constexpr char StartNoGuardWaitAngle[] = "StartNoGuardWaitAngle";
inline constexpr char CoopAllowLockOnRelease[] = "CoopAllowLockOnRelease";
inline constexpr char CoopAllowCameraTracking[] = "CoopAllowCameraTracking";
inline constexpr char SlidingSlopeAngle[] = "SlidingSlopeAngle";
inline constexpr char SlidingSpeedAlongSlope[] = "SlidingSpeedAlongSlope";
inline constexpr char SlidingDownSpeed[] = "SlidingDownSpeed";
}  // namespace StalfosParamKeys

[[gnu::flatten]] pp::VisitResult StalfosParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(StalfosParamKeys::RepelledSwiftAttackProb, getRepelledSwiftAttackProb()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::QuickGuardProbability, getQuickGuardProbability()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getGuardMaxAngleDegrees();
        float& radians = getGuardMaxAngleRadians();
        if (pp::visitResolvedAngle(visitor, StalfosParamKeys::GuardMaxAngle, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(StalfosParamKeys::NoBrakeTime, getNoBrakeTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::PreUnite1StartTime, getPreUnite1StartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::PreUnite2StartTime, getPreUnite2StartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::PreUnite3StartTime, getPreUnite3StartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::PretendDyingTime, getPretendDyingTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::JumpAttackJumpHeight, getJumpAttackJumpHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::EvacuateJumpHeight, getEvacuateJumpHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::StrafeApproachRatio, getStrafeApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::StrafeMinAcceleration, getStrafeMinAcceleration()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::BrakeStartLinearVelReduceRatio, getBrakeStartLinearVelReduceRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::BrakeAccLinearVelApproachRatio, getBrakeAccLinearVelApproachRatio()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getStartNoGuardWaitAngleDegrees();
        float& radians = getStartNoGuardWaitAngleRadians();
        if (pp::visitResolvedAngle(visitor, StalfosParamKeys::StartNoGuardWaitAngle, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(StalfosParamKeys::CoopAllowLockOnRelease, getCoopAllowLockOnRelease()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::CoopAllowCameraTracking, getCoopAllowCameraTracking()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::SlidingSlopeAngle, getSlidingSlopeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(StalfosParamKeys::SlidingSpeedAlongSlope, getSlidingSpeedAlongSlope()))
        return pp::VisitResult::Stop;
    return visitor.field(StalfosParamKeys::SlidingDownSpeed, getSlidingDownSpeed()) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::enemy
