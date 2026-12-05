#include "game/param/bsa/ConditionIsExistAliveMemoryData.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionIsExistAliveMemoryData> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionIsExistAliveMemoryDataMemoryTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionIsExistAliveMemoryDataKeys {
inline constexpr char MemoryType[] = "MemoryType";
}

namespace ConditionIsExistAliveMemoryDataDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionIsExistAliveMemoryDataMemoryTypeValue MemoryType;
}

pp::VisitResult ConditionIsExistAliveMemoryData::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionIsExistAliveMemoryData>(this, ConditionIsExistAliveMemoryDataKeys::MemoryType, mMemoryType, &ConditionIsExistAliveMemoryData::mMemoryTypeOverride, 0, ConditionIsExistAliveMemoryDataDefaults::MemoryType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsExistAliveMemoryData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionIsExistAliveMemoryDataKeys::MemoryType, getMemoryType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
