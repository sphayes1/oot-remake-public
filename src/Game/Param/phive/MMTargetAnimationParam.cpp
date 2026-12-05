#include "game/param/phive/MMTargetAnimationParam.h"

namespace pp {
template <> struct ParamParent<phive::MMTargetAnimationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MMTargetAnimationParamKeys {
inline constexpr char ModelProject[] = "ModelProject";
inline constexpr char ModelProjectName[] = "ModelProjectName";
}  // namespace MMTargetAnimationParamKeys

namespace __attribute__((visibility("hidden"))) MMTargetAnimationParamDefaults {
extern const sead::SafeString ModelProject;
extern const sead::SafeString ModelProjectName;
}  // namespace MMTargetAnimationParamDefaults

pp::VisitResult MMTargetAnimationParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MMTargetAnimationParam>(this, MMTargetAnimationParamKeys::ModelProject, mModelProject,
            &MMTargetAnimationParam::mModelProjectOverride, 0, MMTargetAnimationParamDefaults::ModelProject))
        return pp::VisitResult::Stop;
    if (visitor.field<MMTargetAnimationParam>(this, MMTargetAnimationParamKeys::ModelProjectName, mModelProjectName,
            &MMTargetAnimationParam::mModelProjectNameOverride, 1, MMTargetAnimationParamDefaults::ModelProjectName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
