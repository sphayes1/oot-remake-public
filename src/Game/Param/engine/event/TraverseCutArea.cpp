#include "game/param/engine/event/TraverseCutArea.h"

namespace pp {
template <> struct ParamParent<engine::event::TraverseCutArea> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) TraverseCutAreaKeys {
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char Radius[] = "Radius";
}  // namespace TraverseCutAreaKeys

namespace __attribute__((visibility("hidden"))) TraverseCutAreaDefaults {
extern const sead::Vector3f CenterPos;
extern const float Radius;  // retail default: 0.0f (@ 0x83f91138)
}  // namespace TraverseCutAreaDefaults

pp::VisitResult TraverseCutArea::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<TraverseCutArea>(this, TraverseCutAreaKeys::CenterPos, mCenterPos,
            &TraverseCutArea::mCenterPosOverride, 0, TraverseCutAreaDefaults::CenterPos))
        return pp::VisitResult::Stop;
    if (visitor.field<TraverseCutArea>(this, TraverseCutAreaKeys::Radius, mRadius,
            &TraverseCutArea::mRadiusOverride, 1, TraverseCutAreaDefaults::Radius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
