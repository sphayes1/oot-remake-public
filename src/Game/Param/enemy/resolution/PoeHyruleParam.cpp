#include "game/param/enemy/PoeHyruleParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeHyruleParamKeys {
inline constexpr char Range[] = "Range";
inline constexpr char MaxMoveSpeed[] = "MaxMoveSpeed";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveSpeedApproachRate[] = "MoveSpeedApproachRate";
inline constexpr char MoveStartSpeed[] = "MoveStartSpeed";
inline constexpr char MoveStartSpeedApproachRate[] = "MoveStartSpeedApproachRate";
inline constexpr char MoveEndSpeed[] = "MoveEndSpeed";
inline constexpr char MoveEndSpeedApproachRate[] = "MoveEndSpeedApproachRate";
inline constexpr char AttackIntervalIsNotOnBasePos[] = "AttackIntervalIsNotOnBasePos";
inline constexpr char MaxMoveSpeedIsRideOnPlayer[] = "MaxMoveSpeedIsRideOnPlayer";
inline constexpr char RangeAllyExistOffset[] = "RangeAllyExistOffset";
inline constexpr char BasePosDeadZoneDist[] = "BasePosDeadZoneDist";
inline constexpr char SecondParamKey[] = "SecondParamKey";
inline constexpr char YVelocityApproachRate[] = "YVelocityApproachRate";
inline constexpr char BreakingUpCalcSkipTime[] = "BreakingUpCalcSkipTime";
inline constexpr char BreakingUpDistance[] = "BreakingUpDistance";
}  // namespace PoeHyruleParamKeys

[[gnu::flatten]] pp::VisitResult PoeHyruleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PoeHyruleParamKeys::Range, getRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::MaxMoveSpeed, getMaxMoveSpeed()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getMoveSpeedDegrees();
        float& radians = getMoveSpeedRadians();
        if (pp::visitResolvedAngle(visitor, PoeHyruleParamKeys::MoveSpeed, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(PoeHyruleParamKeys::MoveSpeedApproachRate, getMoveSpeedApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::MoveStartSpeed, getMoveStartSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::MoveStartSpeedApproachRate, getMoveStartSpeedApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::MoveEndSpeed, getMoveEndSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::MoveEndSpeedApproachRate, getMoveEndSpeedApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::AttackIntervalIsNotOnBasePos, getAttackIntervalIsNotOnBasePos()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::MaxMoveSpeedIsRideOnPlayer, getMaxMoveSpeedIsRideOnPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::RangeAllyExistOffset, getRangeAllyExistOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::BasePosDeadZoneDist, getBasePosDeadZoneDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::SecondParamKey, getSecondParamKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::YVelocityApproachRate, getYVelocityApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::BreakingUpCalcSkipTime, getBreakingUpCalcSkipTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeHyruleParamKeys::BreakingUpDistance, getBreakingUpDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
