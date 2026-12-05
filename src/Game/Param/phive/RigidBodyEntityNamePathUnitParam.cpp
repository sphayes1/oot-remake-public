#include "game/param/phive/RigidBodyEntityNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodyEntityNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyEntityNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodyEntityNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyEntityNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RigidBodyEntityNamePathUnitParamDefaults

pp::VisitResult RigidBodyEntityNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RigidBodyEntityNamePathUnitParam>(this, RigidBodyEntityNamePathUnitParamKeys::Name, mName,
            &RigidBodyEntityNamePathUnitParam::mNameOverride, 0, RigidBodyEntityNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RigidBodyEntityNamePathUnitParam>(this, RigidBodyEntityNamePathUnitParamKeys::FilePath, mFilePath,
            &RigidBodyEntityNamePathUnitParam::mFilePathOverride, 1, RigidBodyEntityNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
