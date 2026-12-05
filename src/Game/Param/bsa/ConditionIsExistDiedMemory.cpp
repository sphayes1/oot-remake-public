#include "game/param/bsa/ConditionIsExistDiedMemory.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionIsExistDiedMemory> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionIsExistDiedMemoryMemoryTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionIsExistDiedMemoryKeys {
inline constexpr char MemoryType[] = "MemoryType";
}

namespace ConditionIsExistDiedMemoryDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionIsExistDiedMemoryMemoryTypeValue MemoryType;
}

pp::VisitResult ConditionIsExistDiedMemory::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionIsExistDiedMemory>(this, ConditionIsExistDiedMemoryKeys::MemoryType, mMemoryType, &ConditionIsExistDiedMemory::mMemoryTypeOverride, 0, ConditionIsExistDiedMemoryDefaults::MemoryType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsExistDiedMemory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionIsExistDiedMemoryKeys::MemoryType, getMemoryType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
