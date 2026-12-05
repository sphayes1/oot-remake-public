#include "game/param/phive/MatterRigidBodyNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MatterRigidBodyNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace MatterRigidBodyNamePathUnitParamKeys

pp::VisitResult MatterRigidBodyNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MatterRigidBodyNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(MatterRigidBodyNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
