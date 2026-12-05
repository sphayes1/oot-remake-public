#include "game/param/phive/ShapeUnitSDFSurfaceOfRevolutionParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitSDFSurfaceOfRevolutionParamKeys {
inline constexpr char Radius[] = "Radius";
}  // namespace ShapeUnitSDFSurfaceOfRevolutionParamKeys

pp::VisitResult ShapeUnitSDFSurfaceOfRevolutionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShapeUnitSDFSurfaceOfRevolutionParamKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
