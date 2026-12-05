#include "game/param/phive/RigidBodyControllerSensorNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerSensorNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodyControllerSensorNamePathUnitParamKeys

pp::VisitResult RigidBodyControllerSensorNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodyControllerSensorNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyControllerSensorNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
