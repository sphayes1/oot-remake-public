#include "game/param/bsa/ActionVerbPickConditionBaseValueAccess.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBaseKeys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace ActionVerbPickConditionBaseKeys

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionBaseValueAccess {
unsigned int& getDefineNameHash(ActionVerbPickConditionBase& owner);
}  // namespace ActionVerbPickConditionBaseValueAccess

pp::VisitResult visitValues(ActionVerbPickConditionBase& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(ActionVerbPickConditionBaseKeys::DefineNameHash, ActionVerbPickConditionBaseValueAccess::getDefineNameHash(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
