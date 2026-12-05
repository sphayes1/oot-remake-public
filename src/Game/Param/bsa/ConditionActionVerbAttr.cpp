#include "game/param/bsa/ConditionActionVerbAttr.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionActionVerbAttr> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionActionVerbAttrAttributeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionActionVerbAttrKeys {
inline constexpr char Attribute[] = "Attribute";
}

namespace ConditionActionVerbAttrDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionActionVerbAttrAttributeValue Attribute;
}

pp::VisitResult ConditionActionVerbAttr::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionActionVerbAttr>(this, ConditionActionVerbAttrKeys::Attribute, mAttribute, &ConditionActionVerbAttr::mAttributeOverride, 0, ConditionActionVerbAttrDefaults::Attribute) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionActionVerbAttr::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionActionVerbAttrKeys::Attribute, getAttribute()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
