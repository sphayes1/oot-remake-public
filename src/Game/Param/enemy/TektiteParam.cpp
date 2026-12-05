#include "game/param/enemy/TektiteParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::TektiteParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::TektiteParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) TektiteParamKeys {
inline constexpr char LowJumpHight[] = "LowJumpHight";
inline constexpr char LowJumpSpeed[] = "LowJumpSpeed";
inline constexpr char LowJumpHoldTime[] = "LowJumpHoldTime";
inline constexpr char LowJumpSpeedApproachRate[] = "LowJumpSpeedApproachRate";
inline constexpr char LowJumpAttackHitApproachRate[] = "LowJumpAttackHitApproachRate";
inline constexpr char LowJumpFallSpeed[] = "LowJumpFallSpeed";
inline constexpr char HiJumpHight[] = "HiJumpHight";
inline constexpr char HiJumpSpeed[] = "HiJumpSpeed";
inline constexpr char NearRange[] = "NearRange";
inline constexpr char NearRangeYHight[] = "NearRangeYHight";
inline constexpr char PreNearJumpTime[] = "PreNearJumpTime";
inline constexpr char HammerJumpHight[] = "HammerJumpHight";
inline constexpr char KnockBackLength[] = "KnockBackLength";
inline constexpr char KnockBackJumpHight[] = "KnockBackJumpHight";
inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char KnockBackReduceRatio[] = "KnockBackReduceRatio";
inline constexpr char KnockBackTime[] = "KnockBackTime";
inline constexpr char GuardKnockBackLength[] = "GuardKnockBackLength";
inline constexpr char GuardKnockBackJumpHight[] = "GuardKnockBackJumpHight";
inline constexpr char GuardKnockBackSpeed[] = "GuardKnockBackSpeed";
inline constexpr char GuardKnockBackReduceRatio[] = "GuardKnockBackReduceRatio";
inline constexpr char GuardKnockBackTime[] = "GuardKnockBackTime";
inline constexpr char AlignedSpeed[] = "AlignedSpeed";
inline constexpr char AttackRotTime[] = "AttackRotTime";
inline constexpr char AttackRotSpeed[] = "AttackRotSpeed";
inline constexpr char PreAttackKnockBackLength[] = "PreAttackKnockBackLength";
inline constexpr char PreAttackKnockBackJumpHight[] = "PreAttackKnockBackJumpHight";
inline constexpr char PreAttackKnockBackSpeed[] = "PreAttackKnockBackSpeed";
inline constexpr char PreAttackKnockBackReduceRatio[] = "PreAttackKnockBackReduceRatio";
inline constexpr char PreAttackKnockBackTime[] = "PreAttackKnockBackTime";
inline constexpr char SmallDamageKnockBackLength[] = "SmallDamageKnockBackLength";
inline constexpr char SmallDamageKnockBackJumpHight[] = "SmallDamageKnockBackJumpHight";
inline constexpr char SmallDamageKnockBackSpeed[] = "SmallDamageKnockBackSpeed";
inline constexpr char SmallDamageKnockBackReduceRatio[] = "SmallDamageKnockBackReduceRatio";
inline constexpr char SmallDamageKnockBackTime[] = "SmallDamageKnockBackTime";
inline constexpr char FirstJumpMoveSpeed[] = "FirstJumpMoveSpeed";
inline constexpr char FirstJumpStartWaitTime[] = "FirstJumpStartWaitTime";
inline constexpr char WaitTimeMin[] = "WaitTimeMin";
inline constexpr char WaitTimeMax[] = "WaitTimeMax";
inline constexpr char WaitAngleMin[] = "WaitAngleMin";
inline constexpr char WaitAngleMax[] = "WaitAngleMax";
inline constexpr char IsEnableVolPathFind[] = "IsEnableVolPathFind";
inline constexpr char ReturnHomeNearLength[] = "ReturnHomeNearLength";
inline constexpr char ReturnHomeGiveUpXZ[] = "ReturnHomeGiveUpXZ";
inline constexpr char ReturnHomeHightMax[] = "ReturnHomeHightMax";
inline constexpr char WaterWaitHight[] = "WaterWaitHight";
inline constexpr char FindRotSpeed[] = "FindRotSpeed";
inline constexpr char FindRotSpeedRate[] = "FindRotSpeedRate";
inline constexpr char WaitJumpAroundWaitBaseTime[] = "WaitJumpAroundWaitBaseTime";
inline constexpr char WaitJumpAroundWaitAddTime[] = "WaitJumpAroundWaitAddTime";
}  // namespace TektiteParamKeys

namespace __attribute__((visibility("hidden"))) TektiteParamDefaults {
extern const float LowJumpHight;  // retail default: 1.5f (@ 0x83f24248)
extern const float LowJumpSpeed;  // retail default: 3.0f (@ 0x83f2424c)
extern const float LowJumpHoldTime;  // retail default: 5.0f (@ 0x83f24250)
extern const float LowJumpSpeedApproachRate;  // retail default: 0.1f (@ 0x83f24254)
extern const float LowJumpAttackHitApproachRate;  // retail default: 0.1f (@ 0x83f24258)
extern const float LowJumpFallSpeed;  // retail default: -5.0f (@ 0x83f2425c)
extern const float HiJumpHight;  // retail default: 3.0f (@ 0x83f24260)
extern const float HiJumpSpeed;  // retail default: 4.0f (@ 0x83f24264)
extern const float NearRange;  // retail default: 5.0f (@ 0x83f24268)
extern const float NearRangeYHight;  // retail default: 2.5f (@ 0x83f2426c)
extern const float PreNearJumpTime;  // retail default: 45.0f (@ 0x83f24270)
extern const float HammerJumpHight;  // retail default: 2.0f (@ 0x83f24274)
extern const float KnockBackLength;  // retail default: 2.0f (@ 0x83f24278)
extern const float KnockBackJumpHight;  // retail default: 1.0f (@ 0x83f2427c)
extern const float KnockBackSpeed;  // retail default: 5.0f (@ 0x83f24280)
extern const float KnockBackReduceRatio;  // retail default: 0.0f (@ 0x83f24284)
extern const float KnockBackTime;  // retail default: 0.0f (@ 0x83f24288)
extern const float GuardKnockBackLength;  // retail default: 2.0f (@ 0x83f2428c)
extern const float GuardKnockBackJumpHight;  // retail default: 1.0f (@ 0x83f24290)
extern const float GuardKnockBackSpeed;  // retail default: 5.0f (@ 0x83f24294)
extern const float GuardKnockBackReduceRatio;  // retail default: 0.95f (@ 0x83f24298)
extern const float GuardKnockBackTime;  // retail default: 30.0f (@ 0x83f2429c)
extern const float AlignedSpeed;  // retail default: 0.0f (@ 0x83f242a0)
extern const float AttackRotTime;  // retail default: 10.0f (@ 0x83f242a4)
extern const float AttackRotSpeed;  // retail default: 100.0f (@ 0x83f242a8)
extern const float PreAttackKnockBackLength;  // retail default: 1.4f (@ 0x83f242ac)
extern const float PreAttackKnockBackJumpHight;  // retail default: 0.4f (@ 0x83f242b0)
extern const float PreAttackKnockBackSpeed;  // retail default: 5.0f (@ 0x83f242b4)
extern const float PreAttackKnockBackReduceRatio;  // retail default: 0.95f (@ 0x83f242b8)
extern const float PreAttackKnockBackTime;  // retail default: 30.0f (@ 0x83f242bc)
extern const float SmallDamageKnockBackLength;  // retail default: 1.4f (@ 0x83f242c0)
extern const float SmallDamageKnockBackJumpHight;  // retail default: 1.0f (@ 0x83f242c4)
extern const float SmallDamageKnockBackSpeed;  // retail default: 5.0f (@ 0x83f242c8)
extern const float SmallDamageKnockBackReduceRatio;  // retail default: 0.95f (@ 0x83f242cc)
extern const float SmallDamageKnockBackTime;  // retail default: 30.0f (@ 0x83f242d0)
extern const float FirstJumpMoveSpeed;  // retail default: 6.0f (@ 0x83f242d4)
extern const float FirstJumpStartWaitTime;  // retail default: 30.0f (@ 0x83f242d8)
extern const float WaitTimeMin;  // retail default: 200.0f (@ 0x83f242dc)
extern const float WaitTimeMax;  // retail default: 300.0f (@ 0x83f242e0)
extern const float WaitAngleMin;  // retail default: 30.0f (@ 0x83f242e4)
extern const float WaitAngleMax;  // retail default: 45.0f (@ 0x83f242e8)
extern const bool IsEnableVolPathFind;  // retail default: true (@ 0x83f242ec)
extern const float ReturnHomeNearLength;  // retail default: 3.0f (@ 0x83f242f0)
extern const float ReturnHomeGiveUpXZ;  // retail default: 3.0f (@ 0x83f242f4)
extern const float ReturnHomeHightMax;  // retail default: 6.0f (@ 0x83f242f8)
extern const float WaterWaitHight;  // retail default: 0.5f (@ 0x83f242fc)
extern const float FindRotSpeed;  // retail default: 300.0f (@ 0x83f24300)
extern const float FindRotSpeedRate;  // retail default: 0.5f (@ 0x83f24304)
extern const float WaitJumpAroundWaitBaseTime;  // retail default: 120.0f (@ 0x83f24308)
extern const float WaitJumpAroundWaitAddTime;  // retail default: 120.0f (@ 0x83f2430c)
}  // namespace TektiteParamDefaults

pp::VisitResult TektiteParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, TektiteParamKeys::Key, m##Key, &TektiteParam::m##Key##Override, \
                             Index, TektiteParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TektiteParam, LowJumpHight, 0);
    VISIT_FIELD(TektiteParam, LowJumpSpeed, 1);
    VISIT_FIELD(TektiteParam, LowJumpHoldTime, 2);
    VISIT_FIELD(TektiteParam, LowJumpSpeedApproachRate, 3);
    VISIT_FIELD(TektiteParam, LowJumpAttackHitApproachRate, 4);
    VISIT_FIELD(TektiteParam, LowJumpFallSpeed, 5);
    VISIT_FIELD(TektiteParam, HiJumpHight, 6);
    VISIT_FIELD(TektiteParam, HiJumpSpeed, 7);
    VISIT_FIELD(TektiteParam, NearRange, 8);
    VISIT_FIELD(TektiteParam, NearRangeYHight, 9);
    VISIT_FIELD(TektiteParam, PreNearJumpTime, 10);
    VISIT_FIELD(TektiteParam, HammerJumpHight, 11);
    VISIT_FIELD(TektiteParam, KnockBackLength, 12);
    VISIT_FIELD(TektiteParam, KnockBackJumpHight, 13);
    VISIT_FIELD(TektiteParam, KnockBackSpeed, 14);
    VISIT_FIELD(TektiteParam, KnockBackReduceRatio, 15);
    VISIT_FIELD(TektiteParam, KnockBackTime, 16);
    VISIT_FIELD(TektiteParam, GuardKnockBackLength, 17);
    VISIT_FIELD(TektiteParam, GuardKnockBackJumpHight, 18);
    VISIT_FIELD(TektiteParam, GuardKnockBackSpeed, 19);
    VISIT_FIELD(TektiteParam, GuardKnockBackReduceRatio, 20);
    VISIT_FIELD(TektiteParam, GuardKnockBackTime, 21);
    VISIT_FIELD(TektiteParam, AlignedSpeed, 22);
    VISIT_FIELD(TektiteParam, AttackRotTime, 23);
    VISIT_FIELD(TektiteParam, AttackRotSpeed, 24);
    VISIT_FIELD(TektiteParam, PreAttackKnockBackLength, 25);
    VISIT_FIELD(TektiteParam, PreAttackKnockBackJumpHight, 26);
    VISIT_FIELD(TektiteParam, PreAttackKnockBackSpeed, 27);
    VISIT_FIELD(TektiteParam, PreAttackKnockBackReduceRatio, 28);
    VISIT_FIELD(TektiteParam, PreAttackKnockBackTime, 29);
    VISIT_FIELD(TektiteParam, SmallDamageKnockBackLength, 30);
    VISIT_FIELD(TektiteParam, SmallDamageKnockBackJumpHight, 31);
    VISIT_FIELD(TektiteParam, SmallDamageKnockBackSpeed, 32);
    VISIT_FIELD(TektiteParam, SmallDamageKnockBackReduceRatio, 33);
    VISIT_FIELD(TektiteParam, SmallDamageKnockBackTime, 34);
    VISIT_FIELD(TektiteParam, FirstJumpMoveSpeed, 35);
    VISIT_FIELD(TektiteParam, FirstJumpStartWaitTime, 36);
    VISIT_FIELD(TektiteParam, WaitTimeMin, 37);
    VISIT_FIELD(TektiteParam, WaitTimeMax, 38);
    VISIT_FIELD(TektiteParam, WaitAngleMin, 39);
    VISIT_FIELD(TektiteParam, WaitAngleMax, 40);
    VISIT_FIELD(TektiteParam, IsEnableVolPathFind, 41);
    VISIT_FIELD(TektiteParam, ReturnHomeNearLength, 42);
    VISIT_FIELD(TektiteParam, ReturnHomeGiveUpXZ, 43);
    VISIT_FIELD(TektiteParam, ReturnHomeHightMax, 44);
    VISIT_FIELD(TektiteParam, WaterWaitHight, 45);
    VISIT_FIELD(TektiteParam, FindRotSpeed, 46);
    VISIT_FIELD(TektiteParam, FindRotSpeedRate, 47);
    VISIT_FIELD(TektiteParam, WaitJumpAroundWaitBaseTime, 48);
    VISIT_FIELD(TektiteParam, WaitJumpAroundWaitAddTime, 49);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
