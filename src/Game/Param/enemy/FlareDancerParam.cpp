#include "game/param/enemy/FlareDancerParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FlareDancerParam> { using Type = engine::actor::GameParameterBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<game::enemy::FlareDancerParam>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FlareDancerParamKeys {
inline constexpr char MaxPhaseNum[] = "MaxPhaseNum";
inline constexpr char MaxAngleDecisionJumpTargetPos[] = "MaxAngleDecisionJumpTargetPos";
inline constexpr char InvincibleKeepRangeByJumpAction[] = "InvincibleKeepRangeByJumpAction";
inline constexpr char TurnStartAngle[] = "TurnStartAngle";
inline constexpr char TurnStartRange[] = "TurnStartRange";
inline constexpr char FallSpeed[] = "FallSpeed";
inline constexpr char FallApproachSpeed[] = "FallApproachSpeed";
inline constexpr char RunTime[] = "RunTime";
inline constexpr char RunRandomTime[] = "RunRandomTime";
inline constexpr char ExplodeTime[] = "ExplodeTime";
inline constexpr char KnockBackInitSpeedByHummerShock[] = "KnockBackInitSpeedByHummerShock";
inline constexpr char KBReduceRateOnGroundByHummer[] = "KBReduceRateOnGroundByHummer";
inline constexpr char KBReduceRateInAirByHummer[] = "KBReduceRateInAirByHummer";
inline constexpr char KnockBackInitSpeedByStrong[] = "KnockBackInitSpeedByStrong";
inline constexpr char JumpUpMaxHeight[] = "JumpUpMaxHeight";
inline constexpr char JumpUpDecayRate[] = "JumpUpDecayRate";
inline constexpr char JumpUpLaunchHorizontalDecayRate[] = "JumpUpLaunchHorizontalDecayRate";
inline constexpr char JumpUpNum[] = "JumpUpNum";
inline constexpr char DefKnockBackInitSpeed[] = "DefKnockBackInitSpeed";
inline constexpr char DefKnockBackReduceRate[] = "DefKnockBackReduceRate";
inline constexpr char ChanceTimeKnockBackInitSpeed[] = "ChanceTimeKnockBackInitSpeed";
inline constexpr char ChanceTimeKnockBackReduceRate[] = "ChanceTimeKnockBackReduceRate";
inline constexpr char DamageReactionGetUpJumpHeight[] = "DamageReactionGetUpJumpHeight";
inline constexpr char DamageReactionGetUpJumpDist[] = "DamageReactionGetUpJumpDist";
inline constexpr char PreJumpForwardRotateSpeed[] = "PreJumpForwardRotateSpeed";
inline constexpr char PreJumpForwardApproachSpeed[] = "PreJumpForwardApproachSpeed";
}

namespace __attribute__((visibility("hidden"))) FlareDancerParamDefaults {
extern const int MaxPhaseNum;  // retail default: 3 (@ 0x83f1e20c)
extern const float MaxAngleDecisionJumpTargetPos;  // retail default: 120.0f (@ 0x83f1e210)
extern const float InvincibleKeepRangeByJumpAction;  // retail default: 4.0f (@ 0x83f1e214)
extern const float TurnStartAngle;  // retail default: 15.0f (@ 0x83f1e218)
extern const float TurnStartRange;  // retail default: 4.0f (@ 0x83f1e21c)
extern const float FallSpeed;  // retail default: 2.5f (@ 0x83f1e220)
extern const float FallApproachSpeed;  // retail default: 0.14f (@ 0x83f1e224)
extern const float RunTime;  // retail default: 1200.0f (@ 0x83f1e228)
extern const float RunRandomTime;  // retail default: 600.0f (@ 0x83f1e22c)
extern const float ExplodeTime;  // retail default: 300.0f (@ 0x83f1e230)
extern const float KnockBackInitSpeedByHummerShock;  // retail default: 5.6f (@ 0x83f1e234)
extern const float KBReduceRateOnGroundByHummer;  // retail default: 0.9f (@ 0x83f1e238)
extern const float KBReduceRateInAirByHummer;  // retail default: 1.0f (@ 0x83f1e23c)
extern const float KnockBackInitSpeedByStrong;  // retail default: 35.0f (@ 0x83f1e240)
extern const float JumpUpMaxHeight;  // retail default: 2.0f (@ 0x83f1e244)
extern const float JumpUpDecayRate;  // retail default: 0.2f (@ 0x83f1e248)
extern const float JumpUpLaunchHorizontalDecayRate;  // retail default: 0.5f (@ 0x83f1e24c)
extern const int JumpUpNum;  // retail default: 3 (@ 0x83f1e250)
extern const float DefKnockBackInitSpeed;  // retail default: 0.0f (@ 0x83f1e254)
extern const float DefKnockBackReduceRate;  // retail default: 0.0f (@ 0x83f1e258)
extern const float ChanceTimeKnockBackInitSpeed;  // retail default: 0.0f (@ 0x83f1e25c)
extern const float ChanceTimeKnockBackReduceRate;  // retail default: 0.0f (@ 0x83f1e260)
extern const float DamageReactionGetUpJumpHeight;  // retail default: 0.0f (@ 0x83f1e264)
extern const float DamageReactionGetUpJumpDist;  // retail default: 0.0f (@ 0x83f1e268)
extern const float PreJumpForwardRotateSpeed;  // retail default: 0.0f (@ 0x83f1e26c)
extern const float PreJumpForwardApproachSpeed;  // retail default: 0.0f (@ 0x83f1e270)
}

pp::VisitResult FlareDancerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define REGISTER_FIELD(Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index == 1 ? 0 : 1), \
            (pp::visitFieldRegistration<FlareDancerParam, (Index == 0)>(\
                visitor, this, FlareDancerParamKeys::Key, m##Key, \
                &FlareDancerParam::m##Key##Override, Index, FlareDancerParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    REGISTER_FIELD(MaxPhaseNum, 0);
    REGISTER_FIELD(MaxAngleDecisionJumpTargetPos, 1);
    REGISTER_FIELD(InvincibleKeepRangeByJumpAction, 2);
    REGISTER_FIELD(TurnStartAngle, 3);
    REGISTER_FIELD(TurnStartRange, 4);
    REGISTER_FIELD(FallSpeed, 5);
    REGISTER_FIELD(FallApproachSpeed, 6);
    REGISTER_FIELD(RunTime, 7);
    REGISTER_FIELD(RunRandomTime, 8);
    REGISTER_FIELD(ExplodeTime, 9);
    REGISTER_FIELD(KnockBackInitSpeedByHummerShock, 10);
    REGISTER_FIELD(KBReduceRateOnGroundByHummer, 11);
    REGISTER_FIELD(KBReduceRateInAirByHummer, 12);
    REGISTER_FIELD(KnockBackInitSpeedByStrong, 13);
    REGISTER_FIELD(JumpUpMaxHeight, 14);
    REGISTER_FIELD(JumpUpDecayRate, 15);
    REGISTER_FIELD(JumpUpLaunchHorizontalDecayRate, 16);
    REGISTER_FIELD(JumpUpNum, 17);
    REGISTER_FIELD(DefKnockBackInitSpeed, 18);
    REGISTER_FIELD(DefKnockBackReduceRate, 19);
    REGISTER_FIELD(ChanceTimeKnockBackInitSpeed, 20);
    REGISTER_FIELD(ChanceTimeKnockBackReduceRate, 21);
    REGISTER_FIELD(DamageReactionGetUpJumpHeight, 22);
    REGISTER_FIELD(DamageReactionGetUpJumpDist, 23);
    REGISTER_FIELD(PreJumpForwardRotateSpeed, 24);
    REGISTER_FIELD(PreJumpForwardApproachSpeed, 25);

#undef REGISTER_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
