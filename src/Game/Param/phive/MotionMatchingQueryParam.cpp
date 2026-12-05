#include "game/param/phive/MotionMatchingQueryParam.h"

namespace pp {
template <> struct ParamParent<phive::MotionMatchingQueryParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::MotionMatchingQueryParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingQueryParamKeys {
inline constexpr char TrajectoryCostWeight[] = "TrajectoryCostWeight";
inline constexpr char PoseCostWeight[] = "PoseCostWeight";
}  // namespace MotionMatchingQueryParamKeys

namespace __attribute__((visibility("hidden"))) MotionMatchingQueryParamDefaults {
extern const float TrajectoryCostWeight;  // retail default: 1.0f (@ 0x83f8c77c)
extern const float PoseCostWeight;  // retail default: 1.0f (@ 0x83f8c780)
}  // namespace MotionMatchingQueryParamDefaults

pp::VisitResult MotionMatchingQueryParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MotionMatchingQueryParam>(this, MotionMatchingQueryParamKeys::TrajectoryCostWeight, mTrajectoryCostWeight,
            &MotionMatchingQueryParam::mTrajectoryCostWeightOverride, 0, MotionMatchingQueryParamDefaults::TrajectoryCostWeight))
        return pp::VisitResult::Stop;
    if (visitor.field<MotionMatchingQueryParam>(this, MotionMatchingQueryParamKeys::PoseCostWeight, mPoseCostWeight,
            &MotionMatchingQueryParam::mPoseCostWeightOverride, 2, MotionMatchingQueryParamDefaults::PoseCostWeight))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
