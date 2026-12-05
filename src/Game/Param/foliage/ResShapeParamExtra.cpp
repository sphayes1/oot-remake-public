#include "game/param/foliage/ResShapeParamExtra.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResShapeParamExtra> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResShapeParamExtraKeys {
inline constexpr char BoundingSphereRadius[] = "BoundingSphereRadius";
inline constexpr char BoundingSphereCenter[] = "BoundingSphereCenter";
}  // namespace ResShapeParamExtraKeys

namespace __attribute__((visibility("hidden"))) ResShapeParamExtraDefaults {
extern const float BoundingSphereRadius;  // retail default: 0.5f (@ 0x83f0fd80)
extern const sead::Vector3f BoundingSphereCenter;
}  // namespace ResShapeParamExtraDefaults

pp::VisitResult ResShapeParamExtra::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ResShapeParamExtra>(this, ResShapeParamExtraKeys::BoundingSphereRadius, mBoundingSphereRadius,
            &ResShapeParamExtra::mBoundingSphereRadiusOverride, 0, ResShapeParamExtraDefaults::BoundingSphereRadius))
        return pp::VisitResult::Stop;
    if (visitor.field<ResShapeParamExtra>(this, ResShapeParamExtraKeys::BoundingSphereCenter, mBoundingSphereCenter,
            &ResShapeParamExtra::mBoundingSphereCenterOverride, 1, ResShapeParamExtraDefaults::BoundingSphereCenter))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
