#include "game/param/phive/CharacterUpdateGroundEdgeUnstuckerParam.h"

namespace pp {
extern template class TypedParam<phive::CharacterUpdateGroundEdgeUnstuckerParamUnstuckerTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateGroundEdgeUnstuckerParamKeys {
inline constexpr char UnstuckerType[] = "UnstuckerType";
inline constexpr char ApplySpeedY[] = "ApplySpeedY";
inline constexpr char ApplySpeedXZ[] = "ApplySpeedXZ";
inline constexpr char DelayFrame[] = "DelayFrame";
inline constexpr char ApplySideVelDegThreshold[] = "ApplySideVelDegThreshold";
inline constexpr char GroundLayerHitMask[] = "GroundLayerHitMask";
inline constexpr char NormalDegThreshold[] = "NormalDegThreshold";
inline constexpr char SupportPointDistanceThrshldMin[] = "SupportPointDistanceThrshldMin";
inline constexpr char NoSlipUserShapeTagMask[] = "NoSlipUserShapeTagMask";
inline constexpr char DisableNearGroundRayCast[] = "DisableNearGroundRayCast";
inline constexpr char UnstuckAngleDeg[] = "UnstuckAngleDeg";
inline constexpr char DisableNearGroundShapeCast[] = "DisableNearGroundShapeCast";
inline constexpr char AllowIdleFlatSurfaceUnstuck[] = "AllowIdleFlatSurfaceUnstuck";
inline constexpr char ShapeCastLength[] = "ShapeCastLength";
inline constexpr char OptionalRate[] = "OptionalRate";
inline constexpr char ForwardSpeedThreshold[] = "ForwardSpeedThreshold";
inline constexpr char SupportedInFrontCosThreshold[] = "SupportedInFrontCosThreshold";
inline constexpr char UnstuckParallelMovingFarGround[] = "UnstuckParallelMovingFarGround";
inline constexpr char SlopeEdgeMoveDirDegThreshold[] = "SlopeEdgeMoveDirDegThreshold";
inline constexpr char DisableInSmallGap[] = "DisableInSmallGap";
inline constexpr char SupportPointDistanceThrshldMax[] = "SupportPointDistanceThrshldMax";
inline constexpr char NegateSupportDegThreshold[] = "NegateSupportDegThreshold";
inline constexpr char NegateSupportShapeRadius[] = "NegateSupportShapeRadius";
}  // namespace CharacterUpdateGroundEdgeUnstuckerParamKeys

pp::VisitResult CharacterUpdateGroundEdgeUnstuckerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::UnstuckerType, getUnstuckerType()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::ApplySpeedY, getApplySpeedY()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::ApplySpeedXZ, getApplySpeedXZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::DelayFrame, getDelayFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::ApplySideVelDegThreshold, getApplySideVelDegThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::GroundLayerHitMask, getGroundLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::NormalDegThreshold, getNormalDegThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::SupportPointDistanceThrshldMin, getSupportPointDistanceThrshldMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::NoSlipUserShapeTagMask, getNoSlipUserShapeTagMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::DisableNearGroundRayCast, getDisableNearGroundRayCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::UnstuckAngleDeg, getUnstuckAngleDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::DisableNearGroundShapeCast, getDisableNearGroundShapeCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::AllowIdleFlatSurfaceUnstuck, getAllowIdleFlatSurfaceUnstuck()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::ShapeCastLength, getShapeCastLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::OptionalRate, getOptionalRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::ForwardSpeedThreshold, getForwardSpeedThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::SupportedInFrontCosThreshold, getSupportedInFrontCosThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::UnstuckParallelMovingFarGround, getUnstuckParallelMovingFarGround()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::SlopeEdgeMoveDirDegThreshold, getSlopeEdgeMoveDirDegThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::DisableInSmallGap, getDisableInSmallGap()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::SupportPointDistanceThrshldMax, getSupportPointDistanceThrshldMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::NegateSupportDegThreshold, getNegateSupportDegThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateGroundEdgeUnstuckerParamKeys::NegateSupportShapeRadius, getNegateSupportShapeRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
