#include "game/param/component/DestructionPhysicsSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) DestructionPhysicsSettingKeys {
inline constexpr char EnableLayerHitMaskForDebri[] = "EnableLayerHitMaskForDebri";
inline constexpr char EnableSubLayerHitMaskForDebri[] = "EnableSubLayerHitMaskForDebri";
inline constexpr char LayerEntityForDebri[] = "LayerEntityForDebri";
inline constexpr char SubLayerEntityForDebri[] = "SubLayerEntityForDebri";
inline constexpr char EnableMotionPropertyForDebri[] = "EnableMotionPropertyForDebri";
inline constexpr char OverrideMass[] = "OverrideMass";
inline constexpr char OverrideBuoyancyDensity[] = "OverrideBuoyancyDensity";
inline constexpr char EnableCollisionAvoidance[] = "EnableCollisionAvoidance";
inline constexpr char EnableCollisionQualityDebri[] = "EnableCollisionQualityDebri";
inline constexpr char EnableContactCollectionFilter[] = "EnableContactCollectionFilter";
inline constexpr char SpParam[] = "SpParam";
}  // namespace DestructionPhysicsSettingKeys

pp::VisitResult DestructionPhysicsSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DestructionPhysicsSettingKeys::EnableLayerHitMaskForDebri, getEnableLayerHitMaskForDebri()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::EnableSubLayerHitMaskForDebri, getEnableSubLayerHitMaskForDebri()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::LayerEntityForDebri, getLayerEntityForDebri()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::SubLayerEntityForDebri, getSubLayerEntityForDebri()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::EnableMotionPropertyForDebri, getEnableMotionPropertyForDebri()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::OverrideMass, getOverrideMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::OverrideBuoyancyDensity, getOverrideBuoyancyDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::EnableCollisionAvoidance, getEnableCollisionAvoidance())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::EnableCollisionQualityDebri, getEnableCollisionQualityDebri()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::EnableContactCollectionFilter, getEnableContactCollectionFilter()))
        return pp::VisitResult::Stop;
    if (visitor.field(DestructionPhysicsSettingKeys::SpParam, getSpParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
