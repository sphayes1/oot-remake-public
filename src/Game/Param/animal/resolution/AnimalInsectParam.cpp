#include "game/param/animal/AnimalInsectParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) AnimalInsectParamKeys {
inline constexpr char FleeRangeForPlayer[] = "FleeRangeForPlayer";
inline constexpr char FleeRangeForNPC[] = "FleeRangeForNPC";
}  // namespace AnimalInsectParamKeys

pp::VisitResult AnimalInsectParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AnimalInsectParamKeys::FleeRangeForPlayer, getFleeRangeForPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnimalInsectParamKeys::FleeRangeForNPC, getFleeRangeForNPC()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
