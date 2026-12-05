#include "game/param/bsa/BrainVerbAttributesArray.h"

namespace pp {
extern template class TypedParam<game::bsa::BrainVerbAttributesArrayAttributeFlagValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) BrainVerbAttributesArrayKeys {
inline constexpr char AttributeFlag[] = "AttributeFlag";
}  // namespace BrainVerbAttributesArrayKeys

pp::VisitResult BrainVerbAttributesArray::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BrainVerbAttributesArrayKeys::AttributeFlag, getAttributeFlag()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
