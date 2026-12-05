#include "game/param/ui/AmiiboDropActorSettingSet.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ui::AmiiboDropActorSettingSet> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetAmiiboSetTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetCharacterBaseIDTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetCharacterIDTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetNumberingIDValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetSeriesIDTypeValue>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetKeys {
inline constexpr char AmiiboSetType[] = "AmiiboSetType";
inline constexpr char NumberingID[] = "NumberingID";
inline constexpr char CharacterIDType[] = "CharacterIDType";
inline constexpr char CharacterBaseIDType[] = "CharacterBaseIDType";
inline constexpr char SeriesIDType[] = "SeriesIDType";
inline constexpr char EnableDailyLimit[] = "EnableDailyLimit";
}  // namespace AmiiboDropActorSettingSetKeys

namespace __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetDefaults {
extern const AmiiboDropActorSettingSetAmiiboSetTypeValue AmiiboSetType;
extern const AmiiboDropActorSettingSetNumberingIDValue NumberingID;
extern const AmiiboDropActorSettingSetCharacterIDTypeValue CharacterIDType;
extern const AmiiboDropActorSettingSetCharacterBaseIDTypeValue CharacterBaseIDType;
extern const AmiiboDropActorSettingSetSeriesIDTypeValue SeriesIDType;
extern const bool EnableDailyLimit;  // retail default: true (@ 0x83f327c0)
}  // namespace AmiiboDropActorSettingSetDefaults

pp::VisitResult AmiiboDropActorSettingSet::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AmiiboDropActorSettingSetKeys::Key, m##Key, &AmiiboDropActorSettingSet::m##Key##Override, \
                             Index, AmiiboDropActorSettingSetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AmiiboDropActorSettingSet, AmiiboSetType, 0);
    VISIT_FIELD(AmiiboDropActorSettingSet, NumberingID, 1);
    VISIT_FIELD(AmiiboDropActorSettingSet, CharacterIDType, 2);
    VISIT_FIELD(AmiiboDropActorSettingSet, CharacterBaseIDType, 3);
    VISIT_FIELD(AmiiboDropActorSettingSet, SeriesIDType, 4);
    VISIT_FIELD(AmiiboDropActorSettingSet, EnableDailyLimit, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
