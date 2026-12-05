#include "game/param/bsa/ActionSeqProcClearMemory.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcClearMemory> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<game::bsa::ActionSeqProcClearMemoryMemoryTypeValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcClearMemoryKeys {
inline constexpr char MemoryType[] = "MemoryType";
}

namespace ActionSeqProcClearMemoryDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcClearMemoryMemoryTypeValue MemoryType;
}

pp::VisitResult ActionSeqProcClearMemory::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ActionSeqProcClearMemory>(this, ActionSeqProcClearMemoryKeys::MemoryType, mMemoryType, &ActionSeqProcClearMemory::mMemoryTypeOverride, 0, ActionSeqProcClearMemoryDefaults::MemoryType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeqProcClearMemory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcClearMemoryKeys::MemoryType, getMemoryType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
