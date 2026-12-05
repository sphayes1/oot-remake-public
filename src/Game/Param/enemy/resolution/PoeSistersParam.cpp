#include "game/param/enemy/PoeSistersParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeSistersParamKeys {
inline constexpr char CollisionStackThresholdFrames[] = "CollisionStackThresholdFrames";
}  // namespace PoeSistersParamKeys

pp::VisitResult PoeSistersParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PoeSistersParamKeys::CollisionStackThresholdFrames, getCollisionStackThresholdFrames()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
