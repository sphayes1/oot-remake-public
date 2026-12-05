#include "game/param/engine/event/SkipSetting.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) SkipSettingKeys {
inline constexpr char IsDisableSkip[] = "IsDisableSkip";
}  // namespace SkipSettingKeys

pp::VisitResult SkipSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SkipSettingKeys::IsDisableSkip, getIsDisableSkip()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
