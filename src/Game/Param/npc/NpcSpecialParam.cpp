#include "game/param/npc/NpcSpecialParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcSpecialParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcSpecialParamKeys {
inline constexpr char MaxWaitTimeStartTalking[] = "MaxWaitTimeStartTalking";
inline constexpr char IsLookAwayGDName[] = "IsLookAwayGDName";
inline constexpr char IsPatrolMoveAwayFromPlayer[] = "IsPatrolMoveAwayFromPlayer";
inline constexpr char ApproachPlayerThreshold[] = "ApproachPlayerThreshold";
inline constexpr char GoAwayPlayerThreshold[] = "GoAwayPlayerThreshold";
inline constexpr char RollingStopTime[] = "RollingStopTime";
inline constexpr char IsControlMovementWithCct[] = "IsControlMovementWithCct";
inline constexpr char IgnoreEnemyTerror[] = "IgnoreEnemyTerror";
inline constexpr char IgnorePlayerTerror[] = "IgnorePlayerTerror";
inline constexpr char IsWaitForFarPlayerWhenRailMove[] = "IsWaitForFarPlayerWhenRailMove";
inline constexpr char IsStopNextRailPoint[] = "IsStopNextRailPoint";
inline constexpr char FarPlayerStartThreshold[] = "FarPlayerStartThreshold";
inline constexpr char FarPlayerEndThreshold[] = "FarPlayerEndThreshold";
inline constexpr char TurnOppositeWaitTime[] = "TurnOppositeWaitTime";
inline constexpr char IsJumpOverCliff[] = "IsJumpOverCliff";
inline constexpr char JumpReserveGDName[] = "JumpReserveGDName";
inline constexpr char JumpOverCliffGDName[] = "JumpOverCliffGDName";
inline constexpr char DoubleJumpOverCliffGDName[] = "DoubleJumpOverCliffGDName";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char IsRailOneWay[] = "IsRailOneWay";
inline constexpr char IsChangeDynamicRailIndex[] = "IsChangeDynamicRailIndex";
inline constexpr char TargetChallengeName[] = "TargetChallengeName";
inline constexpr char ReachToPlayerWhenRailPointWait[] = "ReachToPlayerWhenRailPointWait";
inline constexpr char CheckNextRailPointNum[] = "CheckNextRailPointNum";
inline constexpr char EnableGiveWay[] = "EnableGiveWay";
inline constexpr char GiveWayNearTargetDistThreshold[] = "GiveWayNearTargetDistThreshold";
inline constexpr char GiveWayDistance[] = "GiveWayDistance";
inline constexpr char GiveWayCheckFrontAngle[] = "GiveWayCheckFrontAngle";
inline constexpr char GiveWayPlayTime[] = "GiveWayPlayTime";
inline constexpr char GiveWayInterval[] = "GiveWayInterval";
inline constexpr char UpperASAfterPassThroughDoor[] = "UpperASAfterPassThroughDoor";
inline constexpr char IntervalAfterPassThroughDoor[] = "IntervalAfterPassThroughDoor";
inline constexpr char ReferenceIceActorName[] = "ReferenceIceActorName";
inline constexpr char FrozenASCommand[] = "FrozenASCommand";
inline constexpr char SongOfTheStormASCommand[] = "SongOfTheStormASCommand";
inline constexpr char SongOfTheStormPlayActionTime[] = "SongOfTheStormPlayActionTime";
inline constexpr char EnableSongOfTheStormRandomTime[] = "EnableSongOfTheStormRandomTime";
inline constexpr char SongOfTheStormRandomTime[] = "SongOfTheStormRandomTime";
inline constexpr char EnableFacialAnimation[] = "EnableFacialAnimation";
inline constexpr char EnableEyeAnimation[] = "EnableEyeAnimation";
inline constexpr char EnableUpperAS[] = "EnableUpperAS";
inline constexpr char UpperASGoBackHome[] = "UpperASGoBackHome";
inline constexpr char IntervalUpperASGoBackHome[] = "IntervalUpperASGoBackHome";
inline constexpr char PidControl_P[] = "PidControl_P";
inline constexpr char PidControl_I[] = "PidControl_I";
inline constexpr char PidControl_D[] = "PidControl_D";
inline constexpr char PidControl_ResetStickXImmediate[] = "PidControl_ResetStickXImmediate";
inline constexpr char NearPlayerDistance[] = "NearPlayerDistance";
inline constexpr char IgnoreModelOnlyLODWhenArrived[] = "IgnoreModelOnlyLODWhenArrived";
inline constexpr char DamageCountResetTime[] = "DamageCountResetTime";
inline constexpr char IsSometimesIgnoreLookIKToPlayer[] = "IsSometimesIgnoreLookIKToPlayer";
inline constexpr char PerceptionSightScaleWhenArrived[] = "PerceptionSightScaleWhenArrived";
inline constexpr char HitSpeedThresholdChildMpsPlayer[] = "HitSpeedThresholdChildMpsPlayer";
inline constexpr char HitSpeedThresholdAdultMpsPlayer[] = "HitSpeedThresholdAdultMpsPlayer";
inline constexpr char HitSpeedThresholdChildMpsOther[] = "HitSpeedThresholdChildMpsOther";
inline constexpr char HitSpeedThresholdAdultMpsOther[] = "HitSpeedThresholdAdultMpsOther";
inline constexpr char HitImpulseThresholdByDynamic[] = "HitImpulseThresholdByDynamic";
inline constexpr char HitImpulseThresholdByKinematic[] = "HitImpulseThresholdByKinematic";
inline constexpr char IsHitSpeedOtherOnly[] = "IsHitSpeedOtherOnly";
inline constexpr char ReachedDistanceWhenMoveStop[] = "ReachedDistanceWhenMoveStop";
inline constexpr char IgnoreReplayArrivalASByEmotion[] = "IgnoreReplayArrivalASByEmotion";
inline constexpr char EnableClothParallel[] = "EnableClothParallel";
inline constexpr char EnableClothParallelEventOnly[] = "EnableClothParallelEventOnly";
inline constexpr char EnableClothFreeze[] = "EnableClothFreeze";
inline constexpr char EnableClothWarpWhenSpAction[] = "EnableClothWarpWhenSpAction";
inline constexpr char CheckObstructByGround[] = "CheckObstructByGround";
inline constexpr char UseControlModelRigLightForAI[] = "UseControlModelRigLightForAI";
inline constexpr char StopNearDoorMinDistThreshold[] = "StopNearDoorMinDistThreshold";
inline constexpr char StopNearDoorMaxDistThreshold[] = "StopNearDoorMaxDistThreshold";
inline constexpr char CheckIsPathTerminated[] = "CheckIsPathTerminated";
inline constexpr char IsAlwaysLookAtPlayerGDName[] = "IsAlwaysLookAtPlayerGDName";
inline constexpr char AttentionInvalidFirstTime[] = "AttentionInvalidFirstTime";
inline constexpr char AttentionInvalidTime[] = "AttentionInvalidTime";
inline constexpr char DisableAttentionChangeSchedule[] = "DisableAttentionChangeSchedule";
inline constexpr char IsAlwaysPlayCurScheduleMoveAS[] = "IsAlwaysPlayCurScheduleMoveAS";
}  // namespace NpcSpecialParamKeys

namespace __attribute__((visibility("hidden"))) NpcSpecialParamDefaults {
extern const float MaxWaitTimeStartTalking;  // retail default: 180.0f (@ 0x83f249bc)
extern const sead::SafeString IsLookAwayGDName;
extern const bool IsPatrolMoveAwayFromPlayer;  // retail default: false (@ 0x83f249c0)
extern const float ApproachPlayerThreshold;  // retail default: 10.0f (@ 0x83f249c4)
extern const float GoAwayPlayerThreshold;  // retail default: 20.0f (@ 0x83f249c8)
extern const float RollingStopTime;  // retail default: 60.0f (@ 0x83f249cc)
extern const bool IsControlMovementWithCct;  // retail default: false (@ 0x83f249d0)
extern const bool IgnoreEnemyTerror;  // retail default: false (@ 0x83f249d1)
extern const bool IgnorePlayerTerror;  // retail default: false (@ 0x83f249d2)
extern const bool IsWaitForFarPlayerWhenRailMove;  // retail default: false (@ 0x83f249d3)
extern const bool IsStopNextRailPoint;  // retail default: false (@ 0x83f249d4)
extern const float FarPlayerStartThreshold;  // retail default: 12.0f (@ 0x83f249d8)
extern const float FarPlayerEndThreshold;  // retail default: 10.0f (@ 0x83f249dc)
extern const float TurnOppositeWaitTime;  // retail default: 0.0f (@ 0x83f249e0)
extern const bool IsJumpOverCliff;  // retail default: false (@ 0x83f249e4)
extern const sead::SafeString JumpReserveGDName;
extern const sead::SafeString JumpOverCliffGDName;
extern const sead::SafeString DoubleJumpOverCliffGDName;
extern const float JumpHeight;  // retail default: 1.0f (@ 0x83f249e8)
extern const bool IsRailOneWay;  // retail default: false (@ 0x83f249ec)
extern const bool IsChangeDynamicRailIndex;  // retail default: false (@ 0x83f249ed)
extern const sead::SafeString TargetChallengeName;
extern const float ReachToPlayerWhenRailPointWait;  // retail default: 6.0f (@ 0x83f249f0)
extern const int CheckNextRailPointNum;  // retail default: 2 (@ 0x83f249f4)
extern const bool EnableGiveWay;  // retail default: true (@ 0x83f249f8)
extern const float GiveWayNearTargetDistThreshold;  // retail default: 2.0f (@ 0x83f249fc)
extern const float GiveWayDistance;  // retail default: 2.5f (@ 0x83f24a00)
extern const float GiveWayCheckFrontAngle;  // retail default: 45.0f (@ 0x83f24a04)
extern const float GiveWayPlayTime;  // retail default: 180.0f (@ 0x83f24a08)
extern const float GiveWayInterval;  // retail default: 180.0f (@ 0x83f24a0c)
extern const sead::SafeString UpperASAfterPassThroughDoor;
extern const float IntervalAfterPassThroughDoor;  // retail default: 180.0f (@ 0x83f24a10)
extern const sead::SafeString ReferenceIceActorName;
extern const sead::SafeString FrozenASCommand;
extern const sead::SafeString SongOfTheStormASCommand;
extern const float SongOfTheStormPlayActionTime;  // retail default: 180.0f (@ 0x83f24a14)
extern const bool EnableSongOfTheStormRandomTime;  // retail default: false (@ 0x83f24a18)
extern const float SongOfTheStormRandomTime;  // retail default: 0.0f (@ 0x83f24a1c)
extern const bool EnableFacialAnimation;  // retail default: false (@ 0x83f24a20)
extern const bool EnableEyeAnimation;  // retail default: false (@ 0x83f24a21)
extern const bool EnableUpperAS;  // retail default: true (@ 0x83f24a22)
extern const sead::SafeString UpperASGoBackHome;
extern const float IntervalUpperASGoBackHome;  // retail default: 90.0f (@ 0x83f24a24)
extern const float PidControl_P;  // retail default: 0.8f (@ 0x83f24a28)
extern const float PidControl_I;  // retail default: 0.4f (@ 0x83f24a2c)
extern const float PidControl_D;  // retail default: 0.02f (@ 0x83f24a30)
extern const bool PidControl_ResetStickXImmediate;  // retail default: false (@ 0x83f24a34)
extern const float NearPlayerDistance;  // retail default: 10.0f (@ 0x83f24a38)
extern const bool IgnoreModelOnlyLODWhenArrived;  // retail default: false (@ 0x83f24a3c)
extern const float DamageCountResetTime;  // retail default: 600.0f (@ 0x83f24a40)
extern const bool IsSometimesIgnoreLookIKToPlayer;  // retail default: false (@ 0x83f24a44)
extern const float PerceptionSightScaleWhenArrived;  // retail default: 1.0f (@ 0x83f24a48)
extern const float HitSpeedThresholdChildMpsPlayer;  // retail default: 0.5f (@ 0x83f24a4c)
extern const float HitSpeedThresholdAdultMpsPlayer;  // retail default: 0.8f (@ 0x83f24a50)
extern const float HitSpeedThresholdChildMpsOther;  // retail default: 2.0f (@ 0x83f24a54)
extern const float HitSpeedThresholdAdultMpsOther;  // retail default: 3.0f (@ 0x83f24a58)
extern const float HitImpulseThresholdByDynamic;  // retail default: 4.0f (@ 0x83f24a5c)
extern const float HitImpulseThresholdByKinematic;  // retail default: 40.0f (@ 0x83f24a60)
extern const bool IsHitSpeedOtherOnly;  // retail default: false (@ 0x83f24a64)
extern const float ReachedDistanceWhenMoveStop;  // retail default: 0.01f (@ 0x83f24a68)
extern const bool IgnoreReplayArrivalASByEmotion;  // retail default: false (@ 0x83f24a6c)
extern const bool EnableClothParallel;  // retail default: false (@ 0x83f24a6d)
extern const bool EnableClothParallelEventOnly;  // retail default: false (@ 0x83f24a6e)
extern const bool EnableClothFreeze;  // retail default: false (@ 0x83f24a6f)
extern const bool EnableClothWarpWhenSpAction;  // retail default: false (@ 0x83f24a70)
extern const bool CheckObstructByGround;  // retail default: false (@ 0x83f24a71)
extern const bool UseControlModelRigLightForAI;  // retail default: false (@ 0x83f24a72)
extern const float StopNearDoorMinDistThreshold;  // retail default: 4.0f (@ 0x83f24a74)
extern const float StopNearDoorMaxDistThreshold;  // retail default: 6.0f (@ 0x83f24a78)
extern const bool CheckIsPathTerminated;  // retail default: true (@ 0x83f24a7c)
extern const sead::SafeString IsAlwaysLookAtPlayerGDName;
extern const float AttentionInvalidFirstTime;  // retail default: 60.0f (@ 0x83f24a80)
extern const float AttentionInvalidTime;  // retail default: 6.0f (@ 0x83f24a84)
extern const bool DisableAttentionChangeSchedule;  // retail default: true (@ 0x83f24a88)
extern const bool IsAlwaysPlayCurScheduleMoveAS;  // retail default: false (@ 0x83f24a89)
}  // namespace NpcSpecialParamDefaults

pp::VisitResult NpcSpecialParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, NpcSpecialParamKeys::Key, m##Key, &NpcSpecialParam::m##Key##Override, \
                             Index, NpcSpecialParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcSpecialParam, MaxWaitTimeStartTalking, 0);
    VISIT_FIELD(NpcSpecialParam, IsLookAwayGDName, 1);
    VISIT_FIELD(NpcSpecialParam, IsPatrolMoveAwayFromPlayer, 2);
    VISIT_FIELD(NpcSpecialParam, ApproachPlayerThreshold, 3);
    VISIT_FIELD(NpcSpecialParam, GoAwayPlayerThreshold, 4);
    VISIT_FIELD(NpcSpecialParam, RollingStopTime, 5);
    VISIT_FIELD(NpcSpecialParam, IsControlMovementWithCct, 6);
    VISIT_FIELD(NpcSpecialParam, IgnoreEnemyTerror, 7);
    VISIT_FIELD(NpcSpecialParam, IgnorePlayerTerror, 8);
    VISIT_FIELD(NpcSpecialParam, IsWaitForFarPlayerWhenRailMove, 9);
    VISIT_FIELD(NpcSpecialParam, IsStopNextRailPoint, 10);
    VISIT_FIELD(NpcSpecialParam, FarPlayerStartThreshold, 11);
    VISIT_FIELD(NpcSpecialParam, FarPlayerEndThreshold, 12);
    VISIT_FIELD(NpcSpecialParam, TurnOppositeWaitTime, 13);
    VISIT_FIELD(NpcSpecialParam, IsJumpOverCliff, 14);
    VISIT_FIELD(NpcSpecialParam, JumpReserveGDName, 15);
    VISIT_FIELD(NpcSpecialParam, JumpOverCliffGDName, 16);
    VISIT_FIELD(NpcSpecialParam, DoubleJumpOverCliffGDName, 17);
    VISIT_FIELD(NpcSpecialParam, JumpHeight, 18);
    VISIT_FIELD(NpcSpecialParam, IsRailOneWay, 19);
    VISIT_FIELD(NpcSpecialParam, IsChangeDynamicRailIndex, 20);
    VISIT_FIELD(NpcSpecialParam, TargetChallengeName, 21);
    VISIT_FIELD(NpcSpecialParam, ReachToPlayerWhenRailPointWait, 22);
    VISIT_FIELD(NpcSpecialParam, CheckNextRailPointNum, 23);
    VISIT_FIELD(NpcSpecialParam, EnableGiveWay, 24);
    VISIT_FIELD(NpcSpecialParam, GiveWayNearTargetDistThreshold, 25);
    VISIT_FIELD(NpcSpecialParam, GiveWayDistance, 27);
    VISIT_FIELD(NpcSpecialParam, GiveWayCheckFrontAngle, 28);
    VISIT_FIELD(NpcSpecialParam, GiveWayPlayTime, 29);
    VISIT_FIELD(NpcSpecialParam, GiveWayInterval, 30);
    VISIT_FIELD(NpcSpecialParam, UpperASAfterPassThroughDoor, 31);
    VISIT_FIELD(NpcSpecialParam, IntervalAfterPassThroughDoor, 32);
    VISIT_FIELD(NpcSpecialParam, ReferenceIceActorName, 33);
    VISIT_FIELD(NpcSpecialParam, FrozenASCommand, 34);
    VISIT_FIELD(NpcSpecialParam, SongOfTheStormASCommand, 35);
    VISIT_FIELD(NpcSpecialParam, SongOfTheStormPlayActionTime, 36);
    VISIT_FIELD(NpcSpecialParam, EnableSongOfTheStormRandomTime, 37);
    VISIT_FIELD(NpcSpecialParam, SongOfTheStormRandomTime, 38);
    VISIT_FIELD(NpcSpecialParam, EnableFacialAnimation, 44);
    VISIT_FIELD(NpcSpecialParam, EnableEyeAnimation, 45);
    VISIT_FIELD(NpcSpecialParam, EnableUpperAS, 46);
    VISIT_FIELD(NpcSpecialParam, UpperASGoBackHome, 47);
    VISIT_FIELD(NpcSpecialParam, IntervalUpperASGoBackHome, 48);
    VISIT_FIELD(NpcSpecialParam, PidControl_P, 50);
    VISIT_FIELD(NpcSpecialParam, PidControl_I, 51);
    VISIT_FIELD(NpcSpecialParam, PidControl_D, 52);
    VISIT_FIELD(NpcSpecialParam, PidControl_ResetStickXImmediate, 53);
    VISIT_FIELD(NpcSpecialParam, NearPlayerDistance, 54);
    VISIT_FIELD(NpcSpecialParam, IgnoreModelOnlyLODWhenArrived, 56);
    VISIT_FIELD(NpcSpecialParam, DamageCountResetTime, 57);
    VISIT_FIELD(NpcSpecialParam, IsSometimesIgnoreLookIKToPlayer, 58);
    VISIT_FIELD(NpcSpecialParam, PerceptionSightScaleWhenArrived, 59);
    VISIT_FIELD(NpcSpecialParam, HitSpeedThresholdChildMpsPlayer, 60);
    VISIT_FIELD(NpcSpecialParam, HitSpeedThresholdAdultMpsPlayer, 61);
    VISIT_FIELD(NpcSpecialParam, HitSpeedThresholdChildMpsOther, 62);
    VISIT_FIELD(NpcSpecialParam, HitSpeedThresholdAdultMpsOther, 63);
    VISIT_FIELD(NpcSpecialParam, HitImpulseThresholdByDynamic, 64);
    VISIT_FIELD(NpcSpecialParam, HitImpulseThresholdByKinematic, 65);
    VISIT_FIELD(NpcSpecialParam, IsHitSpeedOtherOnly, 66);
    VISIT_FIELD(NpcSpecialParam, ReachedDistanceWhenMoveStop, 67);
    VISIT_FIELD(NpcSpecialParam, IgnoreReplayArrivalASByEmotion, 68);
    VISIT_FIELD(NpcSpecialParam, EnableClothParallel, 69);
    VISIT_FIELD(NpcSpecialParam, EnableClothParallelEventOnly, 70);
    VISIT_FIELD(NpcSpecialParam, EnableClothFreeze, 71);
    VISIT_FIELD(NpcSpecialParam, EnableClothWarpWhenSpAction, 72);
    VISIT_FIELD(NpcSpecialParam, CheckObstructByGround, 73);
    VISIT_FIELD(NpcSpecialParam, UseControlModelRigLightForAI, 74);
    VISIT_FIELD(NpcSpecialParam, StopNearDoorMinDistThreshold, 75);
    VISIT_FIELD(NpcSpecialParam, StopNearDoorMaxDistThreshold, 76);
    VISIT_FIELD(NpcSpecialParam, CheckIsPathTerminated, 77);
    VISIT_FIELD(NpcSpecialParam, IsAlwaysLookAtPlayerGDName, 78);
    VISIT_FIELD(NpcSpecialParam, AttentionInvalidFirstTime, 79);
    VISIT_FIELD(NpcSpecialParam, AttentionInvalidTime, 80);
    VISIT_FIELD(NpcSpecialParam, DisableAttentionChangeSchedule, 81);
    VISIT_FIELD(NpcSpecialParam, IsAlwaysPlayCurScheduleMoveAS, 82);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
