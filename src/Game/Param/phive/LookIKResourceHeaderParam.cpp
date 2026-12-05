#include "game/param/phive/LookIKResourceHeaderParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderParamKeys {
inline constexpr char CorrectionDuringDeactivating[] = "CorrectionDuringDeactivating";
}  // namespace LookIKResourceHeaderParamKeys

pp::VisitResult LookIKResourceHeaderParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookIKResourceHeaderParamKeys::CorrectionDuringDeactivating, getCorrectionDuringDeactivating()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
