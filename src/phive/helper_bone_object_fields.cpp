#include "phive/HelperBoneObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::HelperBoneParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::HelperBoneParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneObjectFieldsKeys {
inline constexpr char BoneNames[] = "BoneNames";
inline constexpr char DriverParams[] = "DriverParams";
inline constexpr char DrivenParams[] = "DrivenParams";
inline constexpr char ParentConstraintParams[] = "ParentConstraintParams";
}  // namespace HelperBoneObjectFieldsKeys

pp::VisitResult HelperBoneObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HelperBoneObjectFields;
    namespace keys = HelperBoneObjectFieldsKeys;

    if (pp::registerObjectMember<HelperBoneParam, true>(
            visitor, *this, keys::BoneNames, &Self::mBoneNames, &Self::mBoneNamesOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<HelperBoneParam, false>(
            visitor, *this, keys::DriverParams, &Self::mDriverParams, &Self::mDriverParamsOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<HelperBoneParam, false>(
            visitor, *this, keys::DrivenParams, &Self::mDrivenParams, &Self::mDrivenParamsOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<HelperBoneParam, false>(
            visitor, *this, keys::ParentConstraintParams, &Self::mParentConstraintParams, &Self::mParentConstraintParamsOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
