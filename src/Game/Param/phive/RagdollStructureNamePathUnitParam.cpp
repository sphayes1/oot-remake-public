#include "game/param/phive/RagdollStructureNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollStructureNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollStructureNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollStructureNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RagdollStructureNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RagdollStructureNamePathUnitParamDefaults

pp::VisitResult RagdollStructureNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RagdollStructureNamePathUnitParam>(this, RagdollStructureNamePathUnitParamKeys::Name, mName,
            &RagdollStructureNamePathUnitParam::mNameOverride, 0, RagdollStructureNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RagdollStructureNamePathUnitParam>(this, RagdollStructureNamePathUnitParamKeys::FilePath, mFilePath,
            &RagdollStructureNamePathUnitParam::mFilePathOverride, 1, RagdollStructureNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
