#include "game/param/gfx/LocationalLightScenePlacement.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightScenePlacementKeys {
inline constexpr char Hash[] = "Hash";
}  // namespace LocationalLightScenePlacementKeys

pp::VisitResult LocationalLightScenePlacement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocationalLightScenePlacementKeys::Hash, getHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
