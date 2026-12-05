#include "game/param/phive/RigidBodySensorNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodySensorNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodySensorNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodySensorNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodySensorNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace RigidBodySensorNamePathUnitParamDefaults

pp::VisitResult RigidBodySensorNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RigidBodySensorNamePathUnitParam>(this, RigidBodySensorNamePathUnitParamKeys::Name, mName,
            &RigidBodySensorNamePathUnitParam::mNameOverride, 0, RigidBodySensorNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<RigidBodySensorNamePathUnitParam>(this, RigidBodySensorNamePathUnitParamKeys::FilePath, mFilePath,
            &RigidBodySensorNamePathUnitParam::mFilePathOverride, 1, RigidBodySensorNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
