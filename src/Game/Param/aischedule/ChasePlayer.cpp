#include "game/param/aischedule/ChasePlayer.h"
#include "pp/ppParamVisitProfile.h"

namespace game::aischedule { class EventEntryBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::ChasePlayer> { using Type = game::aischedule::EventEntryBase; };
extern template class ParamClassInfo<game::aischedule::EventEntryBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::aischedule::ChasePlayerStartChaseRangeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) ChasePlayerKeys {
inline constexpr char ChaseEventName[] = "ChaseEventName";
inline constexpr char TalkEventName[] = "TalkEventName";
inline constexpr char IsUseStartChaseRange[] = "IsUseStartChaseRange";
inline constexpr char StartChaseRange[] = "StartChaseRange";
inline constexpr char RequestInterval[] = "RequestInterval";
inline constexpr char Distance[] = "Distance";
inline constexpr char IsAlwaysLaunchSubEvent[] = "IsAlwaysLaunchSubEvent";
}  // namespace ChasePlayerKeys

namespace __attribute__((visibility("hidden"))) ChasePlayerDefaults {
extern const sead::SafeString ChaseEventName;
extern const sead::SafeString TalkEventName;
extern const bool IsUseStartChaseRange;  // retail default: false (@ 0x83f0e428)
extern const ChasePlayerStartChaseRangeValue StartChaseRange;
extern const ChasePlayerStartChaseRangeValue RequestInterval;
extern const ChasePlayerStartChaseRangeValue Distance;
extern const bool IsAlwaysLaunchSubEvent;  // retail default: true (@ 0x83f0e438)
}  // namespace ChasePlayerDefaults

pp::VisitResult ChasePlayer::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ChasePlayerKeys::Key, m##Key, &ChasePlayer::m##Key##Override, \
                             Index, ChasePlayerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChasePlayer, ChaseEventName, 0);
    VISIT_FIELD(ChasePlayer, TalkEventName, 1);
    VISIT_FIELD(ChasePlayer, IsUseStartChaseRange, 2);
    VISIT_FIELD(ChasePlayer, StartChaseRange, 3);
    VISIT_FIELD(ChasePlayer, RequestInterval, 4);
    VISIT_FIELD(ChasePlayer, Distance, 5);
    VISIT_FIELD(ChasePlayer, IsAlwaysLaunchSubEvent, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
