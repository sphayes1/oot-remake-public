#include "game/param/bsa/ConditionTargetIsOutsideOfTerritory.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetIsOutsideOfTerritory> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetIsOutsideOfTerritoryTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetIsOutsideOfTerritoryKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionTargetIsOutsideOfTerritoryDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsOutsideOfTerritoryTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionTargetIsOutsideOfTerritory::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionTargetIsOutsideOfTerritory>(this, ConditionTargetIsOutsideOfTerritoryKeys::TargetSlot, mTargetSlot, &ConditionTargetIsOutsideOfTerritory::mTargetSlotOverride, 0, ConditionTargetIsOutsideOfTerritoryDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetIsOutsideOfTerritory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetIsOutsideOfTerritoryKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
