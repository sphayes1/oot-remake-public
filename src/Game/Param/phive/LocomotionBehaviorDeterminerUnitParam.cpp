#include "game/param/phive/LocomotionBehaviorDeterminerUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorDeterminerUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorDeterminerUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorDeterminerUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorDeterminerUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorDeterminerUnitParamDefaults

pp::VisitResult LocomotionBehaviorDeterminerUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorDeterminerUnitParam>(this, LocomotionBehaviorDeterminerUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorDeterminerUnitParam::mComponentPathOverride, 0, LocomotionBehaviorDeterminerUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
