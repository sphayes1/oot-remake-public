#include "game/param/player/Bombchu.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) BombchuKeys {
inline constexpr char CctHeightStep[] = "CctHeightStep";
}  // namespace BombchuKeys

pp::VisitResult Bombchu::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BombchuKeys::CctHeightStep, getCctHeightStep()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::player
