#include "game/param/phive/RigidBodySensorNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodySensorNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodySensorNamePathUnitParamKeys

pp::VisitResult RigidBodySensorNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodySensorNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodySensorNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
