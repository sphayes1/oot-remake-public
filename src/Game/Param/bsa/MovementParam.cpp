#include "game/param/bsa/MovementParam.h"
#include "pp/ppTypedFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::bsa::MovementParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Angle>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) MovementParamKeys {
inline constexpr char RotateSpeed[] = "RotateSpeed";
inline constexpr char WalkSpeed[] = "WalkSpeed";
inline constexpr char WalkSpeedApproachRatio[] = "WalkSpeedApproachRatio";
inline constexpr char WalkRotateSpeed[] = "WalkRotateSpeed";
inline constexpr char WalkRotateSpeedApproachRatio[] = "WalkRotateSpeedApproachRatio";
inline constexpr char LiftWalkSpeed[] = "LiftWalkSpeed";
inline constexpr char JogSpeed[] = "JogSpeed";
inline constexpr char JogSpeedApproachRatio[] = "JogSpeedApproachRatio";
inline constexpr char JogRotateSpeed[] = "JogRotateSpeed";
inline constexpr char JogRotateSpeedApproachRatio[] = "JogRotateSpeedApproachRatio";
inline constexpr char RunSpeed[] = "RunSpeed";
inline constexpr char RunSpeedApproachRatio[] = "RunSpeedApproachRatio";
inline constexpr char RunRotateSpeed[] = "RunRotateSpeed";
inline constexpr char RunRotateSpeedApproachRatio[] = "RunRotateSpeedApproachRatio";
inline constexpr char DashSpeed[] = "DashSpeed";
inline constexpr char DashSpeedApproachRatio[] = "DashSpeedApproachRatio";
inline constexpr char DashRotateSpeed[] = "DashRotateSpeed";
inline constexpr char DashRotateSpeedApproachRatio[] = "DashRotateSpeedApproachRatio";
inline constexpr char SpecialMoveSpeed[] = "SpecialMoveSpeed";
inline constexpr char SpecialMoveRotateSpeed[] = "SpecialMoveRotateSpeed";
inline constexpr char WalkBackwardsSpeed[] = "WalkBackwardsSpeed";
inline constexpr char WalkBackwardsRotateSpeed[] = "WalkBackwardsRotateSpeed";
inline constexpr char StrafeSpeed[] = "StrafeSpeed";
inline constexpr char EscapeSpeed[] = "EscapeSpeed";
inline constexpr char EscapeRotateSpeed[] = "EscapeRotateSpeed";
inline constexpr char LinearVelReduceRatioNormal[] = "LinearVelReduceRatioNormal";
inline constexpr char LinearVelReduceRatioWeak[] = "LinearVelReduceRatioWeak";
inline constexpr char LinearVelReduceRatioStrong[] = "LinearVelReduceRatioStrong";
inline constexpr char LinearVelUpReduceRatio[] = "LinearVelUpReduceRatio";
inline constexpr char AngularVelReduceRatioNormal[] = "AngularVelReduceRatioNormal";
inline constexpr char AngularVelReduceRatioWeak[] = "AngularVelReduceRatioWeak";
inline constexpr char AngularVelReduceRatioStrong[] = "AngularVelReduceRatioStrong";
inline constexpr char UsePerceptionAvoidance[] = "UsePerceptionAvoidance";
inline constexpr char PeVaActiveRange[] = "PeVaActiveRange";
inline constexpr char PeVaXZSpacing[] = "PeVaXZSpacing";
inline constexpr char PeVaActiveRangeWait[] = "PeVaActiveRangeWait";
inline constexpr char PeVaInactiveVerticalRange[] = "PeVaInactiveVerticalRange";
inline constexpr char PeVaIgnoreAngleToDesiredForward[] = "PeVaIgnoreAngleToDesiredForward";
inline constexpr char PeVaAvoidVectorAddRatio[] = "PeVaAvoidVectorAddRatio";
inline constexpr char PeVaAvoidFire[] = "PeVaAvoidFire";
inline constexpr char PeVaAvoidAimTerror[] = "PeVaAvoidAimTerror";
inline constexpr char PeVaAvoidVecMultiSpeedRatio[] = "PeVaAvoidVecMultiSpeedRatio";
}  // namespace MovementParamKeys

namespace __attribute__((visibility("hidden"))) MovementParamDefaults {
extern const pp::Angle RotateSpeed;
extern const float WalkSpeed;  // retail default: 3.0f (@ 0x83f14398)
extern const float WalkSpeedApproachRatio;  // retail default: 0.1f (@ 0x83f1439c)
extern const pp::Angle WalkRotateSpeed;
extern const float WalkRotateSpeedApproachRatio;  // retail default: 1.0f (@ 0x83f143a4)
extern const float LiftWalkSpeed;  // retail default: 1.5f (@ 0x83f143a8)
extern const float JogSpeed;  // retail default: 4.2f (@ 0x83f143ac)
extern const float JogSpeedApproachRatio;  // retail default: 0.1f (@ 0x83f143b0)
extern const pp::Angle JogRotateSpeed;
extern const float JogRotateSpeedApproachRatio;  // retail default: 1.0f (@ 0x83f143b8)
extern const float RunSpeed;  // retail default: 8.4f (@ 0x83f143bc)
extern const float RunSpeedApproachRatio;  // retail default: 0.1f (@ 0x83f143c0)
extern const pp::Angle RunRotateSpeed;
extern const float RunRotateSpeedApproachRatio;  // retail default: 1.0f (@ 0x83f143c8)
extern const float DashSpeed;  // retail default: 8.4f (@ 0x83f143cc)
extern const float DashSpeedApproachRatio;  // retail default: 0.1f (@ 0x83f143d0)
extern const pp::Angle DashRotateSpeed;
extern const float DashRotateSpeedApproachRatio;  // retail default: 1.0f (@ 0x83f143d8)
extern const float SpecialMoveSpeed;  // retail default: 3.0f (@ 0x83f143dc)
extern const pp::Angle SpecialMoveRotateSpeed;
extern const float WalkBackwardsSpeed;  // retail default: -3.0f (@ 0x83f143e4)
extern const pp::Angle WalkBackwardsRotateSpeed;
extern const float StrafeSpeed;  // retail default: 3.0f (@ 0x83f143ec)
extern const float EscapeSpeed;  // retail default: 9.0f (@ 0x83f143f0)
extern const pp::Angle EscapeRotateSpeed;
extern const float LinearVelReduceRatioNormal;  // retail default: 0.1f (@ 0x83f143f8)
extern const float LinearVelReduceRatioWeak;  // retail default: 0.7f (@ 0x83f143fc)
extern const float LinearVelReduceRatioStrong;  // retail default: 0.05f (@ 0x83f14400)
extern const float LinearVelUpReduceRatio;  // retail default: -1.0f (@ 0x83f14404)
extern const float AngularVelReduceRatioNormal;  // retail default: 0.45f (@ 0x83f14408)
extern const float AngularVelReduceRatioWeak;  // retail default: 0.7f (@ 0x83f1440c)
extern const float AngularVelReduceRatioStrong;  // retail default: 0.2f (@ 0x83f14410)
extern const bool UsePerceptionAvoidance;  // retail default: false (@ 0x83f14414)
extern const float PeVaActiveRange;  // retail default: 2.0f (@ 0x83f14418)
extern const float PeVaXZSpacing;  // retail default: 2.0f (@ 0x83f1441c)
extern const float PeVaActiveRangeWait;  // retail default: 1.0f (@ 0x83f14420)
extern const float PeVaInactiveVerticalRange;  // retail default: 3.0f (@ 0x83f14424)
extern const float PeVaIgnoreAngleToDesiredForward;  // retail default: 120.0f (@ 0x83f14428)
extern const float PeVaAvoidVectorAddRatio;  // retail default: 0.28f (@ 0x83f1442c)
extern const bool PeVaAvoidFire;  // retail default: false (@ 0x83f14430)
extern const bool PeVaAvoidAimTerror;  // retail default: false (@ 0x83f14431)
extern const float PeVaAvoidVecMultiSpeedRatio;  // retail default: 0.0f (@ 0x83f14434)
}  // namespace MovementParamDefaults

pp::VisitResult MovementParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index == 0 ? 0 : 1, (pp::visitTypedField<Owner, Index == 0>(visitor, this, MovementParamKeys::Key, m##Key, &MovementParam::m##Key##Override, \
                             Index, MovementParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MovementParam, RotateSpeed, 0);
    VISIT_FIELD(MovementParam, WalkSpeed, 1);
    VISIT_FIELD(MovementParam, WalkSpeedApproachRatio, 2);
    VISIT_FIELD(MovementParam, WalkRotateSpeed, 3);
    VISIT_FIELD(MovementParam, WalkRotateSpeedApproachRatio, 4);
    VISIT_FIELD(MovementParam, LiftWalkSpeed, 5);
    VISIT_FIELD(MovementParam, JogSpeed, 6);
    VISIT_FIELD(MovementParam, JogSpeedApproachRatio, 7);
    VISIT_FIELD(MovementParam, JogRotateSpeed, 8);
    VISIT_FIELD(MovementParam, JogRotateSpeedApproachRatio, 9);
    VISIT_FIELD(MovementParam, RunSpeed, 10);
    VISIT_FIELD(MovementParam, RunSpeedApproachRatio, 11);
    VISIT_FIELD(MovementParam, RunRotateSpeed, 12);
    VISIT_FIELD(MovementParam, RunRotateSpeedApproachRatio, 13);
    VISIT_FIELD(MovementParam, DashSpeed, 14);
    VISIT_FIELD(MovementParam, DashSpeedApproachRatio, 15);
    VISIT_FIELD(MovementParam, DashRotateSpeed, 16);
    VISIT_FIELD(MovementParam, DashRotateSpeedApproachRatio, 17);
    VISIT_FIELD(MovementParam, SpecialMoveSpeed, 18);
    VISIT_FIELD(MovementParam, SpecialMoveRotateSpeed, 19);
    VISIT_FIELD(MovementParam, WalkBackwardsSpeed, 20);
    VISIT_FIELD(MovementParam, WalkBackwardsRotateSpeed, 21);
    VISIT_FIELD(MovementParam, StrafeSpeed, 22);
    VISIT_FIELD(MovementParam, EscapeSpeed, 23);
    VISIT_FIELD(MovementParam, EscapeRotateSpeed, 24);
    VISIT_FIELD(MovementParam, LinearVelReduceRatioNormal, 25);
    VISIT_FIELD(MovementParam, LinearVelReduceRatioWeak, 26);
    VISIT_FIELD(MovementParam, LinearVelReduceRatioStrong, 27);
    VISIT_FIELD(MovementParam, LinearVelUpReduceRatio, 28);
    VISIT_FIELD(MovementParam, AngularVelReduceRatioNormal, 29);
    VISIT_FIELD(MovementParam, AngularVelReduceRatioWeak, 30);
    VISIT_FIELD(MovementParam, AngularVelReduceRatioStrong, 31);
    VISIT_FIELD(MovementParam, UsePerceptionAvoidance, 32);
    VISIT_FIELD(MovementParam, PeVaActiveRange, 33);
    VISIT_FIELD(MovementParam, PeVaXZSpacing, 34);
    VISIT_FIELD(MovementParam, PeVaActiveRangeWait, 35);
    VISIT_FIELD(MovementParam, PeVaInactiveVerticalRange, 36);
    VISIT_FIELD(MovementParam, PeVaIgnoreAngleToDesiredForward, 37);
    VISIT_FIELD(MovementParam, PeVaAvoidVectorAddRatio, 38);
    VISIT_FIELD(MovementParam, PeVaAvoidFire, 39);
    VISIT_FIELD(MovementParam, PeVaAvoidAimTerror, 40);
    VISIT_FIELD(MovementParam, PeVaAvoidVecMultiSpeedRatio, 41);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
