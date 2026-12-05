#include "game/param/bsa/OverrideReactVerbSetting.h"

namespace pp {
extern template class TypedParam<game::bsa::OverrideReactVerbSettingKeyActionVerbValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) OverrideReactVerbSettingKeys {
inline constexpr char KeyActionVerb[] = "KeyActionVerb";
}  // namespace OverrideReactVerbSettingKeys

pp::VisitResult OverrideReactVerbSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(OverrideReactVerbSettingKeys::KeyActionVerb, getKeyActionVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
