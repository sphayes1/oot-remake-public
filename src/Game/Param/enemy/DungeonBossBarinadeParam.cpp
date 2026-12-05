#include "game/param/enemy/DungeonBossBarinadeParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossBarinadeParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossBarinadeParamKeys {
inline constexpr char BeamAimTargetTime[] = "BeamAimTargetTime";
inline constexpr char FirstHomePosHeight[] = "FirstHomePosHeight";
inline constexpr char SecondAtkRotTime[] = "SecondAtkRotTime";
inline constexpr char SecondAtkRotTimeRand[] = "SecondAtkRotTimeRand";
inline constexpr char Jfish2ndAtkRotRadius[] = "Jfish2ndAtkRotRadius";
inline constexpr char Jfish2ndAtkRotAddRadius[] = "Jfish2ndAtkRotAddRadius";
inline constexpr char Jfish2ndAtkRotRadiusMultiply[] = "Jfish2ndAtkRotRadiusMultiply";
inline constexpr char Jfish2ndAtkRotRadiusMulTime[] = "Jfish2ndAtkRotRadiusMulTime";
inline constexpr char Jfish2ndAtkRotAddRadiusMultiply[] = "Jfish2ndAtkRotAddRadiusMultiply";
inline constexpr char Jfish2ndAtkRotAddRadiusMulTime[] = "Jfish2ndAtkRotAddRadiusMulTime";
inline constexpr char Jfish2ndAtkRotInterRadChaseStep[] = "Jfish2ndAtkRotInterRadChaseStep";
inline constexpr char Jfish2ndAtkRotStRadius[] = "Jfish2ndAtkRotStRadius";
inline constexpr char Jfish2ndAtkRotStApproachRatio[] = "Jfish2ndAtkRotStApproachRatio";
inline constexpr char Jfish2ndAtkRotStApproachMinDelt[] = "Jfish2ndAtkRotStApproachMinDelt";
inline constexpr char Jfish2ndAtkRotStApproachMaxDelt[] = "Jfish2ndAtkRotStApproachMaxDelt";
inline constexpr char Jfish2ndAtkRotStReachXZDistance[] = "Jfish2ndAtkRotStReachXZDistance";
inline constexpr char Jfish2ndAtkRotStRotatAngFreqRps[] = "Jfish2ndAtkRotStRotatAngFreqRps";
inline constexpr char Jfish2ndAtkRotRadiusAngFreqRps[] = "Jfish2ndAtkRotRadiusAngFreqRps";
inline constexpr char Jfish2ndAtkRotRadRandAngFreqRps[] = "Jfish2ndAtkRotRadRandAngFreqRps";
inline constexpr char Jfish2ndAtkRotRotateAngFreqRps[] = "Jfish2ndAtkRotRotateAngFreqRps";
inline constexpr char Jfish2ndAtkRotApproachRatio[] = "Jfish2ndAtkRotApproachRatio";
inline constexpr char Jfish2ndAtkRotApproachMinDelta[] = "Jfish2ndAtkRotApproachMinDelta";
inline constexpr char Jfish2ndAtkRotApproachMaxDelta[] = "Jfish2ndAtkRotApproachMaxDelta";
inline constexpr char Jfish2ndAtkRotAimInterval[] = "Jfish2ndAtkRotAimInterval";
inline constexpr char Jfish2ndAtkRotAimStartAngle[] = "Jfish2ndAtkRotAimStartAngle";
inline constexpr char Jfish2ndAtkRotAimStartDistDiff[] = "Jfish2ndAtkRotAimStartDistDiff";
inline constexpr char Jfish2ndAtkRotMaxTargetRadius[] = "Jfish2ndAtkRotMaxTargetRadius";
inline constexpr char Jfish2ndAtkRotMaxSpeedDistance[] = "Jfish2ndAtkRotMaxSpeedDistance";
inline constexpr char Jfish2ndAtkRotMinSpeedDistance[] = "Jfish2ndAtkRotMinSpeedDistance";
inline constexpr char Jfish2ndAtkRotRotateAngFreqMax[] = "Jfish2ndAtkRotRotateAngFreqMax";
inline constexpr char Jfish2ndAtkRotRotateAngFreqMin[] = "Jfish2ndAtkRotRotateAngFreqMin";
inline constexpr char Jfish2ndAtkRotRadiAngFreqAppRat[] = "Jfish2ndAtkRotRadiAngFreqAppRat";
inline constexpr char SecondBeamTime[] = "SecondBeamTime";
inline constexpr char SecondBeamTimeRand[] = "SecondBeamTimeRand";
inline constexpr char Jfish2ndBeamEmitOmenTime[] = "Jfish2ndBeamEmitOmenTime";
inline constexpr char Jfish2ndBeamRadius[] = "Jfish2ndBeamRadius";
inline constexpr char Jfish2ndBeamAddRadius[] = "Jfish2ndBeamAddRadius";
inline constexpr char Jfish2ndBeamRadiusAngFreqRps[] = "Jfish2ndBeamRadiusAngFreqRps";
inline constexpr char Jfish2ndBeamRotateAngFreqRps[] = "Jfish2ndBeamRotateAngFreqRps";
inline constexpr char Jfish2ndBeamApproachRatio[] = "Jfish2ndBeamApproachRatio";
inline constexpr char Jfish2ndBeamApproachMinDelta[] = "Jfish2ndBeamApproachMinDelta";
inline constexpr char Jfish2ndBeamApproachMaxDelta[] = "Jfish2ndBeamApproachMaxDelta";
inline constexpr char Jfish3rdRotSpeedChaseStep[] = "Jfish3rdRotSpeedChaseStep";
inline constexpr char ThirdMoveUpTargetHeight[] = "ThirdMoveUpTargetHeight";
inline constexpr char ThirdMoveUpApproachRatio[] = "ThirdMoveUpApproachRatio";
inline constexpr char ThirdMoveUpMinDeltaMpf[] = "ThirdMoveUpMinDeltaMpf";
inline constexpr char ThirdMoveUpMaxDeltaMpf[] = "ThirdMoveUpMaxDeltaMpf";
inline constexpr char Jfish3rdFromStunMoveStartTime[] = "Jfish3rdFromStunMoveStartTime";
inline constexpr char ThirdMoveDownTargetHeight[] = "ThirdMoveDownTargetHeight";
inline constexpr char ThirdMoveDownApproachRatio[] = "ThirdMoveDownApproachRatio";
inline constexpr char ThirdMoveDownMinDeltaMpf[] = "ThirdMoveDownMinDeltaMpf";
inline constexpr char ThirdMoveDownMaxDeltaMpf[] = "ThirdMoveDownMaxDeltaMpf";
inline constexpr char ThirdMoveWaitTime[] = "ThirdMoveWaitTime";
inline constexpr char ThirdMoveAttackTime[] = "ThirdMoveAttackTime";
inline constexpr char ThirdMoveAttackTimeRand[] = "ThirdMoveAttackTimeRand";
inline constexpr char Jfish3rdRotMoveRadius[] = "Jfish3rdRotMoveRadius";
inline constexpr char Jfish3rdMoveRotSpeedDps[] = "Jfish3rdMoveRotSpeedDps";
inline constexpr char ThirdMoveMinSpeedDistance[] = "ThirdMoveMinSpeedDistance";
inline constexpr char ThirdMoveMaxSpeedDistance[] = "ThirdMoveMaxSpeedDistance";
inline constexpr char ThirdMoveMinSpeedMps[] = "ThirdMoveMinSpeedMps";
inline constexpr char ThirdMoveSpeedMps[] = "ThirdMoveSpeedMps";
inline constexpr char ThirdMoveSpeedReduApproachRatio[] = "ThirdMoveSpeedReduApproachRatio";
inline constexpr char ThirdMoveEndSpeed[] = "ThirdMoveEndSpeed";
inline constexpr char ThirdMoveMaxRotAngleFreqRps[] = "ThirdMoveMaxRotAngleFreqRps";
inline constexpr char ThirdMoveRotApproachRatio[] = "ThirdMoveRotApproachRatio";
inline constexpr char ThirdMoveToTargetDistHomePos[] = "ThirdMoveToTargetDistHomePos";
inline constexpr char ThirdMoveWallSpdReduAproachRat[] = "ThirdMoveWallSpdReduAproachRat";
inline constexpr char ThirdMoveToBoundDistHomePos[] = "ThirdMoveToBoundDistHomePos";
inline constexpr char ThirdMoveSpeedMultiplierOnAtHit[] = "ThirdMoveSpeedMultiplierOnAtHit";
inline constexpr char ThirdBeamTime[] = "ThirdBeamTime";
inline constexpr char ThirdBeamTimeRand[] = "ThirdBeamTimeRand";
inline constexpr char Jfish3rdAttackRotSpeedDps[] = "Jfish3rdAttackRotSpeedDps";
inline constexpr char ThirdBeamStopApproachRatio[] = "ThirdBeamStopApproachRatio";
inline constexpr char ThirdStunHeight[] = "ThirdStunHeight";
inline constexpr char FinalMoveAttackTime[] = "FinalMoveAttackTime";
inline constexpr char FinalMoveAttackTimeRand[] = "FinalMoveAttackTimeRand";
inline constexpr char FinalMoveUpTargetHeight[] = "FinalMoveUpTargetHeight";
inline constexpr char FinalMoveUpApproachRatio[] = "FinalMoveUpApproachRatio";
inline constexpr char FinalMoveUpMinDeltaMpf[] = "FinalMoveUpMinDeltaMpf";
inline constexpr char FinalMoveUpMaxDeltaMpf[] = "FinalMoveUpMaxDeltaMpf";
inline constexpr char FinalMoveToBoundDistHomePos[] = "FinalMoveToBoundDistHomePos";
inline constexpr char FinalMoveSpeedMps[] = "FinalMoveSpeedMps";
inline constexpr char FinalMoveSpeedMpf2[] = "FinalMoveSpeedMpf2";
inline constexpr char FinalMoveAntiChatterForBound[] = "FinalMoveAntiChatterForBound";
inline constexpr char FinalMoveMinHeightFromGround[] = "FinalMoveMinHeightFromGround";
inline constexpr char FinalMoveAmplitude[] = "FinalMoveAmplitude";
inline constexpr char FinalMoveRandShootInterval[] = "FinalMoveRandShootInterval";
inline constexpr char FinalMoveRandShootIntervalRand[] = "FinalMoveRandShootIntervalRand";
inline constexpr char FinalBeamTime[] = "FinalBeamTime";
inline constexpr char FinalBeamTimeRand[] = "FinalBeamTimeRand";
inline constexpr char FinalBeamAimTargetTime[] = "FinalBeamAimTargetTime";
inline constexpr char FinalDamageToStartBeamOnStun[] = "FinalDamageToStartBeamOnStun";
inline constexpr char FinalBeamHeight[] = "FinalBeamHeight";
inline constexpr char FinalStunHeight[] = "FinalStunHeight";
inline constexpr char BeamOmenTime[] = "BeamOmenTime";
inline constexpr char ChainSelfYOffset[] = "ChainSelfYOffset";
inline constexpr char ChainSelfRadiusOffset[] = "ChainSelfRadiusOffset";
inline constexpr char ChainTargetXZOffset[] = "ChainTargetXZOffset";
inline constexpr char BeamTargetPosYOffset[] = "BeamTargetPosYOffset";
inline constexpr char BeamTargetPosOnCrouchYOffset[] = "BeamTargetPosOnCrouchYOffset";
inline constexpr char FromBeamOmenAimFixTime[] = "FromBeamOmenAimFixTime";
inline constexpr char BeamAimStartAngle[] = "BeamAimStartAngle";
inline constexpr char OutsideCamServiceShootStartTime[] = "OutsideCamServiceShootStartTime";
inline constexpr char BeamNoShootTargetForbidAttack[] = "BeamNoShootTargetForbidAttack";
inline constexpr char StunTimeFrame[] = "StunTimeFrame";
inline constexpr char CursorNoticeIconHightFromGround[] = "CursorNoticeIconHightFromGround";
inline constexpr char EBodyPh2StDiveRad[] = "EBodyPh2StDiveRad";
inline constexpr char EBodyPh2StDiveSpd[] = "EBodyPh2StDiveSpd";
inline constexpr char EBodyPh3StJumpRad[] = "EBodyPh3StJumpRad";
inline constexpr char EBodyPh3StJumpSpd[] = "EBodyPh3StJumpSpd";
inline constexpr char EBodyPh3MoveRad[] = "EBodyPh3MoveRad";
inline constexpr char EBodyPh3MoveSpd[] = "EBodyPh3MoveSpd";
inline constexpr char EBodyPh3StunRad[] = "EBodyPh3StunRad";
inline constexpr char EBodyPh3StunSpd[] = "EBodyPh3StunSpd";
inline constexpr char EBodyFinalStJumpRad[] = "EBodyFinalStJumpRad";
inline constexpr char EBodyFinalStJumpSpd[] = "EBodyFinalStJumpSpd";
inline constexpr char EBodyFinalStunDiveRad[] = "EBodyFinalStunDiveRad";
inline constexpr char EBodyFinalStunDiveSpd[] = "EBodyFinalStunDiveSpd";
inline constexpr char EBodyFinalNoKnockJumpRad[] = "EBodyFinalNoKnockJumpRad";
inline constexpr char EBodyFinalNoKnockJumpSpd[] = "EBodyFinalNoKnockJumpSpd";
inline constexpr char EBodyFinalBeamDiveRad[] = "EBodyFinalBeamDiveRad";
inline constexpr char EBodyFinalBeamDiveSpd[] = "EBodyFinalBeamDiveSpd";
inline constexpr char EBodyDieRad[] = "EBodyDieRad";
inline constexpr char EBodyDieSpd[] = "EBodyDieSpd";
}  // namespace DungeonBossBarinadeParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossBarinadeParamDefaults {
extern const float BeamAimTargetTime;  // retail default: 120.0f (@ 0x83f229a8)
extern const float FirstHomePosHeight;  // retail default: -1.36f (@ 0x83f229ac)
extern const float SecondAtkRotTime;  // retail default: 480.0f (@ 0x83f229b0)
extern const float SecondAtkRotTimeRand;  // retail default: 240.0f (@ 0x83f229b4)
extern const float Jfish2ndAtkRotRadius;  // retail default: 4.0f (@ 0x83f229b8)
extern const float Jfish2ndAtkRotAddRadius;  // retail default: 12.0f (@ 0x83f229bc)
extern const float Jfish2ndAtkRotRadiusMultiply;  // retail default: 0.25f (@ 0x83f229c0)
extern const float Jfish2ndAtkRotRadiusMulTime;  // retail default: 120.0f (@ 0x83f229c4)
extern const float Jfish2ndAtkRotAddRadiusMultiply;  // retail default: 0.055f (@ 0x83f229c8)
extern const float Jfish2ndAtkRotAddRadiusMulTime;  // retail default: 120.0f (@ 0x83f229cc)
extern const float Jfish2ndAtkRotInterRadChaseStep;  // retail default: 0.015f (@ 0x83f229d0)
extern const float Jfish2ndAtkRotStRadius;  // retail default: 5.5f (@ 0x83f229d4)
extern const float Jfish2ndAtkRotStApproachRatio;  // retail default: 0.02f (@ 0x83f229d8)
extern const float Jfish2ndAtkRotStApproachMinDelt;  // retail default: 0.01f (@ 0x83f229dc)
extern const float Jfish2ndAtkRotStApproachMaxDelt;  // retail default: 0.05f (@ 0x83f229e0)
extern const float Jfish2ndAtkRotStReachXZDistance;  // retail default: 8.0f (@ 0x83f229e4)
extern const float Jfish2ndAtkRotStRotatAngFreqRps;  // retail default: 20.0f (@ 0x83f229e8)
extern const float Jfish2ndAtkRotRadiusAngFreqRps;  // retail default: 20.0f (@ 0x83f229ec)
extern const float Jfish2ndAtkRotRadRandAngFreqRps;  // retail default: 20.0f (@ 0x83f229f0)
extern const float Jfish2ndAtkRotRotateAngFreqRps;  // retail default: 60.0f (@ 0x83f229f4)
extern const float Jfish2ndAtkRotApproachRatio;  // retail default: 0.02f (@ 0x83f229f8)
extern const float Jfish2ndAtkRotApproachMinDelta;  // retail default: 0.05f (@ 0x83f229fc)
extern const float Jfish2ndAtkRotApproachMaxDelta;  // retail default: 0.4f (@ 0x83f22a00)
extern const float Jfish2ndAtkRotAimInterval;  // retail default: 60.0f (@ 0x83f22a04)
extern const float Jfish2ndAtkRotAimStartAngle;  // retail default: 120.0f (@ 0x83f22a08)
extern const float Jfish2ndAtkRotAimStartDistDiff;  // retail default: 1.0f (@ 0x83f22a0c)
extern const float Jfish2ndAtkRotMaxTargetRadius;  // retail default: 18.0f (@ 0x83f22a10)
extern const float Jfish2ndAtkRotMaxSpeedDistance;  // retail default: 5.0f (@ 0x83f22a14)
extern const float Jfish2ndAtkRotMinSpeedDistance;  // retail default: 12.0f (@ 0x83f22a18)
extern const float Jfish2ndAtkRotRotateAngFreqMax;  // retail default: 240.0f (@ 0x83f22a1c)
extern const float Jfish2ndAtkRotRotateAngFreqMin;  // retail default: 60.0f (@ 0x83f22a20)
extern const float Jfish2ndAtkRotRadiAngFreqAppRat;  // retail default: 0.02f (@ 0x83f22a24)
extern const float SecondBeamTime;  // retail default: 480.0f (@ 0x83f22a28)
extern const float SecondBeamTimeRand;  // retail default: 240.0f (@ 0x83f22a2c)
extern const float Jfish2ndBeamEmitOmenTime;  // retail default: 50.0f (@ 0x83f22a30)
extern const float Jfish2ndBeamRadius;  // retail default: 4.0f (@ 0x83f22a34)
extern const float Jfish2ndBeamAddRadius;  // retail default: 12.0f (@ 0x83f22a38)
extern const float Jfish2ndBeamRadiusAngFreqRps;  // retail default: 20.0f (@ 0x83f22a3c)
extern const float Jfish2ndBeamRotateAngFreqRps;  // retail default: 20.0f (@ 0x83f22a40)
extern const float Jfish2ndBeamApproachRatio;  // retail default: 0.02f (@ 0x83f22a44)
extern const float Jfish2ndBeamApproachMinDelta;  // retail default: 0.05f (@ 0x83f22a48)
extern const float Jfish2ndBeamApproachMaxDelta;  // retail default: 0.4f (@ 0x83f22a4c)
extern const float Jfish3rdRotSpeedChaseStep;  // retail default: 4.0f (@ 0x83f22a50)
extern const float ThirdMoveUpTargetHeight;  // retail default: -1.2f (@ 0x83f22a54)
extern const float ThirdMoveUpApproachRatio;  // retail default: 0.02f (@ 0x83f22a58)
extern const float ThirdMoveUpMinDeltaMpf;  // retail default: 0.02f (@ 0x83f22a5c)
extern const float ThirdMoveUpMaxDeltaMpf;  // retail default: 2.0f (@ 0x83f22a60)
extern const float Jfish3rdFromStunMoveStartTime;  // retail default: 60.0f (@ 0x83f22a64)
extern const float ThirdMoveDownTargetHeight;  // retail default: -2.4f (@ 0x83f22a68)
extern const float ThirdMoveDownApproachRatio;  // retail default: 0.02f (@ 0x83f22a6c)
extern const float ThirdMoveDownMinDeltaMpf;  // retail default: 0.02f (@ 0x83f22a70)
extern const float ThirdMoveDownMaxDeltaMpf;  // retail default: 2.0f (@ 0x83f22a74)
extern const float ThirdMoveWaitTime;  // retail default: 180.0f (@ 0x83f22a78)
extern const float ThirdMoveAttackTime;  // retail default: 900.0f (@ 0x83f22a7c)
extern const float ThirdMoveAttackTimeRand;  // retail default: 360.0f (@ 0x83f22a80)
extern const float Jfish3rdRotMoveRadius;  // retail default: 4.0f (@ 0x83f22a84)
extern const float Jfish3rdMoveRotSpeedDps;  // retail default: 420.0f (@ 0x83f22a88)
extern const float ThirdMoveMinSpeedDistance;  // retail default: 6.0f (@ 0x83f22a8c)
extern const float ThirdMoveMaxSpeedDistance;  // retail default: 12.0f (@ 0x83f22a90)
extern const float ThirdMoveMinSpeedMps;  // retail default: 4.0f (@ 0x83f22a94)
extern const float ThirdMoveSpeedMps;  // retail default: 12.0f (@ 0x83f22a98)
extern const float ThirdMoveSpeedReduApproachRatio;  // retail default: 0.001f (@ 0x83f22a9c)
extern const float ThirdMoveEndSpeed;  // retail default: 4.0f (@ 0x83f22aa0)
extern const float ThirdMoveMaxRotAngleFreqRps;  // retail default: 40.0f (@ 0x83f22aa4)
extern const float ThirdMoveRotApproachRatio;  // retail default: 0.14f (@ 0x83f22aa8)
extern const float ThirdMoveToTargetDistHomePos;  // retail default: 12.5f (@ 0x83f22aac)
extern const float ThirdMoveWallSpdReduAproachRat;  // retail default: 0.014f (@ 0x83f22ab0)
extern const float ThirdMoveToBoundDistHomePos;  // retail default: 13.5f (@ 0x83f22ab4)
extern const float ThirdMoveSpeedMultiplierOnAtHit;  // retail default: 0.5f (@ 0x83f22ab8)
extern const float ThirdBeamTime;  // retail default: 480.0f (@ 0x83f22abc)
extern const float ThirdBeamTimeRand;  // retail default: 240.0f (@ 0x83f22ac0)
extern const float Jfish3rdAttackRotSpeedDps;  // retail default: 420.0f (@ 0x83f22ac4)
extern const float ThirdBeamStopApproachRatio;  // retail default: 0.05f (@ 0x83f22ac8)
extern const float ThirdStunHeight;  // retail default: -4.0f (@ 0x83f22acc)
extern const float FinalMoveAttackTime;  // retail default: 1200.0f (@ 0x83f22ad0)
extern const float FinalMoveAttackTimeRand;  // retail default: 360.0f (@ 0x83f22ad4)
extern const float FinalMoveUpTargetHeight;  // retail default: 0.2f (@ 0x83f22ad8)
extern const float FinalMoveUpApproachRatio;  // retail default: 0.005f (@ 0x83f22adc)
extern const float FinalMoveUpMinDeltaMpf;  // retail default: 0.01f (@ 0x83f22ae0)
extern const float FinalMoveUpMaxDeltaMpf;  // retail default: 1.5f (@ 0x83f22ae4)
extern const float FinalMoveToBoundDistHomePos;  // retail default: 10.0f (@ 0x83f22ae8)
extern const float FinalMoveSpeedMps;  // retail default: 3.0f (@ 0x83f22aec)
extern const float FinalMoveSpeedMpf2;  // retail default: 0.06f (@ 0x83f22af0)
extern const float FinalMoveAntiChatterForBound;  // retail default: -0.3f (@ 0x83f22af4)
extern const float FinalMoveMinHeightFromGround;  // retail default: 0.2f (@ 0x83f22af8)
extern const float FinalMoveAmplitude;  // retail default: 0.5f (@ 0x83f22afc)
extern const float FinalMoveRandShootInterval;  // retail default: 120.0f (@ 0x83f22b00)
extern const float FinalMoveRandShootIntervalRand;  // retail default: 60.0f (@ 0x83f22b04)
extern const float FinalBeamTime;  // retail default: 480.0f (@ 0x83f22b08)
extern const float FinalBeamTimeRand;  // retail default: 240.0f (@ 0x83f22b0c)
extern const float FinalBeamAimTargetTime;  // retail default: 120.0f (@ 0x83f22b10)
extern const int FinalDamageToStartBeamOnStun;  // retail default: 6 (@ 0x83f22b14)
extern const float FinalBeamHeight;  // retail default: -4.0f (@ 0x83f22b18)
extern const float FinalStunHeight;  // retail default: -1.3f (@ 0x83f22b1c)
extern const float BeamOmenTime;  // retail default: 30.0f (@ 0x83f22b20)
extern const float ChainSelfYOffset;  // retail default: 0.0f (@ 0x83f22b24)
extern const float ChainSelfRadiusOffset;  // retail default: 0.9f (@ 0x83f22b28)
extern const float ChainTargetXZOffset;  // retail default: 0.86f (@ 0x83f22b2c)
extern const float BeamTargetPosYOffset;  // retail default: -0.4f (@ 0x83f22b30)
extern const float BeamTargetPosOnCrouchYOffset;  // retail default: -0.4f (@ 0x83f22b34)
extern const float FromBeamOmenAimFixTime;  // retail default: 8.0f (@ 0x83f22b38)
extern const float BeamAimStartAngle;  // retail default: 80.0f (@ 0x83f22b3c)
extern const float OutsideCamServiceShootStartTime;  // retail default: 210.0f (@ 0x83f22b40)
extern const float BeamNoShootTargetForbidAttack;  // retail default: 30.0f (@ 0x83f22b44)
extern const float StunTimeFrame;  // retail default: 180.0f (@ 0x83f22b48)
extern const float CursorNoticeIconHightFromGround;  // retail default: 1.0f (@ 0x83f22b4c)
extern const float EBodyPh2StDiveRad;  // retail default: 3.0f (@ 0x83f22b50)
extern const float EBodyPh2StDiveSpd;  // retail default: 20.0f (@ 0x83f22b54)
extern const float EBodyPh3StJumpRad;  // retail default: 3.0f (@ 0x83f22b58)
extern const float EBodyPh3StJumpSpd;  // retail default: -80.0f (@ 0x83f22b5c)
extern const float EBodyPh3MoveRad;  // retail default: 2.5f (@ 0x83f22b60)
extern const float EBodyPh3MoveSpd;  // retail default: 40.0f (@ 0x83f22b64)
extern const float EBodyPh3StunRad;  // retail default: 3.0f (@ 0x83f22b68)
extern const float EBodyPh3StunSpd;  // retail default: 60.0f (@ 0x83f22b6c)
extern const float EBodyFinalStJumpRad;  // retail default: 3.0f (@ 0x83f22b70)
extern const float EBodyFinalStJumpSpd;  // retail default: -80.0f (@ 0x83f22b74)
extern const float EBodyFinalStunDiveRad;  // retail default: 2.5f (@ 0x83f22b78)
extern const float EBodyFinalStunDiveSpd;  // retail default: 40.0f (@ 0x83f22b7c)
extern const float EBodyFinalNoKnockJumpRad;  // retail default: 3.0f (@ 0x83f22b80)
extern const float EBodyFinalNoKnockJumpSpd;  // retail default: -60.0f (@ 0x83f22b84)
extern const float EBodyFinalBeamDiveRad;  // retail default: 3.0f (@ 0x83f22b88)
extern const float EBodyFinalBeamDiveSpd;  // retail default: 40.0f (@ 0x83f22b8c)
extern const float EBodyDieRad;  // retail default: 3.0f (@ 0x83f22b90)
extern const float EBodyDieSpd;  // retail default: 60.0f (@ 0x83f22b94)
}  // namespace DungeonBossBarinadeParamDefaults

pp::VisitResult DungeonBossBarinadeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DungeonBossBarinadeParamKeys::Key, m##Key, &DungeonBossBarinadeParam::m##Key##Override, \
                             Index, DungeonBossBarinadeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossBarinadeParam, BeamAimTargetTime, 0);
    VISIT_FIELD(DungeonBossBarinadeParam, FirstHomePosHeight, 1);
    VISIT_FIELD(DungeonBossBarinadeParam, SecondAtkRotTime, 2);
    VISIT_FIELD(DungeonBossBarinadeParam, SecondAtkRotTimeRand, 3);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRadius, 4);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotAddRadius, 5);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRadiusMultiply, 6);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRadiusMulTime, 7);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotAddRadiusMultiply, 8);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotAddRadiusMulTime, 9);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotInterRadChaseStep, 10);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotStRadius, 11);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotStApproachRatio, 12);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotStApproachMinDelt, 13);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotStApproachMaxDelt, 14);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotStReachXZDistance, 15);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotStRotatAngFreqRps, 16);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRadiusAngFreqRps, 17);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRadRandAngFreqRps, 18);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRotateAngFreqRps, 19);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotApproachRatio, 20);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotApproachMinDelta, 21);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotApproachMaxDelta, 22);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotAimInterval, 23);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotAimStartAngle, 24);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotAimStartDistDiff, 25);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotMaxTargetRadius, 26);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotMaxSpeedDistance, 27);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotMinSpeedDistance, 28);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRotateAngFreqMax, 29);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRotateAngFreqMin, 30);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndAtkRotRadiAngFreqAppRat, 31);
    VISIT_FIELD(DungeonBossBarinadeParam, SecondBeamTime, 32);
    VISIT_FIELD(DungeonBossBarinadeParam, SecondBeamTimeRand, 33);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamEmitOmenTime, 34);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamRadius, 35);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamAddRadius, 36);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamRadiusAngFreqRps, 37);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamRotateAngFreqRps, 38);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamApproachRatio, 39);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamApproachMinDelta, 40);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish2ndBeamApproachMaxDelta, 41);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish3rdRotSpeedChaseStep, 42);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveUpTargetHeight, 43);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveUpApproachRatio, 44);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveUpMinDeltaMpf, 45);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveUpMaxDeltaMpf, 46);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish3rdFromStunMoveStartTime, 47);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveDownTargetHeight, 48);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveDownApproachRatio, 49);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveDownMinDeltaMpf, 50);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveDownMaxDeltaMpf, 51);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveWaitTime, 52);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveAttackTime, 53);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveAttackTimeRand, 54);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish3rdRotMoveRadius, 55);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish3rdMoveRotSpeedDps, 56);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveMinSpeedDistance, 57);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveMaxSpeedDistance, 58);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveMinSpeedMps, 59);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveSpeedMps, 60);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveSpeedReduApproachRatio, 61);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveEndSpeed, 62);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveMaxRotAngleFreqRps, 63);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveRotApproachRatio, 64);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveToTargetDistHomePos, 65);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveWallSpdReduAproachRat, 66);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveToBoundDistHomePos, 67);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdMoveSpeedMultiplierOnAtHit, 68);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdBeamTime, 69);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdBeamTimeRand, 70);
    VISIT_FIELD(DungeonBossBarinadeParam, Jfish3rdAttackRotSpeedDps, 71);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdBeamStopApproachRatio, 72);
    VISIT_FIELD(DungeonBossBarinadeParam, ThirdStunHeight, 73);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveAttackTime, 74);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveAttackTimeRand, 75);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveUpTargetHeight, 76);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveUpApproachRatio, 77);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveUpMinDeltaMpf, 78);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveUpMaxDeltaMpf, 79);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveToBoundDistHomePos, 80);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveSpeedMps, 81);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveSpeedMpf2, 82);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveAntiChatterForBound, 83);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveMinHeightFromGround, 84);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveAmplitude, 85);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveRandShootInterval, 86);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalMoveRandShootIntervalRand, 87);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalBeamTime, 88);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalBeamTimeRand, 89);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalBeamAimTargetTime, 90);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalDamageToStartBeamOnStun, 91);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalBeamHeight, 92);
    VISIT_FIELD(DungeonBossBarinadeParam, FinalStunHeight, 93);
    VISIT_FIELD(DungeonBossBarinadeParam, BeamOmenTime, 94);
    VISIT_FIELD(DungeonBossBarinadeParam, ChainSelfYOffset, 95);
    VISIT_FIELD(DungeonBossBarinadeParam, ChainSelfRadiusOffset, 96);
    VISIT_FIELD(DungeonBossBarinadeParam, ChainTargetXZOffset, 97);
    VISIT_FIELD(DungeonBossBarinadeParam, BeamTargetPosYOffset, 98);
    VISIT_FIELD(DungeonBossBarinadeParam, BeamTargetPosOnCrouchYOffset, 99);
    VISIT_FIELD(DungeonBossBarinadeParam, FromBeamOmenAimFixTime, 100);
    VISIT_FIELD(DungeonBossBarinadeParam, BeamAimStartAngle, 101);
    VISIT_FIELD(DungeonBossBarinadeParam, OutsideCamServiceShootStartTime, 102);
    VISIT_FIELD(DungeonBossBarinadeParam, BeamNoShootTargetForbidAttack, 103);
    VISIT_FIELD(DungeonBossBarinadeParam, StunTimeFrame, 104);
    VISIT_FIELD(DungeonBossBarinadeParam, CursorNoticeIconHightFromGround, 105);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh2StDiveRad, 106);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh2StDiveSpd, 107);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh3StJumpRad, 108);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh3StJumpSpd, 109);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh3MoveRad, 110);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh3MoveSpd, 111);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh3StunRad, 112);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyPh3StunSpd, 113);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalStJumpRad, 114);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalStJumpSpd, 115);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalStunDiveRad, 116);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalStunDiveSpd, 117);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalNoKnockJumpRad, 118);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalNoKnockJumpSpd, 119);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalBeamDiveRad, 120);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyFinalBeamDiveSpd, 121);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyDieRad, 122);
    VISIT_FIELD(DungeonBossBarinadeParam, EBodyDieSpd, 123);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
