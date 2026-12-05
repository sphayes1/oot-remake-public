#include "game/param/phive/DestructionControllerExtensionParam.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::DestructionControllerExtensionParam> { using Type = phive::ExtensionBaseParam; };
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) DestructionControllerExtensionParamKeys {
inline constexpr char TrackingRootBoneName[] = "TrackingRootBoneName";
inline constexpr char EnableLayerHitMaskForDebri[] = "EnableLayerHitMaskForDebri";
inline constexpr char EnableSubLayerHitMaskForDebri[] = "EnableSubLayerHitMaskForDebri";
inline constexpr char LayerEntityForDebri[] = "LayerEntityForDebri";
inline constexpr char SubLayerEntityForDebri[] = "SubLayerEntityForDebri";
inline constexpr char ShapeNameForDestruction[] = "ShapeNameForDestruction";
inline constexpr char EnableFractureVelocityAffector[] = "EnableFractureVelocityAffector";
inline constexpr char AffectBodyLayerEntity[] = "AffectBodyLayerEntity";
inline constexpr char AffectBodyLayerHitMask[] = "AffectBodyLayerHitMask";
inline constexpr char VelocityFactor[] = "VelocityFactor";
inline constexpr char MaxVelocity[] = "MaxVelocity";
inline constexpr char AffectRegionRange[] = "AffectRegionRange";
inline constexpr char EnableDeleteDestructionCluster[] = "EnableDeleteDestructionCluster";
}  // namespace DestructionControllerExtensionParamKeys

namespace __attribute__((visibility("hidden"))) DestructionControllerExtensionParamDefaults {
extern const sead::SafeString TrackingRootBoneName;
extern const sead::SafeString EnableLayerHitMaskForDebri;
extern const sead::SafeString EnableSubLayerHitMaskForDebri;
extern const sead::SafeString LayerEntityForDebri;
extern const sead::SafeString SubLayerEntityForDebri;
extern const sead::SafeString ShapeNameForDestruction;
extern const bool EnableFractureVelocityAffector;  // retail default: false (@ 0x83f8c3e9)
extern const sead::SafeString AffectBodyLayerEntity;
extern const sead::SafeString AffectBodyLayerHitMask;
extern const float VelocityFactor;  // retail default: 1.0f (@ 0x83f8c3ec)
extern const float MaxVelocity;  // retail default: 0.0f (@ 0x83f8c3f0)
extern const float AffectRegionRange;  // retail default: 1.0f (@ 0x83f8c3f4)
extern const bool EnableDeleteDestructionCluster;  // retail default: true (@ 0x83f8c3f8)
}  // namespace DestructionControllerExtensionParamDefaults

pp::VisitResult DestructionControllerExtensionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DestructionControllerExtensionParamKeys::Key, m##Key, &DestructionControllerExtensionParam::m##Key##Override, \
                             Index, DestructionControllerExtensionParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DestructionControllerExtensionParam, TrackingRootBoneName, 0);
    VISIT_FIELD(DestructionControllerExtensionParam, EnableLayerHitMaskForDebri, 1);
    VISIT_FIELD(DestructionControllerExtensionParam, EnableSubLayerHitMaskForDebri, 2);
    VISIT_FIELD(DestructionControllerExtensionParam, LayerEntityForDebri, 3);
    VISIT_FIELD(DestructionControllerExtensionParam, SubLayerEntityForDebri, 4);
    VISIT_FIELD(DestructionControllerExtensionParam, ShapeNameForDestruction, 5);
    VISIT_FIELD(DestructionControllerExtensionParam, EnableFractureVelocityAffector, 6);
    VISIT_FIELD(DestructionControllerExtensionParam, AffectBodyLayerEntity, 7);
    VISIT_FIELD(DestructionControllerExtensionParam, AffectBodyLayerHitMask, 8);
    VISIT_FIELD(DestructionControllerExtensionParam, VelocityFactor, 9);
    VISIT_FIELD(DestructionControllerExtensionParam, MaxVelocity, 10);
    VISIT_FIELD(DestructionControllerExtensionParam, AffectRegionRange, 11);
    VISIT_FIELD(DestructionControllerExtensionParam, EnableDeleteDestructionCluster, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
