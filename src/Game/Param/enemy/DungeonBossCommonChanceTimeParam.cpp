#include "game/param/enemy/DungeonBossCommonChanceTimeParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::DungeonBossCommonChanceTimeParamConditionalAddDamageElementValue>;
extern template class TypedParam<game::enemy::DungeonBossCommonChanceTimeParamConditionalAdditionalDamageTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossCommonChanceTimeParamKeys {
inline constexpr char ChanceTimeBeforeFirstDamage[] = "ChanceTimeBeforeFirstDamage";
inline constexpr char ChanceTimeAfterFirstDamage[] = "ChanceTimeAfterFirstDamage";
inline constexpr char AdditionalChanceTime[] = "AdditionalChanceTime";
inline constexpr char AdditionalChanceTimeUnuseDamage[] = "AdditionalChanceTimeUnuseDamage";
inline constexpr char IsConditionalAdditionalCT[] = "IsConditionalAdditionalCT";
inline constexpr char ConditionalAdditionalDamageType[] = "ConditionalAdditionalDamageType";
inline constexpr char IsConditionAddUseDamageElement[] = "IsConditionAddUseDamageElement";
inline constexpr char ConditionalAddDamageElement[] = "ConditionalAddDamageElement";
inline constexpr char ConditionalAddCTRemainTime[] = "ConditionalAddCTRemainTime";
inline constexpr char ConditionalAdditionalChanceTime[] = "ConditionalAdditionalChanceTime";
}  // namespace DungeonBossCommonChanceTimeParamKeys

pp::VisitResult DungeonBossCommonChanceTimeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(DungeonBossCommonChanceTimeParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(ChanceTimeBeforeFirstDamage);
    VISIT_VALUE(ChanceTimeAfterFirstDamage);
    VISIT_VALUE(AdditionalChanceTime);
    VISIT_VALUE(AdditionalChanceTimeUnuseDamage);
    VISIT_VALUE(IsConditionalAdditionalCT);
    VISIT_VALUE(ConditionalAdditionalDamageType);
    VISIT_VALUE(IsConditionAddUseDamageElement);
    VISIT_VALUE(ConditionalAddDamageElement);
    VISIT_VALUE(ConditionalAddCTRemainTime);
    VISIT_VALUE(ConditionalAdditionalChanceTime);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
