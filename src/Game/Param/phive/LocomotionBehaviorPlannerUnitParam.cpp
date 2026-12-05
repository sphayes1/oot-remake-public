#include "game/param/phive/LocomotionBehaviorPlannerUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorPlannerUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorPlannerUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorPlannerUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorPlannerUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorPlannerUnitParamDefaults

pp::VisitResult LocomotionBehaviorPlannerUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorPlannerUnitParam>(this, LocomotionBehaviorPlannerUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorPlannerUnitParam::mComponentPathOverride, 0, LocomotionBehaviorPlannerUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
