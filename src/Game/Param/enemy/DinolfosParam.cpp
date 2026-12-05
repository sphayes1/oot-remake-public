#include "game/param/enemy/DinolfosParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DinolfosParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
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

namespace __attribute__((visibility("hidden"))) DinolfosParamDefaults {
extern const float JustAvoidNoHitDistance;  // retail default: 2.0f (@ 0x83f22844)
extern const float JustAvoidMaxDistance;  // retail default: 3.0f (@ 0x83f22848)
extern const float AvoidJumpMinDistanceFromTarget;  // retail default: 9.0f (@ 0x83f2284c)
extern const float AvoidJumpMinAngleToTarget;  // retail default: 5.0f (@ 0x83f22850)
extern const float AvoidJumpMaxAngleToTarget;  // retail default: 20.0f (@ 0x83f22854)
extern const float AvoidJumpDistance;  // retail default: 5.0f (@ 0x83f22858)
extern const float AvoidAttackDistanceFromTarget;  // retail default: 3.2f (@ 0x83f2285c)
extern const float AvoidBeamJumpDistance;  // retail default: 4.0f (@ 0x83f22860)
extern const float WaitAfterRepelledFrame;  // retail default: 30.0f (@ 0x83f22864)
extern const float MinNoBrakeTime;  // retail default: 50.0f (@ 0x83f22868)
extern const float TurnStartAngleOnLockOnWait;  // retail default: 40.0f (@ 0x83f2286c)
extern const float AttackRotMaxAngSpeed;  // retail default: 688.0f (@ 0x83f22870)
extern const float AttackRotBaseLerpRate;  // retail default: 0.14f (@ 0x83f22874)
extern const float RushAttackJumpHeight;  // retail default: 0.6f (@ 0x83f22878)
extern const float RushAttackJumpReachDistance;  // retail default: 1.0f (@ 0x83f2287c)
extern const float RushAttackJumpMinDistance;  // retail default: 1.0f (@ 0x83f22880)
extern const float RushAttackJumpMaxDistance;  // retail default: 7.0f (@ 0x83f22884)
extern const float RushAttackBodyAtkMaxAngle;  // retail default: 30.0f (@ 0x83f22888)
extern const float RushAttackRotMaxAngSpeed;  // retail default: 688.0f (@ 0x83f2288c)
extern const float RushAttackRotBaseLerpRate;  // retail default: 0.14f (@ 0x83f22890)
extern const float RushAttackEndAnimHeight;  // retail default: 0.5f (@ 0x83f22894)
extern const float SideStepJumpHeight;  // retail default: 0.2f (@ 0x83f22898)
extern const float SideStepJumpReachDistance;  // retail default: 3.0f (@ 0x83f2289c)
extern const float SideStepCounterAttackRange;  // retail default: 5.0f (@ 0x83f228a0)
extern const float BackStepJumpHeight;  // retail default: 0.4f (@ 0x83f228a4)
extern const float BackStepJumpReachDistance;  // retail default: 3.0f (@ 0x83f228a8)
extern const float JumpYHeight;  // retail default: 2.5f (@ 0x83f228ac)
extern const float JumpDesiredDistFromTarget;  // retail default: 1.5f (@ 0x83f228b0)
extern const float JumpXYSpeed;  // retail default: 3.0f (@ 0x83f228b4)
extern const float JumpPauseTime;  // retail default: 60.0f (@ 0x83f228b8)
extern const float JumpPauseTimingOffset;  // retail default: 0.0f (@ 0x83f228bc)
extern const float JumpAscentGravityScale;  // retail default: 1.0f (@ 0x83f228c0)
extern const float JumpDescentGravityScale;  // retail default: 2.0f (@ 0x83f228c4)
extern const float JumpRotMaxAngSpeed;  // retail default: 600.0f (@ 0x83f228c8)
extern const float JumpRotBaseLerpRate;  // retail default: 0.6f (@ 0x83f228cc)
extern const float JumpEndAnimHeight;  // retail default: 2.5f (@ 0x83f228d0)
extern const float SearchActionTimeOut;  // retail default: 120.0f (@ 0x83f228d4)
extern const float SearchActionAngle;  // retail default: 135.0f (@ 0x83f228d8)
extern const int AtNoHitCountToJumpAttack;  // retail default: 3 (@ 0x83f228dc)
extern const bool CoopAllowLockOnRelease;  // retail default: true (@ 0x83f228e0)
extern const bool CoopAllowCameraTracking;  // retail default: true (@ 0x83f228e1)
}  // namespace DinolfosParamDefaults

pp::VisitResult DinolfosParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DinolfosParamKeys::Key, m##Key, &DinolfosParam::m##Key##Override, \
                             Index, DinolfosParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DinolfosParam, JustAvoidNoHitDistance, 0);
    VISIT_FIELD(DinolfosParam, JustAvoidMaxDistance, 1);
    VISIT_FIELD(DinolfosParam, AvoidJumpMinDistanceFromTarget, 2);
    VISIT_FIELD(DinolfosParam, AvoidJumpMinAngleToTarget, 3);
    VISIT_FIELD(DinolfosParam, AvoidJumpMaxAngleToTarget, 4);
    VISIT_FIELD(DinolfosParam, AvoidJumpDistance, 5);
    VISIT_FIELD(DinolfosParam, AvoidAttackDistanceFromTarget, 6);
    VISIT_FIELD(DinolfosParam, AvoidBeamJumpDistance, 7);
    VISIT_FIELD(DinolfosParam, WaitAfterRepelledFrame, 8);
    VISIT_FIELD(DinolfosParam, MinNoBrakeTime, 9);
    VISIT_FIELD(DinolfosParam, TurnStartAngleOnLockOnWait, 10);
    VISIT_FIELD(DinolfosParam, AttackRotMaxAngSpeed, 11);
    VISIT_FIELD(DinolfosParam, AttackRotBaseLerpRate, 12);
    VISIT_FIELD(DinolfosParam, RushAttackJumpHeight, 13);
    VISIT_FIELD(DinolfosParam, RushAttackJumpReachDistance, 14);
    VISIT_FIELD(DinolfosParam, RushAttackJumpMinDistance, 15);
    VISIT_FIELD(DinolfosParam, RushAttackJumpMaxDistance, 16);
    VISIT_FIELD(DinolfosParam, RushAttackBodyAtkMaxAngle, 17);
    VISIT_FIELD(DinolfosParam, RushAttackRotMaxAngSpeed, 18);
    VISIT_FIELD(DinolfosParam, RushAttackRotBaseLerpRate, 19);
    VISIT_FIELD(DinolfosParam, RushAttackEndAnimHeight, 20);
    VISIT_FIELD(DinolfosParam, SideStepJumpHeight, 21);
    VISIT_FIELD(DinolfosParam, SideStepJumpReachDistance, 22);
    VISIT_FIELD(DinolfosParam, SideStepCounterAttackRange, 23);
    VISIT_FIELD(DinolfosParam, BackStepJumpHeight, 24);
    VISIT_FIELD(DinolfosParam, BackStepJumpReachDistance, 25);
    VISIT_FIELD(DinolfosParam, JumpYHeight, 26);
    VISIT_FIELD(DinolfosParam, JumpDesiredDistFromTarget, 27);
    VISIT_FIELD(DinolfosParam, JumpXYSpeed, 28);
    VISIT_FIELD(DinolfosParam, JumpPauseTime, 29);
    VISIT_FIELD(DinolfosParam, JumpPauseTimingOffset, 30);
    VISIT_FIELD(DinolfosParam, JumpAscentGravityScale, 31);
    VISIT_FIELD(DinolfosParam, JumpDescentGravityScale, 32);
    VISIT_FIELD(DinolfosParam, JumpRotMaxAngSpeed, 33);
    VISIT_FIELD(DinolfosParam, JumpRotBaseLerpRate, 34);
    VISIT_FIELD(DinolfosParam, JumpEndAnimHeight, 35);
    VISIT_FIELD(DinolfosParam, SearchActionTimeOut, 36);
    VISIT_FIELD(DinolfosParam, SearchActionAngle, 37);
    VISIT_FIELD(DinolfosParam, AtNoHitCountToJumpAttack, 38);
    VISIT_FIELD(DinolfosParam, CoopAllowLockOnRelease, 39);
    VISIT_FIELD(DinolfosParam, CoopAllowCameraTracking, 40);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
