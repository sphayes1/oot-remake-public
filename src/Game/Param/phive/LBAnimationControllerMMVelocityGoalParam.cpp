#include "game/param/phive/LBAnimationControllerMMVelocityGoalParam.h"

namespace phive { class LocomotionBehaviorAnimationControllerParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBAnimationControllerMMVelocityGoalParam> { using Type = phive::LocomotionBehaviorAnimationControllerParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorAnimationControllerParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBAnimationControllerMMVelocityGoalParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBAnimationControllerMMVelocityGoalParamKeys {
inline constexpr char Acc[] = "Acc";
inline constexpr char Dec[] = "Dec";
inline constexpr char TurningDec[] = "TurningDec";
inline constexpr char RotSpeed[] = "RotSpeed";
}  // namespace LBAnimationControllerMMVelocityGoalParamKeys

namespace __attribute__((visibility("hidden"))) LBAnimationControllerMMVelocityGoalParamDefaults {
extern const float Acc;  // retail default: -1.0f (@ 0x83f8c6b4)
extern const float Dec;  // retail default: -1.0f (@ 0x83f8c6b8)
extern const float TurningDec;  // retail default: -1.0f (@ 0x83f8c6bc)
extern const float RotSpeed;  // retail default: -1.0f (@ 0x83f8c6c0)
}  // namespace LBAnimationControllerMMVelocityGoalParamDefaults

pp::VisitResult LBAnimationControllerMMVelocityGoalParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBAnimationControllerMMVelocityGoalParamKeys::Key, m##Key, &LBAnimationControllerMMVelocityGoalParam::m##Key##Override, \
                             Index, LBAnimationControllerMMVelocityGoalParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBAnimationControllerMMVelocityGoalParam, Acc, 0);
    VISIT_FIELD(LBAnimationControllerMMVelocityGoalParam, Dec, 1);
    VISIT_FIELD(LBAnimationControllerMMVelocityGoalParam, TurningDec, 2);
    VISIT_FIELD(LBAnimationControllerMMVelocityGoalParam, RotSpeed, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
