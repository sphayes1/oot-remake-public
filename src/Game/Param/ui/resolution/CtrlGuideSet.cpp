#include "game/param/ui/CtrlGuideSet.h"

namespace pp {
extern template class TypedParam<game::ui::CtrlGuideSetGuideTypeValue>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) CtrlGuideSetKeys {
inline constexpr char GuideType[] = "GuideType";
}  // namespace CtrlGuideSetKeys

pp::VisitResult CtrlGuideSet::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CtrlGuideSetKeys::GuideType, getGuideType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
