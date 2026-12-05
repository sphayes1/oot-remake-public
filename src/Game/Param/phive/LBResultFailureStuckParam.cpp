#include "game/param/phive/LBResultFailureStuckParam.h"

namespace phive { class LocomotionBehaviorResultParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBResultFailureStuckParam> { using Type = phive::LocomotionBehaviorResultParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorResultParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBResultFailureStuckParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBResultFailureStuckParamKeys {
inline constexpr char StuckFrames[] = "StuckFrames";
inline constexpr char StuckLinearSpeedRate[] = "StuckLinearSpeedRate";
inline constexpr char StuckAngularSpeedRate[] = "StuckAngularSpeedRate";
inline constexpr char ModifiedStuckLinSpeedRate[] = "ModifiedStuckLinSpeedRate";
inline constexpr char ModifiedStuckAngSpeedThreshold[] = "ModifiedStuckAngSpeedThreshold";
}  // namespace LBResultFailureStuckParamKeys

namespace __attribute__((visibility("hidden"))) LBResultFailureStuckParamDefaults {
extern const float StuckFrames;  // retail default: 20.0f (@ 0x83f8c608)
extern const float StuckLinearSpeedRate;  // retail default: 0.25f (@ 0x83f8c60c)
extern const float StuckAngularSpeedRate;  // retail default: 0.25f (@ 0x83f8c610)
extern const float ModifiedStuckLinSpeedRate;  // retail default: 0.25f (@ 0x83f8c614)
extern const float ModifiedStuckAngSpeedThreshold;  // retail default: 5.0f (@ 0x83f8c618)
}  // namespace LBResultFailureStuckParamDefaults

pp::VisitResult LBResultFailureStuckParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBResultFailureStuckParamKeys::Key, m##Key, &LBResultFailureStuckParam::m##Key##Override, \
                             Index, LBResultFailureStuckParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBResultFailureStuckParam, StuckFrames, 0);
    VISIT_FIELD(LBResultFailureStuckParam, StuckLinearSpeedRate, 1);
    VISIT_FIELD(LBResultFailureStuckParam, StuckAngularSpeedRate, 2);
    VISIT_FIELD(LBResultFailureStuckParam, ModifiedStuckLinSpeedRate, 3);
    VISIT_FIELD(LBResultFailureStuckParam, ModifiedStuckAngSpeedThreshold, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
