#include "game/param/phive/ConstraintManualJointBaseParamValueAccess.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintManualJointBaseParamKeys {
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char IsAutoConnect[] = "IsAutoConnect";
}  // namespace ConstraintManualJointBaseParamKeys

namespace [[gnu::visibility("hidden")]] ConstraintManualJointBaseParamValueAccess {
sead::SafeString& getConstraintName(ConstraintManualJointBaseParam& owner);
bool& getIsAutoConnect(ConstraintManualJointBaseParam& owner);
}  // namespace ConstraintManualJointBaseParamValueAccess

pp::VisitResult visitValues(ConstraintManualJointBaseParam& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(ConstraintManualJointBaseParamKeys::ConstraintName, ConstraintManualJointBaseParamValueAccess::getConstraintName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintManualJointBaseParamKeys::IsAutoConnect, ConstraintManualJointBaseParamValueAccess::getIsAutoConnect(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
