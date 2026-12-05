#include "game/param/phive/AliasSensorParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AliasSensorParamKeys {
inline constexpr char AliasSensor[] = "AliasSensor";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
}  // namespace AliasSensorParamKeys

pp::VisitResult AliasSensorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AliasSensorParamKeys::AliasSensor, getAliasSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(AliasSensorParamKeys::ControllerName, getControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(AliasSensorParamKeys::RigidBodyName, getRigidBodyName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
