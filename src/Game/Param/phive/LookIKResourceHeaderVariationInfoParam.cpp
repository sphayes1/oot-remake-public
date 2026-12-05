#include "game/param/phive/LookIKResourceHeaderVariationInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::LookIKResourceHeaderVariationInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace LookIKResourceHeaderVariationInfoParamKeys

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderVariationInfoParamDefaults {
extern const sead::SafeString ParamVariationName;
extern const sead::SafeString FilePath;
}  // namespace LookIKResourceHeaderVariationInfoParamDefaults

pp::VisitResult LookIKResourceHeaderVariationInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LookIKResourceHeaderVariationInfoParam>(this, LookIKResourceHeaderVariationInfoParamKeys::ParamVariationName, mParamVariationName,
            &LookIKResourceHeaderVariationInfoParam::mParamVariationNameOverride, 0, LookIKResourceHeaderVariationInfoParamDefaults::ParamVariationName))
        return pp::VisitResult::Stop;
    if (visitor.field<LookIKResourceHeaderVariationInfoParam>(this, LookIKResourceHeaderVariationInfoParamKeys::FilePath, mFilePath,
            &LookIKResourceHeaderVariationInfoParam::mFilePathOverride, 1, LookIKResourceHeaderVariationInfoParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
