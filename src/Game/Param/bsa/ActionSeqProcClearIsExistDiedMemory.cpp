#include "game/param/bsa/ActionSeqProcClearIsExistDiedMemory.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcClearIsExistDiedMemory> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionSeqProcClearIsExistDiedMemoryMemoryTypeValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcClearIsExistDiedMemoryKeys {
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char IsAllClear[] = "IsAllClear";
}

namespace ActionSeqProcClearIsExistDiedMemoryDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcClearIsExistDiedMemoryMemoryTypeValue MemoryType;
extern __attribute__((visibility("hidden"))) const bool IsAllClear;
}

pp::VisitResult ActionSeqProcClearIsExistDiedMemory::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcClearIsExistDiedMemory>(this, ActionSeqProcClearIsExistDiedMemoryKeys::MemoryType, mMemoryType, &ActionSeqProcClearIsExistDiedMemory::mMemoryTypeOverride, 0, ActionSeqProcClearIsExistDiedMemoryDefaults::MemoryType))
        return pp::VisitResult::Stop;
    return visitor.field<ActionSeqProcClearIsExistDiedMemory>(this, ActionSeqProcClearIsExistDiedMemoryKeys::IsAllClear, mIsAllClear, &ActionSeqProcClearIsExistDiedMemory::mIsAllClearOverride, 1, ActionSeqProcClearIsExistDiedMemoryDefaults::IsAllClear) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeqProcClearIsExistDiedMemory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcClearIsExistDiedMemoryKeys::MemoryType, getMemoryType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcClearIsExistDiedMemoryKeys::IsAllClear, getIsAllClear()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
