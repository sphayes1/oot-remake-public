#include "game/param/enemy/MorphaParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::MorphaParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) MorphaParamKeys {
inline constexpr char StageRadius[] = "StageRadius";
inline constexpr char SwimMoveSpeed[] = "SwimMoveSpeed";
inline constexpr char SwimMoveApproachRate[] = "SwimMoveApproachRate";
inline constexpr char InterruptWaitTime[] = "InterruptWaitTime";
inline constexpr char InterruptMoveSpeed[] = "InterruptMoveSpeed";
inline constexpr char InterruptApproachRate[] = "InterruptApproachRate";
inline constexpr char LandJumpHight[] = "LandJumpHight";
inline constexpr char InterruptThresholdCount[] = "InterruptThresholdCount";
inline constexpr char InterruptStrongMoveSpeed[] = "InterruptStrongMoveSpeed";
inline constexpr char InterruptStrongApproachRate[] = "InterruptStrongApproachRate";
inline constexpr char LandStrongJumpHight[] = "LandStrongJumpHight";
inline constexpr char BoneMoveTime[] = "BoneMoveTime";
inline constexpr char ServiceTime[] = "ServiceTime";
inline constexpr char ServiceTimeSpin[] = "ServiceTimeSpin";
inline constexpr char SwarmServiceTime[] = "SwarmServiceTime";
inline constexpr char ServiceTimeLockLongLange[] = "ServiceTimeLockLongLange";
inline constexpr char ServiceTimeLockDistance[] = "ServiceTimeLockDistance";
inline constexpr char KnockbackSpeed[] = "KnockbackSpeed";
inline constexpr char KnockBackJumpHight[] = "KnockBackJumpHight";
inline constexpr char KnockBackSpeedReduceRatio[] = "KnockBackSpeedReduceRatio";
inline constexpr char RoundTripCount[] = "RoundTripCount";
inline constexpr char TargetSwimWaitTime[] = "TargetSwimWaitTime";
inline constexpr char NormalBattleWaitTime[] = "NormalBattleWaitTime";
inline constexpr char SecondTentacleWaitTime[] = "SecondTentacleWaitTime";
inline constexpr char OppositionSubIndex[] = "OppositionSubIndex";
inline constexpr char TentacleMoveSpeed[] = "TentacleMoveSpeed";
inline constexpr char AppearOffset[] = "AppearOffset";
inline constexpr char TentacleSignTime[] = "TentacleSignTime";
inline constexpr char RideStopSlap1stBoneName[] = "RideStopSlap1stBoneName";
inline constexpr char RideStopSlap3rdBoneName[] = "RideStopSlap3rdBoneName";
inline constexpr char SlideStopBoneName[] = "SlideStopBoneName";
inline constexpr char SpinStopBoneName[] = "SpinStopBoneName";
inline constexpr char SpinStopBoneSwiping[] = "SpinStopBoneSwiping";
inline constexpr char SpinStopBoneService[] = "SpinStopBoneService";
inline constexpr char SwarmStopBone[] = "SwarmStopBone";
inline constexpr char AttentionStopBoneName[] = "AttentionStopBoneName";
inline constexpr char SpinRideBoneName[] = "SpinRideBoneName";
inline constexpr char DefaultWaterDepth[] = "DefaultWaterDepth";
inline constexpr char MoveTargetPositionTimeOut[] = "MoveTargetPositionTimeOut";
inline constexpr char MoveTargetPositionNearDist[] = "MoveTargetPositionNearDist";
inline constexpr char InnnerBoxRadius[] = "InnnerBoxRadius";
inline constexpr char RandSlamWight[] = "RandSlamWight";
inline constexpr char RandSwipeWight[] = "RandSwipeWight";
inline constexpr char RandSideWight[] = "RandSideWight";
inline constexpr char RandSpinWight[] = "RandSpinWight";
inline constexpr char SwimHightOffset[] = "SwimHightOffset";
inline constexpr char SubSummonNum[] = "SubSummonNum";
inline constexpr char SubSummonFirstTime[] = "SubSummonFirstTime";
inline constexpr char SubSummonWaitTime[] = "SubSummonWaitTime";
inline constexpr char HalfPhaseSubSummonNum[] = "HalfPhaseSubSummonNum";
inline constexpr char HalfPhaseSubSummonFirstTime[] = "HalfPhaseSubSummonFirstTime";
inline constexpr char HalfPhaseSubSummonWaitTime[] = "HalfPhaseSubSummonWaitTime";
inline constexpr char HalfPhaseSubTimeOutRange[] = "HalfPhaseSubTimeOutRange";
inline constexpr char SpinSubAfterWaitTime[] = "SpinSubAfterWaitTime";
inline constexpr char RushAttackMoveSpeed[] = "RushAttackMoveSpeed";
inline constexpr char RushAttackApprochRate[] = "RushAttackApprochRate";
inline constexpr char RushAttackReturnSpeed[] = "RushAttackReturnSpeed";
inline constexpr char RushAttackReturnApprochRate[] = "RushAttackReturnApprochRate";
inline constexpr char RushAttackReturnRotMaxSpeed[] = "RushAttackReturnRotMaxSpeed";
inline constexpr char SlapPreUpSpeed[] = "SlapPreUpSpeed";
inline constexpr char SlapNextChanceSpeed[] = "SlapNextChanceSpeed";
inline constexpr char SlapAttackHitedSpeed[] = "SlapAttackHitedSpeed";
inline constexpr char SlapEndSpeed[] = "SlapEndSpeed";
inline constexpr char SpinPreUpSpeed[] = "SpinPreUpSpeed";
inline constexpr char SpinNextSpinSpeed[] = "SpinNextSpinSpeed";
inline constexpr char SpinNextChanceSpeed[] = "SpinNextChanceSpeed";
inline constexpr char SpinEndSpeed[] = "SpinEndSpeed";
inline constexpr char SwarmRotTraceTime[] = "SwarmRotTraceTime";
inline constexpr char SpinSubRideWaitTime[] = "SpinSubRideWaitTime";
inline constexpr char SpinSubWakeUpWaitTime[] = "SpinSubWakeUpWaitTime";
inline constexpr char SpinSubWakeUpRandmTime[] = "SpinSubWakeUpRandmTime";
inline constexpr char HookShotFirstJumpHight[] = "HookShotFirstJumpHight";
inline constexpr char EscapeJumpHight[] = "EscapeJumpHight";
inline constexpr char EscapeJumpLength[] = "EscapeJumpLength";
inline constexpr char EscapeJumpLongHight[] = "EscapeJumpLongHight";
inline constexpr char EscapeJumpLongLength[] = "EscapeJumpLongLength";
inline constexpr char EscapeJumpSmallJumpCnt[] = "EscapeJumpSmallJumpCnt";
inline constexpr char EscapeJumpGravityScale[] = "EscapeJumpGravityScale";
inline constexpr char EscapeJumpAvoidJumpAngle[] = "EscapeJumpAvoidJumpAngle";
inline constexpr char IsUpDownPhaseEnableSlam[] = "IsUpDownPhaseEnableSlam";
inline constexpr char IsUpDownPhaseEnableSpin[] = "IsUpDownPhaseEnableSpin";
inline constexpr char IsUpDownPhaseEnableSwarm[] = "IsUpDownPhaseEnableSwarm";
inline constexpr char IsUpDownPhaseEnableSpinHalf[] = "IsUpDownPhaseEnableSpinHalf";
inline constexpr char UpDownPhaseBoneName[] = "UpDownPhaseBoneName";
inline constexpr char UpDownPhaseBoneNameSpin[] = "UpDownPhaseBoneNameSpin";
inline constexpr char UpDownPhaseMoveSpeed[] = "UpDownPhaseMoveSpeed";
inline constexpr char UpDownMoveSpeedApproachRate[] = "UpDownMoveSpeedApproachRate";
inline constexpr char UpDownPhaseMoveSpeedSpin[] = "UpDownPhaseMoveSpeedSpin";
inline constexpr char UpDownMoveSpeedApproachRateSpin[] = "UpDownMoveSpeedApproachRateSpin";
inline constexpr char UpDownIntervalTimeFirstSlam[] = "UpDownIntervalTimeFirstSlam";
inline constexpr char UpDownIntervalTimeFirstSpin[] = "UpDownIntervalTimeFirstSpin";
inline constexpr char UpDownIntervalTimeFirstSwarm[] = "UpDownIntervalTimeFirstSwarm";
inline constexpr char UpDownIntervalTimeFirstSpinHalf[] = "UpDownIntervalTimeFirstSpinHalf";
inline constexpr char UpDownPhaseIntervalTimeSlam[] = "UpDownPhaseIntervalTimeSlam";
inline constexpr char UpDownPhaseIntervalTimeSpin[] = "UpDownPhaseIntervalTimeSpin";
inline constexpr char UpDownPhaseIntervalTimeSwarm[] = "UpDownPhaseIntervalTimeSwarm";
inline constexpr char UpDownPhaseIntervalTimeSpinHalf[] = "UpDownPhaseIntervalTimeSpinHalf";
inline constexpr char UpDownOverwriteTimeSlam[] = "UpDownOverwriteTimeSlam";
inline constexpr char UpDownOverwriteTimeSpin[] = "UpDownOverwriteTimeSpin";
inline constexpr char UpDownOverwriteTimeSwarm[] = "UpDownOverwriteTimeSwarm";
inline constexpr char UpDownOverwriteTimeSpinHalf[] = "UpDownOverwriteTimeSpinHalf";
inline constexpr char SwarmRandomSummonEmit[] = "SwarmRandomSummonEmit";
inline constexpr char SwarmRandomSummonTime[] = "SwarmRandomSummonTime";
inline constexpr char SwarmRandomSlamWait[] = "SwarmRandomSlamWait";
}  // namespace MorphaParamKeys

namespace __attribute__((visibility("hidden"))) MorphaParamDefaults {
extern const float StageRadius;  // retail default: 9.0f (@ 0x83f23774)
extern const float SwimMoveSpeed;  // retail default: 10.0f (@ 0x83f23778)
extern const float SwimMoveApproachRate;  // retail default: 0.1f (@ 0x83f2377c)
extern const float InterruptWaitTime;  // retail default: 120.0f (@ 0x83f23780)
extern const float InterruptMoveSpeed;  // retail default: 3.0f (@ 0x83f23784)
extern const float InterruptApproachRate;  // retail default: 0.1f (@ 0x83f23788)
extern const float LandJumpHight;  // retail default: 0.5f (@ 0x83f2378c)
extern const int InterruptThresholdCount;  // retail default: 2 (@ 0x83f23790)
extern const float InterruptStrongMoveSpeed;  // retail default: 5.0f (@ 0x83f23794)
extern const float InterruptStrongApproachRate;  // retail default: 0.8f (@ 0x83f23798)
extern const float LandStrongJumpHight;  // retail default: 0.5f (@ 0x83f2379c)
extern const float BoneMoveTime;  // retail default: 30.0f (@ 0x83f237a0)
extern const float ServiceTime;  // retail default: 90.0f (@ 0x83f237a4)
extern const float ServiceTimeSpin;  // retail default: 0.0f (@ 0x83f237a8)
extern const float SwarmServiceTime;  // retail default: 200.0f (@ 0x83f237ac)
extern const float ServiceTimeLockLongLange;  // retail default: 90.0f (@ 0x83f237b0)
extern const float ServiceTimeLockDistance;  // retail default: 20.0f (@ 0x83f237b4)
extern const float KnockbackSpeed;  // retail default: 10.0f (@ 0x83f237b8)
extern const float KnockBackJumpHight;  // retail default: 1.0f (@ 0x83f237bc)
extern const float KnockBackSpeedReduceRatio;  // retail default: 0.95f (@ 0x83f237c0)
extern const int RoundTripCount;  // retail default: 2 (@ 0x83f237c4)
extern const float TargetSwimWaitTime;  // retail default: 200.0f (@ 0x83f237c8)
extern const float NormalBattleWaitTime;  // retail default: 120.0f (@ 0x83f237cc)
extern const float SecondTentacleWaitTime;  // retail default: 300.0f (@ 0x83f237d0)
extern const int OppositionSubIndex;  // retail default: 3 (@ 0x83f237d4)
extern const float TentacleMoveSpeed;  // retail default: 4.0f (@ 0x83f237d8)
extern const float AppearOffset;  // retail default: 2.0f (@ 0x83f237dc)
extern const float TentacleSignTime;  // retail default: 60.0f (@ 0x83f237e0)
extern const sead::SafeString RideStopSlap1stBoneName;
extern const sead::SafeString RideStopSlap3rdBoneName;
extern const sead::SafeString SlideStopBoneName;
extern const sead::SafeString SpinStopBoneName;
extern const sead::SafeString SpinStopBoneSwiping;
extern const sead::SafeString SpinStopBoneService;
extern const sead::SafeString SwarmStopBone;
extern const sead::SafeString AttentionStopBoneName;
extern const sead::SafeString SpinRideBoneName;
extern const float DefaultWaterDepth;  // retail default: 1.0f (@ 0x83f237e4)
extern const float MoveTargetPositionTimeOut;  // retail default: 300.0f (@ 0x83f237e8)
extern const float MoveTargetPositionNearDist;  // retail default: 2.0f (@ 0x83f237ec)
extern const float InnnerBoxRadius;  // retail default: 9.0f (@ 0x83f237f0)
extern const float RandSlamWight;  // retail default: 50.0f (@ 0x83f237f4)
extern const float RandSwipeWight;  // retail default: 50.0f (@ 0x83f237f8)
extern const float RandSideWight;  // retail default: 50.0f (@ 0x83f237fc)
extern const float RandSpinWight;  // retail default: 50.0f (@ 0x83f23800)
extern const float SwimHightOffset;  // retail default: 4.0f (@ 0x83f23804)
extern const int SubSummonNum;  // retail default: 2 (@ 0x83f23808)
extern const float SubSummonFirstTime;  // retail default: 30.0f (@ 0x83f2380c)
extern const float SubSummonWaitTime;  // retail default: 180.0f (@ 0x83f23810)
extern const int HalfPhaseSubSummonNum;  // retail default: 10 (@ 0x83f23814)
extern const float HalfPhaseSubSummonFirstTime;  // retail default: 30.0f (@ 0x83f23818)
extern const float HalfPhaseSubSummonWaitTime;  // retail default: 30.0f (@ 0x83f2381c)
extern const float HalfPhaseSubTimeOutRange;  // retail default: 3.0f (@ 0x83f23820)
extern const float SpinSubAfterWaitTime;  // retail default: 60.0f (@ 0x83f23824)
extern const float RushAttackMoveSpeed;  // retail default: 5.0f (@ 0x83f23828)
extern const float RushAttackApprochRate;  // retail default: 0.1f (@ 0x83f2382c)
extern const float RushAttackReturnSpeed;  // retail default: 1.0f (@ 0x83f23830)
extern const float RushAttackReturnApprochRate;  // retail default: 0.01f (@ 0x83f23834)
extern const float RushAttackReturnRotMaxSpeed;  // retail default: 200.0f (@ 0x83f23838)
extern const float SlapPreUpSpeed;  // retail default: 6.0f (@ 0x83f2383c)
extern const float SlapNextChanceSpeed;  // retail default: 18.0f (@ 0x83f23840)
extern const float SlapAttackHitedSpeed;  // retail default: 12.0f (@ 0x83f23844)
extern const float SlapEndSpeed;  // retail default: 12.0f (@ 0x83f23848)
extern const float SpinPreUpSpeed;  // retail default: 12.0f (@ 0x83f2384c)
extern const float SpinNextSpinSpeed;  // retail default: 6.0f (@ 0x83f23850)
extern const float SpinNextChanceSpeed;  // retail default: 12.0f (@ 0x83f23854)
extern const float SpinEndSpeed;  // retail default: 6.0f (@ 0x83f23858)
extern const float SwarmRotTraceTime;  // retail default: 180.0f (@ 0x83f2385c)
extern const float SpinSubRideWaitTime;  // retail default: 120.0f (@ 0x83f23860)
extern const float SpinSubWakeUpWaitTime;  // retail default: 10.0f (@ 0x83f23864)
extern const float SpinSubWakeUpRandmTime;  // retail default: 5.0f (@ 0x83f23868)
extern const float HookShotFirstJumpHight;  // retail default: 2.0f (@ 0x83f2386c)
extern const float EscapeJumpHight;  // retail default: 3.0f (@ 0x83f23870)
extern const float EscapeJumpLength;  // retail default: 2.0f (@ 0x83f23874)
extern const float EscapeJumpLongHight;  // retail default: 6.0f (@ 0x83f23878)
extern const float EscapeJumpLongLength;  // retail default: 6.0f (@ 0x83f2387c)
extern const int EscapeJumpSmallJumpCnt;  // retail default: 3 (@ 0x83f23880)
extern const float EscapeJumpGravityScale;  // retail default: 2.0f (@ 0x83f23884)
extern const float EscapeJumpAvoidJumpAngle;  // retail default: 30.0f (@ 0x83f23888)
extern const bool IsUpDownPhaseEnableSlam;  // retail default: false (@ 0x83f2388c)
extern const bool IsUpDownPhaseEnableSpin;  // retail default: false (@ 0x83f2388d)
extern const bool IsUpDownPhaseEnableSwarm;  // retail default: false (@ 0x83f2388e)
extern const bool IsUpDownPhaseEnableSpinHalf;  // retail default: false (@ 0x83f2388f)
extern const sead::SafeString UpDownPhaseBoneName;
extern const sead::SafeString UpDownPhaseBoneNameSpin;
extern const float UpDownPhaseMoveSpeed;  // retail default: 24.0f (@ 0x83f23890)
extern const float UpDownMoveSpeedApproachRate;  // retail default: 0.1f (@ 0x83f23894)
extern const float UpDownPhaseMoveSpeedSpin;  // retail default: 12.0f (@ 0x83f23898)
extern const float UpDownMoveSpeedApproachRateSpin;  // retail default: 0.1f (@ 0x83f2389c)
extern const float UpDownIntervalTimeFirstSlam;  // retail default: 60.0f (@ 0x83f238a0)
extern const float UpDownIntervalTimeFirstSpin;  // retail default: 60.0f (@ 0x83f238a4)
extern const float UpDownIntervalTimeFirstSwarm;  // retail default: 60.0f (@ 0x83f238a8)
extern const float UpDownIntervalTimeFirstSpinHalf;  // retail default: 60.0f (@ 0x83f238ac)
extern const float UpDownPhaseIntervalTimeSlam;  // retail default: 60.0f (@ 0x83f238b0)
extern const float UpDownPhaseIntervalTimeSpin;  // retail default: 60.0f (@ 0x83f238b4)
extern const float UpDownPhaseIntervalTimeSwarm;  // retail default: 60.0f (@ 0x83f238b8)
extern const float UpDownPhaseIntervalTimeSpinHalf;  // retail default: 60.0f (@ 0x83f238bc)
extern const float UpDownOverwriteTimeSlam;  // retail default: 0.0f (@ 0x83f238c0)
extern const float UpDownOverwriteTimeSpin;  // retail default: -1.0f (@ 0x83f238c4)
extern const float UpDownOverwriteTimeSwarm;  // retail default: -1.0f (@ 0x83f238c8)
extern const float UpDownOverwriteTimeSpinHalf;  // retail default: -1.0f (@ 0x83f238cc)
extern const float SwarmRandomSummonEmit;  // retail default: 30.0f (@ 0x83f238d0)
extern const float SwarmRandomSummonTime;  // retail default: 60.0f (@ 0x83f238d4)
extern const float SwarmRandomSlamWait;  // retail default: 300.0f (@ 0x83f238d8)
}  // namespace MorphaParamDefaults

pp::VisitResult MorphaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MorphaParamKeys::Key, m##Key, &MorphaParam::m##Key##Override, \
                             Index, MorphaParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MorphaParam, StageRadius, 0);
    VISIT_FIELD(MorphaParam, SwimMoveSpeed, 1);
    VISIT_FIELD(MorphaParam, SwimMoveApproachRate, 2);
    VISIT_FIELD(MorphaParam, InterruptWaitTime, 3);
    VISIT_FIELD(MorphaParam, InterruptMoveSpeed, 4);
    VISIT_FIELD(MorphaParam, InterruptApproachRate, 5);
    VISIT_FIELD(MorphaParam, LandJumpHight, 6);
    VISIT_FIELD(MorphaParam, InterruptThresholdCount, 7);
    VISIT_FIELD(MorphaParam, InterruptStrongMoveSpeed, 8);
    VISIT_FIELD(MorphaParam, InterruptStrongApproachRate, 9);
    VISIT_FIELD(MorphaParam, LandStrongJumpHight, 10);
    VISIT_FIELD(MorphaParam, BoneMoveTime, 11);
    VISIT_FIELD(MorphaParam, ServiceTime, 12);
    VISIT_FIELD(MorphaParam, ServiceTimeSpin, 13);
    VISIT_FIELD(MorphaParam, SwarmServiceTime, 14);
    VISIT_FIELD(MorphaParam, ServiceTimeLockLongLange, 15);
    VISIT_FIELD(MorphaParam, ServiceTimeLockDistance, 16);
    VISIT_FIELD(MorphaParam, KnockbackSpeed, 17);
    VISIT_FIELD(MorphaParam, KnockBackJumpHight, 18);
    VISIT_FIELD(MorphaParam, KnockBackSpeedReduceRatio, 19);
    VISIT_FIELD(MorphaParam, RoundTripCount, 20);
    VISIT_FIELD(MorphaParam, TargetSwimWaitTime, 21);
    VISIT_FIELD(MorphaParam, NormalBattleWaitTime, 22);
    VISIT_FIELD(MorphaParam, SecondTentacleWaitTime, 23);
    VISIT_FIELD(MorphaParam, OppositionSubIndex, 24);
    VISIT_FIELD(MorphaParam, TentacleMoveSpeed, 25);
    VISIT_FIELD(MorphaParam, AppearOffset, 26);
    VISIT_FIELD(MorphaParam, TentacleSignTime, 27);
    VISIT_FIELD(MorphaParam, RideStopSlap1stBoneName, 30);
    VISIT_FIELD(MorphaParam, RideStopSlap3rdBoneName, 31);
    VISIT_FIELD(MorphaParam, SlideStopBoneName, 32);
    VISIT_FIELD(MorphaParam, SpinStopBoneName, 33);
    VISIT_FIELD(MorphaParam, SpinStopBoneSwiping, 34);
    VISIT_FIELD(MorphaParam, SpinStopBoneService, 35);
    VISIT_FIELD(MorphaParam, SwarmStopBone, 36);
    VISIT_FIELD(MorphaParam, AttentionStopBoneName, 37);
    VISIT_FIELD(MorphaParam, SpinRideBoneName, 38);
    VISIT_FIELD(MorphaParam, DefaultWaterDepth, 39);
    VISIT_FIELD(MorphaParam, MoveTargetPositionTimeOut, 40);
    VISIT_FIELD(MorphaParam, MoveTargetPositionNearDist, 41);
    VISIT_FIELD(MorphaParam, InnnerBoxRadius, 42);
    VISIT_FIELD(MorphaParam, RandSlamWight, 43);
    VISIT_FIELD(MorphaParam, RandSwipeWight, 44);
    VISIT_FIELD(MorphaParam, RandSideWight, 45);
    VISIT_FIELD(MorphaParam, RandSpinWight, 46);
    VISIT_FIELD(MorphaParam, SwimHightOffset, 47);
    VISIT_FIELD(MorphaParam, SubSummonNum, 48);
    VISIT_FIELD(MorphaParam, SubSummonFirstTime, 49);
    VISIT_FIELD(MorphaParam, SubSummonWaitTime, 50);
    VISIT_FIELD(MorphaParam, HalfPhaseSubSummonNum, 51);
    VISIT_FIELD(MorphaParam, HalfPhaseSubSummonFirstTime, 52);
    VISIT_FIELD(MorphaParam, HalfPhaseSubSummonWaitTime, 53);
    VISIT_FIELD(MorphaParam, HalfPhaseSubTimeOutRange, 54);
    VISIT_FIELD(MorphaParam, SpinSubAfterWaitTime, 55);
    VISIT_FIELD(MorphaParam, RushAttackMoveSpeed, 56);
    VISIT_FIELD(MorphaParam, RushAttackApprochRate, 57);
    VISIT_FIELD(MorphaParam, RushAttackReturnSpeed, 58);
    VISIT_FIELD(MorphaParam, RushAttackReturnApprochRate, 59);
    VISIT_FIELD(MorphaParam, RushAttackReturnRotMaxSpeed, 60);
    VISIT_FIELD(MorphaParam, SlapPreUpSpeed, 61);
    VISIT_FIELD(MorphaParam, SlapNextChanceSpeed, 62);
    VISIT_FIELD(MorphaParam, SlapAttackHitedSpeed, 63);
    VISIT_FIELD(MorphaParam, SlapEndSpeed, 64);
    VISIT_FIELD(MorphaParam, SpinPreUpSpeed, 65);
    VISIT_FIELD(MorphaParam, SpinNextSpinSpeed, 66);
    VISIT_FIELD(MorphaParam, SpinNextChanceSpeed, 67);
    VISIT_FIELD(MorphaParam, SpinEndSpeed, 68);
    VISIT_FIELD(MorphaParam, SwarmRotTraceTime, 69);
    VISIT_FIELD(MorphaParam, SpinSubRideWaitTime, 70);
    VISIT_FIELD(MorphaParam, SpinSubWakeUpWaitTime, 71);
    VISIT_FIELD(MorphaParam, SpinSubWakeUpRandmTime, 72);
    VISIT_FIELD(MorphaParam, HookShotFirstJumpHight, 73);
    VISIT_FIELD(MorphaParam, EscapeJumpHight, 74);
    VISIT_FIELD(MorphaParam, EscapeJumpLength, 75);
    VISIT_FIELD(MorphaParam, EscapeJumpLongHight, 76);
    VISIT_FIELD(MorphaParam, EscapeJumpLongLength, 77);
    VISIT_FIELD(MorphaParam, EscapeJumpSmallJumpCnt, 78);
    VISIT_FIELD(MorphaParam, EscapeJumpGravityScale, 79);
    VISIT_FIELD(MorphaParam, EscapeJumpAvoidJumpAngle, 80);
    VISIT_FIELD(MorphaParam, IsUpDownPhaseEnableSlam, 81);
    VISIT_FIELD(MorphaParam, IsUpDownPhaseEnableSpin, 82);
    VISIT_FIELD(MorphaParam, IsUpDownPhaseEnableSwarm, 83);
    VISIT_FIELD(MorphaParam, IsUpDownPhaseEnableSpinHalf, 84);
    VISIT_FIELD(MorphaParam, UpDownPhaseBoneName, 85);
    VISIT_FIELD(MorphaParam, UpDownPhaseBoneNameSpin, 86);
    VISIT_FIELD(MorphaParam, UpDownPhaseMoveSpeed, 87);
    VISIT_FIELD(MorphaParam, UpDownMoveSpeedApproachRate, 88);
    VISIT_FIELD(MorphaParam, UpDownPhaseMoveSpeedSpin, 89);
    VISIT_FIELD(MorphaParam, UpDownMoveSpeedApproachRateSpin, 90);
    VISIT_FIELD(MorphaParam, UpDownIntervalTimeFirstSlam, 91);
    VISIT_FIELD(MorphaParam, UpDownIntervalTimeFirstSpin, 92);
    VISIT_FIELD(MorphaParam, UpDownIntervalTimeFirstSwarm, 93);
    VISIT_FIELD(MorphaParam, UpDownIntervalTimeFirstSpinHalf, 94);
    VISIT_FIELD(MorphaParam, UpDownPhaseIntervalTimeSlam, 95);
    VISIT_FIELD(MorphaParam, UpDownPhaseIntervalTimeSpin, 96);
    VISIT_FIELD(MorphaParam, UpDownPhaseIntervalTimeSwarm, 97);
    VISIT_FIELD(MorphaParam, UpDownPhaseIntervalTimeSpinHalf, 98);
    VISIT_FIELD(MorphaParam, UpDownOverwriteTimeSlam, 99);
    VISIT_FIELD(MorphaParam, UpDownOverwriteTimeSpin, 100);
    VISIT_FIELD(MorphaParam, UpDownOverwriteTimeSwarm, 101);
    VISIT_FIELD(MorphaParam, UpDownOverwriteTimeSpinHalf, 102);
    VISIT_FIELD(MorphaParam, SwarmRandomSummonEmit, 103);
    VISIT_FIELD(MorphaParam, SwarmRandomSummonTime, 104);
    VISIT_FIELD(MorphaParam, SwarmRandomSlamWait, 105);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
