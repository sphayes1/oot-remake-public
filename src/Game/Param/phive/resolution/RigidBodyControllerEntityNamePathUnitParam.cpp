#include "game/param/phive/RigidBodyControllerEntityNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerEntityNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodyControllerEntityNamePathUnitParamKeys

pp::VisitResult RigidBodyControllerEntityNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodyControllerEntityNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyControllerEntityNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
