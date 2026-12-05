#include "game/param/aischedule/ConditionalSchedule.h"
#include "pp/ppGuardedParamType.h"

namespace game::aischedule { class ScheduleBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::ConditionalSchedule> { using Type = game::aischedule::ScheduleBase; };
template <> struct ParamParent<game::aischedule::ScheduleBase> { using Type = pp::TypedParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::aischedule::ScheduleBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) ConditionalScheduleKeys {
inline constexpr char IsResetRecentTalkFlagOnChange[] = "IsResetRecentTalkFlagOnChange";
inline constexpr char ConditionFlag[] = "ConditionFlag";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace ConditionalScheduleKeys

namespace __attribute__((visibility("hidden"))) ConditionalScheduleDefaults {
extern const bool IsResetRecentTalkFlagOnChange;  // retail default: false (@ 0x83f0e45f)
extern const sead::SafeString ConditionFlag;
extern const bool IsReverseCondition;  // retail default: false (@ 0x83f0e439)
}  // namespace ConditionalScheduleDefaults

pp::VisitResult ConditionalSchedule::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 2)>(visitor, this, ConditionalScheduleKeys::Key, m##Key, &ConditionalSchedule::m##Key##Override, \
                             Index, ConditionalScheduleDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScheduleBase, IsResetRecentTalkFlagOnChange, 2);
    VISIT_FIELD(ConditionalSchedule, ConditionFlag, 0);
    VISIT_FIELD(ConditionalSchedule, IsReverseCondition, 1);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
