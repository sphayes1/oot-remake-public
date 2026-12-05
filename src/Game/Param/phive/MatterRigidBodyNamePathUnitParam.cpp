#include "game/param/phive/MatterRigidBodyNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::MatterRigidBodyNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MatterRigidBodyNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace MatterRigidBodyNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) MatterRigidBodyNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace MatterRigidBodyNamePathUnitParamDefaults

pp::VisitResult MatterRigidBodyNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MatterRigidBodyNamePathUnitParam>(this, MatterRigidBodyNamePathUnitParamKeys::Name, mName,
            &MatterRigidBodyNamePathUnitParam::mNameOverride, 0, MatterRigidBodyNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<MatterRigidBodyNamePathUnitParam>(this, MatterRigidBodyNamePathUnitParamKeys::FilePath, mFilePath,
            &MatterRigidBodyNamePathUnitParam::mFilePathOverride, 1, MatterRigidBodyNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
