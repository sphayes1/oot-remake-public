#include "game/param/phive/RagdollVelocityOperationLinearUnit.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationLinearUnitKeys {
inline constexpr char ReferenceJointBodyName[] = "ReferenceJointBodyName";
}  // namespace RagdollVelocityOperationLinearUnitKeys

pp::VisitResult RagdollVelocityOperationLinearUnit::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollVelocityOperationLinearUnitKeys::ReferenceJointBodyName, getReferenceJointBodyName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
