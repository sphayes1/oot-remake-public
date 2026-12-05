#include "game/param/gamebalance/BattlePresentationConditionRange.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::gamebalance::BattlePresentationConditionRangeRangeTypeValue>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) BattlePresentationConditionRangeKeys {
inline constexpr char RangeType[] = "RangeType";
inline constexpr char RangeRadius[] = "RangeRadius";
inline constexpr char FinishRangeRadiusOffset[] = "FinishRangeRadiusOffset";
inline constexpr char RangeY[] = "RangeY";
inline constexpr char FinishRangeYOffset[] = "FinishRangeYOffset";
}  // namespace BattlePresentationConditionRangeKeys

pp::VisitResult BattlePresentationConditionRange::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BattlePresentationConditionRangeKeys::RangeType, getRangeType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BattlePresentationConditionRangeKeys::RangeRadius, getRangeRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(BattlePresentationConditionRangeKeys::FinishRangeRadiusOffset, getFinishRangeRadiusOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(BattlePresentationConditionRangeKeys::RangeY, getRangeY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BattlePresentationConditionRangeKeys::FinishRangeYOffset, getFinishRangeYOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
