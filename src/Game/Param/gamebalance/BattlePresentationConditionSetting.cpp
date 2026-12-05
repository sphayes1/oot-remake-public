#include "game/param/gamebalance/BattlePresentationConditionSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::BattlePresentationConditionSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::gamebalance::BattlePresentationConditionSettingTypeValue>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) BattlePresentationConditionSettingKeys {
inline constexpr char Type[] = "Type";
inline constexpr char IsUseStartConditionOnly[] = "IsUseStartConditionOnly";
inline constexpr char IsSkipActivceBattleGroup[] = "IsSkipActivceBattleGroup";
}  // namespace BattlePresentationConditionSettingKeys

namespace __attribute__((visibility("hidden"))) BattlePresentationConditionSettingDefaults {
extern const BattlePresentationConditionSettingTypeValue Type;
extern const bool IsUseStartConditionOnly;  // retail default: false (@ 0x83f21dd4)
extern const bool IsSkipActivceBattleGroup;  // retail default: false (@ 0x83f21dd5)
}  // namespace BattlePresentationConditionSettingDefaults

pp::VisitResult BattlePresentationConditionSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BattlePresentationConditionSettingKeys::Key, m##Key, &BattlePresentationConditionSetting::m##Key##Override, \
                             Index, BattlePresentationConditionSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BattlePresentationConditionSetting, Type, 0);
    VISIT_FIELD(BattlePresentationConditionSetting, IsUseStartConditionOnly, 1);
    VISIT_FIELD(BattlePresentationConditionSetting, IsSkipActivceBattleGroup, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
