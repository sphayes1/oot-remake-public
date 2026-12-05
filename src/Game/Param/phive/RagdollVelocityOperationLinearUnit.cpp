#include "game/param/phive/RagdollVelocityOperationLinearUnit.h"

namespace pp {
template <> struct ParamParent<phive::RagdollVelocityOperationLinearUnit> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationLinearUnitKeys {
inline constexpr char ReferenceJointBodyName[] = "ReferenceJointBodyName";
}  // namespace RagdollVelocityOperationLinearUnitKeys

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationLinearUnitDefaults {
extern const sead::SafeString ReferenceJointBodyName;
}  // namespace RagdollVelocityOperationLinearUnitDefaults

pp::VisitResult RagdollVelocityOperationLinearUnit::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RagdollVelocityOperationLinearUnit>(this, RagdollVelocityOperationLinearUnitKeys::ReferenceJointBodyName, mReferenceJointBodyName,
            &RagdollVelocityOperationLinearUnit::mReferenceJointBodyNameOverride, 0, RagdollVelocityOperationLinearUnitDefaults::ReferenceJointBodyName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
