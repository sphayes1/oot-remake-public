#include "game/param/enemy/StingerParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::StingerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::StingerParamStingerTypeValue>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) StingerParamKeys {
inline constexpr char StingerType[] = "StingerType";
inline constexpr char ReAppearTime[] = "ReAppearTime";
inline constexpr char AttackRange[] = "AttackRange";
inline constexpr char WanderHeightOffset[] = "WanderHeightOffset";
inline constexpr char AttackAngel[] = "AttackAngel";
inline constexpr char AttackMoveSpeed[] = "AttackMoveSpeed";
inline constexpr char AttackRotateSpeed[] = "AttackRotateSpeed";
inline constexpr char AttackMoveSpeedEaseFrame[] = "AttackMoveSpeedEaseFrame";
inline constexpr char AttackTurnStartAngle[] = "AttackTurnStartAngle";
inline constexpr char AttackTurnEndAngle[] = "AttackTurnEndAngle";
inline constexpr char AttackTurnMoveSpeed[] = "AttackTurnMoveSpeed";
inline constexpr char AttackTurnRotateSpeed[] = "AttackTurnRotateSpeed";
inline constexpr char AttackTurnTimeOutTime[] = "AttackTurnTimeOutTime";
inline constexpr char AttackLandingTime[] = "AttackLandingTime";
inline constexpr char LandAttackMoveSpeed[] = "LandAttackMoveSpeed";
inline constexpr char LandAttackRotateSpeed[] = "LandAttackRotateSpeed";
inline constexpr char LandAttackOutWaterHeight[] = "LandAttackOutWaterHeight";
inline constexpr char LandAttackTargetDirOffset[] = "LandAttackTargetDirOffset";
inline constexpr char LandAttackFlapTime[] = "LandAttackFlapTime";
inline constexpr char LandAttackFlapMoveSpeed[] = "LandAttackFlapMoveSpeed";
inline constexpr char LandAttackFlapMoveApproachRate[] = "LandAttackFlapMoveApproachRate";
inline constexpr char LandAttackAfterFlapApproachRate[] = "LandAttackAfterFlapApproachRate";
inline constexpr char LandAttackReturnTwistStartTime[] = "LandAttackReturnTwistStartTime";
inline constexpr char LandAttackReturnTwistSpeed[] = "LandAttackReturnTwistSpeed";
inline constexpr char NoticeRotateSpeed[] = "NoticeRotateSpeed";
inline constexpr char AttackInterval[] = "AttackInterval";
inline constexpr char IsNoticeEndSpecifyAngle[] = "IsNoticeEndSpecifyAngle";
inline constexpr char NoticeEndAngle[] = "NoticeEndAngle";
inline constexpr char NoticeEndDistance[] = "NoticeEndDistance";
inline constexpr char NoticeOutCameraWaitTime[] = "NoticeOutCameraWaitTime";
inline constexpr char NoticeOutInCameraWaitTime[] = "NoticeOutInCameraWaitTime";
inline constexpr char TargetHittableDistance[] = "TargetHittableDistance";
inline constexpr char TargetHittableSpeed[] = "TargetHittableSpeed";
inline constexpr char TargetHittableApproachSpeed[] = "TargetHittableApproachSpeed";
inline constexpr char OutWaterMinRange[] = "OutWaterMinRange";
inline constexpr char ChangeBrainNotAttackInterval[] = "ChangeBrainNotAttackInterval";
inline constexpr char LandRepelledDownTime[] = "LandRepelledDownTime";
inline constexpr char WaterRepelledDownTime[] = "WaterRepelledDownTime";
inline constexpr char FleeEndDistance[] = "FleeEndDistance";
inline constexpr char FleeTimeOut[] = "FleeTimeOut";
inline constexpr char FleeRotateSpeed[] = "FleeRotateSpeed";
inline constexpr char FleeMoveSpeed[] = "FleeMoveSpeed";
inline constexpr char FleeWallNearRotateSpeed[] = "FleeWallNearRotateSpeed";
inline constexpr char FleeWallNearMoveSpeed[] = "FleeWallNearMoveSpeed";
inline constexpr char WaterJumpTargetHeightOffset[] = "WaterJumpTargetHeightOffset";
inline constexpr char RiseWaterWanderHeight[] = "RiseWaterWanderHeight";
inline constexpr char AttackDiveCorrectAngleThreshold[] = "AttackDiveCorrectAngleThreshold";
inline constexpr char WaterDiveStartOffset[] = "WaterDiveStartOffset";
}  // namespace StingerParamKeys

namespace __attribute__((visibility("hidden"))) StingerParamDefaults {
extern const StingerParamStingerTypeValue StingerType;
extern const float ReAppearTime;  // retail default: 0.0f (@ 0x83f24158)
extern const float AttackRange;  // retail default: 0.0f (@ 0x83f2415c)
extern const float WanderHeightOffset;  // retail default: 0.0f (@ 0x83f24160)
extern const float AttackAngel;  // retail default: 0.0f (@ 0x83f24164)
extern const float AttackMoveSpeed;  // retail default: 0.0f (@ 0x83f24168)
extern const float AttackRotateSpeed;  // retail default: 0.0f (@ 0x83f2416c)
extern const float AttackMoveSpeedEaseFrame;  // retail default: 60.0f (@ 0x83f24170)
extern const float AttackTurnStartAngle;  // retail default: 15.0f (@ 0x83f24174)
extern const float AttackTurnEndAngle;  // retail default: 0.0f (@ 0x83f24178)
extern const float AttackTurnMoveSpeed;  // retail default: 0.0f (@ 0x83f2417c)
extern const float AttackTurnRotateSpeed;  // retail default: 0.0f (@ 0x83f24180)
extern const float AttackTurnTimeOutTime;  // retail default: 300.0f (@ 0x83f24184)
extern const float AttackLandingTime;  // retail default: 0.0f (@ 0x83f24188)
extern const float LandAttackMoveSpeed;  // retail default: 0.0f (@ 0x83f2418c)
extern const float LandAttackRotateSpeed;  // retail default: 0.0f (@ 0x83f24190)
extern const float LandAttackOutWaterHeight;  // retail default: 2.0f (@ 0x83f24194)
extern const float LandAttackTargetDirOffset;  // retail default: 1.0f (@ 0x83f24198)
extern const float LandAttackFlapTime;  // retail default: 0.0f (@ 0x83f2419c)
extern const float LandAttackFlapMoveSpeed;  // retail default: 0.0f (@ 0x83f241a0)
extern const float LandAttackFlapMoveApproachRate;  // retail default: 0.0f (@ 0x83f241a4)
extern const float LandAttackAfterFlapApproachRate;  // retail default: 0.0f (@ 0x83f241a8)
extern const float LandAttackReturnTwistStartTime;  // retail default: 0.0f (@ 0x83f241ac)
extern const float LandAttackReturnTwistSpeed;  // retail default: 0.0f (@ 0x83f241b0)
extern const float NoticeRotateSpeed;  // retail default: 0.0f (@ 0x83f241b4)
extern const float AttackInterval;  // retail default: 0.0f (@ 0x83f241b8)
extern const bool IsNoticeEndSpecifyAngle;  // retail default: false (@ 0x83f241bc)
extern const float NoticeEndAngle;  // retail default: 10.0f (@ 0x83f241c0)
extern const float NoticeEndDistance;  // retail default: 1.5f (@ 0x83f241c4)
extern const float NoticeOutCameraWaitTime;  // retail default: 0.0f (@ 0x83f241c8)
extern const float NoticeOutInCameraWaitTime;  // retail default: 60.0f (@ 0x83f241cc)
extern const float TargetHittableDistance;  // retail default: 0.0f (@ 0x83f241d0)
extern const float TargetHittableSpeed;  // retail default: 0.0f (@ 0x83f241d4)
extern const float TargetHittableApproachSpeed;  // retail default: 0.1f (@ 0x83f241d8)
extern const float OutWaterMinRange;  // retail default: 0.0f (@ 0x83f241dc)
extern const float ChangeBrainNotAttackInterval;  // retail default: 120.0f (@ 0x83f241e0)
extern const float LandRepelledDownTime;  // retail default: 120.0f (@ 0x83f241e4)
extern const float WaterRepelledDownTime;  // retail default: 120.0f (@ 0x83f241e8)
extern const float FleeEndDistance;  // retail default: 0.0f (@ 0x83f241ec)
extern const float FleeTimeOut;  // retail default: 0.0f (@ 0x83f241f0)
extern const float FleeRotateSpeed;  // retail default: 0.0f (@ 0x83f241f4)
extern const float FleeMoveSpeed;  // retail default: 0.0f (@ 0x83f241f8)
extern const float FleeWallNearRotateSpeed;  // retail default: 0.0f (@ 0x83f241fc)
extern const float FleeWallNearMoveSpeed;  // retail default: 0.0f (@ 0x83f24200)
extern const float WaterJumpTargetHeightOffset;  // retail default: -0.5f (@ 0x83f24204)
extern const float RiseWaterWanderHeight;  // retail default: 0.0f (@ 0x83f24208)
extern const float AttackDiveCorrectAngleThreshold;  // retail default: 50.0f (@ 0x83f2420c)
extern const float WaterDiveStartOffset;  // retail default: -0.2f (@ 0x83f24210)
}  // namespace StingerParamDefaults

pp::VisitResult StingerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, StingerParamKeys::Key, m##Key, &StingerParam::m##Key##Override, \
                             Index, StingerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(StingerParam, StingerType, 0);
    VISIT_FIELD(StingerParam, ReAppearTime, 1);
    VISIT_FIELD(StingerParam, AttackRange, 2);
    VISIT_FIELD(StingerParam, WanderHeightOffset, 3);
    VISIT_FIELD(StingerParam, AttackAngel, 4);
    VISIT_FIELD(StingerParam, AttackMoveSpeed, 5);
    VISIT_FIELD(StingerParam, AttackRotateSpeed, 6);
    VISIT_FIELD(StingerParam, AttackMoveSpeedEaseFrame, 7);
    VISIT_FIELD(StingerParam, AttackTurnStartAngle, 8);
    VISIT_FIELD(StingerParam, AttackTurnEndAngle, 9);
    VISIT_FIELD(StingerParam, AttackTurnMoveSpeed, 10);
    VISIT_FIELD(StingerParam, AttackTurnRotateSpeed, 11);
    VISIT_FIELD(StingerParam, AttackTurnTimeOutTime, 12);
    VISIT_FIELD(StingerParam, AttackLandingTime, 13);
    VISIT_FIELD(StingerParam, LandAttackMoveSpeed, 14);
    VISIT_FIELD(StingerParam, LandAttackRotateSpeed, 15);
    VISIT_FIELD(StingerParam, LandAttackOutWaterHeight, 16);
    VISIT_FIELD(StingerParam, LandAttackTargetDirOffset, 17);
    VISIT_FIELD(StingerParam, LandAttackFlapTime, 18);
    VISIT_FIELD(StingerParam, LandAttackFlapMoveSpeed, 19);
    VISIT_FIELD(StingerParam, LandAttackFlapMoveApproachRate, 20);
    VISIT_FIELD(StingerParam, LandAttackAfterFlapApproachRate, 21);
    VISIT_FIELD(StingerParam, LandAttackReturnTwistStartTime, 22);
    VISIT_FIELD(StingerParam, LandAttackReturnTwistSpeed, 23);
    VISIT_FIELD(StingerParam, NoticeRotateSpeed, 24);
    VISIT_FIELD(StingerParam, AttackInterval, 25);
    VISIT_FIELD(StingerParam, IsNoticeEndSpecifyAngle, 26);
    VISIT_FIELD(StingerParam, NoticeEndAngle, 27);
    VISIT_FIELD(StingerParam, NoticeEndDistance, 28);
    VISIT_FIELD(StingerParam, NoticeOutCameraWaitTime, 29);
    VISIT_FIELD(StingerParam, NoticeOutInCameraWaitTime, 30);
    VISIT_FIELD(StingerParam, TargetHittableDistance, 31);
    VISIT_FIELD(StingerParam, TargetHittableSpeed, 32);
    VISIT_FIELD(StingerParam, TargetHittableApproachSpeed, 33);
    VISIT_FIELD(StingerParam, OutWaterMinRange, 34);
    VISIT_FIELD(StingerParam, ChangeBrainNotAttackInterval, 35);
    VISIT_FIELD(StingerParam, LandRepelledDownTime, 36);
    VISIT_FIELD(StingerParam, WaterRepelledDownTime, 37);
    VISIT_FIELD(StingerParam, FleeEndDistance, 38);
    VISIT_FIELD(StingerParam, FleeTimeOut, 39);
    VISIT_FIELD(StingerParam, FleeRotateSpeed, 40);
    VISIT_FIELD(StingerParam, FleeMoveSpeed, 41);
    VISIT_FIELD(StingerParam, FleeWallNearRotateSpeed, 42);
    VISIT_FIELD(StingerParam, FleeWallNearMoveSpeed, 43);
    VISIT_FIELD(StingerParam, WaterJumpTargetHeightOffset, 44);
    VISIT_FIELD(StingerParam, RiseWaterWanderHeight, 45);
    VISIT_FIELD(StingerParam, AttackDiveCorrectAngleThreshold, 46);
    VISIT_FIELD(StingerParam, WaterDiveStartOffset, 47);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
