#include "game/param/phive/InteractiveFloorParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::InteractiveFloorParamOperationModeValue>;
extern template class TypedParam<phive::InteractiveFloorParamBodyInteractionModeValue>;
extern template class TypedParam<phive::InteractiveFloorParamBorderLockModeValue>;
extern template class TypedParam<bool>;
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

pp::VisitResult InteractiveFloorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InteractiveFloorParamKeys::PointDistance, getPointDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::PointNumX, getPointNumX()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::PointNumZ, getPointNumZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::HeightMin, getHeightMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::HeightMax, getHeightMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::BaseHeightOffset, getBaseHeightOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::LayerEntity, getLayerEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SubLayerEntity, getSubLayerEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::EnableLayerHiMaskEntity, getEnableLayerHiMaskEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::EnableSubLayerHiMaskEntity, getEnableSubLayerHiMaskEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::BlockableLayerHiMaskEntity, getBlockableLayerHiMaskEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::BlockableSubLayerHiMaskEntity, getBlockableSubLayerHiMaskEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::OperationMode, getOperationMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SimWaveVelocity, getSimWaveVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SimWaveVelocityDamping, getSimWaveVelocityDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SimWaveHeightDamping, getSimWaveHeightDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SimWaveViscosity, getSimWaveViscosity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SimWaveGravity, getSimWaveGravity()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::SimInteractionRequestPointMul, getSimInteractionRequestPointMul()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::BodyInteractionMode, getBodyInteractionMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::InteractionSelfLayer, getInteractionSelfLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::InteractionSelfSubLayer, getInteractionSelfSubLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::InteractionTargetLayerMask, getInteractionTargetLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::InteractionTargetSubLayerMask, getInteractionTargetSubLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::CirclePushRadiusBase, getCirclePushRadiusBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::CirclePushRadiusBodySizeMul, getCirclePushRadiusBodySizeMul()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::BorderLockMode, getBorderLockMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::BorderLockLerpDistance, getBorderLockLerpDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::ElasticOperationAddRadius, getElasticOperationAddRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::ElasticOperationMulSpeed, getElasticOperationMulSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::ClampBottomTargetFloorName, getClampBottomTargetFloorName()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::EnableRayCheckFloorBottom, getEnableRayCheckFloorBottom()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::RayCheckLayerHitMask, getRayCheckLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::RayCheckSubLayerHitMask, getRayCheckSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::RayCheckCastStartPosLocal, getRayCheckCastStartPosLocal()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorParamKeys::RayCheckCastEndPosLocal, getRayCheckCastEndPosLocal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
