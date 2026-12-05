#include "game/param/phive/PoseFeatureMappingControllerParam.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureMappingControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMappingControllerParamKeys {
inline constexpr char RecognizingSetParamPath[] = "RecognizingSetParamPath";
inline constexpr char PoseFeatureRefinerParamPath[] = "PoseFeatureRefinerParamPath";
}  // namespace PoseFeatureMappingControllerParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureMappingControllerParamDefaults {
extern const sead::SafeString RecognizingSetParamPath;
extern const sead::SafeString PoseFeatureRefinerParamPath;
}  // namespace PoseFeatureMappingControllerParamDefaults

pp::VisitResult PoseFeatureMappingControllerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PoseFeatureMappingControllerParam>(this, PoseFeatureMappingControllerParamKeys::RecognizingSetParamPath, mRecognizingSetParamPath,
            &PoseFeatureMappingControllerParam::mRecognizingSetParamPathOverride, 0, PoseFeatureMappingControllerParamDefaults::RecognizingSetParamPath))
        return pp::VisitResult::Stop;
    if (visitor.field<PoseFeatureMappingControllerParam>(this, PoseFeatureMappingControllerParamKeys::PoseFeatureRefinerParamPath, mPoseFeatureRefinerParamPath,
            &PoseFeatureMappingControllerParam::mPoseFeatureRefinerParamPathOverride, 1, PoseFeatureMappingControllerParamDefaults::PoseFeatureRefinerParamPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
