#include "game/param/phive/LocomotionBehaviorPipelineNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorPipelineNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorPipelineNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
}  // namespace LocomotionBehaviorPipelineNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorPipelineNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString Path;
}  // namespace LocomotionBehaviorPipelineNamePathUnitParamDefaults

pp::VisitResult LocomotionBehaviorPipelineNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LocomotionBehaviorPipelineNamePathUnitParam>(this, LocomotionBehaviorPipelineNamePathUnitParamKeys::Name, mName,
            &LocomotionBehaviorPipelineNamePathUnitParam::mNameOverride, 0, LocomotionBehaviorPipelineNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<LocomotionBehaviorPipelineNamePathUnitParam>(this, LocomotionBehaviorPipelineNamePathUnitParamKeys::Path, mPath,
            &LocomotionBehaviorPipelineNamePathUnitParam::mPathOverride, 1, LocomotionBehaviorPipelineNamePathUnitParamDefaults::Path))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
