#include "game/param/enemy/DungeonBossCommonChanceTimeParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossCommonChanceTimeParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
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

namespace __attribute__((visibility("hidden"))) DungeonBossCommonChanceTimeParamDefaults {
extern const float ChanceTimeBeforeFirstDamage;  // retail default: 1200.0f (@ 0x83f1ddc4)
extern const float ChanceTimeAfterFirstDamage;  // retail default: 180.0f (@ 0x83f1ddc8)
extern const float AdditionalChanceTime;  // retail default: 180.0f (@ 0x83f1ddcc)
extern const int AdditionalChanceTimeUnuseDamage;  // retail default: 6 (@ 0x83f1ddd0)
extern const bool IsConditionalAdditionalCT;  // retail default: false (@ 0x83f1ddd4)
extern const DungeonBossCommonChanceTimeParamConditionalAdditionalDamageTypeValue ConditionalAdditionalDamageType;
extern const bool IsConditionAddUseDamageElement;  // retail default: false (@ 0x83f1dddc)
extern const DungeonBossCommonChanceTimeParamConditionalAddDamageElementValue ConditionalAddDamageElement;
extern const float ConditionalAddCTRemainTime;  // retail default: 0.0f (@ 0x83f1dde4)
extern const float ConditionalAdditionalChanceTime;  // retail default: 0.0f (@ 0x83f1dde8)
}  // namespace DungeonBossCommonChanceTimeParamDefaults

pp::VisitResult DungeonBossCommonChanceTimeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DungeonBossCommonChanceTimeParamKeys::Key, m##Key, &DungeonBossCommonChanceTimeParam::m##Key##Override, \
                             Index, DungeonBossCommonChanceTimeParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossCommonChanceTimeParam, ChanceTimeBeforeFirstDamage, 0);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, ChanceTimeAfterFirstDamage, 1);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, AdditionalChanceTime, 2);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, AdditionalChanceTimeUnuseDamage, 3);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, IsConditionalAdditionalCT, 4);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, ConditionalAdditionalDamageType, 5);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, IsConditionAddUseDamageElement, 6);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, ConditionalAddDamageElement, 7);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, ConditionalAddCTRemainTime, 8);
    VISIT_FIELD(DungeonBossCommonChanceTimeParam, ConditionalAdditionalChanceTime, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
