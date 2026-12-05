#include "game/param/engine/event/TraverseCutArea.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) TraverseCutAreaKeys {
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char Radius[] = "Radius";
}  // namespace TraverseCutAreaKeys

pp::VisitResult TraverseCutArea::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TraverseCutAreaKeys::CenterPos, getCenterPos())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TraverseCutAreaKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
