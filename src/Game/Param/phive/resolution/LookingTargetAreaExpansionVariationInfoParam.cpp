#include "game/param/phive/LookingTargetAreaExpansionVariationInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingTargetAreaExpansionVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace LookingTargetAreaExpansionVariationInfoParamKeys

pp::VisitResult LookingTargetAreaExpansionVariationInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookingTargetAreaExpansionVariationInfoParamKeys::ParamVariationName, getParamVariationName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookingTargetAreaExpansionVariationInfoParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
