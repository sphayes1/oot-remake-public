#include "game/param/phive/LocomotionBehaviorResultUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorResultUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorResultUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorResultUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorResultUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorResultUnitParamDefaults

pp::VisitResult LocomotionBehaviorResultUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorResultUnitParam>(this, LocomotionBehaviorResultUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorResultUnitParam::mComponentPathOverride, 0, LocomotionBehaviorResultUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
