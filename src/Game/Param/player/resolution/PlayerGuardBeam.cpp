#include "game/param/player/PlayerGuardBeam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) PlayerGuardBeamKeys {
inline constexpr char RandomSubWeight[] = "RandomSubWeight";
}  // namespace PlayerGuardBeamKeys

pp::VisitResult PlayerGuardBeam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PlayerGuardBeamKeys::RandomSubWeight, getRandomSubWeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::player
