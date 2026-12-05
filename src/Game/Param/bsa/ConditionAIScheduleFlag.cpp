#include "game/param/bsa/ConditionAIScheduleFlag.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleFlag> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleFlagKeys {
inline constexpr char IsAwaken[] = "IsAwaken";
inline constexpr char IsWaitingChangeActionSchedule[] = "IsWaitingChangeActionSchedule";
inline constexpr char IsAwaking[] = "IsAwaking";
inline constexpr char IsFlying[] = "IsFlying";
inline constexpr char IsKeepTurnNearPlayer[] = "IsKeepTurnNearPlayer";
inline constexpr char OnceResponseTurn[] = "OnceResponseTurn";
inline constexpr char IsThreatend[] = "IsThreatend";
inline constexpr char IsAwakeFinished[] = "IsAwakeFinished";
}  // namespace ConditionAIScheduleFlagKeys

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleFlagDefaults {
extern const bool IsAwaken;  // retail default: false (@ 0x83f12d20)
extern const bool IsWaitingChangeActionSchedule;  // retail default: false (@ 0x83f12d21)
extern const bool IsAwaking;  // retail default: false (@ 0x83f12d22)
extern const bool IsFlying;  // retail default: false (@ 0x83f12d23)
extern const bool IsKeepTurnNearPlayer;  // retail default: false (@ 0x83f12d24)
extern const bool OnceResponseTurn;  // retail default: false (@ 0x83f12d25)
extern const bool IsThreatend;  // retail default: false (@ 0x83f12d26)
extern const bool IsAwakeFinished;  // retail default: false (@ 0x83f12d27)
}  // namespace ConditionAIScheduleFlagDefaults

pp::VisitResult ConditionAIScheduleFlag::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionAIScheduleFlagKeys::Key, m##Key, &ConditionAIScheduleFlag::m##Key##Override, \
                             Index, ConditionAIScheduleFlagDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionAIScheduleFlag, IsAwaken, 0);
    VISIT_FIELD(ConditionAIScheduleFlag, IsWaitingChangeActionSchedule, 1);
    VISIT_FIELD(ConditionAIScheduleFlag, IsAwaking, 2);
    VISIT_FIELD(ConditionAIScheduleFlag, IsFlying, 3);
    VISIT_FIELD(ConditionAIScheduleFlag, IsKeepTurnNearPlayer, 4);
    VISIT_FIELD(ConditionAIScheduleFlag, OnceResponseTurn, 5);
    VISIT_FIELD(ConditionAIScheduleFlag, IsThreatend, 6);
    VISIT_FIELD(ConditionAIScheduleFlag, IsAwakeFinished, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
