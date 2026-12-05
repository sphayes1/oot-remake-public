#include "game/param/phive/LocomotionBehaviorProcessorUnitParam.h"

namespace phive { class LocomotionBehaviorComponentUnitParamBase; }

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorProcessorUnitParam> { using Type = phive::LocomotionBehaviorComponentUnitParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorComponentUnitParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorProcessorUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorProcessorUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorProcessorUnitParamDefaults {
extern const sead::SafeString ComponentPath;
}  // namespace LocomotionBehaviorProcessorUnitParamDefaults

pp::VisitResult LocomotionBehaviorProcessorUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<LocomotionBehaviorProcessorUnitParam>(this, LocomotionBehaviorProcessorUnitParamKeys::ComponentPath, mComponentPath,
            &LocomotionBehaviorProcessorUnitParam::mComponentPathOverride, 0, LocomotionBehaviorProcessorUnitParamDefaults::ComponentPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
