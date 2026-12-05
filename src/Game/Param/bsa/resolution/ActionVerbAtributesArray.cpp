#include "game/param/bsa/ActionVerbAtributesArray.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionVerbAtributesArrayAttributeFlagValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbAtributesArrayKeys {
inline constexpr char AttributeFlag[] = "AttributeFlag";
}  // namespace ActionVerbAtributesArrayKeys

pp::VisitResult ActionVerbAtributesArray::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActionVerbAtributesArrayKeys::AttributeFlag, getAttributeFlag()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
