#include "game/param/phive/ConstraintBreakableParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintBreakableParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintBreakableParamKeys {
inline constexpr char IsBreakable[] = "IsBreakable";
inline constexpr char BreakErrorThreshold[] = "BreakErrorThreshold";
inline constexpr char BreakForceThreshold[] = "BreakForceThreshold";
inline constexpr char BreakLoadRecoveryTime[] = "BreakLoadRecoveryTime";
inline constexpr char BreakTimeToMaxLoad[] = "BreakTimeToMaxLoad";
}  // namespace ConstraintBreakableParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintBreakableParamDefaults {
extern const bool IsBreakable;  // retail default: false (@ 0x83f8be7a)
extern const float BreakErrorThreshold;  // retail default: 0.3f (@ 0x83f8be7c)
extern const float BreakForceThreshold;  // retail default: 1000.0f (@ 0x83f8be80)
extern const float BreakLoadRecoveryTime;  // retail default: 0.1f (@ 0x83f8be84)
extern const float BreakTimeToMaxLoad;  // retail default: 0.25f (@ 0x83f8be88)
}  // namespace ConstraintBreakableParamDefaults

pp::VisitResult ConstraintBreakableParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintBreakableParamKeys::Key, m##Key, &ConstraintBreakableParam::m##Key##Override, \
                             Index, ConstraintBreakableParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintBreakableParam, IsBreakable, 0);
    VISIT_FIELD(ConstraintBreakableParam, BreakErrorThreshold, 1);
    VISIT_FIELD(ConstraintBreakableParam, BreakForceThreshold, 2);
    VISIT_FIELD(ConstraintBreakableParam, BreakLoadRecoveryTime, 3);
    VISIT_FIELD(ConstraintBreakableParam, BreakTimeToMaxLoad, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
