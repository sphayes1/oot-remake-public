#include "game/param/bsa/ConditionTargetBrainVerbAttr.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetBrainVerbAttr> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetBrainVerbAttrAttributeValue>;
extern template class TypedParam<game::bsa::ConditionTargetBrainVerbAttrTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetBrainVerbAttrKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Attribute[] = "Attribute";
}

namespace ConditionTargetBrainVerbAttrDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetBrainVerbAttrTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetBrainVerbAttrAttributeValue Attribute;
}

pp::VisitResult ConditionTargetBrainVerbAttr::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionTargetBrainVerbAttr>(this, ConditionTargetBrainVerbAttrKeys::TargetSlot, mTargetSlot, &ConditionTargetBrainVerbAttr::mTargetSlotOverride, 0, ConditionTargetBrainVerbAttrDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionTargetBrainVerbAttr>(this, ConditionTargetBrainVerbAttrKeys::Attribute, mAttribute, &ConditionTargetBrainVerbAttr::mAttributeOverride, 1, ConditionTargetBrainVerbAttrDefaults::Attribute) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetBrainVerbAttr::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetBrainVerbAttrKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionTargetBrainVerbAttrKeys::Attribute, getAttribute()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
