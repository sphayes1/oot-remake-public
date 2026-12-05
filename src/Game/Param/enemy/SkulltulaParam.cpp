#include "game/param/enemy/SkulltulaParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::SkulltulaParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) SkulltulaParamKeys {
inline constexpr char AttackRange[] = "AttackRange";
inline constexpr char LongRangeAttackRange[] = "LongRangeAttackRange";
inline constexpr char LongRangeAttakSpeed[] = "LongRangeAttakSpeed";
inline constexpr char LongRangeAttackHoldTime[] = "LongRangeAttackHoldTime";
inline constexpr char AttackRangeWithJumpAttack[] = "AttackRangeWithJumpAttack";
inline constexpr char JumpAttackDelay[] = "JumpAttackDelay";
inline constexpr char DownSpeed[] = "DownSpeed";
inline constexpr char DamageUpSpeed[] = "DamageUpSpeed";
inline constexpr char FaceWaitTime[] = "FaceWaitTime";
inline constexpr char BodyWaitTime[] = "BodyWaitTime";
inline constexpr char WaitNearLength[] = "WaitNearLength";
inline constexpr char NearFaceWaitTime[] = "NearFaceWaitTime";
inline constexpr char NearBodyWaitTime[] = "NearBodyWaitTime";
inline constexpr char UpSpeed[] = "UpSpeed";
inline constexpr char WaitOffsetY[] = "WaitOffsetY";
inline constexpr char UpRotateSpeed[] = "UpRotateSpeed";
inline constexpr char GuardReactionInitForce[] = "GuardReactionInitForce";
inline constexpr char StunFallSpeed[] = "StunFallSpeed";
inline constexpr char StunFallApproachRate[] = "StunFallApproachRate";
inline constexpr char GuardBusyDistance[] = "GuardBusyDistance";
inline constexpr char GuardBusySpeed[] = "GuardBusySpeed";
inline constexpr char AddFrictionForce[] = "AddFrictionForce";
inline constexpr char WaitRotSpeed[] = "WaitRotSpeed";
inline constexpr char WaitRotLerpRate[] = "WaitRotLerpRate";
inline constexpr char TurnThresholdAngle[] = "TurnThresholdAngle";
inline constexpr char TurnRotSpeed[] = "TurnRotSpeed";
inline constexpr char TurnRotLerpRate[] = "TurnRotLerpRate";
inline constexpr char ConstraintEndLength[] = "ConstraintEndLength";
inline constexpr char ConstraintEndSpeed[] = "ConstraintEndSpeed";
inline constexpr char IsNearAttackDisable[] = "IsNearAttackDisable";
inline constexpr char IsPerceptionAutoScaleDisable[] = "IsPerceptionAutoScaleDisable";
inline constexpr char WaitTurnLength[] = "WaitTurnLength";
inline constexpr char IsTokenComplete[] = "IsTokenComplete";
inline constexpr char SpinAttackEmitInterval[] = "SpinAttackEmitInterval";
inline constexpr char DieKnockBackJumpHight[] = "DieKnockBackJumpHight";
inline constexpr char DieKnockBackSpeed[] = "DieKnockBackSpeed";
inline constexpr char DieKnockBackReduceRate[] = "DieKnockBackReduceRate";
inline constexpr char GuardCounter1stSpeed[] = "GuardCounter1stSpeed";
inline constexpr char GuardCounter1stTime[] = "GuardCounter1stTime";
inline constexpr char GuardCounter2ndSpeed[] = "GuardCounter2ndSpeed";
inline constexpr char GuardCounter2ndTime[] = "GuardCounter2ndTime";
inline constexpr char GuardCounterRotApprachRate[] = "GuardCounterRotApprachRate";
inline constexpr char GuardCounterIsFrontEnd[] = "GuardCounterIsFrontEnd";
inline constexpr char Attack1stSpeed[] = "Attack1stSpeed";
inline constexpr char Attack1stTime[] = "Attack1stTime";
inline constexpr char Attack2ndSpeed[] = "Attack2ndSpeed";
inline constexpr char Attack2ndTime[] = "Attack2ndTime";
inline constexpr char AttackRotApprachRate[] = "AttackRotApprachRate";
inline constexpr char AttackIsFrontEnd[] = "AttackIsFrontEnd";
inline constexpr char Releat1stSpeed[] = "Releat1stSpeed";
inline constexpr char Releat1stTime[] = "Releat1stTime";
inline constexpr char Releat2ndSpeed[] = "Releat2ndSpeed";
inline constexpr char Releat2ndTime[] = "Releat2ndTime";
inline constexpr char ReleatRotApprachRate[] = "ReleatRotApprachRate";
inline constexpr char ReleatIsFrontEnd[] = "ReleatIsFrontEnd";
inline constexpr char BattleWaitTurnMinAng[] = "BattleWaitTurnMinAng";
inline constexpr char BattleWaitTurnSpeed[] = "BattleWaitTurnSpeed";
inline constexpr char BattleWaitTurnInitSpeed[] = "BattleWaitTurnInitSpeed";
inline constexpr char BattleWaitAppRate[] = "BattleWaitAppRate";
inline constexpr char NPCSkullIsFallRotateEnable[] = "NPCSkullIsFallRotateEnable";
inline constexpr char NPCSkullFallRotateAngularSpeed[] = "NPCSkullFallRotateAngularSpeed";
inline constexpr char NPCSkullFallRotateBaseLerpRate[] = "NPCSkullFallRotateBaseLerpRate";
inline constexpr char GuardAngle[] = "GuardAngle";
}  // namespace SkulltulaParamKeys

namespace __attribute__((visibility("hidden"))) SkulltulaParamDefaults {
extern const float AttackRange;  // retail default: 1.5f (@ 0x83f23ec8)
extern const float LongRangeAttackRange;  // retail default: 4.0f (@ 0x83f23ecc)
extern const float LongRangeAttakSpeed;  // retail default: 2.0f (@ 0x83f23ed0)
extern const float LongRangeAttackHoldTime;  // retail default: 10.0f (@ 0x83f23ed4)
extern const float AttackRangeWithJumpAttack;  // retail default: 1.8f (@ 0x83f23ed8)
extern const float JumpAttackDelay;  // retail default: 4.0f (@ 0x83f23edc)
extern const float DownSpeed;  // retail default: 10.0f (@ 0x83f23ee0)
extern const float DamageUpSpeed;  // retail default: 10.0f (@ 0x83f23ee4)
extern const float FaceWaitTime;  // retail default: 25.0f (@ 0x83f23ee8)
extern const float BodyWaitTime;  // retail default: 50.0f (@ 0x83f23eec)
extern const float WaitNearLength;  // retail default: 4.0f (@ 0x83f23ef0)
extern const float NearFaceWaitTime;  // retail default: 0.0f (@ 0x83f23ef4)
extern const float NearBodyWaitTime;  // retail default: 50.0f (@ 0x83f23ef8)
extern const float UpSpeed;  // retail default: 6.0f (@ 0x83f23efc)
extern const float WaitOffsetY;  // retail default: 1.0f (@ 0x83f23f00)
extern const float UpRotateSpeed;  // retail default: 900.0f (@ 0x83f23f04)
extern const float GuardReactionInitForce;  // retail default: 10.0f (@ 0x83f23f08)
extern const float StunFallSpeed;  // retail default: 17.0f (@ 0x83f23f0c)
extern const float StunFallApproachRate;  // retail default: 0.3f (@ 0x83f23f10)
extern const float GuardBusyDistance;  // retail default: 1.0f (@ 0x83f23f14)
extern const float GuardBusySpeed;  // retail default: 1.0f (@ 0x83f23f18)
extern const float AddFrictionForce;  // retail default: 360.0f (@ 0x83f23f1c)
extern const float WaitRotSpeed;  // retail default: 900.0f (@ 0x83f23f20)
extern const float WaitRotLerpRate;  // retail default: 0.16f (@ 0x83f23f24)
extern const float TurnThresholdAngle;  // retail default: 30.0f (@ 0x83f23f28)
extern const float TurnRotSpeed;  // retail default: 900.0f (@ 0x83f23f2c)
extern const float TurnRotLerpRate;  // retail default: 0.16f (@ 0x83f23f30)
extern const float ConstraintEndLength;  // retail default: 0.3f (@ 0x83f23f34)
extern const float ConstraintEndSpeed;  // retail default: 0.2f (@ 0x83f23f38)
extern const bool IsNearAttackDisable;  // retail default: false (@ 0x83f23f3c)
extern const bool IsPerceptionAutoScaleDisable;  // retail default: false (@ 0x83f23f3d)
extern const float WaitTurnLength;  // retail default: 4.0f (@ 0x83f23f40)
extern const bool IsTokenComplete;  // retail default: false (@ 0x83f23f44)
extern const float SpinAttackEmitInterval;  // retail default: 30.0f (@ 0x83f23f48)
extern const float DieKnockBackJumpHight;  // retail default: 0.5f (@ 0x83f23f4c)
extern const float DieKnockBackSpeed;  // retail default: 5.0f (@ 0x83f23f50)
extern const float DieKnockBackReduceRate;  // retail default: 0.95f (@ 0x83f23f54)
extern const float GuardCounter1stSpeed;  // retail default: 20.0f (@ 0x83f23f58)
extern const float GuardCounter1stTime;  // retail default: 60.0f (@ 0x83f23f5c)
extern const float GuardCounter2ndSpeed;  // retail default: 5.0f (@ 0x83f23f60)
extern const float GuardCounter2ndTime;  // retail default: 60.0f (@ 0x83f23f64)
extern const float GuardCounterRotApprachRate;  // retail default: 0.15f (@ 0x83f23f68)
extern const bool GuardCounterIsFrontEnd;  // retail default: true (@ 0x83f23f6c)
extern const float Attack1stSpeed;  // retail default: 20.0f (@ 0x83f23f70)
extern const float Attack1stTime;  // retail default: 60.0f (@ 0x83f23f74)
extern const float Attack2ndSpeed;  // retail default: 5.0f (@ 0x83f23f78)
extern const float Attack2ndTime;  // retail default: 60.0f (@ 0x83f23f7c)
extern const float AttackRotApprachRate;  // retail default: 0.15f (@ 0x83f23f80)
extern const bool AttackIsFrontEnd;  // retail default: false (@ 0x83f23f84)
extern const float Releat1stSpeed;  // retail default: 27.0f (@ 0x83f23f88)
extern const float Releat1stTime;  // retail default: 50.0f (@ 0x83f23f8c)
extern const float Releat2ndSpeed;  // retail default: 2.5f (@ 0x83f23f90)
extern const float Releat2ndTime;  // retail default: 270.0f (@ 0x83f23f94)
extern const float ReleatRotApprachRate;  // retail default: 0.05f (@ 0x83f23f98)
extern const bool ReleatIsFrontEnd;  // retail default: false (@ 0x83f23f9c)
extern const float BattleWaitTurnMinAng;  // retail default: 20.0f (@ 0x83f23fa0)
extern const float BattleWaitTurnSpeed;  // retail default: 800.0f (@ 0x83f23fa4)
extern const float BattleWaitTurnInitSpeed;  // retail default: 10.0f (@ 0x83f23fa8)
extern const float BattleWaitAppRate;  // retail default: 0.1f (@ 0x83f23fac)
extern const bool NPCSkullIsFallRotateEnable;  // retail default: true (@ 0x83f23fb0)
extern const float NPCSkullFallRotateAngularSpeed;  // retail default: 5.0f (@ 0x83f23fb4)
extern const float NPCSkullFallRotateBaseLerpRate;  // retail default: 0.8f (@ 0x83f23fb8)
extern const float GuardAngle;  // retail default: 100.0f (@ 0x83f23fbc)
}  // namespace SkulltulaParamDefaults

pp::VisitResult SkulltulaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SkulltulaParamKeys::Key, m##Key, &SkulltulaParam::m##Key##Override, \
                             Index, SkulltulaParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SkulltulaParam, AttackRange, 0);
    VISIT_FIELD(SkulltulaParam, LongRangeAttackRange, 1);
    VISIT_FIELD(SkulltulaParam, LongRangeAttakSpeed, 2);
    VISIT_FIELD(SkulltulaParam, LongRangeAttackHoldTime, 3);
    VISIT_FIELD(SkulltulaParam, AttackRangeWithJumpAttack, 4);
    VISIT_FIELD(SkulltulaParam, JumpAttackDelay, 5);
    VISIT_FIELD(SkulltulaParam, DownSpeed, 6);
    VISIT_FIELD(SkulltulaParam, DamageUpSpeed, 7);
    VISIT_FIELD(SkulltulaParam, FaceWaitTime, 8);
    VISIT_FIELD(SkulltulaParam, BodyWaitTime, 9);
    VISIT_FIELD(SkulltulaParam, WaitNearLength, 10);
    VISIT_FIELD(SkulltulaParam, NearFaceWaitTime, 11);
    VISIT_FIELD(SkulltulaParam, NearBodyWaitTime, 12);
    VISIT_FIELD(SkulltulaParam, UpSpeed, 13);
    VISIT_FIELD(SkulltulaParam, WaitOffsetY, 14);
    VISIT_FIELD(SkulltulaParam, UpRotateSpeed, 15);
    VISIT_FIELD(SkulltulaParam, GuardReactionInitForce, 16);
    VISIT_FIELD(SkulltulaParam, StunFallSpeed, 17);
    VISIT_FIELD(SkulltulaParam, StunFallApproachRate, 18);
    VISIT_FIELD(SkulltulaParam, GuardBusyDistance, 19);
    VISIT_FIELD(SkulltulaParam, GuardBusySpeed, 20);
    VISIT_FIELD(SkulltulaParam, AddFrictionForce, 21);
    VISIT_FIELD(SkulltulaParam, WaitRotSpeed, 22);
    VISIT_FIELD(SkulltulaParam, WaitRotLerpRate, 23);
    VISIT_FIELD(SkulltulaParam, TurnThresholdAngle, 24);
    VISIT_FIELD(SkulltulaParam, TurnRotSpeed, 25);
    VISIT_FIELD(SkulltulaParam, TurnRotLerpRate, 26);
    VISIT_FIELD(SkulltulaParam, ConstraintEndLength, 27);
    VISIT_FIELD(SkulltulaParam, ConstraintEndSpeed, 28);
    VISIT_FIELD(SkulltulaParam, IsNearAttackDisable, 29);
    VISIT_FIELD(SkulltulaParam, IsPerceptionAutoScaleDisable, 30);
    VISIT_FIELD(SkulltulaParam, WaitTurnLength, 31);
    VISIT_FIELD(SkulltulaParam, IsTokenComplete, 32);
    VISIT_FIELD(SkulltulaParam, SpinAttackEmitInterval, 33);
    VISIT_FIELD(SkulltulaParam, DieKnockBackJumpHight, 34);
    VISIT_FIELD(SkulltulaParam, DieKnockBackSpeed, 35);
    VISIT_FIELD(SkulltulaParam, DieKnockBackReduceRate, 36);
    VISIT_FIELD(SkulltulaParam, GuardCounter1stSpeed, 37);
    VISIT_FIELD(SkulltulaParam, GuardCounter1stTime, 38);
    VISIT_FIELD(SkulltulaParam, GuardCounter2ndSpeed, 39);
    VISIT_FIELD(SkulltulaParam, GuardCounter2ndTime, 40);
    VISIT_FIELD(SkulltulaParam, GuardCounterRotApprachRate, 41);
    VISIT_FIELD(SkulltulaParam, GuardCounterIsFrontEnd, 42);
    VISIT_FIELD(SkulltulaParam, Attack1stSpeed, 43);
    VISIT_FIELD(SkulltulaParam, Attack1stTime, 44);
    VISIT_FIELD(SkulltulaParam, Attack2ndSpeed, 45);
    VISIT_FIELD(SkulltulaParam, Attack2ndTime, 46);
    VISIT_FIELD(SkulltulaParam, AttackRotApprachRate, 47);
    VISIT_FIELD(SkulltulaParam, AttackIsFrontEnd, 48);
    VISIT_FIELD(SkulltulaParam, Releat1stSpeed, 49);
    VISIT_FIELD(SkulltulaParam, Releat1stTime, 50);
    VISIT_FIELD(SkulltulaParam, Releat2ndSpeed, 51);
    VISIT_FIELD(SkulltulaParam, Releat2ndTime, 52);
    VISIT_FIELD(SkulltulaParam, ReleatRotApprachRate, 53);
    VISIT_FIELD(SkulltulaParam, ReleatIsFrontEnd, 54);
    VISIT_FIELD(SkulltulaParam, BattleWaitTurnMinAng, 55);
    VISIT_FIELD(SkulltulaParam, BattleWaitTurnSpeed, 56);
    VISIT_FIELD(SkulltulaParam, BattleWaitTurnInitSpeed, 57);
    VISIT_FIELD(SkulltulaParam, BattleWaitAppRate, 58);
    VISIT_FIELD(SkulltulaParam, NPCSkullIsFallRotateEnable, 59);
    VISIT_FIELD(SkulltulaParam, NPCSkullFallRotateAngularSpeed, 60);
    VISIT_FIELD(SkulltulaParam, NPCSkullFallRotateBaseLerpRate, 61);
    VISIT_FIELD(SkulltulaParam, GuardAngle, 62);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
