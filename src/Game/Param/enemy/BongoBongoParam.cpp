#include "game/param/enemy/BongoBongoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::BongoBongoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BongoBongoParamKeys {
inline constexpr char WaitMoveSpeed[] = "WaitMoveSpeed";
inline constexpr char WaitMoveApprochRate[] = "WaitMoveApprochRate";
inline constexpr char WaitMoveAngle[] = "WaitMoveAngle";
inline constexpr char WaitMoveLength[] = "WaitMoveLength";
inline constexpr char WaitMoveRadius[] = "WaitMoveRadius";
inline constexpr char WaitWaitTime[] = "WaitWaitTime";
inline constexpr char HideMoveMinHight[] = "HideMoveMinHight";
inline constexpr char HideMoveMaxHight[] = "HideMoveMaxHight";
inline constexpr char HideMoveEndWait[] = "HideMoveEndWait";
inline constexpr char HideMoveSpeed[] = "HideMoveSpeed";
inline constexpr char HideMoveSpeedY[] = "HideMoveSpeedY";
inline constexpr char RushAttackDownSpeed[] = "RushAttackDownSpeed";
inline constexpr char RushAttackSpeed[] = "RushAttackSpeed";
inline constexpr char RushAttackSpeedApprochRate[] = "RushAttackSpeedApprochRate";
inline constexpr char RushAttackReturnSpeed[] = "RushAttackReturnSpeed";
inline constexpr char RushAttackReturnApprochRate[] = "RushAttackReturnApprochRate";
inline constexpr char RushAttackPreWaitTime[] = "RushAttackPreWaitTime";
inline constexpr char RushEndWaitTime[] = "RushEndWaitTime";
inline constexpr char RushOffsetY[] = "RushOffsetY";
inline constexpr char CounterWaitTime[] = "CounterWaitTime";
inline constexpr char CounterPreWaitTime[] = "CounterPreWaitTime";
inline constexpr char DamageStageRadius[] = "DamageStageRadius";
inline constexpr char DamageStageMoveSpeed[] = "DamageStageMoveSpeed";
inline constexpr char RushInCameraWaitTime[] = "RushInCameraWaitTime";
inline constexpr char RushInCameraTimeOut[] = "RushInCameraTimeOut";
inline constexpr char RushimeOutWaitTime[] = "RushimeOutWaitTime";
inline constexpr char RushInCameraMaxSpeed[] = "RushInCameraMaxSpeed";
inline constexpr char CounterPunchWeight[] = "CounterPunchWeight";
inline constexpr char CounterCrushWeight[] = "CounterCrushWeight";
inline constexpr char CounterAddWeigh[] = "CounterAddWeigh";
inline constexpr char CounterMaxCheapCount[] = "CounterMaxCheapCount";
inline constexpr char DamageFadeOutFrame[] = "DamageFadeOutFrame";
inline constexpr char DamageFadeAppearFrame[] = "DamageFadeAppearFrame";
inline constexpr char EasyRushInCameraWaitTime[] = "EasyRushInCameraWaitTime";
inline constexpr char EasyRushInCameraTimeOut[] = "EasyRushInCameraTimeOut";
inline constexpr char EasyRushimeOutWaitTime[] = "EasyRushimeOutWaitTime";
inline constexpr char EasyRushInCameraMaxSpeed[] = "EasyRushInCameraMaxSpeed";
inline constexpr char BombLength[] = "BombLength";
inline constexpr char ChargeAttackLength[] = "ChargeAttackLength";
}  // namespace BongoBongoParamKeys

namespace __attribute__((visibility("hidden"))) BongoBongoParamDefaults {
extern const float WaitMoveSpeed;  // retail default: 5.0f (@ 0x83f22604)
extern const float WaitMoveApprochRate;  // retail default: 0.2f (@ 0x83f22608)
extern const float WaitMoveAngle;  // retail default: 5.0f (@ 0x83f2260c)
extern const float WaitMoveLength;  // retail default: 20.0f (@ 0x83f22610)
extern const float WaitMoveRadius;  // retail default: 19.0f (@ 0x83f22614)
extern const float WaitWaitTime;  // retail default: 300.0f (@ 0x83f22618)
extern const float HideMoveMinHight;  // retail default: 3.0f (@ 0x83f2261c)
extern const float HideMoveMaxHight;  // retail default: 7.0f (@ 0x83f22620)
extern const float HideMoveEndWait;  // retail default: 300.0f (@ 0x83f22624)
extern const float HideMoveSpeed;  // retail default: 10.0f (@ 0x83f22628)
extern const float HideMoveSpeedY;  // retail default: 5.0f (@ 0x83f2262c)
extern const float RushAttackDownSpeed;  // retail default: -29.0f (@ 0x83f22630)
extern const float RushAttackSpeed;  // retail default: 20.0f (@ 0x83f22634)
extern const float RushAttackSpeedApprochRate;  // retail default: 0.1f (@ 0x83f22638)
extern const float RushAttackReturnSpeed;  // retail default: 10.0f (@ 0x83f2263c)
extern const float RushAttackReturnApprochRate;  // retail default: 0.1f (@ 0x83f22640)
extern const float RushAttackPreWaitTime;  // retail default: 15.0f (@ 0x83f22644)
extern const float RushEndWaitTime;  // retail default: 60.0f (@ 0x83f22648)
extern const float RushOffsetY;  // retail default: 2.0f (@ 0x83f2264c)
extern const float CounterWaitTime;  // retail default: 60.0f (@ 0x83f22650)
extern const float CounterPreWaitTime;  // retail default: 90.0f (@ 0x83f22654)
extern const float DamageStageRadius;  // retail default: 16.0f (@ 0x83f22658)
extern const float DamageStageMoveSpeed;  // retail default: 2.0f (@ 0x83f2265c)
extern const float RushInCameraWaitTime;  // retail default: 90.0f (@ 0x83f22660)
extern const float RushInCameraTimeOut;  // retail default: 360.0f (@ 0x83f22664)
extern const float RushimeOutWaitTime;  // retail default: 120.0f (@ 0x83f22668)
extern const float RushInCameraMaxSpeed;  // retail default: 10.0f (@ 0x83f2266c)
extern const float CounterPunchWeight;  // retail default: 50.0f (@ 0x83f22670)
extern const float CounterCrushWeight;  // retail default: 50.0f (@ 0x83f22674)
extern const float CounterAddWeigh;  // retail default: 25.0f (@ 0x83f22678)
extern const int CounterMaxCheapCount;  // retail default: 3 (@ 0x83f2267c)
extern const float DamageFadeOutFrame;  // retail default: 60.0f (@ 0x83f22680)
extern const float DamageFadeAppearFrame;  // retail default: 30.0f (@ 0x83f22684)
extern const float EasyRushInCameraWaitTime;  // retail default: 75.0f (@ 0x83f22688)
extern const float EasyRushInCameraTimeOut;  // retail default: 360.0f (@ 0x83f2268c)
extern const float EasyRushimeOutWaitTime;  // retail default: 120.0f (@ 0x83f22690)
extern const float EasyRushInCameraMaxSpeed;  // retail default: 10.0f (@ 0x83f22694)
extern const float BombLength;  // retail default: 4.0f (@ 0x83f22698)
extern const float ChargeAttackLength;  // retail default: -1.0f (@ 0x83f2269c)
}  // namespace BongoBongoParamDefaults

pp::VisitResult BongoBongoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, BongoBongoParamKeys::Key, m##Key, &BongoBongoParam::m##Key##Override, \
                             Index, BongoBongoParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BongoBongoParam, WaitMoveSpeed, 0);
    VISIT_FIELD(BongoBongoParam, WaitMoveApprochRate, 1);
    VISIT_FIELD(BongoBongoParam, WaitMoveAngle, 2);
    VISIT_FIELD(BongoBongoParam, WaitMoveLength, 3);
    VISIT_FIELD(BongoBongoParam, WaitMoveRadius, 4);
    VISIT_FIELD(BongoBongoParam, WaitWaitTime, 5);
    VISIT_FIELD(BongoBongoParam, HideMoveMinHight, 6);
    VISIT_FIELD(BongoBongoParam, HideMoveMaxHight, 7);
    VISIT_FIELD(BongoBongoParam, HideMoveEndWait, 8);
    VISIT_FIELD(BongoBongoParam, HideMoveSpeed, 9);
    VISIT_FIELD(BongoBongoParam, HideMoveSpeedY, 10);
    VISIT_FIELD(BongoBongoParam, RushAttackDownSpeed, 11);
    VISIT_FIELD(BongoBongoParam, RushAttackSpeed, 12);
    VISIT_FIELD(BongoBongoParam, RushAttackSpeedApprochRate, 13);
    VISIT_FIELD(BongoBongoParam, RushAttackReturnSpeed, 14);
    VISIT_FIELD(BongoBongoParam, RushAttackReturnApprochRate, 15);
    VISIT_FIELD(BongoBongoParam, RushAttackPreWaitTime, 16);
    VISIT_FIELD(BongoBongoParam, RushEndWaitTime, 17);
    VISIT_FIELD(BongoBongoParam, RushOffsetY, 18);
    VISIT_FIELD(BongoBongoParam, CounterWaitTime, 19);
    VISIT_FIELD(BongoBongoParam, CounterPreWaitTime, 20);
    VISIT_FIELD(BongoBongoParam, DamageStageRadius, 21);
    VISIT_FIELD(BongoBongoParam, DamageStageMoveSpeed, 22);
    VISIT_FIELD(BongoBongoParam, RushInCameraWaitTime, 23);
    VISIT_FIELD(BongoBongoParam, RushInCameraTimeOut, 24);
    VISIT_FIELD(BongoBongoParam, RushimeOutWaitTime, 25);
    VISIT_FIELD(BongoBongoParam, RushInCameraMaxSpeed, 26);
    VISIT_FIELD(BongoBongoParam, CounterPunchWeight, 27);
    VISIT_FIELD(BongoBongoParam, CounterCrushWeight, 28);
    VISIT_FIELD(BongoBongoParam, CounterAddWeigh, 29);
    VISIT_FIELD(BongoBongoParam, CounterMaxCheapCount, 30);
    VISIT_FIELD(BongoBongoParam, DamageFadeOutFrame, 31);
    VISIT_FIELD(BongoBongoParam, DamageFadeAppearFrame, 32);
    VISIT_FIELD(BongoBongoParam, EasyRushInCameraWaitTime, 34);
    VISIT_FIELD(BongoBongoParam, EasyRushInCameraTimeOut, 35);
    VISIT_FIELD(BongoBongoParam, EasyRushimeOutWaitTime, 36);
    VISIT_FIELD(BongoBongoParam, EasyRushInCameraMaxSpeed, 37);
    VISIT_FIELD(BongoBongoParam, BombLength, 38);
    VISIT_FIELD(BongoBongoParam, ChargeAttackLength, 39);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
