#include "game/param/phive/MMTargetAnimationParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MMTargetAnimationParamKeys {
inline constexpr char ModelProject[] = "ModelProject";
inline constexpr char ModelProjectName[] = "ModelProjectName";
}  // namespace MMTargetAnimationParamKeys

pp::VisitResult MMTargetAnimationParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MMTargetAnimationParamKeys::ModelProject, getModelProject())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MMTargetAnimationParamKeys::ModelProjectName, getModelProjectName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
