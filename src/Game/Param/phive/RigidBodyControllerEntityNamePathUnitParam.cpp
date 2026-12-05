#include "game/param/phive/RigidBodyControllerEntityNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodyControllerEntityNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerEntityNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodyControllerEntityNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyControllerEntityNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RigidBodyControllerEntityNamePathUnitParamDefaults

pp::VisitResult RigidBodyControllerEntityNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RigidBodyControllerEntityNamePathUnitParam>(this, RigidBodyControllerEntityNamePathUnitParamKeys::Name, mName,
            &RigidBodyControllerEntityNamePathUnitParam::mNameOverride, 0, RigidBodyControllerEntityNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RigidBodyControllerEntityNamePathUnitParam>(this, RigidBodyControllerEntityNamePathUnitParamKeys::FilePath, mFilePath,
            &RigidBodyControllerEntityNamePathUnitParam::mFilePathOverride, 1, RigidBodyControllerEntityNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
