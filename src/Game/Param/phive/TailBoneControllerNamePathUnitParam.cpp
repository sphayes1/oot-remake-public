#include "game/param/phive/TailBoneControllerNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace TailBoneControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) TailBoneControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace TailBoneControllerNamePathUnitParamDefaults

pp::VisitResult TailBoneControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<TailBoneControllerNamePathUnitParam>(this, TailBoneControllerNamePathUnitParamKeys::Name, mName,
            &TailBoneControllerNamePathUnitParam::mNameOverride, 0, TailBoneControllerNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<TailBoneControllerNamePathUnitParam>(this, TailBoneControllerNamePathUnitParamKeys::FilePath, mFilePath,
            &TailBoneControllerNamePathUnitParam::mFilePathOverride, 1, TailBoneControllerNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
