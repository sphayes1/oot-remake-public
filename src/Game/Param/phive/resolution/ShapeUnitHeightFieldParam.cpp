#include "game/param/phive/ShapeUnitHeightFieldParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitHeightFieldParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char UseBinary[] = "UseBinary";
inline constexpr char Path[] = "Path";
inline constexpr char AutoGenFromModel[] = "AutoGenFromModel";
inline constexpr char HalfExtents[] = "HalfExtents";
inline constexpr char MinY[] = "MinY";
inline constexpr char MaxY[] = "MaxY";
inline constexpr char Resolution[] = "Resolution";
inline constexpr char IsUseExtension[] = "IsUseExtension";
inline constexpr char IsEnableAdaptiveDivideCell[] = "IsEnableAdaptiveDivideCell";
}  // namespace ShapeUnitHeightFieldParamKeys

pp::VisitResult ShapeUnitHeightFieldParam::vfn_19(pp::ValueVisitor& visitor) {
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::Name, getName()), true, 0.001))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::UseBinary, getUseBinary()), true, 0.001))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::Path, getPath()), true, 0.999))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::AutoGenFromModel, getAutoGenFromModel()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::HalfExtents, getHalfExtents()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::MinY, getMinY()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::MaxY, getMaxY()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::Resolution, getResolution()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::IsUseExtension, getIsUseExtension()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(ShapeUnitHeightFieldParamKeys::IsEnableAdaptiveDivideCell, getIsEnableAdaptiveDivideCell()), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
