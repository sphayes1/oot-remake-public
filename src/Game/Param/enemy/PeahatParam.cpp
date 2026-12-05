#include "game/param/enemy/PeahatParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PeahatParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PeahatParamKeys {
inline constexpr char FollowSpeed[] = "FollowSpeed";
inline constexpr char MoveHight[] = "MoveHight";
inline constexpr char WakeupSpeed[] = "WakeupSpeed";
inline constexpr char SitSpeed[] = "SitSpeed";
inline constexpr char SitUpSpeed[] = "SitUpSpeed";
inline constexpr char SitHight[] = "SitHight";
inline constexpr char DrillHight[] = "DrillHight";
inline constexpr char MoveRotTime[] = "MoveRotTime";
inline constexpr char DamageStopTime[] = "DamageStopTime";
inline constexpr char GuardStopTime[] = "GuardStopTime";
inline constexpr char WeakPointHitHight[] = "WeakPointHitHight";
inline constexpr char StunChildSpawnOffset[] = "StunChildSpawnOffset";
inline constexpr char DieHight[] = "DieHight";
inline constexpr char AirChildCreateDistance[] = "AirChildCreateDistance";
inline constexpr char AttackHitWaitTime[] = "AttackHitWaitTime";
inline constexpr char AttackHitSpeed[] = "AttackHitSpeed";
inline constexpr char FlowHight[] = "FlowHight";
inline constexpr char ChildInterval[] = "ChildInterval";
inline constexpr char ChildIntervalFixed[] = "ChildIntervalFixed";
inline constexpr char AttackHitReduceRatio[] = "AttackHitReduceRatio";
inline constexpr char SleepDamageTime[] = "SleepDamageTime";
inline constexpr char IsAircraftCarrier[] = "IsAircraftCarrier";
inline constexpr char MoveAngle[] = "MoveAngle";
inline constexpr char StunAngle[] = "StunAngle";
inline constexpr char StunOffsetY[] = "StunOffsetY";
inline constexpr char StunOffsetYInWater[] = "StunOffsetYInWater";
inline constexpr char WakeUpHight[] = "WakeUpHight";
inline constexpr char MoveSlerpRate[] = "MoveSlerpRate";
inline constexpr char FloatSlerpRate[] = "FloatSlerpRate";
inline constexpr char DeadSlerpRate[] = "DeadSlerpRate";
inline constexpr char RepelledSlerpRate[] = "RepelledSlerpRate";
inline constexpr char StunSlerpRate[] = "StunSlerpRate";
inline constexpr char SitdownSLerpRate[] = "SitdownSLerpRate";
inline constexpr char StunUpAxisFrame[] = "StunUpAxisFrame";
inline constexpr char StunDamageAxisFrame[] = "StunDamageAxisFrame";
inline constexpr char StunAxisFrameOnGround[] = "StunAxisFrameOnGround";
inline constexpr char UpApproachRate[] = "UpApproachRate";
inline constexpr char UpEndApproachRate[] = "UpEndApproachRate";
inline constexpr char UpApproachRateStun[] = "UpApproachRateStun";
inline constexpr char UpEndApproachRateStun[] = "UpEndApproachRateStun";
inline constexpr char ReturnHomeUpSpeed[] = "ReturnHomeUpSpeed";
inline constexpr char ReturnHomeUpSpeedApproach[] = "ReturnHomeUpSpeedApproach";
inline constexpr char ReturnHomeUpLength[] = "ReturnHomeUpLength";
inline constexpr char LandInitSpeed[] = "LandInitSpeed";
inline constexpr char LandMaxSpeed[] = "LandMaxSpeed";
inline constexpr char LandApproachRate[] = "LandApproachRate";
inline constexpr char StunLandInitSpeed[] = "StunLandInitSpeed";
inline constexpr char StunLandMaxSpeed[] = "StunLandMaxSpeed";
inline constexpr char StunLandApproachRate[] = "StunLandApproachRate";
inline constexpr char NormalApproachRate[] = "NormalApproachRate";
inline constexpr char DeadInitSpeed[] = "DeadInitSpeed";
inline constexpr char DeadApproachRate[] = "DeadApproachRate";
inline constexpr char NearLeaveCheckTime[] = "NearLeaveCheckTime";
inline constexpr char NearLeaveActiveTime[] = "NearLeaveActiveTime";
inline constexpr char NearLeaveForceCancelLength[] = "NearLeaveForceCancelLength";
inline constexpr char NearLeaveMoveSpeed[] = "NearLeaveMoveSpeed";
}  // namespace PeahatParamKeys

namespace __attribute__((visibility("hidden"))) PeahatParamDefaults {
extern const float FollowSpeed;  // retail default: 2.0f (@ 0x83f23a0c)
extern const float MoveHight;  // retail default: 1.5f (@ 0x83f23a10)
extern const float WakeupSpeed;  // retail default: 3.0f (@ 0x83f23a14)
extern const float SitSpeed;  // retail default: -2.0f (@ 0x83f23a18)
extern const float SitUpSpeed;  // retail default: 2.0f (@ 0x83f23a1c)
extern const float SitHight;  // retail default: 6.0f (@ 0x83f23a20)
extern const float DrillHight;  // retail default: 2.5f (@ 0x83f23a24)
extern const float MoveRotTime;  // retail default: 300.0f (@ 0x83f23a28)
extern const float DamageStopTime;  // retail default: 120.0f (@ 0x83f23a2c)
extern const float GuardStopTime;  // retail default: 60.0f (@ 0x83f23a30)
extern const float WeakPointHitHight;  // retail default: 1.0f (@ 0x83f23a34)
extern const sead::Vector3f StunChildSpawnOffset;
extern const float DieHight;  // retail default: 2.0f (@ 0x83f23a44)
extern const float AirChildCreateDistance;  // retail default: 15.0f (@ 0x83f23a48)
extern const float AttackHitWaitTime;  // retail default: 90.0f (@ 0x83f23a4c)
extern const float AttackHitSpeed;  // retail default: 5.0f (@ 0x83f23a50)
extern const float FlowHight;  // retail default: 10.0f (@ 0x83f23a54)
extern const float ChildInterval;  // retail default: 120.0f (@ 0x83f23a58)
extern const float ChildIntervalFixed;  // retail default: 60.0f (@ 0x83f23a5c)
extern const float AttackHitReduceRatio;  // retail default: 0.95f (@ 0x83f23a60)
extern const float SleepDamageTime;  // retail default: 240.0f (@ 0x83f23a64)
extern const bool IsAircraftCarrier;  // retail default: false (@ 0x83f23a68)
extern const float MoveAngle;  // retail default: 35.0f (@ 0x83f23a6c)
extern const float StunAngle;  // retail default: 45.0f (@ 0x83f23a70)
extern const float StunOffsetY;  // retail default: 0.5f (@ 0x83f23a74)
extern const float StunOffsetYInWater;  // retail default: -0.5f (@ 0x83f23a78)
extern const float WakeUpHight;  // retail default: 5.0f (@ 0x83f23a7c)
extern const float MoveSlerpRate;  // retail default: 0.01f (@ 0x83f23a80)
extern const float FloatSlerpRate;  // retail default: 0.1f (@ 0x83f23a84)
extern const float DeadSlerpRate;  // retail default: 0.2f (@ 0x83f23a88)
extern const float RepelledSlerpRate;  // retail default: 0.1f (@ 0x83f23a8c)
extern const float StunSlerpRate;  // retail default: 0.1f (@ 0x83f23a90)
extern const float SitdownSLerpRate;  // retail default: 0.05f (@ 0x83f23a94)
extern const float StunUpAxisFrame;  // retail default: 98.0f (@ 0x83f23a98)
extern const float StunDamageAxisFrame;  // retail default: 102.0f (@ 0x83f23a9c)
extern const float StunAxisFrameOnGround;  // retail default: 80.0f (@ 0x83f23aa0)
extern const float UpApproachRate;  // retail default: 0.1f (@ 0x83f23aa4)
extern const float UpEndApproachRate;  // retail default: 0.1f (@ 0x83f23aa8)
extern const float UpApproachRateStun;  // retail default: 0.1f (@ 0x83f23aac)
extern const float UpEndApproachRateStun;  // retail default: 0.1f (@ 0x83f23ab0)
extern const float ReturnHomeUpSpeed;  // retail default: 2.0f (@ 0x83f23ab4)
extern const float ReturnHomeUpSpeedApproach;  // retail default: 0.1f (@ 0x83f23ab8)
extern const float ReturnHomeUpLength;  // retail default: 15.0f (@ 0x83f23abc)
extern const float LandInitSpeed;  // retail default: 0.0f (@ 0x83f23ac0)
extern const float LandMaxSpeed;  // retail default: 15.0f (@ 0x83f23ac4)
extern const float LandApproachRate;  // retail default: 0.2f (@ 0x83f23ac8)
extern const float StunLandInitSpeed;  // retail default: 0.0f (@ 0x83f23acc)
extern const float StunLandMaxSpeed;  // retail default: 15.0f (@ 0x83f23ad0)
extern const float StunLandApproachRate;  // retail default: 0.2f (@ 0x83f23ad4)
extern const float NormalApproachRate;  // retail default: 0.1f (@ 0x83f23ad8)
extern const float DeadInitSpeed;  // retail default: 10.0f (@ 0x83f23adc)
extern const float DeadApproachRate;  // retail default: 0.95f (@ 0x83f23ae0)
extern const float NearLeaveCheckTime;  // retail default: 180.0f (@ 0x83f23ae4)
extern const float NearLeaveActiveTime;  // retail default: 120.0f (@ 0x83f23ae8)
extern const float NearLeaveForceCancelLength;  // retail default: 5.0f (@ 0x83f23aec)
extern const float NearLeaveMoveSpeed;  // retail default: 2.0f (@ 0x83f23af0)
}  // namespace PeahatParamDefaults

pp::VisitResult PeahatParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PeahatParamKeys::Key, m##Key, &PeahatParam::m##Key##Override, \
                             Index, PeahatParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PeahatParam, FollowSpeed, 0);
    VISIT_FIELD(PeahatParam, MoveHight, 1);
    VISIT_FIELD(PeahatParam, WakeupSpeed, 2);
    VISIT_FIELD(PeahatParam, SitSpeed, 3);
    VISIT_FIELD(PeahatParam, SitUpSpeed, 4);
    VISIT_FIELD(PeahatParam, SitHight, 5);
    VISIT_FIELD(PeahatParam, DrillHight, 6);
    VISIT_FIELD(PeahatParam, MoveRotTime, 7);
    VISIT_FIELD(PeahatParam, DamageStopTime, 8);
    VISIT_FIELD(PeahatParam, GuardStopTime, 9);
    VISIT_FIELD(PeahatParam, WeakPointHitHight, 10);
    VISIT_FIELD(PeahatParam, StunChildSpawnOffset, 11);
    VISIT_FIELD(PeahatParam, DieHight, 12);
    VISIT_FIELD(PeahatParam, AirChildCreateDistance, 13);
    VISIT_FIELD(PeahatParam, AttackHitWaitTime, 14);
    VISIT_FIELD(PeahatParam, AttackHitSpeed, 15);
    VISIT_FIELD(PeahatParam, FlowHight, 16);
    VISIT_FIELD(PeahatParam, ChildInterval, 17);
    VISIT_FIELD(PeahatParam, ChildIntervalFixed, 18);
    VISIT_FIELD(PeahatParam, AttackHitReduceRatio, 19);
    VISIT_FIELD(PeahatParam, SleepDamageTime, 20);
    VISIT_FIELD(PeahatParam, IsAircraftCarrier, 21);
    VISIT_FIELD(PeahatParam, MoveAngle, 22);
    VISIT_FIELD(PeahatParam, StunAngle, 23);
    VISIT_FIELD(PeahatParam, StunOffsetY, 24);
    VISIT_FIELD(PeahatParam, StunOffsetYInWater, 25);
    VISIT_FIELD(PeahatParam, WakeUpHight, 26);
    VISIT_FIELD(PeahatParam, MoveSlerpRate, 27);
    VISIT_FIELD(PeahatParam, FloatSlerpRate, 28);
    VISIT_FIELD(PeahatParam, DeadSlerpRate, 29);
    VISIT_FIELD(PeahatParam, RepelledSlerpRate, 30);
    VISIT_FIELD(PeahatParam, StunSlerpRate, 31);
    VISIT_FIELD(PeahatParam, SitdownSLerpRate, 32);
    VISIT_FIELD(PeahatParam, StunUpAxisFrame, 33);
    VISIT_FIELD(PeahatParam, StunDamageAxisFrame, 34);
    VISIT_FIELD(PeahatParam, StunAxisFrameOnGround, 35);
    VISIT_FIELD(PeahatParam, UpApproachRate, 36);
    VISIT_FIELD(PeahatParam, UpEndApproachRate, 37);
    VISIT_FIELD(PeahatParam, UpApproachRateStun, 38);
    VISIT_FIELD(PeahatParam, UpEndApproachRateStun, 39);
    VISIT_FIELD(PeahatParam, ReturnHomeUpSpeed, 40);
    VISIT_FIELD(PeahatParam, ReturnHomeUpSpeedApproach, 41);
    VISIT_FIELD(PeahatParam, ReturnHomeUpLength, 42);
    VISIT_FIELD(PeahatParam, LandInitSpeed, 43);
    VISIT_FIELD(PeahatParam, LandMaxSpeed, 44);
    VISIT_FIELD(PeahatParam, LandApproachRate, 45);
    VISIT_FIELD(PeahatParam, StunLandInitSpeed, 46);
    VISIT_FIELD(PeahatParam, StunLandMaxSpeed, 47);
    VISIT_FIELD(PeahatParam, StunLandApproachRate, 48);
    VISIT_FIELD(PeahatParam, NormalApproachRate, 49);
    VISIT_FIELD(PeahatParam, DeadInitSpeed, 50);
    VISIT_FIELD(PeahatParam, DeadApproachRate, 51);
    VISIT_FIELD(PeahatParam, NearLeaveCheckTime, 52);
    VISIT_FIELD(PeahatParam, NearLeaveActiveTime, 53);
    VISIT_FIELD(PeahatParam, NearLeaveForceCancelLength, 54);
    VISIT_FIELD(PeahatParam, NearLeaveMoveSpeed, 55);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
