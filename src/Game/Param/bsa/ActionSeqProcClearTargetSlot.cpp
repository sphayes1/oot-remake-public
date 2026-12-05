#include "game/param/bsa/ActionSeqProcClearTargetSlot.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcClearTargetSlot> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<game::bsa::ActionSeqProcClearTargetSlotSlotValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcClearTargetSlotKeys {
inline constexpr char Slot[] = "Slot";
}

namespace ActionSeqProcClearTargetSlotDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcClearTargetSlotSlotValue Slot;
}

pp::VisitResult ActionSeqProcClearTargetSlot::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ActionSeqProcClearTargetSlot>(this, ActionSeqProcClearTargetSlotKeys::Slot, mSlot, &ActionSeqProcClearTargetSlot::mSlotOverride, 0, ActionSeqProcClearTargetSlotDefaults::Slot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeqProcClearTargetSlot::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcClearTargetSlotKeys::Slot, getSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
