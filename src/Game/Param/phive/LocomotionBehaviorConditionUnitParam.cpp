#include "game/param/phive/LocomotionBehaviorConditionUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorConditionUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorConditionUnitParamKeys {
inline constexpr char ConditionPath[] = "ConditionPath";
}  // namespace LocomotionBehaviorConditionUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorConditionUnitParamDefaults {
extern const sead::SafeString ConditionPath;
}  // namespace LocomotionBehaviorConditionUnitParamDefaults

pp::VisitResult LocomotionBehaviorConditionUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LocomotionBehaviorConditionUnitParam>(this, LocomotionBehaviorConditionUnitParamKeys::ConditionPath, mConditionPath,
            &LocomotionBehaviorConditionUnitParam::mConditionPathOverride, 0, LocomotionBehaviorConditionUnitParamDefaults::ConditionPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
