#include "game/param/phive/BulletBodyEntityUnitParam.h"

namespace pp {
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

pp::VisitResult BulletBodyEntityUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::LayerEntity, getLayerEntity()),true,0.55))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::SubLayerEntity, getSubLayerEntity()),true,0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::EnableLayerHitMask, getEnableLayerHitMask()),true,0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::EnableSubLayerHitMask, getEnableSubLayerHitMask()),true,0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::BlockableLayerHitMask, getBlockableLayerHitMask()),true,0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::BlockableSubLayerHitMask, getBlockableSubLayerHitMask()),true,0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::IsTrackingRigidBody, getIsTrackingRigidBody()),true,0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(BulletBodyEntityUnitParamKeys::TrackingRigidBodyEntityAlias, getTrackingRigidBodyEntityAlias()),true,0.425))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
