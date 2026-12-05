#include "game/param/bsa/ActionSeqProcEquipmentUserChangeState.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcEquipmentUserChangeState> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<game::bsa::ActionSeqProcEquipmentUserChangeStateDynamicEquipmentSlotValue>;
extern template class TypedParam<game::bsa::ActionSeqProcEquipmentUserChangeStateEquipmentStateValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcEquipmentUserChangeStateKeys {
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EquipmentState[] = "EquipmentState";
}

namespace ActionSeqProcEquipmentUserChangeStateDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcEquipmentUserChangeStateDynamicEquipmentSlotValue DynamicEquipmentSlot;
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcEquipmentUserChangeStateEquipmentStateValue EquipmentState;
}

pp::VisitResult ActionSeqProcEquipmentUserChangeState::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcEquipmentUserChangeState>(this, ActionSeqProcEquipmentUserChangeStateKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot, &ActionSeqProcEquipmentUserChangeState::mDynamicEquipmentSlotOverride, 0, ActionSeqProcEquipmentUserChangeStateDefaults::DynamicEquipmentSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ActionSeqProcEquipmentUserChangeState>(this, ActionSeqProcEquipmentUserChangeStateKeys::EquipmentState, mEquipmentState, &ActionSeqProcEquipmentUserChangeState::mEquipmentStateOverride, 1, ActionSeqProcEquipmentUserChangeStateDefaults::EquipmentState) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeqProcEquipmentUserChangeState::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcEquipmentUserChangeStateKeys::DynamicEquipmentSlot, getDynamicEquipmentSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcEquipmentUserChangeStateKeys::EquipmentState, getEquipmentState()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
