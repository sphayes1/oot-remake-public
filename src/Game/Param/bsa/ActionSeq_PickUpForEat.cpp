#include "game/param/bsa/ActionSeq_PickUpForEat.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionVerb>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_PickUpForEatKeys {
inline constexpr char EatActionVerb[] = "EatActionVerb";
inline constexpr char AngryActionVerb[] = "AngryActionVerb";
}  // namespace ActionSeq_PickUpForEatKeys

pp::VisitResult ActionSeq_PickUpForEat::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_PickUpForEatKeys::EatActionVerb, getEatActionVerb()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_PickUpForEatKeys::AngryActionVerb, getAngryActionVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
