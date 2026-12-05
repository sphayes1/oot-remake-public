#include "game/param/animal/RiddenQuadrupedGameParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::RiddenQuadrupedGameParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) RiddenQuadrupedGameParamKeys {
inline constexpr char RunnableFramesAtGearTop[] = "RunnableFramesAtGearTop";
inline constexpr char GearTopChargeNum[] = "GearTopChargeNum";
inline constexpr char EnableChargeRecoveryDuringGear4[] = "EnableChargeRecoveryDuringGear4";
inline constexpr char ChargeRecoveryFramesFirst[] = "ChargeRecoveryFramesFirst";
inline constexpr char ChargeRecoveryFramesSecondly[] = "ChargeRecoveryFramesSecondly";
inline constexpr char GearLerpFrameDefault[] = "GearLerpFrameDefault";
inline constexpr char GearLerpFrameGear4To3[] = "GearLerpFrameGear4To3";
inline constexpr char IsEnableSlipWhenRiddenByPlayer[] = "IsEnableSlipWhenRiddenByPlayer";
inline constexpr char SlipAngleDegGear0[] = "SlipAngleDegGear0";
inline constexpr char SlipAngleDegGear1[] = "SlipAngleDegGear1";
inline constexpr char SlipAngleDegGear2[] = "SlipAngleDegGear2";
inline constexpr char SlipAngleDegGear3[] = "SlipAngleDegGear3";
inline constexpr char SlipAngleDegGear4[] = "SlipAngleDegGear4";
inline constexpr char SlipEndAngleDeg[] = "SlipEndAngleDeg";
inline constexpr char MaxSlipAngleDeg[] = "MaxSlipAngleDeg";
inline constexpr char SlipFramesThreshold[] = "SlipFramesThreshold";
inline constexpr char SlipValueThreshold[] = "SlipValueThreshold";
inline constexpr char SlipRecoveryFactor[] = "SlipRecoveryFactor";
inline constexpr char SlipVelocityMax[] = "SlipVelocityMax";
inline constexpr char SlipVelocityAddScale[] = "SlipVelocityAddScale";
inline constexpr char SlipSpeedAttn[] = "SlipSpeedAttn";
inline constexpr char LimitGear1Frames[] = "LimitGear1Frames";
inline constexpr char NavMeshCharacterScaleAtRidden[] = "NavMeshCharacterScaleAtRidden";
inline constexpr char ReRodeoFramesMin[] = "ReRodeoFramesMin";
inline constexpr char ReRodeoFramesMax[] = "ReRodeoFramesMax";
inline constexpr char RideonAboveASHeight[] = "RideonAboveASHeight";
inline constexpr char RideonAboveASRadius[] = "RideonAboveASRadius";
inline constexpr char ManeGrabbedColorType[] = "ManeGrabbedColorType";
inline constexpr char IsResetLastRiddenAnimal[] = "IsResetLastRiddenAnimal";
inline constexpr char ManeGrabbedActorName[] = "ManeGrabbedActorName";
inline constexpr char SteeringFilterLerpRatioToward[] = "SteeringFilterLerpRatioToward";
inline constexpr char SteeringFilterLerpRatioLeave[] = "SteeringFilterLerpRatioLeave";
inline constexpr char GearSteeringKeepTurnFrame[] = "GearSteeringKeepTurnFrame";
inline constexpr char GearSteeringKeepTurnFrameRanch[] = "GearSteeringKeepTurnFrameRanch";
inline constexpr char GearSteeringRatioApproachRatio[] = "GearSteeringRatioApproachRatio";
inline constexpr char WindLength[] = "WindLength";
inline constexpr char WindRadius[] = "WindRadius";
inline constexpr char WindOffset[] = "WindOffset";
inline constexpr char WindSpeedGear1[] = "WindSpeedGear1";
inline constexpr char WindSpeedGear2[] = "WindSpeedGear2";
inline constexpr char WindSpeedGear3[] = "WindSpeedGear3";
inline constexpr char WindSpeedGear4[] = "WindSpeedGear4";
inline constexpr char ReserveEnableAttentionFrame[] = "ReserveEnableAttentionFrame";
}  // namespace RiddenQuadrupedGameParamKeys

namespace __attribute__((visibility("hidden"))) RiddenQuadrupedGameParamDefaults {
extern const float RunnableFramesAtGearTop;  // retail default: 90.0f (@ 0x83f21ff8)
extern const int GearTopChargeNum;  // retail default: 3 (@ 0x83f21ffc)
extern const bool EnableChargeRecoveryDuringGear4;  // retail default: false (@ 0x83f22000)
extern const float ChargeRecoveryFramesFirst;  // retail default: 30.0f (@ 0x83f22004)
extern const float ChargeRecoveryFramesSecondly;  // retail default: 30.0f (@ 0x83f22008)
extern const float GearLerpFrameDefault;  // retail default: 12.0f (@ 0x83f2200c)
extern const float GearLerpFrameGear4To3;  // retail default: 12.0f (@ 0x83f22010)
extern const bool IsEnableSlipWhenRiddenByPlayer;  // retail default: true (@ 0x83f22014)
extern const float SlipAngleDegGear0;  // retail default: 42.0f (@ 0x83f22018)
extern const float SlipAngleDegGear1;  // retail default: 48.0f (@ 0x83f2201c)
extern const float SlipAngleDegGear2;  // retail default: 42.0f (@ 0x83f22020)
extern const float SlipAngleDegGear3;  // retail default: 42.0f (@ 0x83f22024)
extern const float SlipAngleDegGear4;  // retail default: 42.0f (@ 0x83f22028)
extern const float SlipEndAngleDeg;  // retail default: 39.0f (@ 0x83f2202c)
extern const float MaxSlipAngleDeg;  // retail default: 50.0f (@ 0x83f22030)
extern const float SlipFramesThreshold;  // retail default: 10.0f (@ 0x83f22034)
extern const float SlipValueThreshold;  // retail default: 0.3f (@ 0x83f22038)
extern const float SlipRecoveryFactor;  // retail default: 1.0f (@ 0x83f2203c)
extern const float SlipVelocityMax;  // retail default: 10.0f (@ 0x83f22040)
extern const float SlipVelocityAddScale;  // retail default: 0.3f (@ 0x83f22044)
extern const float SlipSpeedAttn;  // retail default: 0.99f (@ 0x83f22048)
extern const float LimitGear1Frames;  // retail default: 5.0f (@ 0x83f2204c)
extern const float NavMeshCharacterScaleAtRidden;  // retail default: 1.0f (@ 0x83f22050)
extern const float ReRodeoFramesMin;  // retail default: 0.0f (@ 0x83f22054)
extern const float ReRodeoFramesMax;  // retail default: 0.0f (@ 0x83f22058)
extern const float RideonAboveASHeight;  // retail default: 1.0f (@ 0x83f2205c)
extern const float RideonAboveASRadius;  // retail default: 0.5f (@ 0x83f22060)
extern const int ManeGrabbedColorType;  // retail default: -1 (@ 0x83f22064)
extern const bool IsResetLastRiddenAnimal;  // retail default: false (@ 0x83f22068)
extern const sead::SafeString ManeGrabbedActorName;
extern const float SteeringFilterLerpRatioToward;  // retail default: 0.06f (@ 0x83f2206c)
extern const float SteeringFilterLerpRatioLeave;  // retail default: 0.1f (@ 0x83f22070)
extern const float GearSteeringKeepTurnFrame;  // retail default: 120.0f (@ 0x83f22074)
extern const float GearSteeringKeepTurnFrameRanch;  // retail default: 120.0f (@ 0x83f22078)
extern const float GearSteeringRatioApproachRatio;  // retail default: 1.0f (@ 0x83f2207c)
extern const float WindLength;  // retail default: 3.0f (@ 0x83f22080)
extern const float WindRadius;  // retail default: 3.0f (@ 0x83f22084)
extern const sead::Vector3f WindOffset;
extern const float WindSpeedGear1;  // retail default: 0.0f (@ 0x83f22094)
extern const float WindSpeedGear2;  // retail default: 0.0f (@ 0x83f22098)
extern const float WindSpeedGear3;  // retail default: 10.0f (@ 0x83f2209c)
extern const float WindSpeedGear4;  // retail default: 10.0f (@ 0x83f220a0)
extern const float ReserveEnableAttentionFrame;  // retail default: 20.0f (@ 0x83f220a4)
}  // namespace RiddenQuadrupedGameParamDefaults

pp::VisitResult RiddenQuadrupedGameParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, RiddenQuadrupedGameParamKeys::Key, m##Key, &RiddenQuadrupedGameParam::m##Key##Override, \
                             Index, RiddenQuadrupedGameParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RiddenQuadrupedGameParam, RunnableFramesAtGearTop, 0);
    VISIT_FIELD(RiddenQuadrupedGameParam, GearTopChargeNum, 1);
    VISIT_FIELD(RiddenQuadrupedGameParam, EnableChargeRecoveryDuringGear4, 2);
    VISIT_FIELD(RiddenQuadrupedGameParam, ChargeRecoveryFramesFirst, 3);
    VISIT_FIELD(RiddenQuadrupedGameParam, ChargeRecoveryFramesSecondly, 4);
    VISIT_FIELD(RiddenQuadrupedGameParam, GearLerpFrameDefault, 5);
    VISIT_FIELD(RiddenQuadrupedGameParam, GearLerpFrameGear4To3, 6);
    VISIT_FIELD(RiddenQuadrupedGameParam, IsEnableSlipWhenRiddenByPlayer, 7);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipAngleDegGear0, 8);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipAngleDegGear1, 9);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipAngleDegGear2, 10);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipAngleDegGear3, 11);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipAngleDegGear4, 12);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipEndAngleDeg, 13);
    VISIT_FIELD(RiddenQuadrupedGameParam, MaxSlipAngleDeg, 14);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipFramesThreshold, 15);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipValueThreshold, 16);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipRecoveryFactor, 17);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipVelocityMax, 18);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipVelocityAddScale, 19);
    VISIT_FIELD(RiddenQuadrupedGameParam, SlipSpeedAttn, 20);
    VISIT_FIELD(RiddenQuadrupedGameParam, LimitGear1Frames, 21);
    VISIT_FIELD(RiddenQuadrupedGameParam, NavMeshCharacterScaleAtRidden, 22);
    VISIT_FIELD(RiddenQuadrupedGameParam, ReRodeoFramesMin, 23);
    VISIT_FIELD(RiddenQuadrupedGameParam, ReRodeoFramesMax, 24);
    VISIT_FIELD(RiddenQuadrupedGameParam, RideonAboveASHeight, 25);
    VISIT_FIELD(RiddenQuadrupedGameParam, RideonAboveASRadius, 26);
    VISIT_FIELD(RiddenQuadrupedGameParam, ManeGrabbedColorType, 27);
    VISIT_FIELD(RiddenQuadrupedGameParam, IsResetLastRiddenAnimal, 28);
    VISIT_FIELD(RiddenQuadrupedGameParam, ManeGrabbedActorName, 29);
    VISIT_FIELD(RiddenQuadrupedGameParam, SteeringFilterLerpRatioToward, 30);
    VISIT_FIELD(RiddenQuadrupedGameParam, SteeringFilterLerpRatioLeave, 31);
    VISIT_FIELD(RiddenQuadrupedGameParam, GearSteeringKeepTurnFrame, 35);
    VISIT_FIELD(RiddenQuadrupedGameParam, GearSteeringKeepTurnFrameRanch, 36);
    VISIT_FIELD(RiddenQuadrupedGameParam, GearSteeringRatioApproachRatio, 37);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindLength, 39);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindRadius, 40);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindOffset, 41);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindSpeedGear1, 42);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindSpeedGear2, 43);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindSpeedGear3, 44);
    VISIT_FIELD(RiddenQuadrupedGameParam, WindSpeedGear4, 45);
    VISIT_FIELD(RiddenQuadrupedGameParam, ReserveEnableAttentionFrame, 46);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
