#include "game/param/phive/HelperBoneNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::HelperBoneNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace HelperBoneNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) HelperBoneNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace HelperBoneNamePathUnitParamDefaults

pp::VisitResult HelperBoneNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<HelperBoneNamePathUnitParam>(this, HelperBoneNamePathUnitParamKeys::Name, mName,
            &HelperBoneNamePathUnitParam::mNameOverride, 0, HelperBoneNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<HelperBoneNamePathUnitParam>(this, HelperBoneNamePathUnitParamKeys::FilePath, mFilePath,
            &HelperBoneNamePathUnitParam::mFilePathOverride, 1, HelperBoneNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
