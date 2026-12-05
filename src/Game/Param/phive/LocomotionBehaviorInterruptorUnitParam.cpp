#include "game/param/phive/LocomotionBehaviorInterruptorUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorInterruptorUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorInterruptorUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorInterruptorUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorInterruptorUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorInterruptorUnitParamDefaults

pp::VisitResult LocomotionBehaviorInterruptorUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorInterruptorUnitParam>(this, LocomotionBehaviorInterruptorUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorInterruptorUnitParam::mComponentPathOverride, 0, LocomotionBehaviorInterruptorUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
