#include "game/param/phive/PoseFeatureRefinerClampParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureRefinerClampParamKeys {
inline constexpr char EnableClamp[] = "EnableClamp";
inline constexpr char RootOffsetYClampThreshold[] = "RootOffsetYClampThreshold";
inline constexpr char RootOffsetYClampSigmoidScale[] = "RootOffsetYClampSigmoidScale";
}  // namespace PoseFeatureRefinerClampParamKeys

pp::VisitResult PoseFeatureRefinerClampParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PoseFeatureRefinerClampParamKeys::EnableClamp, getEnableClamp())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PoseFeatureRefinerClampParamKeys::RootOffsetYClampThreshold, getRootOffsetYClampThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoseFeatureRefinerClampParamKeys::RootOffsetYClampSigmoidScale, getRootOffsetYClampSigmoidScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
