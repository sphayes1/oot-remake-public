#include "game/param/phive/RigidBodyControllerUnitSuperParam.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodyControllerUnitSuperParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::RigidBodyControllerUnitSuperParamBoneBindModePositionValue>;
extern template class TypedParam<phive::RigidBodyControllerUnitSuperParamBoneBindModeRotationValue>;
extern template class TypedParam<phive::RigidBodyControllerUnitSuperParamWarpModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerUnitSuperParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char UseDummyShape[] = "UseDummyShape";
inline constexpr char ContactCollectionName[] = "ContactCollectionName";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char IsSkipTrackingWhenNoHit[] = "IsSkipTrackingWhenNoHit";
inline constexpr char TrackingBoneName[] = "TrackingBoneName";
inline constexpr char BoneBindModePosition[] = "BoneBindModePosition";
inline constexpr char UseActorPosForNonTrackingComp[] = "UseActorPosForNonTrackingComp";
inline constexpr char BoneBindModeRotation[] = "BoneBindModeRotation";
inline constexpr char IsTrackingEntity[] = "IsTrackingEntity";
inline constexpr char TrackingEntityAlias[] = "TrackingEntityAlias";
inline constexpr char WarpMode[] = "WarpMode";
}  // namespace RigidBodyControllerUnitSuperParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyControllerUnitSuperParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString ShapeName;
extern const bool UseDummyShape;  // retail default: false (@ 0x83f8b240)
extern const sead::SafeString ContactCollectionName;
extern const bool IsAddToWorldOnReset;  // retail default: true (@ 0x83f8b241)
extern const bool IsSkipTrackingWhenNoHit;  // retail default: true (@ 0x83f8b242)
extern const sead::SafeString TrackingBoneName;
extern const RigidBodyControllerUnitSuperParamBoneBindModePositionValue BoneBindModePosition;
extern const bool UseActorPosForNonTrackingComp;  // retail default: false (@ 0x83f8b248)
extern const RigidBodyControllerUnitSuperParamBoneBindModeRotationValue BoneBindModeRotation;
extern const bool IsTrackingEntity;  // retail default: false (@ 0x83f8b250)
extern const sead::SafeString TrackingEntityAlias;
extern const RigidBodyControllerUnitSuperParamWarpModeValue WarpMode;
}  // namespace RigidBodyControllerUnitSuperParamDefaults

pp::VisitResult RigidBodyControllerUnitSuperParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RigidBodyControllerUnitSuperParamKeys::Key, m##Key, &RigidBodyControllerUnitSuperParam::m##Key##Override, \
                             Index, RigidBodyControllerUnitSuperParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyControllerUnitSuperParam, Name, 0);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, ShapeName, 1);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, UseDummyShape, 2);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, ContactCollectionName, 3);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, IsAddToWorldOnReset, 4);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, IsSkipTrackingWhenNoHit, 5);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, TrackingBoneName, 6);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, BoneBindModePosition, 7);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, UseActorPosForNonTrackingComp, 8);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, BoneBindModeRotation, 9);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, IsTrackingEntity, 10);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, TrackingEntityAlias, 11);
    VISIT_FIELD(RigidBodyControllerUnitSuperParam, WarpMode, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult RigidBodyControllerUnitSuperParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(RigidBodyControllerUnitSuperParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(Name);
    VISIT_VALUE(ShapeName);
    VISIT_VALUE(UseDummyShape);
    VISIT_VALUE(ContactCollectionName);
    VISIT_VALUE(IsAddToWorldOnReset);
    VISIT_VALUE(IsSkipTrackingWhenNoHit);
    VISIT_VALUE(TrackingBoneName);
    VISIT_VALUE(BoneBindModePosition);
    VISIT_VALUE(UseActorPosForNonTrackingComp);
    VISIT_VALUE(BoneBindModeRotation);
    VISIT_VALUE(IsTrackingEntity);
    VISIT_VALUE(TrackingEntityAlias);
    VISIT_VALUE(WarpMode);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
