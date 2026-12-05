#include "game/param/phive/ShapeUnitSDFSurfaceOfRevolutionParam.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitSDFSurfaceOfRevolutionParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitSDFSurfaceOfRevolutionParamKeys {
inline constexpr char Radius[] = "Radius";
}  // namespace ShapeUnitSDFSurfaceOfRevolutionParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitSDFSurfaceOfRevolutionParamDefaults {
extern const float Radius;  // retail default: 0.0f (@ 0x83f8c3a0)
}  // namespace ShapeUnitSDFSurfaceOfRevolutionParamDefaults

pp::VisitResult ShapeUnitSDFSurfaceOfRevolutionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ShapeUnitSDFSurfaceOfRevolutionParam>(this, ShapeUnitSDFSurfaceOfRevolutionParamKeys::Radius, mRadius,
            &ShapeUnitSDFSurfaceOfRevolutionParam::mRadiusOverride, 1, ShapeUnitSDFSurfaceOfRevolutionParamDefaults::Radius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
