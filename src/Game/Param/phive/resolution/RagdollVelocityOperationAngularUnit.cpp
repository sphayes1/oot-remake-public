#include "game/param/phive/RagdollVelocityOperationAngularUnit.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationAngularUnitKeys {
inline constexpr char ReferenceJointBodyName[] = "ReferenceJointBodyName";
}  // namespace RagdollVelocityOperationAngularUnitKeys

pp::VisitResult RagdollVelocityOperationAngularUnit::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollVelocityOperationAngularUnitKeys::ReferenceJointBodyName, getReferenceJointBodyName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
