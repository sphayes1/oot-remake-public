#include "game/param/enemy/StalfosParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::StalfosParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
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

namespace __attribute__((visibility("hidden"))) StalfosParamDefaults {
extern const float RepelledSwiftAttackProb;  // retail default: 0.7f (@ 0x83f24108)
extern const float QuickGuardProbability;  // retail default: 0.4f (@ 0x83f2410c)
extern const float GuardMaxAngle;  // retail default: 90.0f (@ 0x83f24110)
extern const float NoBrakeTime;  // retail default: 120.0f (@ 0x83f24114)
extern const float PreUnite1StartTime;  // retail default: 600.0f (@ 0x83f24118)
extern const float PreUnite2StartTime;  // retail default: 300.0f (@ 0x83f2411c)
extern const float PreUnite3StartTime;  // retail default: 300.0f (@ 0x83f24120)
extern const float PretendDyingTime;  // retail default: 1500.0f (@ 0x83f24124)
extern const float JumpAttackJumpHeight;  // retail default: 1.3f (@ 0x83f24128)
extern const float EvacuateJumpHeight;  // retail default: 1.9f (@ 0x83f2412c)
extern const float StrafeApproachRatio;  // retail default: 0.14f (@ 0x83f24130)
extern const float StrafeMinAcceleration;  // retail default: 0.05f (@ 0x83f24134)
extern const float BrakeStartLinearVelReduceRatio;  // retail default: 0.1f (@ 0x83f24138)
extern const float BrakeAccLinearVelApproachRatio;  // retail default: 0.1f (@ 0x83f2413c)
extern const float StartNoGuardWaitAngle;  // retail default: 40.0f (@ 0x83f24140)
extern const bool CoopAllowLockOnRelease;  // retail default: true (@ 0x83f24144)
extern const bool CoopAllowCameraTracking;  // retail default: true (@ 0x83f24145)
extern const float SlidingSlopeAngle;  // retail default: 40.0f (@ 0x83f24148)
extern const float SlidingSpeedAlongSlope;  // retail default: 5.0f (@ 0x83f2414c)
extern const float SlidingDownSpeed;  // retail default: 5.0f (@ 0x83f24150)
}  // namespace StalfosParamDefaults

pp::VisitResult StalfosParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, StalfosParamKeys::Key, m##Key, &StalfosParam::m##Key##Override, \
                             Index, StalfosParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(StalfosParam, RepelledSwiftAttackProb, 0);
    VISIT_FIELD(StalfosParam, QuickGuardProbability, 1);
    VISIT_FIELD(StalfosParam, GuardMaxAngle, 2);
    VISIT_FIELD(StalfosParam, NoBrakeTime, 3);
    VISIT_FIELD(StalfosParam, PreUnite1StartTime, 4);
    VISIT_FIELD(StalfosParam, PreUnite2StartTime, 5);
    VISIT_FIELD(StalfosParam, PreUnite3StartTime, 6);
    VISIT_FIELD(StalfosParam, PretendDyingTime, 7);
    VISIT_FIELD(StalfosParam, JumpAttackJumpHeight, 8);
    VISIT_FIELD(StalfosParam, EvacuateJumpHeight, 9);
    VISIT_FIELD(StalfosParam, StrafeApproachRatio, 10);
    VISIT_FIELD(StalfosParam, StrafeMinAcceleration, 11);
    VISIT_FIELD(StalfosParam, BrakeStartLinearVelReduceRatio, 12);
    VISIT_FIELD(StalfosParam, BrakeAccLinearVelApproachRatio, 13);
    VISIT_FIELD(StalfosParam, StartNoGuardWaitAngle, 14);
    VISIT_FIELD(StalfosParam, CoopAllowLockOnRelease, 15);
    VISIT_FIELD(StalfosParam, CoopAllowCameraTracking, 16);
    VISIT_FIELD(StalfosParam, SlidingSlopeAngle, 17);
    VISIT_FIELD(StalfosParam, SlidingSpeedAlongSlope, 18);
    VISIT_FIELD(StalfosParam, SlidingDownSpeed, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
