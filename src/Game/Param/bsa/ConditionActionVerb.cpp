#include "game/param/bsa/ConditionActionVerb.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionActionVerb> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionActionVerbActionSlotValue>;
extern template class TypedParam<game::bsa::ConditionActionVerbActionVerbValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionActionVerbKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionSlot[] = "ActionSlot";
}

namespace ConditionActionVerbDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionActionVerbActionVerbValue ActionVerb;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionActionVerbActionSlotValue ActionSlot;
}

pp::VisitResult ConditionActionVerb::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionActionVerb>(this, ConditionActionVerbKeys::ActionVerb, mActionVerb, &ConditionActionVerb::mActionVerbOverride, 0, ConditionActionVerbDefaults::ActionVerb))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionActionVerb>(this, ConditionActionVerbKeys::ActionSlot, mActionSlot, &ConditionActionVerb::mActionSlotOverride, 1, ConditionActionVerbDefaults::ActionSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionActionVerb::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionActionVerbKeys::ActionVerb, getActionVerb()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionActionVerbKeys::ActionSlot, getActionSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
