#include "game/param/foliage/ResShapeParamExtra.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResShapeParamExtraKeys {
inline constexpr char BoundingSphereRadius[] = "BoundingSphereRadius";
inline constexpr char BoundingSphereCenter[] = "BoundingSphereCenter";
}  // namespace ResShapeParamExtraKeys

pp::VisitResult ResShapeParamExtra::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResShapeParamExtraKeys::BoundingSphereRadius, getBoundingSphereRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShapeParamExtraKeys::BoundingSphereCenter, getBoundingSphereCenter()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
