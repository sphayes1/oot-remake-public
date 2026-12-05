#include "game/param/phive/ShapeUnitModelHeightFieldParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeUnitModelHeightFieldParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::ShapeUnitModelHeightFieldParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitModelHeightFieldParamKeys {
inline constexpr char GridSize[] = "GridSize";
inline constexpr char Path[] = "Path";
}  // namespace ShapeUnitModelHeightFieldParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitModelHeightFieldParamDefaults {
extern const sead::Vector2f GridSize;
extern const sead::SafeString Path;
}  // namespace ShapeUnitModelHeightFieldParamDefaults

pp::VisitResult ShapeUnitModelHeightFieldParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ShapeUnitModelHeightFieldParam>(this, ShapeUnitModelHeightFieldParamKeys::GridSize, mGridSize,
            &ShapeUnitModelHeightFieldParam::mGridSizeOverride, 1, ShapeUnitModelHeightFieldParamDefaults::GridSize))
        return pp::VisitResult::Stop;
    if (visitor.field<ShapeUnitModelHeightFieldParam>(this, ShapeUnitModelHeightFieldParamKeys::Path, mPath,
            &ShapeUnitModelHeightFieldParam::mPathOverride, 2, ShapeUnitModelHeightFieldParamDefaults::Path))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
