#include "phive/GravityFieldExtensionParamFields.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::GravityFieldExtensionParam> { using Type = phive::ExtensionBaseParam; };
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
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

namespace __attribute__((visibility("hidden"))) GravityFieldExtensionParamDefaults {
extern const bool IsIgnoreWorldGravity;
extern const int Priority;
extern const float Acceleration;
extern const GravityFieldExtensionParamFieldTypeValue FieldType;
extern const sead::Vector3f SphereCenter;
extern const float SphereRadius;
extern const sead::Vector3f BoxCenter;
extern const sead::Vector3f BoxHalfExtents;
extern const sead::Vector3f BoxGravityDirection;
extern const bool IsBoxDirectionWorldSpace;
}  // namespace GravityFieldExtensionParamDefaults

pp::VisitResult GravityFieldExtensionParamFields::registerFields(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = GravityFieldExtensionParamFields;
    namespace keys = GravityFieldExtensionParamKeys;
    namespace defaults = GravityFieldExtensionParamDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::IsIgnoreWorldGravity, mIsIgnoreWorldGravity, &Self::mIsIgnoreWorldGravityOverride,
            0, defaults::IsIgnoreWorldGravity)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::Priority, mPriority, &Self::mPriorityOverride,
            1, defaults::Priority)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::Acceleration, mAcceleration, &Self::mAccelerationOverride,
            2, defaults::Acceleration)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::FieldType, mFieldType, &Self::mFieldTypeOverride,
            3, defaults::FieldType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::SphereCenter, mSphereCenter, &Self::mSphereCenterOverride,
            4, defaults::SphereCenter)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::SphereRadius, mSphereRadius, &Self::mSphereRadiusOverride,
            5, defaults::SphereRadius)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::BoxCenter, mBoxCenter, &Self::mBoxCenterOverride,
            6, defaults::BoxCenter)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::BoxHalfExtents, mBoxHalfExtents, &Self::mBoxHalfExtentsOverride,
            7, defaults::BoxHalfExtents)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::BoxGravityDirection, mBoxGravityDirection, &Self::mBoxGravityDirectionOverride,
            8, defaults::BoxGravityDirection)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<GravityFieldExtensionParam>(
            this, keys::IsBoxDirectionWorldSpace, mIsBoxDirectionWorldSpace, &Self::mIsBoxDirectionWorldSpaceOverride,
            9, defaults::IsBoxDirectionWorldSpace)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
