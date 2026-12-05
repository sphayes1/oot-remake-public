#include "game/param/enemy/LeeverParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::LeeverParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) LeeverParamKeys {
inline constexpr char DisappearDistance[] = "DisappearDistance";
inline constexpr char DisappearDistanceInSquadMode[] = "DisappearDistanceInSquadMode";
inline constexpr char KnockbackInvincibleFrame[] = "KnockbackInvincibleFrame";
inline constexpr char InvincibleFramePreDisappearEnd[] = "InvincibleFramePreDisappearEnd";
inline constexpr char LargeWeaponKnockBackSpeed[] = "LargeWeaponKnockBackSpeed";
inline constexpr char SmallWeaponKnockBackSpeed[] = "SmallWeaponKnockBackSpeed";
inline constexpr char ReduceLinearVelRateOnKnockBack[] = "ReduceLinearVelRateOnKnockBack";
inline constexpr char PreparePopupTimeRand[] = "PreparePopupTimeRand";
inline constexpr char ChildRepelKnockBackSpeed[] = "ChildRepelKnockBackSpeed";
inline constexpr char ChildReduceLinearVelRateOnRepel[] = "ChildReduceLinearVelRateOnRepel";
inline constexpr char AdultRepelKnockBackSpeed[] = "AdultRepelKnockBackSpeed";
inline constexpr char AdultReduceLinearVelRateOnRepel[] = "AdultReduceLinearVelRateOnRepel";
inline constexpr char RunAccelerationMps2[] = "RunAccelerationMps2";
inline constexpr char DisappearAccelerationMps2[] = "DisappearAccelerationMps2";
inline constexpr char RepelledByOtherLeeverDirAngle[] = "RepelledByOtherLeeverDirAngle";
inline constexpr char RepelledByOtherLeeverVelAngle[] = "RepelledByOtherLeeverVelAngle";
inline constexpr char PlayAttackASDistance[] = "PlayAttackASDistance";
inline constexpr char RepellNotByGuardMaxCount[] = "RepellNotByGuardMaxCount";
inline constexpr char AppearWaitTime[] = "AppearWaitTime";
inline constexpr char BigSpawnChildDistance[] = "BigSpawnChildDistance";
inline constexpr char BigSpawnChildInterval[] = "BigSpawnChildInterval";
inline constexpr char BigSpawnChildIntervalRand[] = "BigSpawnChildIntervalRand";
inline constexpr char BigSpawnChildAngle[] = "BigSpawnChildAngle";
inline constexpr char BigMoveToFarDistance[] = "BigMoveToFarDistance";
inline constexpr char BigMoveToFarTimeout[] = "BigMoveToFarTimeout";
inline constexpr char BigStartChaseDistance[] = "BigStartChaseDistance";
inline constexpr char BigStartWithdrawDistance[] = "BigStartWithdrawDistance";
inline constexpr char BigDisappearUntilNotOnSandTime[] = "BigDisappearUntilNotOnSandTime";
inline constexpr char RadiusToContactNotSand[] = "RadiusToContactNotSand";
inline constexpr char TargetHittableDistance[] = "TargetHittableDistance";
inline constexpr char TargetHittableSpeedMps[] = "TargetHittableSpeedMps";
inline constexpr char TargetHittableSpeedAppoachRate[] = "TargetHittableSpeedAppoachRate";
inline constexpr char NoPredMoveTargetDiffAngle[] = "NoPredMoveTargetDiffAngle";
}  // namespace LeeverParamKeys

namespace __attribute__((visibility("hidden"))) LeeverParamDefaults {
extern const float DisappearDistance;  // retail default: 16.0f (@ 0x83f23550)
extern const float DisappearDistanceInSquadMode;  // retail default: 12.0f (@ 0x83f23554)
extern const float KnockbackInvincibleFrame;  // retail default: 30.0f (@ 0x83f23558)
extern const float InvincibleFramePreDisappearEnd;  // retail default: 30.0f (@ 0x83f2355c)
extern const float LargeWeaponKnockBackSpeed;  // retail default: 8.0f (@ 0x83f23560)
extern const float SmallWeaponKnockBackSpeed;  // retail default: 8.0f (@ 0x83f23564)
extern const float ReduceLinearVelRateOnKnockBack;  // retail default: 0.97f (@ 0x83f23568)
extern const float PreparePopupTimeRand;  // retail default: 120.0f (@ 0x83f2356c)
extern const float ChildRepelKnockBackSpeed;  // retail default: 8.0f (@ 0x83f23570)
extern const float ChildReduceLinearVelRateOnRepel;  // retail default: 0.97f (@ 0x83f23574)
extern const float AdultRepelKnockBackSpeed;  // retail default: 8.0f (@ 0x83f23578)
extern const float AdultReduceLinearVelRateOnRepel;  // retail default: 0.97f (@ 0x83f2357c)
extern const float RunAccelerationMps2;  // retail default: 0.2f (@ 0x83f23580)
extern const float DisappearAccelerationMps2;  // retail default: 0.4f (@ 0x83f23584)
extern const float RepelledByOtherLeeverDirAngle;  // retail default: 50.0f (@ 0x83f23588)
extern const float RepelledByOtherLeeverVelAngle;  // retail default: 30.0f (@ 0x83f2358c)
extern const float PlayAttackASDistance;  // retail default: 3.0f (@ 0x83f23590)
extern const int RepellNotByGuardMaxCount;  // retail default: 3 (@ 0x83f23594)
extern const float AppearWaitTime;  // retail default: 60.0f (@ 0x83f23598)
extern const float BigSpawnChildDistance;  // retail default: 3.0f (@ 0x83f2359c)
extern const float BigSpawnChildInterval;  // retail default: 60.0f (@ 0x83f235a0)
extern const float BigSpawnChildIntervalRand;  // retail default: 60.0f (@ 0x83f235a4)
extern const float BigSpawnChildAngle;  // retail default: 30.0f (@ 0x83f235a8)
extern const float BigMoveToFarDistance;  // retail default: 10.0f (@ 0x83f235ac)
extern const float BigMoveToFarTimeout;  // retail default: 300.0f (@ 0x83f235b0)
extern const float BigStartChaseDistance;  // retail default: 15.0f (@ 0x83f235b4)
extern const float BigStartWithdrawDistance;  // retail default: 3.0f (@ 0x83f235b8)
extern const float BigDisappearUntilNotOnSandTime;  // retail default: 90.0f (@ 0x83f235bc)
extern const float RadiusToContactNotSand;  // retail default: 1.0f (@ 0x83f235c0)
extern const float TargetHittableDistance;  // retail default: 2.4f (@ 0x83f235c4)
extern const float TargetHittableSpeedMps;  // retail default: 4.0f (@ 0x83f235c8)
extern const float TargetHittableSpeedAppoachRate;  // retail default: 0.16f (@ 0x83f235cc)
extern const float NoPredMoveTargetDiffAngle;  // retail default: 80.0f (@ 0x83f235d0)
}  // namespace LeeverParamDefaults

pp::VisitResult LeeverParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LeeverParamKeys::Key, m##Key, &LeeverParam::m##Key##Override, \
                             Index, LeeverParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LeeverParam, DisappearDistance, 0);
    VISIT_FIELD(LeeverParam, DisappearDistanceInSquadMode, 1);
    VISIT_FIELD(LeeverParam, KnockbackInvincibleFrame, 2);
    VISIT_FIELD(LeeverParam, InvincibleFramePreDisappearEnd, 3);
    VISIT_FIELD(LeeverParam, LargeWeaponKnockBackSpeed, 4);
    VISIT_FIELD(LeeverParam, SmallWeaponKnockBackSpeed, 5);
    VISIT_FIELD(LeeverParam, ReduceLinearVelRateOnKnockBack, 6);
    VISIT_FIELD(LeeverParam, PreparePopupTimeRand, 7);
    VISIT_FIELD(LeeverParam, ChildRepelKnockBackSpeed, 8);
    VISIT_FIELD(LeeverParam, ChildReduceLinearVelRateOnRepel, 9);
    VISIT_FIELD(LeeverParam, AdultRepelKnockBackSpeed, 10);
    VISIT_FIELD(LeeverParam, AdultReduceLinearVelRateOnRepel, 11);
    VISIT_FIELD(LeeverParam, RunAccelerationMps2, 12);
    VISIT_FIELD(LeeverParam, DisappearAccelerationMps2, 13);
    VISIT_FIELD(LeeverParam, RepelledByOtherLeeverDirAngle, 14);
    VISIT_FIELD(LeeverParam, RepelledByOtherLeeverVelAngle, 15);
    VISIT_FIELD(LeeverParam, PlayAttackASDistance, 16);
    VISIT_FIELD(LeeverParam, RepellNotByGuardMaxCount, 17);
    VISIT_FIELD(LeeverParam, AppearWaitTime, 18);
    VISIT_FIELD(LeeverParam, BigSpawnChildDistance, 19);
    VISIT_FIELD(LeeverParam, BigSpawnChildInterval, 20);
    VISIT_FIELD(LeeverParam, BigSpawnChildIntervalRand, 21);
    VISIT_FIELD(LeeverParam, BigSpawnChildAngle, 22);
    VISIT_FIELD(LeeverParam, BigMoveToFarDistance, 23);
    VISIT_FIELD(LeeverParam, BigMoveToFarTimeout, 24);
    VISIT_FIELD(LeeverParam, BigStartChaseDistance, 25);
    VISIT_FIELD(LeeverParam, BigStartWithdrawDistance, 26);
    VISIT_FIELD(LeeverParam, BigDisappearUntilNotOnSandTime, 27);
    VISIT_FIELD(LeeverParam, RadiusToContactNotSand, 28);
    VISIT_FIELD(LeeverParam, TargetHittableDistance, 29);
    VISIT_FIELD(LeeverParam, TargetHittableSpeedMps, 30);
    VISIT_FIELD(LeeverParam, TargetHittableSpeedAppoachRate, 31);
    VISIT_FIELD(LeeverParam, NoPredMoveTargetDiffAngle, 32);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
