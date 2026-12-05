#include "game/param/ui/ScreenVisibleEventParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ScreenVisibleEventParamKeys {
inline constexpr char ScreenNameShort[] = "ScreenNameShort";
}  // namespace ScreenVisibleEventParamKeys

pp::VisitResult ScreenVisibleEventParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ScreenVisibleEventParamKeys::ScreenNameShort, getScreenNameShort()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
