#include "game/param/bsa/ConditionTargetIsInMemory.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetIsInMemory> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetIsInMemoryMemoryTypeValue>;
extern template class TypedParam<game::bsa::ConditionTargetIsInMemoryTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetIsInMemoryKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char MemoryType[] = "MemoryType";
}

namespace ConditionTargetIsInMemoryDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsInMemoryTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsInMemoryMemoryTypeValue MemoryType;
}

pp::VisitResult ConditionTargetIsInMemory::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionTargetIsInMemory>(this, ConditionTargetIsInMemoryKeys::TargetSlot, mTargetSlot, &ConditionTargetIsInMemory::mTargetSlotOverride, 0, ConditionTargetIsInMemoryDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionTargetIsInMemory>(this, ConditionTargetIsInMemoryKeys::MemoryType, mMemoryType, &ConditionTargetIsInMemory::mMemoryTypeOverride, 1, ConditionTargetIsInMemoryDefaults::MemoryType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetIsInMemory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetIsInMemoryKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionTargetIsInMemoryKeys::MemoryType, getMemoryType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
