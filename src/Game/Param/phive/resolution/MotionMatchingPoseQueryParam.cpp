#include "game/param/phive/MotionMatchingPoseQueryParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingPoseQueryParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Weight[] = "Weight";
}  // namespace MotionMatchingPoseQueryParamKeys

pp::VisitResult MotionMatchingPoseQueryParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MotionMatchingPoseQueryParamKeys::BoneName, getBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingPoseQueryParamKeys::Weight, getWeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
