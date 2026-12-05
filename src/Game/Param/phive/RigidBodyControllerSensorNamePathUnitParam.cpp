#include "game/param/phive/RigidBodyControllerSensorNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodyControllerSensorNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerSensorNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodyControllerSensorNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyControllerSensorNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RigidBodyControllerSensorNamePathUnitParamDefaults

pp::VisitResult RigidBodyControllerSensorNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RigidBodyControllerSensorNamePathUnitParam>(this, RigidBodyControllerSensorNamePathUnitParamKeys::Name, mName,
            &RigidBodyControllerSensorNamePathUnitParam::mNameOverride, 0, RigidBodyControllerSensorNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RigidBodyControllerSensorNamePathUnitParam>(this, RigidBodyControllerSensorNamePathUnitParamKeys::FilePath, mFilePath,
            &RigidBodyControllerSensorNamePathUnitParam::mFilePathOverride, 1, RigidBodyControllerSensorNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
