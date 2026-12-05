#include "game/param/enemy/PoeHyruleParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PoeHyruleParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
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

namespace __attribute__((visibility("hidden"))) PoeHyruleParamDefaults {
extern const float Range;  // retail default: 5.0f (@ 0x83f1e7ec)
extern const float MaxMoveSpeed;  // retail default: 100.0f (@ 0x83f1e7f0)
extern const float MoveSpeed;  // retail default: 30.0f (@ 0x83f1e7f4)
extern const float MoveSpeedApproachRate;  // retail default: 0.01f (@ 0x83f1e7f8)
extern const float MoveStartSpeed;  // retail default: 5.0f (@ 0x83f1e7fc)
extern const float MoveStartSpeedApproachRate;  // retail default: 1.5e-05f (@ 0x83f1e800)
extern const float MoveEndSpeed;  // retail default: 0.0f (@ 0x83f1e804)
extern const float MoveEndSpeedApproachRate;  // retail default: 0.0f (@ 0x83f1e808)
extern const float AttackIntervalIsNotOnBasePos;  // retail default: 120.0f (@ 0x83f1e80c)
extern const float MaxMoveSpeedIsRideOnPlayer;  // retail default: 20.0f (@ 0x83f1e810)
extern const float RangeAllyExistOffset;  // retail default: 1.5f (@ 0x83f1e814)
extern const float BasePosDeadZoneDist;  // retail default: 1.0f (@ 0x83f1e818)
extern const sead::SafeString SecondParamKey;
extern const float YVelocityApproachRate;  // retail default: 0.1f (@ 0x83f1e81c)
extern const float BreakingUpCalcSkipTime;  // retail default: 180.0f (@ 0x83f1e820)
extern const float BreakingUpDistance;  // retail default: 25.0f (@ 0x83f1e824)
}  // namespace PoeHyruleParamDefaults

pp::VisitResult PoeHyruleParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PoeHyruleParamKeys::Key, m##Key, &PoeHyruleParam::m##Key##Override, \
                             Index, PoeHyruleParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoeHyruleParam, Range, 0);
    VISIT_FIELD(PoeHyruleParam, MaxMoveSpeed, 1);
    VISIT_FIELD(PoeHyruleParam, MoveSpeed, 2);
    VISIT_FIELD(PoeHyruleParam, MoveSpeedApproachRate, 3);
    VISIT_FIELD(PoeHyruleParam, MoveStartSpeed, 6);
    VISIT_FIELD(PoeHyruleParam, MoveStartSpeedApproachRate, 7);
    VISIT_FIELD(PoeHyruleParam, MoveEndSpeed, 8);
    VISIT_FIELD(PoeHyruleParam, MoveEndSpeedApproachRate, 9);
    VISIT_FIELD(PoeHyruleParam, AttackIntervalIsNotOnBasePos, 10);
    VISIT_FIELD(PoeHyruleParam, MaxMoveSpeedIsRideOnPlayer, 11);
    VISIT_FIELD(PoeHyruleParam, RangeAllyExistOffset, 12);
    VISIT_FIELD(PoeHyruleParam, BasePosDeadZoneDist, 13);
    VISIT_FIELD(PoeHyruleParam, SecondParamKey, 14);
    VISIT_FIELD(PoeHyruleParam, YVelocityApproachRate, 15);
    VISIT_FIELD(PoeHyruleParam, BreakingUpCalcSkipTime, 16);
    VISIT_FIELD(PoeHyruleParam, BreakingUpDistance, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
