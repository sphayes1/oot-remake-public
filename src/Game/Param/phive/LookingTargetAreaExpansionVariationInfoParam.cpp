#include "game/param/phive/LookingTargetAreaExpansionVariationInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::LookingTargetAreaExpansionVariationInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingTargetAreaExpansionVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace LookingTargetAreaExpansionVariationInfoParamKeys

namespace __attribute__((visibility("hidden"))) LookingTargetAreaExpansionVariationInfoParamDefaults {
extern const sead::SafeString ParamVariationName;
extern const sead::SafeString FilePath;
}  // namespace LookingTargetAreaExpansionVariationInfoParamDefaults

pp::VisitResult LookingTargetAreaExpansionVariationInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LookingTargetAreaExpansionVariationInfoParam>(this, LookingTargetAreaExpansionVariationInfoParamKeys::ParamVariationName, mParamVariationName,
            &LookingTargetAreaExpansionVariationInfoParam::mParamVariationNameOverride, 0, LookingTargetAreaExpansionVariationInfoParamDefaults::ParamVariationName))
        return pp::VisitResult::Stop;
    if (visitor.field<LookingTargetAreaExpansionVariationInfoParam>(this, LookingTargetAreaExpansionVariationInfoParamKeys::FilePath, mFilePath,
            &LookingTargetAreaExpansionVariationInfoParam::mFilePathOverride, 1, LookingTargetAreaExpansionVariationInfoParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
