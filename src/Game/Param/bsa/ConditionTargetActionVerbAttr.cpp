#include "game/param/bsa/ConditionTargetActionVerbAttr.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetActionVerbAttr> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetActionVerbAttrAttributeValue>;
extern template class TypedParam<game::bsa::ConditionTargetActionVerbAttrTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetActionVerbAttrKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Attribute[] = "Attribute";
}

namespace ConditionTargetActionVerbAttrDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetActionVerbAttrTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetActionVerbAttrAttributeValue Attribute;
}

pp::VisitResult ConditionTargetActionVerbAttr::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionTargetActionVerbAttr>(this, ConditionTargetActionVerbAttrKeys::TargetSlot, mTargetSlot, &ConditionTargetActionVerbAttr::mTargetSlotOverride, 0, ConditionTargetActionVerbAttrDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionTargetActionVerbAttr>(this, ConditionTargetActionVerbAttrKeys::Attribute, mAttribute, &ConditionTargetActionVerbAttr::mAttributeOverride, 1, ConditionTargetActionVerbAttrDefaults::Attribute) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetActionVerbAttr::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetActionVerbAttrKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionTargetActionVerbAttrKeys::Attribute, getAttribute()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
