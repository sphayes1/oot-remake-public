#include "game/param/gamebalance/ActorDefeatedNumGameDataElement.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) ActorDefeatedNumGameDataElementKeys {
inline constexpr char DefeatedNumGameDataHash[] = "DefeatedNumGameDataHash";
}  // namespace ActorDefeatedNumGameDataElementKeys

pp::VisitResult ActorDefeatedNumGameDataElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActorDefeatedNumGameDataElementKeys::DefeatedNumGameDataHash, getDefeatedNumGameDataHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
