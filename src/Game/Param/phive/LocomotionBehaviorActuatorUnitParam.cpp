#include "game/param/phive/LocomotionBehaviorActuatorUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorActuatorUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorActuatorUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorActuatorUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorActuatorUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorActuatorUnitParamDefaults

pp::VisitResult LocomotionBehaviorActuatorUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorActuatorUnitParam>(this, LocomotionBehaviorActuatorUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorActuatorUnitParam::mComponentPathOverride, 0, LocomotionBehaviorActuatorUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
