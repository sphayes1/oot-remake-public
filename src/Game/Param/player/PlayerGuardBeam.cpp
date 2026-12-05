#include "game/param/player/PlayerGuardBeam.h"

namespace pp {
template <> struct ParamParent<game::player::PlayerGuardBeam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) PlayerGuardBeamKeys {
inline constexpr char RandomSubWeight[] = "RandomSubWeight";
}  // namespace PlayerGuardBeamKeys

namespace __attribute__((visibility("hidden"))) PlayerGuardBeamDefaults {
extern const float RandomSubWeight;  // retail default: 0.5f (@ 0x83f2139c)
}  // namespace PlayerGuardBeamDefaults

pp::VisitResult PlayerGuardBeam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PlayerGuardBeam>(this, PlayerGuardBeamKeys::RandomSubWeight, mRandomSubWeight,
            &PlayerGuardBeam::mRandomSubWeightOverride, 1, PlayerGuardBeamDefaults::RandomSubWeight))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::player
