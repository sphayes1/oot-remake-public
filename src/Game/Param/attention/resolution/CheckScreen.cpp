#include "game/param/attention/CheckScreen.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckScreenKeys {
inline constexpr char InsideRadius[] = "InsideRadius";
}  // namespace CheckScreenKeys

pp::VisitResult CheckScreen::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckScreenKeys::InsideRadius, getInsideRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
