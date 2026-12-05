#include "game/param/actor/PlayerEquipmentActor.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) PlayerEquipmentActorKeys {
inline constexpr char Child[] = "Child";
inline constexpr char Adult[] = "Adult";
}  // namespace PlayerEquipmentActorKeys

pp::VisitResult PlayerEquipmentActor::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerEquipmentActorKeys::Child, getChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerEquipmentActorKeys::Adult, getAdult()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
