#include "game/param/capture/CaptureStaticEquipment.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureStaticEquipment> { using Type = pp::TypedParamBase; };
extern template class TypedParam<game::capture::CaptureStaticEquipmentSlotValue>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::capture {

namespace CaptureStaticEquipmentKeys {
__attribute__((visibility("hidden"))) inline constexpr char Slot[] = "Slot";
__attribute__((visibility("hidden"))) inline constexpr char ActorName[] = "ActorName";
}

namespace CaptureStaticEquipmentDefaults {
extern __attribute__((visibility("hidden"))) const CaptureStaticEquipmentSlotValue Slot;
extern __attribute__((visibility("hidden"))) const sead::SafeString ActorName;
}

pp::VisitResult CaptureStaticEquipment::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = CaptureStaticEquipmentKeys;
    namespace defaults = CaptureStaticEquipmentDefaults;

    if (visitor.field<CaptureStaticEquipment>(
                this, keys::Slot, mSlot,
                &CaptureStaticEquipment::mSlotOverride, 0, defaults::Slot))
        return pp::VisitResult::Stop;
    return visitor.field<CaptureStaticEquipment>(
                this, keys::ActorName, mActorName,
                &CaptureStaticEquipment::mActorNameOverride, 1, defaults::ActorName)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult CaptureStaticEquipment::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = CaptureStaticEquipmentKeys;

    if (visitor.field(keys::Slot, getSlot())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::ActorName, getActorName())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::capture
