#include "game/param/engine/reaction/SettingBaseParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::SettingBaseParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) SettingBaseParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
}  // namespace SettingBaseParamKeys

namespace __attribute__((visibility("hidden"))) SettingBaseParamDefaults {
extern const bool IsEnabled;  // retail default: true (@ 0x83f8feec)
}  // namespace SettingBaseParamDefaults

pp::VisitResult SettingBaseParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SettingBaseParam>(this, SettingBaseParamKeys::IsEnabled, mIsEnabled,
            &SettingBaseParam::mIsEnabledOverride, 0, SettingBaseParamDefaults::IsEnabled))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
