#include "game/param/ui/AmiiboSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) AmiiboSettingKeys {
inline constexpr char ActionGuide[] = "ActionGuide";
}  // namespace AmiiboSettingKeys

pp::VisitResult AmiiboSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AmiiboSettingKeys::ActionGuide, getActionGuide()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
