#include "game/param/attention/CheckRideSpace.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckRideSpaceKeys {
inline constexpr char CheckLength[] = "CheckLength";
inline constexpr char CheckRadius[] = "CheckRadius";
}  // namespace CheckRideSpaceKeys

pp::VisitResult CheckRideSpace::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckRideSpaceKeys::CheckLength, getCheckLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckRideSpaceKeys::CheckRadius, getCheckRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
