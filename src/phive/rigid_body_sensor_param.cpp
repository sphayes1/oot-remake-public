#include "phive/RigidBodySensorParam.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class RigidBodySuperParam; }

namespace pp {
template <> struct ParamParent<phive::RigidBodySensorParam> { using Type = phive::RigidBodySuperParam; };
extern template class ParamClassInfo<phive::RigidBodySuperParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::RigidBodySensorParamMotionTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodySensorParamKeys {
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char LayerSensor[] = "LayerSensor";
inline constexpr char SubLayerSensor[] = "SubLayerSensor";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char GroupHitTypeCollide[] = "GroupHitTypeCollide";
}  // namespace RigidBodySensorParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodySensorParamDefaults {
extern const sead::SafeString ShapeName;
extern const sead::SafeString LayerSensor;
extern const sead::SafeString SubLayerSensor;
extern const RigidBodySensorParamMotionTypeValue MotionType;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const bool GroupHitTypeCollide;
}  // namespace RigidBodySensorParamDefaults

pp::VisitResult RigidBodySensorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = RigidBodySensorParam;
    using pp::visitRegisteredField;
    namespace keys = RigidBodySensorParamKeys;
    namespace defaults = RigidBodySensorParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::ShapeName, mShapeName, &Self::mShapeNameOverride,
            0, defaults::ShapeName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LayerSensor, mLayerSensor, &Self::mLayerSensorOverride,
            1, defaults::LayerSensor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubLayerSensor, mSubLayerSensor, &Self::mSubLayerSensorOverride,
            2, defaults::SubLayerSensor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MotionType, mMotionType, &Self::mMotionTypeOverride,
            3, defaults::MotionType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableLayerHitMask, mEnableLayerHitMask, &Self::mEnableLayerHitMaskOverride,
            4, defaults::EnableLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableSubLayerHitMask, mEnableSubLayerHitMask, &Self::mEnableSubLayerHitMaskOverride,
            5, defaults::EnableSubLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::GroupHitTypeCollide, mGroupHitTypeCollide, &Self::mGroupHitTypeCollideOverride,
            6, defaults::GroupHitTypeCollide)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
