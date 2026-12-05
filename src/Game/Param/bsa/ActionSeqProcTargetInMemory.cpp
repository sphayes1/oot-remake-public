#include "game/param/bsa/ActionSeqProcTargetInMemory.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcTargetInMemory> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<game::bsa::ActionSeqProcTargetInMemoryMemoryTypeValue>;
extern template class TypedParam<game::bsa::ActionSeqProcTargetInMemoryTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcTargetInMemoryKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char MemoryType[] = "MemoryType";
}

namespace ActionSeqProcTargetInMemoryDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcTargetInMemoryTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcTargetInMemoryMemoryTypeValue MemoryType;
}

pp::VisitResult ActionSeqProcTargetInMemory::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcTargetInMemory>(this, ActionSeqProcTargetInMemoryKeys::TargetSlot, mTargetSlot, &ActionSeqProcTargetInMemory::mTargetSlotOverride, 0, ActionSeqProcTargetInMemoryDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ActionSeqProcTargetInMemory>(this, ActionSeqProcTargetInMemoryKeys::MemoryType, mMemoryType, &ActionSeqProcTargetInMemory::mMemoryTypeOverride, 1, ActionSeqProcTargetInMemoryDefaults::MemoryType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeqProcTargetInMemory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcTargetInMemoryKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcTargetInMemoryKeys::MemoryType, getMemoryType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
