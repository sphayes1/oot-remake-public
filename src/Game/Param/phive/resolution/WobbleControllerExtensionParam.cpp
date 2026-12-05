#include "game/param/phive/WobbleControllerExtensionParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::WobbleControllerExtensionParamRotAxisValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<pp::Vector2i>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WobbleControllerExtensionParamKeys {
inline constexpr char StartBoneIdx[] = "StartBoneIdx";
inline constexpr char EndBoneIdx[] = "EndBoneIdx";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char ShapeLength[] = "ShapeLength";
inline constexpr char ShapeRadius[] = "ShapeRadius";
inline constexpr char ShapeSubParticleDencity[] = "ShapeSubParticleDencity";
inline constexpr char BoneToCollisionSurfaceDistance[] = "BoneToCollisionSurfaceDistance";
inline constexpr char RotAxis[] = "RotAxis";
inline constexpr char AngularStifness[] = "AngularStifness";
inline constexpr char AngularDumping[] = "AngularDumping";
inline constexpr char LinearStifness[] = "LinearStifness";
inline constexpr char LinearDumping[] = "LinearDumping";
inline constexpr char NeighborConstraintFactor[] = "NeighborConstraintFactor";
inline constexpr char AdvanceSetting[] = "AdvanceSetting";
inline constexpr char MassMain[] = "MassMain";
inline constexpr char MassSub[] = "MassSub";
inline constexpr char MassRot[] = "MassRot";
inline constexpr char AngularLimit[] = "AngularLimit";
inline constexpr char LinearLimit[] = "LinearLimit";
}  // namespace WobbleControllerExtensionParamKeys

pp::VisitResult WobbleControllerExtensionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(WobbleControllerExtensionParamKeys::StartBoneIdx, getStartBoneIdx()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::EndBoneIdx, getEndBoneIdx()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::LayerEntity, getLayerEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::SubLayerEntity, getSubLayerEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::EnableLayerHitMask, getEnableLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::EnableSubLayerHitMask, getEnableSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::ShapeLength, getShapeLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::ShapeRadius, getShapeRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::ShapeSubParticleDencity, getShapeSubParticleDencity()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::BoneToCollisionSurfaceDistance, getBoneToCollisionSurfaceDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::RotAxis, getRotAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::AngularStifness, getAngularStifness()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::AngularDumping, getAngularDumping()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::LinearStifness, getLinearStifness()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::LinearDumping, getLinearDumping()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::NeighborConstraintFactor, getNeighborConstraintFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::AdvanceSetting, getAdvanceSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::MassMain, getMassMain()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::MassSub, getMassSub()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::MassRot, getMassRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::AngularLimit, getAngularLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(WobbleControllerExtensionParamKeys::LinearLimit, getLinearLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
