#include "game/param/animal/HorseGameParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::HorseGameParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) HorseGameParamKeys {
inline constexpr char AttackPowerMultiplierGear2[] = "AttackPowerMultiplierGear2";
inline constexpr char AttackPowerMultiplierGear3[] = "AttackPowerMultiplierGear3";
inline constexpr char AttackPowerMultiplierGearTop[] = "AttackPowerMultiplierGearTop";
inline constexpr char ChargeAttackOffsetY[] = "ChargeAttackOffsetY";
inline constexpr char CheckIsStableWhenDead[] = "CheckIsStableWhenDead";
inline constexpr char DyingFrames[] = "DyingFrames";
inline constexpr char TargetDirToStickX[] = "TargetDirToStickX";
inline constexpr char TargetDistOffset[] = "TargetDistOffset";
inline constexpr char TargetDistToStickY[] = "TargetDistToStickY";
inline constexpr char MaxStickXForEat[] = "MaxStickXForEat";
inline constexpr char MaxStickYForEat[] = "MaxStickYForEat";
inline constexpr char DelayFrames[] = "DelayFrames";
inline constexpr char EatFollowDistance[] = "EatFollowDistance";
inline constexpr char ThresholdForEat[] = "ThresholdForEat";
inline constexpr char CarriedItemPosRTYOffset[] = "CarriedItemPosRTYOffset";
inline constexpr char CarriedItemPosRTYWidth[] = "CarriedItemPosRTYWidth";
inline constexpr char CarriedItemDelayFrames[] = "CarriedItemDelayFrames";
inline constexpr char WaitDistance[] = "WaitDistance";
inline constexpr char Gear0Level[] = "Gear0Level";
inline constexpr char Gear1Level[] = "Gear1Level";
inline constexpr char Gear2Level[] = "Gear2Level";
inline constexpr char Gear3Level[] = "Gear3Level";
inline constexpr char GearTopLevel[] = "GearTopLevel";
inline constexpr char MoveShiftLevel[] = "MoveShiftLevel";
inline constexpr char OffsetDistanceSec[] = "OffsetDistanceSec";
inline constexpr char TerrorRadius[] = "TerrorRadius";
inline constexpr char EscapeBaseDistance[] = "EscapeBaseDistance";
inline constexpr char JumpAdjustPlayRateMin[] = "JumpAdjustPlayRateMin";
inline constexpr char JumpAdjustPlayRateMax[] = "JumpAdjustPlayRateMax";
inline constexpr char JumpAdjustPlayRateMinWhileRace[] = "JumpAdjustPlayRateMinWhileRace";
inline constexpr char JumpAdjustPlayRateMaxWhileRace[] = "JumpAdjustPlayRateMaxWhileRace";
inline constexpr char JumpCheckLOSDistanceSecForRace[] = "JumpCheckLOSDistanceSecForRace";
inline constexpr char EmitTerrorBeforeEscape[] = "EmitTerrorBeforeEscape";
inline constexpr char EmitterKeyNameBeforeEscape[] = "EmitterKeyNameBeforeEscape";
inline constexpr char TerrorRadiusBeforeEscape[] = "TerrorRadiusBeforeEscape";
inline constexpr char TerrorCenterOffsetBeforeEscape[] = "TerrorCenterOffsetBeforeEscape";
}  // namespace HorseGameParamKeys

namespace __attribute__((visibility("hidden"))) HorseGameParamDefaults {
extern const float AttackPowerMultiplierGear2;  // retail default: 0.0f (@ 0x83f105ec)
extern const float AttackPowerMultiplierGear3;  // retail default: 0.0f (@ 0x83f105f0)
extern const float AttackPowerMultiplierGearTop;  // retail default: 6.0f (@ 0x83f105f4)
extern const float ChargeAttackOffsetY;  // retail default: -0.5f (@ 0x83f105f8)
extern const bool CheckIsStableWhenDead;  // retail default: true (@ 0x83f105fc)
extern const float DyingFrames;  // retail default: 500.0f (@ 0x83f10600)
extern const float TargetDirToStickX;  // retail default: 1.43f (@ 0x83f10604)
extern const float TargetDistOffset;  // retail default: 1.7f (@ 0x83f10608)
extern const float TargetDistToStickY;  // retail default: 2.0f (@ 0x83f1060c)
extern const float MaxStickXForEat;  // retail default: 1.5f (@ 0x83f10610)
extern const float MaxStickYForEat;  // retail default: 1.5f (@ 0x83f10614)
extern const float DelayFrames;  // retail default: 45.0f (@ 0x83f10618)
extern const float EatFollowDistance;  // retail default: 7.0f (@ 0x83f1061c)
extern const float ThresholdForEat;  // retail default: 1.5f (@ 0x83f10620)
extern const sead::Vector3f CarriedItemPosRTYOffset;
extern const sead::Vector3f CarriedItemPosRTYWidth;
extern const float CarriedItemDelayFrames;  // retail default: 45.0f (@ 0x83f1063c)
extern const float WaitDistance;  // retail default: 2.0f (@ 0x83f10640)
extern const int Gear0Level;  // retail default: 0 (@ 0x83f10644)
extern const int Gear1Level;  // retail default: 0 (@ 0x83f10648)
extern const int Gear2Level;  // retail default: 0 (@ 0x83f1064c)
extern const int Gear3Level;  // retail default: 2 (@ 0x83f10650)
extern const int GearTopLevel;  // retail default: 2 (@ 0x83f10654)
extern const int MoveShiftLevel;  // retail default: 0 (@ 0x83f10658)
extern const float OffsetDistanceSec;  // retail default: 0.3f (@ 0x83f1065c)
extern const float TerrorRadius;  // retail default: 2.0f (@ 0x83f10660)
extern const float EscapeBaseDistance;  // retail default: 50.0f (@ 0x83f10664)
extern const float JumpAdjustPlayRateMin;  // retail default: 0.5f (@ 0x83f10668)
extern const float JumpAdjustPlayRateMax;  // retail default: 2.0f (@ 0x83f1066c)
extern const float JumpAdjustPlayRateMinWhileRace;  // retail default: 0.1f (@ 0x83f10670)
extern const float JumpAdjustPlayRateMaxWhileRace;  // retail default: 10.0f (@ 0x83f10674)
extern const float JumpCheckLOSDistanceSecForRace;  // retail default: 3.0f (@ 0x83f10678)
extern const bool EmitTerrorBeforeEscape;  // retail default: false (@ 0x83f1067c)
extern const sead::SafeString EmitterKeyNameBeforeEscape;
extern const float TerrorRadiusBeforeEscape;  // retail default: 5.0f (@ 0x83f10680)
extern const float TerrorCenterOffsetBeforeEscape;  // retail default: 2.0f (@ 0x83f10684)
}  // namespace HorseGameParamDefaults

pp::VisitResult HorseGameParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, HorseGameParamKeys::Key, m##Key, &HorseGameParam::m##Key##Override, \
                             Index, HorseGameParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HorseGameParam, AttackPowerMultiplierGear2, 0);
    VISIT_FIELD(HorseGameParam, AttackPowerMultiplierGear3, 1);
    VISIT_FIELD(HorseGameParam, AttackPowerMultiplierGearTop, 2);
    VISIT_FIELD(HorseGameParam, ChargeAttackOffsetY, 3);
    VISIT_FIELD(HorseGameParam, CheckIsStableWhenDead, 4);
    VISIT_FIELD(HorseGameParam, DyingFrames, 5);
    VISIT_FIELD(HorseGameParam, TargetDirToStickX, 6);
    VISIT_FIELD(HorseGameParam, TargetDistOffset, 7);
    VISIT_FIELD(HorseGameParam, TargetDistToStickY, 8);
    VISIT_FIELD(HorseGameParam, MaxStickXForEat, 9);
    VISIT_FIELD(HorseGameParam, MaxStickYForEat, 10);
    VISIT_FIELD(HorseGameParam, DelayFrames, 11);
    VISIT_FIELD(HorseGameParam, EatFollowDistance, 12);
    VISIT_FIELD(HorseGameParam, ThresholdForEat, 13);
    VISIT_FIELD(HorseGameParam, CarriedItemPosRTYOffset, 14);
    VISIT_FIELD(HorseGameParam, CarriedItemPosRTYWidth, 15);
    VISIT_FIELD(HorseGameParam, CarriedItemDelayFrames, 16);
    VISIT_FIELD(HorseGameParam, WaitDistance, 17);
    VISIT_FIELD(HorseGameParam, Gear0Level, 18);
    VISIT_FIELD(HorseGameParam, Gear1Level, 19);
    VISIT_FIELD(HorseGameParam, Gear2Level, 20);
    VISIT_FIELD(HorseGameParam, Gear3Level, 21);
    VISIT_FIELD(HorseGameParam, GearTopLevel, 22);
    VISIT_FIELD(HorseGameParam, MoveShiftLevel, 23);
    VISIT_FIELD(HorseGameParam, OffsetDistanceSec, 24);
    VISIT_FIELD(HorseGameParam, TerrorRadius, 25);
    VISIT_FIELD(HorseGameParam, EscapeBaseDistance, 27);
    VISIT_FIELD(HorseGameParam, JumpAdjustPlayRateMin, 28);
    VISIT_FIELD(HorseGameParam, JumpAdjustPlayRateMax, 29);
    VISIT_FIELD(HorseGameParam, JumpAdjustPlayRateMinWhileRace, 30);
    VISIT_FIELD(HorseGameParam, JumpAdjustPlayRateMaxWhileRace, 31);
    VISIT_FIELD(HorseGameParam, JumpCheckLOSDistanceSecForRace, 32);
    VISIT_FIELD(HorseGameParam, EmitTerrorBeforeEscape, 33);
    VISIT_FIELD(HorseGameParam, EmitterKeyNameBeforeEscape, 34);
    VISIT_FIELD(HorseGameParam, TerrorRadiusBeforeEscape, 35);
    VISIT_FIELD(HorseGameParam, TerrorCenterOffsetBeforeEscape, 36);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
