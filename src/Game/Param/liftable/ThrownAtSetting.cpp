#include "game/param/liftable/ThrownAtSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::liftable::ThrownAtSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::liftable::ThrownAtSettingAttackTypeValue>;
extern template class TypedParam<game::liftable::ThrownAtSettingDamageIntensityValue>;
extern template class TypedParam<game::liftable::ThrownAtSettingSettingTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::liftable {

namespace __attribute__((visibility("hidden"))) ThrownAtSettingKeys {
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char SettingType[] = "SettingType";
inline constexpr char Damage[] = "Damage";
inline constexpr char DamageIntensity[] = "DamageIntensity";
inline constexpr char AttackType[] = "AttackType";
}  // namespace ThrownAtSettingKeys

namespace __attribute__((visibility("hidden"))) ThrownAtSettingDefaults {
extern const bool IsDisable;  // retail default: false (@ 0x83f1f688)
extern const ThrownAtSettingSettingTypeValue SettingType;
extern const int Damage;  // retail default: 4 (@ 0x83f1f690)
extern const ThrownAtSettingDamageIntensityValue DamageIntensity;
extern const ThrownAtSettingAttackTypeValue AttackType;
}  // namespace ThrownAtSettingDefaults

pp::VisitResult ThrownAtSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ThrownAtSettingKeys::Key, m##Key, &ThrownAtSetting::m##Key##Override, \
                             Index, ThrownAtSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ThrownAtSetting, IsDisable, 0);
    VISIT_FIELD(ThrownAtSetting, SettingType, 1);
    VISIT_FIELD(ThrownAtSetting, Damage, 2);
    VISIT_FIELD(ThrownAtSetting, DamageIntensity, 3);
    VISIT_FIELD(ThrownAtSetting, AttackType, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable
