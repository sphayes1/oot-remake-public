#include "game/param/phive/ShapeUnitSphereParam.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitSphereParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitSphereParamKeys {
inline constexpr char Center[] = "Center";
inline constexpr char Radius[] = "Radius";
}  // namespace ShapeUnitSphereParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitSphereParamDefaults {
extern const sead::Vector3f Center;
extern const float Radius;  // retail default: 1.0f (@ 0x83f8bd88)
}  // namespace ShapeUnitSphereParamDefaults

pp::VisitResult ShapeUnitSphereParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ShapeUnitSphereParam>(this, ShapeUnitSphereParamKeys::Center, mCenter,
            &ShapeUnitSphereParam::mCenterOverride, 0, ShapeUnitSphereParamDefaults::Center))
        return pp::VisitResult::Stop;
    if (visitor.field<ShapeUnitSphereParam>(this, ShapeUnitSphereParamKeys::Radius, mRadius,
            &ShapeUnitSphereParam::mRadiusOverride, 1, ShapeUnitSphereParamDefaults::Radius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
