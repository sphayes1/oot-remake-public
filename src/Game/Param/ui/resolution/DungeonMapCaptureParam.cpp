#include "game/param/ui/DungeonMapCaptureParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) DungeonMapCaptureParamKeys {
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
}  // namespace DungeonMapCaptureParamKeys

pp::VisitResult DungeonMapCaptureParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DungeonMapCaptureParamKeys::Near, getNear())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DungeonMapCaptureParamKeys::Far, getFar()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
