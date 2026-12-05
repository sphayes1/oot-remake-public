#include "game/param/phive/MotionMatchingPoseQueryParam.h"

namespace pp {
template <> struct ParamParent<phive::MotionMatchingPoseQueryParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingPoseQueryParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Weight[] = "Weight";
}  // namespace MotionMatchingPoseQueryParamKeys

namespace __attribute__((visibility("hidden"))) MotionMatchingPoseQueryParamDefaults {
extern const sead::SafeString BoneName;
extern const float Weight;  // retail default: 1.0f (@ 0x83f8c72c)
}  // namespace MotionMatchingPoseQueryParamDefaults

pp::VisitResult MotionMatchingPoseQueryParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MotionMatchingPoseQueryParam>(this, MotionMatchingPoseQueryParamKeys::BoneName, mBoneName,
            &MotionMatchingPoseQueryParam::mBoneNameOverride, 0, MotionMatchingPoseQueryParamDefaults::BoneName))
        return pp::VisitResult::Stop;
    if (visitor.field<MotionMatchingPoseQueryParam>(this, MotionMatchingPoseQueryParamKeys::Weight, mWeight,
            &MotionMatchingPoseQueryParam::mWeightOverride, 2, MotionMatchingPoseQueryParamDefaults::Weight))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
