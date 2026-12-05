#include "game/param/component/PlacementMotionParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::PlacementMotionParamBuryMotionTypeValue>;
extern template class TypedParam<game::component::PlacementMotionParamForcePlacementMotionTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PlacementMotionParamKeys {
inline constexpr char ForcePlacementMotionType[] = "ForcePlacementMotionType";
inline constexpr char BuryMotionType[] = "BuryMotionType";
inline constexpr char ForbitDefaultMotion[] = "ForbitDefaultMotion";
inline constexpr char ForbitSoftFixedMotion[] = "ForbitSoftFixedMotion";
inline constexpr char ForbitBuriedMotion[] = "ForbitBuriedMotion";
inline constexpr char PullOutVelocityY[] = "PullOutVelocityY";
inline constexpr char NoHitOnFixedPlacement[] = "NoHitOnFixedPlacement";
inline constexpr char RemoveConstraintIfScaleChanged[] = "RemoveConstraintIfScaleChanged";
inline constexpr char PullingOutAsFullBuried[] = "PullingOutAsFullBuried";
inline constexpr char IsOverwritePullingOutDir[] = "IsOverwritePullingOutDir";
inline constexpr char OverwritePullingOutDir[] = "OverwritePullingOutDir";
inline constexpr char SubBodyNoTrackingMotion[] = "SubBodyNoTrackingMotion";
}  // namespace PlacementMotionParamKeys

pp::VisitResult PlacementMotionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(PlacementMotionParamKeys::ForcePlacementMotionType, getForcePlacementMotionType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::BuryMotionType, getBuryMotionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::ForbitDefaultMotion, getForbitDefaultMotion()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::ForbitSoftFixedMotion, getForbitSoftFixedMotion()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::ForbitBuriedMotion, getForbitBuriedMotion()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::PullOutVelocityY, getPullOutVelocityY()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::NoHitOnFixedPlacement, getNoHitOnFixedPlacement()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::RemoveConstraintIfScaleChanged, getRemoveConstraintIfScaleChanged()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::PullingOutAsFullBuried, getPullingOutAsFullBuried()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::IsOverwritePullingOutDir, getIsOverwritePullingOutDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::OverwritePullingOutDir, getOverwritePullingOutDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementMotionParamKeys::SubBodyNoTrackingMotion, getSubBodyNoTrackingMotion()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
