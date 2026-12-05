#include "game/param/phive/RagdollVelocityOperationAngularUnit.h"

namespace pp {
template <> struct ParamParent<phive::RagdollVelocityOperationAngularUnit> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationAngularUnitKeys {
inline constexpr char ReferenceJointBodyName[] = "ReferenceJointBodyName";
}  // namespace RagdollVelocityOperationAngularUnitKeys

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationAngularUnitDefaults {
extern const sead::SafeString ReferenceJointBodyName;
}  // namespace RagdollVelocityOperationAngularUnitDefaults

pp::VisitResult RagdollVelocityOperationAngularUnit::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RagdollVelocityOperationAngularUnit>(this, RagdollVelocityOperationAngularUnitKeys::ReferenceJointBodyName, mReferenceJointBodyName,
            &RagdollVelocityOperationAngularUnit::mReferenceJointBodyNameOverride, 0, RagdollVelocityOperationAngularUnitDefaults::ReferenceJointBodyName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
