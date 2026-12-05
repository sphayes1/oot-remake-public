#include "game/param/foliage/ResMoss.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResMossKeys {
inline constexpr char DisableWind[] = "DisableWind";
inline constexpr char DisableGatherContact[] = "DisableGatherContact";
inline constexpr char DisableDuplicate[] = "DisableDuplicate";
}  // namespace ResMossKeys

pp::VisitResult ResMoss::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResMossKeys::DisableWind, getDisableWind())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResMossKeys::DisableGatherContact, getDisableGatherContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResMossKeys::DisableDuplicate, getDisableDuplicate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
