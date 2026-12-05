#include "game/param/phive/RigidBodyEntityNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyEntityNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RigidBodyEntityNamePathUnitParamKeys

pp::VisitResult RigidBodyEntityNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodyEntityNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntityNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
