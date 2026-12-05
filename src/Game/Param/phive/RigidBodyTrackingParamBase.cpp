#include "game/param/phive/RigidBodyTrackingParamBase.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<phive::RigidBodyTrackingParamBaseBoneBindModePositionValue>;
extern template class TypedParam<phive::RigidBodyTrackingParamBaseBoneBindModeRotationValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyTrackingParamBaseKeys {
inline constexpr char IsNoRigidBody[] = "IsNoRigidBody";
inline constexpr char IsUseAlias[] = "IsUseAlias";
inline constexpr char TrackingBoneName[] = "TrackingBoneName";
inline constexpr char BoneBindModePosition[] = "BoneBindModePosition";
inline constexpr char UseActorPosForNonTrackingComp[] = "UseActorPosForNonTrackingComp";
inline constexpr char BoneBindModeRotation[] = "BoneBindModeRotation";
inline constexpr char IsSkipTrackingWhenNoHit[] = "IsSkipTrackingWhenNoHit";
inline constexpr char IsTrackingActor[] = "IsTrackingActor";
}  // namespace RigidBodyTrackingParamBaseKeys

pp::VisitResult RigidBodyTrackingParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodyTrackingParamBaseKeys::IsNoRigidBody, getIsNoRigidBody())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::IsUseAlias, getIsUseAlias()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::TrackingBoneName, getTrackingBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::BoneBindModePosition, getBoneBindModePosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::UseActorPosForNonTrackingComp, getUseActorPosForNonTrackingComp()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::BoneBindModeRotation, getBoneBindModeRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::IsSkipTrackingWhenNoHit, getIsSkipTrackingWhenNoHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyTrackingParamBaseKeys::IsTrackingActor, getIsTrackingActor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
