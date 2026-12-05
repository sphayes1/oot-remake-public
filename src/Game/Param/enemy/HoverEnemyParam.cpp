#include "game/param/enemy/HoverEnemyParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) HoverEnemyParamKeys {
inline constexpr char VerticalShake[] = "VerticalShake";
inline constexpr char HomeRange[] = "HomeRange";
inline constexpr char NormalRange[] = "NormalRange";
inline constexpr char NormalVelAproachRate[] = "NormalVelAproachRate";
inline constexpr char AttackVelAproachRate[] = "AttackVelAproachRate";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char FloatWaterHeight[] = "FloatWaterHeight";
inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char KnockBackVelRate[] = "KnockBackVelRate";
inline constexpr char KnockBackTime[] = "KnockBackTime";
inline constexpr char RepelledFirstSpeed[] = "RepelledFirstSpeed";
inline constexpr char RepelledBrakeRate[] = "RepelledBrakeRate";
}  // namespace HoverEnemyParamKeys

pp::VisitResult HoverEnemyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(HoverEnemyParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(VerticalShake);
    VISIT_VALUE(HomeRange);
    VISIT_VALUE(NormalRange);
    VISIT_VALUE(NormalVelAproachRate);
    VISIT_VALUE(AttackVelAproachRate);
    VISIT_VALUE(FloatHeight);
    VISIT_VALUE(FloatWaterHeight);
    VISIT_VALUE(KnockBackSpeed);
    VISIT_VALUE(KnockBackVelRate);
    VISIT_VALUE(KnockBackTime);
    VISIT_VALUE(RepelledFirstSpeed);
    VISIT_VALUE(RepelledBrakeRate);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
