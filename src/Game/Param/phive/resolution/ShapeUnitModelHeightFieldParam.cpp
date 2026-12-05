#include "game/param/phive/ShapeUnitModelHeightFieldParam.h"

namespace pp {
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitModelHeightFieldParamKeys {
inline constexpr char GridSize[] = "GridSize";
inline constexpr char Path[] = "Path";
}  // namespace ShapeUnitModelHeightFieldParamKeys

pp::VisitResult ShapeUnitModelHeightFieldParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeUnitModelHeightFieldParamKeys::GridSize, getGridSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeUnitModelHeightFieldParamKeys::Path, getPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
