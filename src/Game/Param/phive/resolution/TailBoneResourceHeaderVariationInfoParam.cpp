#include "game/param/phive/TailBoneResourceHeaderVariationInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char ParamDisplayName[] = "ParamDisplayName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace TailBoneResourceHeaderVariationInfoParamKeys

pp::VisitResult TailBoneResourceHeaderVariationInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TailBoneResourceHeaderVariationInfoParamKeys::ParamVariationName, getParamVariationName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceHeaderVariationInfoParamKeys::ParamDisplayName, getParamDisplayName()))
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceHeaderVariationInfoParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
