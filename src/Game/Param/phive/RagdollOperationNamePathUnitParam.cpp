#include "game/param/phive/RagdollOperationNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollOperationNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollOperationNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollOperationNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RagdollOperationNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RagdollOperationNamePathUnitParamDefaults

pp::VisitResult RagdollOperationNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RagdollOperationNamePathUnitParam>(this, RagdollOperationNamePathUnitParamKeys::Name, mName,
            &RagdollOperationNamePathUnitParam::mNameOverride, 0, RagdollOperationNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RagdollOperationNamePathUnitParam>(this, RagdollOperationNamePathUnitParamKeys::FilePath, mFilePath,
            &RagdollOperationNamePathUnitParam::mFilePathOverride, 1, RagdollOperationNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
