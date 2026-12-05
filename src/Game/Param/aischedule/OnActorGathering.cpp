#include "game/param/aischedule/OnActorGathering.h"
#include "pp/ppParamVisitProfile.h"

namespace game::aischedule { class EventEntryBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::EventEntryBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::OnActorGathering> { using Type = game::aischedule::EventEntryBase; };
extern template class ParamClassInfo<game::aischedule::EventEntryBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::aischedule::OnActorGatheringLookTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnActorGatheringKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char TalkEventName[] = "TalkEventName";
inline constexpr char NearEventName[] = "NearEventName";
inline constexpr char LookType[] = "LookType";
}  // namespace OnActorGatheringKeys

namespace __attribute__((visibility("hidden"))) OnActorGatheringDefaults {
extern const sead::SafeString EventName;
extern const sead::SafeString TalkEventName;
extern const sead::SafeString NearEventName;
extern const OnActorGatheringLookTypeValue LookType;
}  // namespace OnActorGatheringDefaults

pp::VisitResult OnActorGathering::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, OnActorGatheringKeys::Key, m##Key, &OnActorGathering::m##Key##Override, \
                             Index, OnActorGatheringDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EventEntryBase, EventName, 0);
    VISIT_FIELD(OnActorGathering, TalkEventName, 0);
    VISIT_FIELD(OnActorGathering, NearEventName, 1);
    VISIT_FIELD(OnActorGathering, LookType, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
