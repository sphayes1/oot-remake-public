#include "game/param/bsa/ActionSeqProcBaseValueAccess.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcBaseKeys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace ActionSeqProcBaseKeys

namespace [[gnu::visibility("hidden")]] ActionSeqProcBaseValueAccess {
unsigned int& getDefineNameHash(ActionSeqProcBase& owner);
}  // namespace ActionSeqProcBaseValueAccess

pp::VisitResult visitValues(ActionSeqProcBase& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(ActionSeqProcBaseKeys::DefineNameHash, ActionSeqProcBaseValueAccess::getDefineNameHash(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
