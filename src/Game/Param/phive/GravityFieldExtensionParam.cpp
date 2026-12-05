#include "game/param/phive/GravityFieldExtensionParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::GravityFieldExtensionParamFieldTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) GravityFieldExtensionParamKeys {
inline constexpr char IsIgnoreWorldGravity[] = "IsIgnoreWorldGravity";
inline constexpr char Priority[] = "Priority";
inline constexpr char Acceleration[] = "Acceleration";
inline constexpr char FieldType[] = "FieldType";
inline constexpr char SphereCenter[] = "SphereCenter";
inline constexpr char SphereRadius[] = "SphereRadius";
inline constexpr char BoxCenter[] = "BoxCenter";
inline constexpr char BoxHalfExtents[] = "BoxHalfExtents";
inline constexpr char BoxGravityDirection[] = "BoxGravityDirection";
inline constexpr char IsBoxDirectionWorldSpace[] = "IsBoxDirectionWorldSpace";
}  // namespace GravityFieldExtensionParamKeys

pp::VisitResult GravityFieldExtensionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(GravityFieldExtensionParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(IsIgnoreWorldGravity);
    VISIT_VALUE(Priority);
    VISIT_VALUE(Acceleration);
    VISIT_VALUE(FieldType);
    VISIT_VALUE(SphereCenter);
    VISIT_VALUE(SphereRadius);
    VISIT_VALUE(BoxCenter);
    VISIT_VALUE(BoxHalfExtents);
    VISIT_VALUE(BoxGravityDirection);
    VISIT_VALUE(IsBoxDirectionWorldSpace);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
