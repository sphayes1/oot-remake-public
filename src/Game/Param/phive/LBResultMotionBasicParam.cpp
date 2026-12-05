#include "game/param/phive/LBResultMotionBasicParam.h"

namespace phive { class LocomotionBehaviorResultParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBResultMotionBasicParam> { using Type = phive::LocomotionBehaviorResultParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorResultParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBResultMotionBasicParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBResultMotionBasicParamKeys {
inline constexpr char SuccessFrontAngleSub[] = "SuccessFrontAngleSub";
inline constexpr char SuccessSupported[] = "SuccessSupported";
inline constexpr char SkipSupportedCheckUntilInAir[] = "SkipSupportedCheckUntilInAir";
inline constexpr char SuccessOnGoalReached[] = "SuccessOnGoalReached";
inline constexpr char GoalReachedDistance[] = "GoalReachedDistance";
}  // namespace LBResultMotionBasicParamKeys

namespace __attribute__((visibility("hidden"))) LBResultMotionBasicParamDefaults {
extern const float SuccessFrontAngleSub;  // retail default: -1.0f (@ 0x83f8c61c)
extern const bool SuccessSupported;  // retail default: false (@ 0x83f8c620)
extern const bool SkipSupportedCheckUntilInAir;  // retail default: false (@ 0x83f8c621)
extern const bool SuccessOnGoalReached;  // retail default: false (@ 0x83f8c622)
extern const float GoalReachedDistance;  // retail default: 0.0f (@ 0x83f8c624)
}  // namespace LBResultMotionBasicParamDefaults

pp::VisitResult LBResultMotionBasicParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBResultMotionBasicParamKeys::Key, m##Key, &LBResultMotionBasicParam::m##Key##Override, \
                             Index, LBResultMotionBasicParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBResultMotionBasicParam, SuccessFrontAngleSub, 0);
    VISIT_FIELD(LBResultMotionBasicParam, SuccessSupported, 1);
    VISIT_FIELD(LBResultMotionBasicParam, SkipSupportedCheckUntilInAir, 2);
    VISIT_FIELD(LBResultMotionBasicParam, SuccessOnGoalReached, 3);
    VISIT_FIELD(LBResultMotionBasicParam, GoalReachedDistance, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
