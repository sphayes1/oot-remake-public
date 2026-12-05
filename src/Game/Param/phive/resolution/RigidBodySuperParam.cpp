#include "game/param/phive/RigidBodySuperParam.h"

namespace pp {
extern template class TypedParam<phive::RigidBodySuperParamComAssignModeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodySuperParamKeys {
inline constexpr char ComAssignMode[] = "ComAssignMode";
inline constexpr char ComPos[] = "ComPos";
inline constexpr char ComOffset[] = "ComOffset";
}  // namespace RigidBodySuperParamKeys

pp::VisitResult RigidBodySuperParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodySuperParamKeys::ComAssignMode, getComAssignMode())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodySuperParamKeys::ComPos, getComPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodySuperParamKeys::ComOffset, getComOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
