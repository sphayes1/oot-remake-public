#include "game/param/sweepout/SweepOutParamElement.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sweepout::SweepOutParamElementNoHitTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutParamElementKeys {
inline constexpr char IsUseAllRigidBodysForNoHit[] = "IsUseAllRigidBodysForNoHit";
inline constexpr char IsUseAllOnlyCctForNoHit[] = "IsUseAllOnlyCctForNoHit";
inline constexpr char NoSweepOutOverlapActors[] = "NoSweepOutOverlapActors";
inline constexpr char SweepOutTimeOutFrame[] = "SweepOutTimeOutFrame";
inline constexpr char SweepOutSpeedMps[] = "SweepOutSpeedMps";
inline constexpr char NoHitType[] = "NoHitType";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char SubLayerHitMask[] = "SubLayerHitMask";
inline constexpr char InvalidKeepGroundLayerHit[] = "InvalidKeepGroundLayerHit";
inline constexpr char IsUseReentryDefence[] = "IsUseReentryDefence";
inline constexpr char IsCheckOverlapOtherThanDynamic[] = "IsCheckOverlapOtherThanDynamic";
inline constexpr char DynamicNoHitRigidBodyNum[] = "DynamicNoHitRigidBodyNum";
inline constexpr char IsUseRopeForNoHit[] = "IsUseRopeForNoHit";
}  // namespace SweepOutParamElementKeys

pp::VisitResult SweepOutParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SweepOutParamElementKeys::IsUseAllRigidBodysForNoHit, getIsUseAllRigidBodysForNoHit())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::IsUseAllOnlyCctForNoHit, getIsUseAllOnlyCctForNoHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::NoSweepOutOverlapActors, getNoSweepOutOverlapActors()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::SweepOutTimeOutFrame, getSweepOutTimeOutFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::SweepOutSpeedMps, getSweepOutSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::NoHitType, getNoHitType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::LayerHitMask, getLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::SubLayerHitMask, getSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::InvalidKeepGroundLayerHit, getInvalidKeepGroundLayerHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::IsUseReentryDefence, getIsUseReentryDefence()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::IsCheckOverlapOtherThanDynamic, getIsCheckOverlapOtherThanDynamic()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::DynamicNoHitRigidBodyNum, getDynamicNoHitRigidBodyNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutParamElementKeys::IsUseRopeForNoHit, getIsUseRopeForNoHit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
