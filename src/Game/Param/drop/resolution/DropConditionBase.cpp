#include "game/param/drop/DropConditionBase.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropConditionBaseKeys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace DropConditionBaseKeys

pp::VisitResult DropConditionBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropConditionBaseKeys::DefineNameHash, getDefineNameHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
