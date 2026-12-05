#include "phive/ConstraintBoneJointBaseObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintBoneJointBaseParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::ConstraintBoneJointBaseParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintBoneJointBaseObjectFieldsKeys {
inline constexpr char DirectPivotParam[] = "DirectPivotParam";
inline constexpr char BodyParam[] = "BodyParam";
inline constexpr char ClusterParam[] = "ClusterParam";
inline constexpr char CommonParam[] = "CommonParam";
}  // namespace ConstraintBoneJointBaseObjectFieldsKeys

pp::VisitResult ConstraintBoneJointBaseObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ConstraintBoneJointBaseObjectFields;
    namespace keys = ConstraintBoneJointBaseObjectFieldsKeys;

    if (pp::registerObjectMember<ConstraintBoneJointBaseParam, true>(
            visitor, *this, keys::DirectPivotParam, &Self::mDirectPivotParam, &Self::mDirectPivotParamOverride, 4))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintBoneJointBaseParam, false>(
            visitor, *this, keys::BodyParam, &Self::mBodyParam, &Self::mBodyParamOverride, 5))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintBoneJointBaseParam, false>(
            visitor, *this, keys::ClusterParam, &Self::mClusterParam, &Self::mClusterParamOverride, 6))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintBoneJointBaseParam, false>(
            visitor, *this, keys::CommonParam, &Self::mCommonParam, &Self::mCommonParamOverride, 7))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
