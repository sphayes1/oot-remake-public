#include "game/param/phive/ConstraintCommonParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintCommonParamKeys {
inline constexpr char AutoRemoveOnBodyDiscontinuous[] = "AutoRemoveOnBodyDiscontinuous";
}  // namespace ConstraintCommonParamKeys

pp::VisitResult ConstraintCommonParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConstraintCommonParamKeys::AutoRemoveOnBodyDiscontinuous, getAutoRemoveOnBodyDiscontinuous()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
