#include "phive/RagdollStructureObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::RagdollStructureParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::RagdollStructureParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollStructureObjectFieldsKeys {
inline constexpr char JointBodyStructures[] = "JointBodyStructures";
inline constexpr char AdditionalBodyStructures[] = "AdditionalBodyStructures";
inline constexpr char UserShapeTagMask[] = "UserShapeTagMask";
inline constexpr char BodyVelocityDriveAttenuation[] = "BodyVelocityDriveAttenuation";
inline constexpr char BodyGroup[] = "BodyGroup";
}  // namespace RagdollStructureObjectFieldsKeys

pp::VisitResult RagdollStructureObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RagdollStructureObjectFields;
    namespace keys = RagdollStructureObjectFieldsKeys;

    if (pp::registerObjectMember<RagdollStructureParam, true>(
            visitor, *this, keys::JointBodyStructures, &Self::mJointBodyStructures, &Self::mJointBodyStructuresOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollStructureParam, false>(
            visitor, *this, keys::AdditionalBodyStructures, &Self::mAdditionalBodyStructures, &Self::mAdditionalBodyStructuresOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollStructureParam, false>(
            visitor, *this, keys::UserShapeTagMask, &Self::mUserShapeTagMask, &Self::mUserShapeTagMaskOverride, 13)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollStructureParam, false>(
            visitor, *this, keys::BodyVelocityDriveAttenuation, &Self::mBodyVelocityDriveAttenuation, &Self::mBodyVelocityDriveAttenuationOverride, 28)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollStructureParam, false>(
            visitor, *this, keys::BodyGroup, &Self::mBodyGroup, &Self::mBodyGroupOverride, 29)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
