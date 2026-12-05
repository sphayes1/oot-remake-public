#include "game/param/phive/LocomotionBehaviorModifierUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorModifierUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorModifierUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorModifierUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorModifierUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorModifierUnitParamDefaults

pp::VisitResult LocomotionBehaviorModifierUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorModifierUnitParam>(this, LocomotionBehaviorModifierUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorModifierUnitParam::mComponentPathOverride, 0, LocomotionBehaviorModifierUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
