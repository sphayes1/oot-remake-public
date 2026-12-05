#include "game/param/object/ShadowTempleRotateFloorParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ShadowTempleRotateFloorParamKeys {
inline constexpr char StopFrame[] = "StopFrame";
}  // namespace ShadowTempleRotateFloorParamKeys

pp::VisitResult ShadowTempleRotateFloorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShadowTempleRotateFloorParamKeys::StopFrame, getStopFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
