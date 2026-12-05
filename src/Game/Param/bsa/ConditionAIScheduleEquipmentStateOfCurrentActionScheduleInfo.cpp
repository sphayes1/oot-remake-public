#include "game/param/bsa/ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoEquipStateValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoKeys {
inline constexpr char EquipState[] = "EquipState";
}

namespace ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoEquipStateValue EquipState;
}

pp::VisitResult ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo>(this, ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoKeys::EquipState, mEquipState, &ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo::mEquipStateOverride, 0, ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoDefaults::EquipState) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoKeys::EquipState, getEquipState()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
