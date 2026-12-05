#include "game/param/object/SolarSwitch.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SolarSwitchKeys {
inline constexpr char FullIrradiateTime[] = "FullIrradiateTime";
}  // namespace SolarSwitchKeys

pp::VisitResult SolarSwitch::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SolarSwitchKeys::FullIrradiateTime, getFullIrradiateTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
