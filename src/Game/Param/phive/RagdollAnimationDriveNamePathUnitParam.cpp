#include "game/param/phive/RagdollAnimationDriveNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollAnimationDriveNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollAnimationDriveNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollAnimationDriveNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RagdollAnimationDriveNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RagdollAnimationDriveNamePathUnitParamDefaults

pp::VisitResult RagdollAnimationDriveNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RagdollAnimationDriveNamePathUnitParam>(this, RagdollAnimationDriveNamePathUnitParamKeys::Name, mName,
            &RagdollAnimationDriveNamePathUnitParam::mNameOverride, 0, RagdollAnimationDriveNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RagdollAnimationDriveNamePathUnitParam>(this, RagdollAnimationDriveNamePathUnitParamKeys::FilePath, mFilePath,
            &RagdollAnimationDriveNamePathUnitParam::mFilePathOverride, 1, RagdollAnimationDriveNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
