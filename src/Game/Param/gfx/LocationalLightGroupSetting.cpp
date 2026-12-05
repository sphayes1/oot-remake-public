#include "game/param/gfx/LocationalLightGroupSetting.h"

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightGroupSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightGroupSettingKeys {
inline constexpr char Hash[] = "Hash";
inline constexpr char EnableGroupOffset[] = "EnableGroupOffset";
inline constexpr char GroupOffset[] = "GroupOffset";
}  // namespace LocationalLightGroupSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightGroupSettingDefaults {
extern const unsigned int Hash;  // retail default: 0u (@ 0x83f27ef0)
extern const bool EnableGroupOffset;  // retail default: false (@ 0x83f27ef4)
extern const sead::Vector3f GroupOffset;
}  // namespace LocationalLightGroupSettingDefaults

pp::VisitResult LocationalLightGroupSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LocationalLightGroupSettingKeys::Key, m##Key, &LocationalLightGroupSetting::m##Key##Override, \
                             Index, LocationalLightGroupSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightGroupSetting, Hash, 1);
    VISIT_FIELD(LocationalLightGroupSetting, EnableGroupOffset, 2);
    VISIT_FIELD(LocationalLightGroupSetting, GroupOffset, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
