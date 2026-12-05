#include "game/param/aischedule/OnActorGathering.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::aischedule::OnActorGatheringLookTypeValue>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnActorGatheringKeys {
inline constexpr char TalkEventName[] = "TalkEventName";
inline constexpr char NearEventName[] = "NearEventName";
inline constexpr char LookType[] = "LookType";
}  // namespace OnActorGatheringKeys

pp::VisitResult OnActorGathering::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(OnActorGatheringKeys::TalkEventName, getTalkEventName()))
        return pp::VisitResult::Stop;
    if (visitor.field(OnActorGatheringKeys::NearEventName, getNearEventName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(OnActorGatheringKeys::LookType, getLookType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
