#include "game/param/phive/BoneGroupNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::BoneGroupNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneGroupNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace BoneGroupNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) BoneGroupNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace BoneGroupNamePathUnitParamDefaults

pp::VisitResult BoneGroupNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BoneGroupNamePathUnitParam>(this, BoneGroupNamePathUnitParamKeys::Name, mName,
            &BoneGroupNamePathUnitParam::mNameOverride, 0, BoneGroupNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<BoneGroupNamePathUnitParam>(this, BoneGroupNamePathUnitParamKeys::FilePath, mFilePath,
            &BoneGroupNamePathUnitParam::mFilePathOverride, 1, BoneGroupNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
