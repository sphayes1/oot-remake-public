#include "game/param/enemy/FlyingPotParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FlyingPotParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::FlyingPotParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FlyingPotParamKeys {
inline constexpr char AttackFlySpeed[] = "AttackFlySpeed";
inline constexpr char FlotingMoveSpeed[] = "FlotingMoveSpeed";
inline constexpr char FlotingHight[] = "FlotingHight";
inline constexpr char FlotingWaitTime[] = "FlotingWaitTime";
inline constexpr char FlotingWaitRotSpeed[] = "FlotingWaitRotSpeed";
inline constexpr char RotateAccelTime[] = "RotateAccelTime";
inline constexpr char FlotingApproachRate[] = "FlotingApproachRate";
inline constexpr char IsMimicTricAction[] = "IsMimicTricAction";
inline constexpr char MimicTrickWaitTimeMin[] = "MimicTrickWaitTimeMin";
inline constexpr char MimicTrickWaitTimeRandum[] = "MimicTrickWaitTimeRandum";
inline constexpr char RotApproachRate[] = "RotApproachRate";
inline constexpr char RotMaxSpeed[] = "RotMaxSpeed";
inline constexpr char FallTimeOut[] = "FallTimeOut";
inline constexpr char FallSpeed[] = "FallSpeed";
inline constexpr char FallSpeedApproachRate[] = "FallSpeedApproachRate";
}  // namespace FlyingPotParamKeys

namespace __attribute__((visibility("hidden"))) FlyingPotParamDefaults {
extern const float AttackFlySpeed;  // retail default: 10.0f (@ 0x83f23274)
extern const float FlotingMoveSpeed;  // retail default: 4.0f (@ 0x83f23278)
extern const float FlotingHight;  // retail default: 2.0f (@ 0x83f2327c)
extern const float FlotingWaitTime;  // retail default: 15.0f (@ 0x83f23280)
extern const float FlotingWaitRotSpeed;  // retail default: 6.0f (@ 0x83f23284)
extern const float RotateAccelTime;  // retail default: -1.0f (@ 0x83f23288)
extern const float FlotingApproachRate;  // retail default: 0.1f (@ 0x83f2328c)
extern const bool IsMimicTricAction;  // retail default: true (@ 0x83f23290)
extern const float MimicTrickWaitTimeMin;  // retail default: 200.0f (@ 0x83f23294)
extern const float MimicTrickWaitTimeRandum;  // retail default: 150.0f (@ 0x83f23298)
extern const float RotApproachRate;  // retail default: 1.0f (@ 0x83f2329c)
extern const float RotMaxSpeed;  // retail default: 180.0f (@ 0x83f232a0)
extern const float FallTimeOut;  // retail default: 300.0f (@ 0x83f232a4)
extern const float FallSpeed;  // retail default: -5.0f (@ 0x83f232a8)
extern const float FallSpeedApproachRate;  // retail default: 0.1f (@ 0x83f232ac)
}  // namespace FlyingPotParamDefaults

pp::VisitResult FlyingPotParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FlyingPotParamKeys::Key, m##Key, &FlyingPotParam::m##Key##Override, \
                             Index, FlyingPotParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FlyingPotParam, AttackFlySpeed, 0);
    VISIT_FIELD(FlyingPotParam, FlotingMoveSpeed, 1);
    VISIT_FIELD(FlyingPotParam, FlotingHight, 2);
    VISIT_FIELD(FlyingPotParam, FlotingWaitTime, 3);
    VISIT_FIELD(FlyingPotParam, FlotingWaitRotSpeed, 4);
    VISIT_FIELD(FlyingPotParam, RotateAccelTime, 5);
    VISIT_FIELD(FlyingPotParam, FlotingApproachRate, 6);
    VISIT_FIELD(FlyingPotParam, IsMimicTricAction, 7);
    VISIT_FIELD(FlyingPotParam, MimicTrickWaitTimeMin, 8);
    VISIT_FIELD(FlyingPotParam, MimicTrickWaitTimeRandum, 9);
    VISIT_FIELD(FlyingPotParam, RotApproachRate, 10);
    VISIT_FIELD(FlyingPotParam, RotMaxSpeed, 11);
    VISIT_FIELD(FlyingPotParam, FallTimeOut, 12);
    VISIT_FIELD(FlyingPotParam, FallSpeed, 13);
    VISIT_FIELD(FlyingPotParam, FallSpeedApproachRate, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
