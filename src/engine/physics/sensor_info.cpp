#include "pp/ppParamVisitProfile.h"
#include "engine/physics/SensorInfo.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::physics::SensorInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::physics {

namespace __attribute__((visibility("hidden"))) SensorInfoKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ShapeDimensions[] = "ShapeDimensions";
inline constexpr char LayerName[] = "LayerName";
inline constexpr char SubLayerName[] = "SubLayerName";
inline constexpr char ShapeBox[] = "ShapeBox";
inline constexpr char ShapeCapsule[] = "ShapeCapsule";
inline constexpr char StaticObject[] = "StaticObject";
inline constexpr char Offset[] = "Offset";
inline constexpr char InitialRotation[] = "InitialRotation";
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char Radius[] = "Radius";
inline constexpr char TrackingBoneName[] = "TrackingBoneName";
}  // namespace SensorInfoKeys

namespace __attribute__((visibility("hidden"))) SensorInfoDefaults {
extern const sead::SafeString Name;
extern const sead::Vector3f ShapeDimensions;
extern const sead::SafeString LayerName;
extern const sead::SafeString SubLayerName;
extern const bool ShapeBox;
extern const bool ShapeCapsule;
extern const bool StaticObject;
extern const sead::Vector3f Offset;
extern const sead::Vector3f InitialRotation;
extern const sead::Vector3f CenterA;
extern const sead::Vector3f CenterB;
extern const float Radius;
extern const sead::SafeString TrackingBoneName;
}  // namespace SensorInfoDefaults

pp::VisitResult SensorInfo::vfn_18(pp::ParamVisitor& visitor) {
    using Self = SensorInfo;
    using pp::visitRegisteredField;
    namespace keys = SensorInfoKeys;
    namespace defaults = SensorInfoDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::Name, mName, &Self::mNameOverride,
            0, defaults::Name))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::ShapeDimensions, mShapeDimensions, &Self::mShapeDimensionsOverride,
            1, defaults::ShapeDimensions))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::LayerName, mLayerName, &Self::mLayerNameOverride,
            2, defaults::LayerName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::SubLayerName, mSubLayerName, &Self::mSubLayerNameOverride,
            3, defaults::SubLayerName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::ShapeBox, mShapeBox, &Self::mShapeBoxOverride,
            4, defaults::ShapeBox))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::ShapeCapsule, mShapeCapsule, &Self::mShapeCapsuleOverride,
            5, defaults::ShapeCapsule))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::StaticObject, mStaticObject, &Self::mStaticObjectOverride,
            6, defaults::StaticObject))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::Offset, mOffset, &Self::mOffsetOverride,
            7, defaults::Offset))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::InitialRotation, mInitialRotation, &Self::mInitialRotationOverride,
            8, defaults::InitialRotation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::CenterA, mCenterA, &Self::mCenterAOverride,
            9, defaults::CenterA))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::CenterB, mCenterB, &Self::mCenterBOverride,
            10, defaults::CenterB))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::Radius, mRadius, &Self::mRadiusOverride,
            11, defaults::Radius))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::TrackingBoneName, mTrackingBoneName, &Self::mTrackingBoneNameOverride,
            12, defaults::TrackingBoneName))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::physics
