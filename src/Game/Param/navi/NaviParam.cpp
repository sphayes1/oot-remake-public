#include "game/param/navi/NaviParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::navi::NaviParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviParamKeys {
inline constexpr char AtMoveNearDist[] = "AtMoveNearDist";
inline constexpr char AtMoveFarDist[] = "AtMoveFarDist";
inline constexpr char AtWalkSpeed[] = "AtWalkSpeed";
inline constexpr char AtRunSpeed[] = "AtRunSpeed";
inline constexpr char AtRunSpeedToPlayer[] = "AtRunSpeedToPlayer";
inline constexpr char AtChangeRunSpeedFrameToPlayer[] = "AtChangeRunSpeedFrameToPlayer";
inline constexpr char AtWalkSpeedApproachRatio[] = "AtWalkSpeedApproachRatio";
inline constexpr char AtRunSpeedApproachRatio[] = "AtRunSpeedApproachRatio";
inline constexpr char AtArriveDistance[] = "AtArriveDistance";
inline constexpr char MoveYFirstUp[] = "MoveYFirstUp";
inline constexpr char MoveYFirstMaxFrame[] = "MoveYFirstMaxFrame";
inline constexpr char MoveUpRate[] = "MoveUpRate";
inline constexpr char MoveDownRate[] = "MoveDownRate";
inline constexpr char MoveNearDist[] = "MoveNearDist";
inline constexpr char MoveFarDist[] = "MoveFarDist";
inline constexpr char DashASDistance[] = "DashASDistance";
inline constexpr char RotateLowerLimit[] = "RotateLowerLimit";
inline constexpr char UpVecRotateRateForMoveDir[] = "UpVecRotateRateForMoveDir";
inline constexpr char UpVecRotateRateMax[] = "UpVecRotateRateMax";
inline constexpr char NearDist[] = "NearDist";
inline constexpr char FarDist[] = "FarDist";
inline constexpr char NearDistWhenFollowPlayer[] = "NearDistWhenFollowPlayer";
inline constexpr char FarDistWhenFollowPlayer[] = "FarDistWhenFollowPlayer";
inline constexpr char RotNearDist[] = "RotNearDist";
inline constexpr char CheckNearPosDeg[] = "CheckNearPosDeg";
inline constexpr char PlayerFollowMoveDelay[] = "PlayerFollowMoveDelay";
inline constexpr char TurnTimeInStop[] = "TurnTimeInStop";
inline constexpr char MoveTimeInStop[] = "MoveTimeInStop";
inline constexpr char FitFollowMoveHeightDiff[] = "FitFollowMoveHeightDiff";
inline constexpr char InAnimationTime[] = "InAnimationTime";
inline constexpr char InAnimationMaxRange[] = "InAnimationMaxRange";
inline constexpr char InAnimationSpeed[] = "InAnimationSpeed";
inline constexpr char InAnimationAcceleration[] = "InAnimationAcceleration";
inline constexpr char OutAnimationTime[] = "OutAnimationTime";
inline constexpr char InTime[] = "InTime";
inline constexpr char IntervalPlaySE[] = "IntervalPlaySE";
inline constexpr char DistPlayVoice[] = "DistPlayVoice";
inline constexpr char IntervalPlayEnemyLockOnVoice[] = "IntervalPlayEnemyLockOnVoice";
inline constexpr char ChatMinTime[] = "ChatMinTime";
inline constexpr char RupeeMaxChatEventTime[] = "RupeeMaxChatEventTime";
inline constexpr char NewProperty52[] = "NewProperty52";
inline constexpr char RupeeMaxSetGameDataValue[] = "RupeeMaxSetGameDataValue";
inline constexpr char RupeeMaxGameData[] = "RupeeMaxGameData";
inline constexpr char CommonFieldHintEvent[] = "CommonFieldHintEvent";
inline constexpr char BreakHintEventTime[] = "BreakHintEventTime";
inline constexpr char LockOnRadius[] = "LockOnRadius";
inline constexpr char LockOnSpeed[] = "LockOnSpeed";
inline constexpr char LockOnInitialSpeed[] = "LockOnInitialSpeed";
inline constexpr char LockOnAcceleration[] = "LockOnAcceleration";
inline constexpr char LockOnInitialDeg[] = "LockOnInitialDeg";
inline constexpr char WaitActionLerpPosTime[] = "WaitActionLerpPosTime";
inline constexpr char ShakeSidewaysTime[] = "ShakeSidewaysTime";
inline constexpr char ShakeSidewaysDist[] = "ShakeSidewaysDist";
inline constexpr char ShakeSidewaysRotateRateMax[] = "ShakeSidewaysRotateRateMax";
inline constexpr char PlayerTurnWaitFrame[] = "PlayerTurnWaitFrame";
inline constexpr char PlayerTurnDeg[] = "PlayerTurnDeg";
}  // namespace NaviParamKeys

namespace __attribute__((visibility("hidden"))) NaviParamDefaults {
extern const float AtMoveNearDist;  // retail default: 0.0f (@ 0x83f24c6c)
extern const float AtMoveFarDist;  // retail default: 0.0f (@ 0x83f24c70)
extern const float AtWalkSpeed;  // retail default: 0.0f (@ 0x83f24c74)
extern const float AtRunSpeed;  // retail default: 0.0f (@ 0x83f24c78)
extern const float AtRunSpeedToPlayer;  // retail default: 0.0f (@ 0x83f24c7c)
extern const float AtChangeRunSpeedFrameToPlayer;  // retail default: 0.0f (@ 0x83f24c80)
extern const float AtWalkSpeedApproachRatio;  // retail default: 0.0f (@ 0x83f24c84)
extern const float AtRunSpeedApproachRatio;  // retail default: 0.0f (@ 0x83f24c88)
extern const float AtArriveDistance;  // retail default: 1.5f (@ 0x83f24c8c)
extern const float MoveYFirstUp;  // retail default: 0.2f (@ 0x83f24c90)
extern const float MoveYFirstMaxFrame;  // retail default: 0.0f (@ 0x83f24c94)
extern const float MoveUpRate;  // retail default: 1.0f (@ 0x83f24c98)
extern const float MoveDownRate;  // retail default: -0.5f (@ 0x83f24c9c)
extern const float MoveNearDist;  // retail default: 0.0f (@ 0x83f24ca0)
extern const float MoveFarDist;  // retail default: 0.0f (@ 0x83f24ca4)
extern const float DashASDistance;  // retail default: 3.0f (@ 0x83f24ca8)
extern const float RotateLowerLimit;  // retail default: 0.0f (@ 0x83f24cac)
extern const float UpVecRotateRateForMoveDir;  // retail default: 10.0f (@ 0x83f24cb0)
extern const float UpVecRotateRateMax;  // retail default: 15.0f (@ 0x83f24cb4)
extern const float NearDist;  // retail default: 1.0f (@ 0x83f24cb8)
extern const float FarDist;  // retail default: 4.0f (@ 0x83f24cbc)
extern const float NearDistWhenFollowPlayer;  // retail default: 0.0f (@ 0x83f24cc0)
extern const float FarDistWhenFollowPlayer;  // retail default: 0.0f (@ 0x83f24cc4)
extern const float RotNearDist;  // retail default: 0.0f (@ 0x83f24cc8)
extern const float CheckNearPosDeg;  // retail default: 35.0f (@ 0x83f24ccc)
extern const float PlayerFollowMoveDelay;  // retail default: 0.0f (@ 0x83f24cd0)
extern const float TurnTimeInStop;  // retail default: 0.0f (@ 0x83f24cd4)
extern const float MoveTimeInStop;  // retail default: 0.0f (@ 0x83f24cd8)
extern const float FitFollowMoveHeightDiff;  // retail default: 1.0f (@ 0x83f24cdc)
extern const float InAnimationTime;  // retail default: 1.0f (@ 0x83f24ce0)
extern const float InAnimationMaxRange;  // retail default: 1.5f (@ 0x83f24ce4)
extern const float InAnimationSpeed;  // retail default: 0.0f (@ 0x83f24ce8)
extern const float InAnimationAcceleration;  // retail default: 0.0f (@ 0x83f24cec)
extern const float OutAnimationTime;  // retail default: 1.0f (@ 0x83f24cf0)
extern const float InTime;  // retail default: 0.0f (@ 0x83f24cf4)
extern const float IntervalPlaySE;  // retail default: 1.0f (@ 0x83f24cf8)
extern const float DistPlayVoice;  // retail default: 10.0f (@ 0x83f24cfc)
extern const float IntervalPlayEnemyLockOnVoice;  // retail default: 0.0f (@ 0x83f24d00)
extern const float ChatMinTime;  // retail default: 0.5f (@ 0x83f24d04)
extern const float RupeeMaxChatEventTime;  // retail default: 0.0f (@ 0x83f24d08)
extern const sead::SafeString NewProperty52;
extern const int RupeeMaxSetGameDataValue;  // retail default: 0 (@ 0x83f24d0c)
extern const sead::SafeString RupeeMaxGameData;
extern const sead::SafeString CommonFieldHintEvent;
extern const float BreakHintEventTime;  // retail default: 0.0f (@ 0x83f24d10)
extern const float LockOnRadius;  // retail default: 1.0f (@ 0x83f24d14)
extern const float LockOnSpeed;  // retail default: 15.5f (@ 0x83f24d18)
extern const float LockOnInitialSpeed;  // retail default: 0.0f (@ 0x83f24d1c)
extern const float LockOnAcceleration;  // retail default: 0.0f (@ 0x83f24d20)
extern const float LockOnInitialDeg;  // retail default: 0.0f (@ 0x83f24d24)
extern const float WaitActionLerpPosTime;  // retail default: 1.0f (@ 0x83f24d28)
extern const float ShakeSidewaysTime;  // retail default: 1.0f (@ 0x83f24d2c)
extern const float ShakeSidewaysDist;  // retail default: 1.0f (@ 0x83f24d30)
extern const float ShakeSidewaysRotateRateMax;  // retail default: 0.2f (@ 0x83f24d34)
extern const int PlayerTurnWaitFrame;  // retail default: 15 (@ 0x83f24d38)
extern const float PlayerTurnDeg;  // retail default: 15.0f (@ 0x83f24d3c)
}  // namespace NaviParamDefaults

pp::VisitResult NaviParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, NaviParamKeys::Key, m##Key, &NaviParam::m##Key##Override, \
                             Index, NaviParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NaviParam, AtMoveNearDist, 0);
    VISIT_FIELD(NaviParam, AtMoveFarDist, 1);
    VISIT_FIELD(NaviParam, AtWalkSpeed, 2);
    VISIT_FIELD(NaviParam, AtRunSpeed, 3);
    VISIT_FIELD(NaviParam, AtRunSpeedToPlayer, 4);
    VISIT_FIELD(NaviParam, AtChangeRunSpeedFrameToPlayer, 5);
    VISIT_FIELD(NaviParam, AtWalkSpeedApproachRatio, 6);
    VISIT_FIELD(NaviParam, AtRunSpeedApproachRatio, 7);
    VISIT_FIELD(NaviParam, AtArriveDistance, 8);
    VISIT_FIELD(NaviParam, MoveYFirstUp, 9);
    VISIT_FIELD(NaviParam, MoveYFirstMaxFrame, 10);
    VISIT_FIELD(NaviParam, MoveUpRate, 11);
    VISIT_FIELD(NaviParam, MoveDownRate, 12);
    VISIT_FIELD(NaviParam, MoveNearDist, 13);
    VISIT_FIELD(NaviParam, MoveFarDist, 14);
    VISIT_FIELD(NaviParam, DashASDistance, 15);
    VISIT_FIELD(NaviParam, RotateLowerLimit, 16);
    VISIT_FIELD(NaviParam, UpVecRotateRateForMoveDir, 17);
    VISIT_FIELD(NaviParam, UpVecRotateRateMax, 18);
    VISIT_FIELD(NaviParam, NearDist, 19);
    VISIT_FIELD(NaviParam, FarDist, 20);
    VISIT_FIELD(NaviParam, NearDistWhenFollowPlayer, 21);
    VISIT_FIELD(NaviParam, FarDistWhenFollowPlayer, 22);
    VISIT_FIELD(NaviParam, RotNearDist, 23);
    VISIT_FIELD(NaviParam, CheckNearPosDeg, 24);
    VISIT_FIELD(NaviParam, PlayerFollowMoveDelay, 25);
    VISIT_FIELD(NaviParam, TurnTimeInStop, 26);
    VISIT_FIELD(NaviParam, MoveTimeInStop, 27);
    VISIT_FIELD(NaviParam, FitFollowMoveHeightDiff, 28);
    VISIT_FIELD(NaviParam, InAnimationTime, 32);
    VISIT_FIELD(NaviParam, InAnimationMaxRange, 33);
    VISIT_FIELD(NaviParam, InAnimationSpeed, 34);
    VISIT_FIELD(NaviParam, InAnimationAcceleration, 35);
    VISIT_FIELD(NaviParam, OutAnimationTime, 36);
    VISIT_FIELD(NaviParam, InTime, 37);
    VISIT_FIELD(NaviParam, IntervalPlaySE, 38);
    VISIT_FIELD(NaviParam, DistPlayVoice, 39);
    VISIT_FIELD(NaviParam, IntervalPlayEnemyLockOnVoice, 40);
    VISIT_FIELD(NaviParam, ChatMinTime, 41);
    VISIT_FIELD(NaviParam, RupeeMaxChatEventTime, 42);
    VISIT_FIELD(NaviParam, NewProperty52, 43);
    VISIT_FIELD(NaviParam, RupeeMaxSetGameDataValue, 44);
    VISIT_FIELD(NaviParam, RupeeMaxGameData, 45);
    VISIT_FIELD(NaviParam, CommonFieldHintEvent, 46);
    VISIT_FIELD(NaviParam, BreakHintEventTime, 47);
    VISIT_FIELD(NaviParam, LockOnRadius, 48);
    VISIT_FIELD(NaviParam, LockOnSpeed, 49);
    VISIT_FIELD(NaviParam, LockOnInitialSpeed, 50);
    VISIT_FIELD(NaviParam, LockOnAcceleration, 51);
    VISIT_FIELD(NaviParam, LockOnInitialDeg, 52);
    VISIT_FIELD(NaviParam, WaitActionLerpPosTime, 53);
    VISIT_FIELD(NaviParam, ShakeSidewaysTime, 54);
    VISIT_FIELD(NaviParam, ShakeSidewaysDist, 55);
    VISIT_FIELD(NaviParam, ShakeSidewaysRotateRateMax, 56);
    VISIT_FIELD(NaviParam, PlayerTurnWaitFrame, 57);
    VISIT_FIELD(NaviParam, PlayerTurnDeg, 58);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
