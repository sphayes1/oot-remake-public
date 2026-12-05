#include "game/param/phive/InteractiveFloorParam.h"

namespace pp {
template <> struct ParamParent<phive::InteractiveFloorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::InteractiveFloorParamBodyInteractionModeValue>;
extern template class TypedParam<phive::InteractiveFloorParamBorderLockModeValue>;
extern template class TypedParam<phive::InteractiveFloorParamOperationModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveFloorParamKeys {
inline constexpr char PointDistance[] = "PointDistance";
inline constexpr char PointNumX[] = "PointNumX";
inline constexpr char PointNumZ[] = "PointNumZ";
inline constexpr char HeightMin[] = "HeightMin";
inline constexpr char HeightMax[] = "HeightMax";
inline constexpr char BaseHeightOffset[] = "BaseHeightOffset";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char EnableLayerHiMaskEntity[] = "EnableLayerHiMaskEntity";
inline constexpr char EnableSubLayerHiMaskEntity[] = "EnableSubLayerHiMaskEntity";
inline constexpr char BlockableLayerHiMaskEntity[] = "BlockableLayerHiMaskEntity";
inline constexpr char BlockableSubLayerHiMaskEntity[] = "BlockableSubLayerHiMaskEntity";
inline constexpr char OperationMode[] = "OperationMode";
inline constexpr char SimWaveVelocity[] = "SimWaveVelocity";
inline constexpr char SimWaveVelocityDamping[] = "SimWaveVelocityDamping";
inline constexpr char SimWaveHeightDamping[] = "SimWaveHeightDamping";
inline constexpr char SimWaveViscosity[] = "SimWaveViscosity";
inline constexpr char SimWaveGravity[] = "SimWaveGravity";
inline constexpr char SimInteractionRequestPointMul[] = "SimInteractionRequestPointMul";
inline constexpr char BodyInteractionMode[] = "BodyInteractionMode";
inline constexpr char InteractionSelfLayer[] = "InteractionSelfLayer";
inline constexpr char InteractionSelfSubLayer[] = "InteractionSelfSubLayer";
inline constexpr char InteractionTargetLayerMask[] = "InteractionTargetLayerMask";
inline constexpr char InteractionTargetSubLayerMask[] = "InteractionTargetSubLayerMask";
inline constexpr char CirclePushRadiusBase[] = "CirclePushRadiusBase";
inline constexpr char CirclePushRadiusBodySizeMul[] = "CirclePushRadiusBodySizeMul";
inline constexpr char BorderLockMode[] = "BorderLockMode";
inline constexpr char BorderLockLerpDistance[] = "BorderLockLerpDistance";
inline constexpr char ElasticOperationAddRadius[] = "ElasticOperationAddRadius";
inline constexpr char ElasticOperationMulSpeed[] = "ElasticOperationMulSpeed";
inline constexpr char ClampBottomTargetFloorName[] = "ClampBottomTargetFloorName";
inline constexpr char EnableRayCheckFloorBottom[] = "EnableRayCheckFloorBottom";
inline constexpr char RayCheckLayerHitMask[] = "RayCheckLayerHitMask";
inline constexpr char RayCheckSubLayerHitMask[] = "RayCheckSubLayerHitMask";
inline constexpr char RayCheckCastStartPosLocal[] = "RayCheckCastStartPosLocal";
inline constexpr char RayCheckCastEndPosLocal[] = "RayCheckCastEndPosLocal";
}  // namespace InteractiveFloorParamKeys

namespace __attribute__((visibility("hidden"))) InteractiveFloorParamDefaults {
extern const float PointDistance;  // retail default: 0.4f (@ 0x83f8a87c)
extern const int PointNumX;  // retail default: 24 (@ 0x83f8a880)
extern const int PointNumZ;  // retail default: 24 (@ 0x83f8a884)
extern const float HeightMin;  // retail default: -2.0f (@ 0x83f8a888)
extern const float HeightMax;  // retail default: 2.0f (@ 0x83f8a88c)
extern const float BaseHeightOffset;  // retail default: 0.0f (@ 0x83f8a890)
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const sead::SafeString EnableLayerHiMaskEntity;
extern const sead::SafeString EnableSubLayerHiMaskEntity;
extern const sead::SafeString BlockableLayerHiMaskEntity;
extern const sead::SafeString BlockableSubLayerHiMaskEntity;
extern const InteractiveFloorParamOperationModeValue OperationMode;
extern const float SimWaveVelocity;  // retail default: 10.0f (@ 0x83f8a898)
extern const float SimWaveVelocityDamping;  // retail default: 2.0f (@ 0x83f8a89c)
extern const float SimWaveHeightDamping;  // retail default: 5.0f (@ 0x83f8a8a0)
extern const float SimWaveViscosity;  // retail default: 0.0f (@ 0x83f8a8a4)
extern const float SimWaveGravity;  // retail default: 0.0f (@ 0x83f8a8a8)
extern const int SimInteractionRequestPointMul;  // retail default: 2 (@ 0x83f8a8ac)
extern const InteractiveFloorParamBodyInteractionModeValue BodyInteractionMode;
extern const sead::SafeString InteractionSelfLayer;
extern const sead::SafeString InteractionSelfSubLayer;
extern const sead::SafeString InteractionTargetLayerMask;
extern const sead::SafeString InteractionTargetSubLayerMask;
extern const float CirclePushRadiusBase;  // retail default: 2.5f (@ 0x83f8a8b4)
extern const float CirclePushRadiusBodySizeMul;  // retail default: 0.25f (@ 0x83f8a8b8)
extern const InteractiveFloorParamBorderLockModeValue BorderLockMode;
extern const float BorderLockLerpDistance;  // retail default: 0.0f (@ 0x83f8a8c0)
extern const float ElasticOperationAddRadius;  // retail default: 0.0f (@ 0x83f8a8c4)
extern const float ElasticOperationMulSpeed;  // retail default: 1.0f (@ 0x83f8a8c8)
extern const sead::SafeString ClampBottomTargetFloorName;
extern const bool EnableRayCheckFloorBottom;  // retail default: false (@ 0x83f8a8cc)
extern const sead::SafeString RayCheckLayerHitMask;
extern const sead::SafeString RayCheckSubLayerHitMask;
extern const sead::Vector3f RayCheckCastStartPosLocal;
extern const sead::Vector3f RayCheckCastEndPosLocal;
}  // namespace InteractiveFloorParamDefaults

pp::VisitResult InteractiveFloorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, InteractiveFloorParamKeys::Key, m##Key, &InteractiveFloorParam::m##Key##Override, \
                             Index, InteractiveFloorParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(InteractiveFloorParam, PointDistance, 0);
    VISIT_FIELD(InteractiveFloorParam, PointNumX, 1);
    VISIT_FIELD(InteractiveFloorParam, PointNumZ, 2);
    VISIT_FIELD(InteractiveFloorParam, HeightMin, 3);
    VISIT_FIELD(InteractiveFloorParam, HeightMax, 4);
    VISIT_FIELD(InteractiveFloorParam, BaseHeightOffset, 5);
    VISIT_FIELD(InteractiveFloorParam, LayerEntity, 6);
    VISIT_FIELD(InteractiveFloorParam, SubLayerEntity, 7);
    VISIT_FIELD(InteractiveFloorParam, EnableLayerHiMaskEntity, 8);
    VISIT_FIELD(InteractiveFloorParam, EnableSubLayerHiMaskEntity, 9);
    VISIT_FIELD(InteractiveFloorParam, BlockableLayerHiMaskEntity, 10);
    VISIT_FIELD(InteractiveFloorParam, BlockableSubLayerHiMaskEntity, 11);
    VISIT_FIELD(InteractiveFloorParam, OperationMode, 13);
    VISIT_FIELD(InteractiveFloorParam, SimWaveVelocity, 14);
    VISIT_FIELD(InteractiveFloorParam, SimWaveVelocityDamping, 15);
    VISIT_FIELD(InteractiveFloorParam, SimWaveHeightDamping, 16);
    VISIT_FIELD(InteractiveFloorParam, SimWaveViscosity, 17);
    VISIT_FIELD(InteractiveFloorParam, SimWaveGravity, 18);
    VISIT_FIELD(InteractiveFloorParam, SimInteractionRequestPointMul, 20);
    VISIT_FIELD(InteractiveFloorParam, BodyInteractionMode, 21);
    VISIT_FIELD(InteractiveFloorParam, InteractionSelfLayer, 22);
    VISIT_FIELD(InteractiveFloorParam, InteractionSelfSubLayer, 23);
    VISIT_FIELD(InteractiveFloorParam, InteractionTargetLayerMask, 24);
    VISIT_FIELD(InteractiveFloorParam, InteractionTargetSubLayerMask, 25);
    VISIT_FIELD(InteractiveFloorParam, CirclePushRadiusBase, 26);
    VISIT_FIELD(InteractiveFloorParam, CirclePushRadiusBodySizeMul, 27);
    VISIT_FIELD(InteractiveFloorParam, BorderLockMode, 29);
    VISIT_FIELD(InteractiveFloorParam, BorderLockLerpDistance, 30);
    VISIT_FIELD(InteractiveFloorParam, ElasticOperationAddRadius, 31);
    VISIT_FIELD(InteractiveFloorParam, ElasticOperationMulSpeed, 32);
    VISIT_FIELD(InteractiveFloorParam, ClampBottomTargetFloorName, 33);
    VISIT_FIELD(InteractiveFloorParam, EnableRayCheckFloorBottom, 34);
    VISIT_FIELD(InteractiveFloorParam, RayCheckLayerHitMask, 35);
    VISIT_FIELD(InteractiveFloorParam, RayCheckSubLayerHitMask, 36);
    VISIT_FIELD(InteractiveFloorParam, RayCheckCastStartPosLocal, 37);
    VISIT_FIELD(InteractiveFloorParam, RayCheckCastEndPosLocal, 38);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
