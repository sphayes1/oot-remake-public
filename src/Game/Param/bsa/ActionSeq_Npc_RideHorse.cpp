#include "game/param/bsa/ActionSeq_Npc_RideHorse.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_Npc_RideHorseKeys {
inline constexpr char NumPathPointArrivalToResetGear[] = "NumPathPointArrivalToResetGear";
inline constexpr char DistanceToFeelPlayerNear[] = "DistanceToFeelPlayerNear";
}  // namespace ActionSeq_Npc_RideHorseKeys

pp::VisitResult ActionSeq_Npc_RideHorse::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_Npc_RideHorseKeys::NumPathPointArrivalToResetGear, getNumPathPointArrivalToResetGear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_Npc_RideHorseKeys::DistanceToFeelPlayerNear, getDistanceToFeelPlayerNear()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
