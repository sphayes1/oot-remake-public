#include "game/param/enemy/FlyingPotParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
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

pp::VisitResult FlyingPotParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(FlyingPotParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(AttackFlySpeed);
    VISIT_VALUE(FlotingMoveSpeed);
    VISIT_VALUE(FlotingHight);
    VISIT_VALUE(FlotingWaitTime);
    VISIT_VALUE(FlotingWaitRotSpeed);
    VISIT_VALUE(RotateAccelTime);
    VISIT_VALUE(FlotingApproachRate);
    VISIT_VALUE(IsMimicTricAction);
    VISIT_VALUE(MimicTrickWaitTimeMin);
    VISIT_VALUE(MimicTrickWaitTimeRandum);
    VISIT_VALUE(RotApproachRate);
    VISIT_VALUE(RotMaxSpeed);
    VISIT_VALUE(FallTimeOut);
    VISIT_VALUE(FallSpeed);
    VISIT_VALUE(FallSpeedApproachRate);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
