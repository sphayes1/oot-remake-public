#include "phive/RigidBodyTrackingParamBase.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodyTrackingParamBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) RigidBodyTrackingParamBaseDefaults {
extern const bool IsNoRigidBody;
extern const bool IsUseAlias;
extern const sead::SafeString TrackingBoneName;
extern const RigidBodyTrackingParamBaseBoneBindModePositionValue BoneBindModePosition;
extern const bool UseActorPosForNonTrackingComp;
extern const RigidBodyTrackingParamBaseBoneBindModeRotationValue BoneBindModeRotation;
extern const bool IsSkipTrackingWhenNoHit;
extern const bool IsTrackingActor;
}  // namespace RigidBodyTrackingParamBaseDefaults

pp::VisitResult RigidBodyTrackingParamBase::vfn_18(pp::ParamVisitor& visitor) {
    using Self = RigidBodyTrackingParamBase;
    using pp::visitRegisteredField;
    namespace keys = RigidBodyTrackingParamBaseKeys;
    namespace defaults = RigidBodyTrackingParamBaseDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::IsNoRigidBody, mIsNoRigidBody, &Self::mIsNoRigidBodyOverride,
            0, defaults::IsNoRigidBody))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsUseAlias, mIsUseAlias, &Self::mIsUseAliasOverride,
            1, defaults::IsUseAlias))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::TrackingBoneName, mTrackingBoneName, &Self::mTrackingBoneNameOverride,
            2, defaults::TrackingBoneName))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BoneBindModePosition, mBoneBindModePosition, &Self::mBoneBindModePositionOverride,
            3, defaults::BoneBindModePosition))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::UseActorPosForNonTrackingComp, mUseActorPosForNonTrackingComp, &Self::mUseActorPosForNonTrackingCompOverride,
            4, defaults::UseActorPosForNonTrackingComp))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BoneBindModeRotation, mBoneBindModeRotation, &Self::mBoneBindModeRotationOverride,
            5, defaults::BoneBindModeRotation))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsSkipTrackingWhenNoHit, mIsSkipTrackingWhenNoHit, &Self::mIsSkipTrackingWhenNoHitOverride,
            6, defaults::IsSkipTrackingWhenNoHit))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsTrackingActor, mIsTrackingActor, &Self::mIsTrackingActorOverride,
            7, defaults::IsTrackingActor))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
