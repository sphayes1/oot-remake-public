#include "game/param/gamebalance/BattlePresentationConditionSetting.h"

namespace pp {
extern template class TypedParam<game::gamebalance::BattlePresentationConditionSettingTypeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) BattlePresentationConditionSettingKeys {
inline constexpr char Type[] = "Type";
inline constexpr char IsUseStartConditionOnly[] = "IsUseStartConditionOnly";
inline constexpr char IsSkipActivceBattleGroup[] = "IsSkipActivceBattleGroup";
}  // namespace BattlePresentationConditionSettingKeys

pp::VisitResult BattlePresentationConditionSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BattlePresentationConditionSettingKeys::Type, getType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BattlePresentationConditionSettingKeys::IsUseStartConditionOnly, getIsUseStartConditionOnly())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BattlePresentationConditionSettingKeys::IsSkipActivceBattleGroup, getIsSkipActivceBattleGroup()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
