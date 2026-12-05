#include "game/param/phive/LocomotionBehaviorAnimationControllerUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorAnimationControllerUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorAnimationControllerUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorAnimationControllerUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorAnimationControllerUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorAnimationControllerUnitParamDefaults

pp::VisitResult LocomotionBehaviorAnimationControllerUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorAnimationControllerUnitParam>(this, LocomotionBehaviorAnimationControllerUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorAnimationControllerUnitParam::mComponentPathOverride, 0, LocomotionBehaviorAnimationControllerUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
