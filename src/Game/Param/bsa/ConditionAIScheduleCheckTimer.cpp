#include "game/param/bsa/ConditionAIScheduleCheckTimer.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleCheckTimer> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleCheckTimerKeys {
inline constexpr char IsFinished[] = "IsFinished";
inline constexpr char WaitMovePostTalkTimer[] = "WaitMovePostTalkTimer";
inline constexpr char WaitBehaviorPostTalkTimer[] = "WaitBehaviorPostTalkTimer";
inline constexpr char WaitMovePostEventTimer[] = "WaitMovePostEventTimer";
inline constexpr char KeepTerrorTimer[] = "KeepTerrorTimer";
}  // namespace ConditionAIScheduleCheckTimerKeys

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleCheckTimerDefaults {
extern const bool IsFinished;  // retail default: true (@ 0x83f12d16)
extern const bool WaitMovePostTalkTimer;  // retail default: false (@ 0x83f12d17)
extern const bool WaitBehaviorPostTalkTimer;  // retail default: false (@ 0x83f12d18)
extern const bool WaitMovePostEventTimer;  // retail default: false (@ 0x83f12d19)
extern const bool KeepTerrorTimer;  // retail default: false (@ 0x83f12d1a)
}  // namespace ConditionAIScheduleCheckTimerDefaults

pp::VisitResult ConditionAIScheduleCheckTimer::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionAIScheduleCheckTimerKeys::Key, m##Key, &ConditionAIScheduleCheckTimer::m##Key##Override, \
                             Index, ConditionAIScheduleCheckTimerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionAIScheduleCheckTimer, IsFinished, 0);
    VISIT_FIELD(ConditionAIScheduleCheckTimer, WaitMovePostTalkTimer, 1);
    VISIT_FIELD(ConditionAIScheduleCheckTimer, WaitBehaviorPostTalkTimer, 2);
    VISIT_FIELD(ConditionAIScheduleCheckTimer, WaitMovePostEventTimer, 3);
    VISIT_FIELD(ConditionAIScheduleCheckTimer, KeepTerrorTimer, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
