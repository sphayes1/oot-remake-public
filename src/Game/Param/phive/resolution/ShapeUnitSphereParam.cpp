#include "game/param/phive/ShapeUnitSphereParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitSphereParamKeys {
inline constexpr char Center[] = "Center";
inline constexpr char Radius[] = "Radius";
}  // namespace ShapeUnitSphereParamKeys

pp::VisitResult ShapeUnitSphereParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShapeUnitSphereParamKeys::Center, getCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeUnitSphereParamKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
