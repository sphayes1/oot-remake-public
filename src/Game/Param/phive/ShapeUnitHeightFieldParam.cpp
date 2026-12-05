#include "game/param/phive/ShapeUnitHeightFieldParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeUnitHeightFieldParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ShapeUnitHeightFieldParamDefaults {
extern const sead::SafeString Name;
extern const bool UseBinary;  // retail default: false (@ 0x83f8bd8c)
extern const sead::SafeString Path;
extern const bool AutoGenFromModel;  // retail default: false (@ 0x83f8bd8d)
extern const sead::Vector2f HalfExtents;
extern const float MinY;  // retail default: 0.0f (@ 0x83f8bd98)
extern const float MaxY;  // retail default: 1.0f (@ 0x83f8bd9c)
extern const pp::Vector2i Resolution;
extern const bool IsUseExtension;  // retail default: false (@ 0x83f8bda8)
extern const bool IsEnableAdaptiveDivideCell;  // retail default: false (@ 0x83f8bda9)
}  // namespace ShapeUnitHeightFieldParamDefaults

pp::VisitResult ShapeUnitHeightFieldParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ShapeUnitHeightFieldParamKeys::Key, m##Key, &ShapeUnitHeightFieldParam::m##Key##Override, \
                             Index, ShapeUnitHeightFieldParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitHeightFieldParam, Name, 0);
    VISIT_FIELD(ShapeUnitHeightFieldParam, UseBinary, 1);
    VISIT_FIELD(ShapeUnitHeightFieldParam, Path, 2);
    VISIT_FIELD(ShapeUnitHeightFieldParam, AutoGenFromModel, 3);
    VISIT_FIELD(ShapeUnitHeightFieldParam, HalfExtents, 5);
    VISIT_FIELD(ShapeUnitHeightFieldParam, MinY, 6);
    VISIT_FIELD(ShapeUnitHeightFieldParam, MaxY, 7);
    VISIT_FIELD(ShapeUnitHeightFieldParam, Resolution, 8);
    VISIT_FIELD(ShapeUnitHeightFieldParam, IsUseExtension, 9);
    VISIT_FIELD(ShapeUnitHeightFieldParam, IsEnableAdaptiveDivideCell, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
