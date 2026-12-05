#include "game/param/attention/CheckRideHorse.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckRideHorseKeys {
inline constexpr char IsRide[] = "IsRide";
inline constexpr char IsIgnoreMovableBox[] = "IsIgnoreMovableBox";
}  // namespace CheckRideHorseKeys

pp::VisitResult CheckRideHorse::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckRideHorseKeys::IsRide, getIsRide()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckRideHorseKeys::IsIgnoreMovableBox, getIsIgnoreMovableBox()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
