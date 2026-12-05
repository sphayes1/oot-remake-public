#include "game/param/phive/PoseFeatureMappingControllerParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMappingControllerParamKeys {
inline constexpr char RecognizingSetParamPath[] = "RecognizingSetParamPath";
inline constexpr char PoseFeatureRefinerParamPath[] = "PoseFeatureRefinerParamPath";
}  // namespace PoseFeatureMappingControllerParamKeys

pp::VisitResult PoseFeatureMappingControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PoseFeatureMappingControllerParamKeys::RecognizingSetParamPath, getRecognizingSetParamPath())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PoseFeatureMappingControllerParamKeys::PoseFeatureRefinerParamPath, getPoseFeatureRefinerParamPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
