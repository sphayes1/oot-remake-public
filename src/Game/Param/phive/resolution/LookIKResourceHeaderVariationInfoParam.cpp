#include "game/param/phive/LookIKResourceHeaderVariationInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace LookIKResourceHeaderVariationInfoParamKeys

pp::VisitResult LookIKResourceHeaderVariationInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookIKResourceHeaderVariationInfoParamKeys::ParamVariationName, getParamVariationName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKResourceHeaderVariationInfoParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
