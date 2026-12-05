#include "phive/BulletBodyEntityUnitParam.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class BulletBodyUnitSuperParam; }

namespace pp {
template <> struct ParamParent<phive::BulletBodyEntityUnitParam> { using Type = phive::BulletBodyUnitSuperParam; };
extern template class ParamClassInfo<phive::BulletBodyUnitSuperParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BulletBodyEntityUnitParamKeys {
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char BlockableLayerHitMask[] = "BlockableLayerHitMask";
inline constexpr char BlockableSubLayerHitMask[] = "BlockableSubLayerHitMask";
inline constexpr char IsTrackingRigidBody[] = "IsTrackingRigidBody";
inline constexpr char TrackingRigidBodyEntityAlias[] = "TrackingRigidBodyEntityAlias";
}  // namespace BulletBodyEntityUnitParamKeys

namespace __attribute__((visibility("hidden"))) BulletBodyEntityUnitParamDefaults {
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const sead::SafeString BlockableLayerHitMask;
extern const sead::SafeString BlockableSubLayerHitMask;
extern const bool IsTrackingRigidBody;
extern const sead::SafeString TrackingRigidBodyEntityAlias;
}  // namespace BulletBodyEntityUnitParamDefaults

pp::VisitResult BulletBodyEntityUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BulletBodyEntityUnitParam;
    using pp::visitRegisteredField;
    namespace keys = BulletBodyEntityUnitParamKeys;
    namespace defaults = BulletBodyEntityUnitParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::LayerEntity, mLayerEntity, &Self::mLayerEntityOverride,
            0, defaults::LayerEntity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubLayerEntity, mSubLayerEntity, &Self::mSubLayerEntityOverride,
            1, defaults::SubLayerEntity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableLayerHitMask, mEnableLayerHitMask, &Self::mEnableLayerHitMaskOverride,
            2, defaults::EnableLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableSubLayerHitMask, mEnableSubLayerHitMask, &Self::mEnableSubLayerHitMaskOverride,
            3, defaults::EnableSubLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BlockableLayerHitMask, mBlockableLayerHitMask, &Self::mBlockableLayerHitMaskOverride,
            4, defaults::BlockableLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BlockableSubLayerHitMask, mBlockableSubLayerHitMask, &Self::mBlockableSubLayerHitMaskOverride,
            5, defaults::BlockableSubLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsTrackingRigidBody, mIsTrackingRigidBody, &Self::mIsTrackingRigidBodyOverride,
            6, defaults::IsTrackingRigidBody)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::TrackingRigidBodyEntityAlias, mTrackingRigidBodyEntityAlias, &Self::mTrackingRigidBodyEntityAliasOverride,
            7, defaults::TrackingRigidBodyEntityAlias)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
