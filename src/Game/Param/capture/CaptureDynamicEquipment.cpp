#include "game/param/capture/CaptureDynamicEquipment.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureDynamicEquipment> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::capture::CaptureDynamicEquipmentSlotValue>;
extern template class TypedParam<game::capture::CaptureDynamicEquipmentStateValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureDynamicEquipmentKeys {
inline constexpr char Slot[] = "Slot";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char State[] = "State";
}  // namespace CaptureDynamicEquipmentKeys

namespace __attribute__((visibility("hidden"))) CaptureDynamicEquipmentDefaults {
extern const CaptureDynamicEquipmentSlotValue Slot;
extern const sead::SafeString ActorName;
extern const CaptureDynamicEquipmentStateValue State;
}  // namespace CaptureDynamicEquipmentDefaults

pp::VisitResult CaptureDynamicEquipment::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureDynamicEquipmentKeys::Key, m##Key, &CaptureDynamicEquipment::m##Key##Override, \
                             Index, CaptureDynamicEquipmentDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureDynamicEquipment, Slot, 0);
    VISIT_FIELD(CaptureDynamicEquipment, ActorName, 1);
    VISIT_FIELD(CaptureDynamicEquipment, State, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
