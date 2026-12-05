#include "game/param/capture/CaptureDynamicEquipment.h"

namespace pp {
extern template class TypedParam<game::capture::CaptureDynamicEquipmentSlotValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::capture::CaptureDynamicEquipmentStateValue>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureDynamicEquipmentKeys {
inline constexpr char Slot[] = "Slot";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char State[] = "State";
}  // namespace CaptureDynamicEquipmentKeys

pp::VisitResult CaptureDynamicEquipment::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureDynamicEquipmentKeys::Slot, getSlot())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureDynamicEquipmentKeys::ActorName, getActorName()))
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureDynamicEquipmentKeys::State, getState()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
