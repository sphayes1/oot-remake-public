#include "game/param/phive/InteractiveWaterControllerExtensionParam.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::InteractiveWaterControllerExtensionParam> { using Type = phive::ExtensionBaseParam; };
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveWaterControllerExtensionParamKeys {
inline constexpr char WaterPointDistance[] = "WaterPointDistance";
inline constexpr char WaterPointNumX[] = "WaterPointNumX";
inline constexpr char WaterPointNumZ[] = "WaterPointNumZ";
inline constexpr char WaterHeightMin[] = "WaterHeightMin";
inline constexpr char WaterHeightMax[] = "WaterHeightMax";
inline constexpr char InitialWaterSurfaceHeight[] = "InitialWaterSurfaceHeight";
inline constexpr char BodyWaterInteractStrength[] = "BodyWaterInteractStrength";
inline constexpr char IsUseIce[] = "IsUseIce";
inline constexpr char IsUseSand[] = "IsUseSand";
inline constexpr char IsUseExclusiveGround[] = "IsUseExclusiveGround";
inline constexpr char IsInitializeGroundWithQuery[] = "IsInitializeGroundWithQuery";
inline constexpr char GroundQueryTargetLayerHitMask[] = "GroundQueryTargetLayerHitMask";
inline constexpr char WaterLayerEntity[] = "WaterLayerEntity";
inline constexpr char WaterSubLayerEntity[] = "WaterSubLayerEntity";
inline constexpr char WaterDynamicsMaterial[] = "WaterDynamicsMaterial";
inline constexpr char WaterDynamicsSubMaterial[] = "WaterDynamicsSubMaterial";
inline constexpr char IceLayerEntity[] = "IceLayerEntity";
inline constexpr char IceSubLayerEntity[] = "IceSubLayerEntity";
inline constexpr char IceDynamicsMaterial[] = "IceDynamicsMaterial";
inline constexpr char IceDynamicsSubMaterial[] = "IceDynamicsSubMaterial";
inline constexpr char SandLayerEntity[] = "SandLayerEntity";
inline constexpr char SandSubLayerEntity[] = "SandSubLayerEntity";
inline constexpr char SandDynamicsMaterial[] = "SandDynamicsMaterial";
inline constexpr char SandDynamicsSubMaterial[] = "SandDynamicsSubMaterial";
inline constexpr char UseResponsiveWater[] = "UseResponsiveWater";
}  // namespace InteractiveWaterControllerExtensionParamKeys

namespace __attribute__((visibility("hidden"))) InteractiveWaterControllerExtensionParamDefaults {
extern const float WaterPointDistance;  // retail default: 0.5f (@ 0x83f8c3c8)
extern const int WaterPointNumX;  // retail default: 96 (@ 0x83f8c3cc)
extern const int WaterPointNumZ;  // retail default: 96 (@ 0x83f8c3d0)
extern const float WaterHeightMin;  // retail default: -50.0f (@ 0x83f8c3d4)
extern const float WaterHeightMax;  // retail default: 50.0f (@ 0x83f8c3d8)
extern const float InitialWaterSurfaceHeight;  // retail default: 0.0f (@ 0x83f8c3dc)
extern const float BodyWaterInteractStrength;  // retail default: 1.0f (@ 0x83f8c3e0)
extern const bool IsUseIce;  // retail default: false (@ 0x83f8c3e4)
extern const bool IsUseSand;  // retail default: false (@ 0x83f8c3e5)
extern const bool IsUseExclusiveGround;  // retail default: true (@ 0x83f8c3e6)
extern const bool IsInitializeGroundWithQuery;  // retail default: false (@ 0x83f8c3e7)
extern const sead::SafeString GroundQueryTargetLayerHitMask;
extern const sead::SafeString WaterLayerEntity;
extern const sead::SafeString WaterSubLayerEntity;
extern const sead::SafeString WaterDynamicsMaterial;
extern const sead::SafeString WaterDynamicsSubMaterial;
extern const sead::SafeString IceLayerEntity;
extern const sead::SafeString IceSubLayerEntity;
extern const sead::SafeString IceDynamicsMaterial;
extern const sead::SafeString IceDynamicsSubMaterial;
extern const sead::SafeString SandLayerEntity;
extern const sead::SafeString SandSubLayerEntity;
extern const sead::SafeString SandDynamicsMaterial;
extern const sead::SafeString SandDynamicsSubMaterial;
extern const bool UseResponsiveWater;  // retail default: false (@ 0x83f8c3e8)
}  // namespace InteractiveWaterControllerExtensionParamDefaults

pp::VisitResult InteractiveWaterControllerExtensionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, InteractiveWaterControllerExtensionParamKeys::Key, m##Key, &InteractiveWaterControllerExtensionParam::m##Key##Override, \
                             Index, InteractiveWaterControllerExtensionParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterPointDistance, 0);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterPointNumX, 1);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterPointNumZ, 2);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterHeightMin, 3);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterHeightMax, 4);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, InitialWaterSurfaceHeight, 5);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, BodyWaterInteractStrength, 6);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IsUseIce, 7);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IsUseSand, 8);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IsUseExclusiveGround, 9);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IsInitializeGroundWithQuery, 10);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, GroundQueryTargetLayerHitMask, 11);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterLayerEntity, 14);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterSubLayerEntity, 15);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterDynamicsMaterial, 16);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, WaterDynamicsSubMaterial, 17);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IceLayerEntity, 18);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IceSubLayerEntity, 19);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IceDynamicsMaterial, 20);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, IceDynamicsSubMaterial, 21);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, SandLayerEntity, 22);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, SandSubLayerEntity, 23);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, SandDynamicsMaterial, 24);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, SandDynamicsSubMaterial, 25);
    VISIT_FIELD(InteractiveWaterControllerExtensionParam, UseResponsiveWater, 26);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult InteractiveWaterControllerExtensionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(InteractiveWaterControllerExtensionParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(WaterPointDistance);
    VISIT_VALUE(WaterPointNumX);
    VISIT_VALUE(WaterPointNumZ);
    VISIT_VALUE(WaterHeightMin);
    VISIT_VALUE(WaterHeightMax);
    VISIT_VALUE(InitialWaterSurfaceHeight);
    VISIT_VALUE(BodyWaterInteractStrength);
    VISIT_VALUE(IsUseIce);
    VISIT_VALUE(IsUseSand);
    VISIT_VALUE(IsUseExclusiveGround);
    VISIT_VALUE(IsInitializeGroundWithQuery);
    VISIT_VALUE(GroundQueryTargetLayerHitMask);
    VISIT_VALUE(WaterLayerEntity);
    VISIT_VALUE(WaterSubLayerEntity);
    VISIT_VALUE(WaterDynamicsMaterial);
    VISIT_VALUE(WaterDynamicsSubMaterial);
    VISIT_VALUE(IceLayerEntity);
    VISIT_VALUE(IceSubLayerEntity);
    VISIT_VALUE(IceDynamicsMaterial);
    VISIT_VALUE(IceDynamicsSubMaterial);
    VISIT_VALUE(SandLayerEntity);
    VISIT_VALUE(SandSubLayerEntity);
    VISIT_VALUE(SandDynamicsMaterial);
    VISIT_VALUE(SandDynamicsSubMaterial);
    VISIT_VALUE(UseResponsiveWater);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
