#include "game/param/animal/FishBlueParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) FishBlueParamKeys {
inline constexpr char FleeRangeForPlayer[] = "FleeRangeForPlayer";
inline constexpr char FleeRangeForNPC[] = "FleeRangeForNPC";
}  // namespace FishBlueParamKeys

pp::VisitResult FishBlueParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(FishBlueParamKeys::FleeRangeForPlayer, getFleeRangeForPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishBlueParamKeys::FleeRangeForNPC, getFleeRangeForNPC()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
