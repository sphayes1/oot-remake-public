#include "game/param/bsa/EventOverrideReactVerbSetting.h"

namespace pp {
extern template class TypedParam<game::bsa::ReactionKey>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) EventOverrideReactVerbSettingKeys {
inline constexpr char Key[] = "Key";
inline constexpr char IsIgnoreActionSetting[] = "IsIgnoreActionSetting";
}  // namespace EventOverrideReactVerbSettingKeys

pp::VisitResult EventOverrideReactVerbSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EventOverrideReactVerbSettingKeys::Key, getKey())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EventOverrideReactVerbSettingKeys::IsIgnoreActionSetting, getIsIgnoreActionSetting()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
