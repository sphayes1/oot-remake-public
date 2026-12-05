#include "game/param/phive/MotionMatchingDataBaseParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingDataBaseParamKeys {
inline constexpr char RootBoneName[] = "RootBoneName";
inline constexpr char QueryParam[] = "QueryParam";
inline constexpr char TransitionFrames[] = "TransitionFrames";
}  // namespace MotionMatchingDataBaseParamKeys

pp::VisitResult MotionMatchingDataBaseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MotionMatchingDataBaseParamKeys::RootBoneName, getRootBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingDataBaseParamKeys::QueryParam, getQueryParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingDataBaseParamKeys::TransitionFrames, getTransitionFrames()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
