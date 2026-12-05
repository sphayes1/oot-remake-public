#include "game/param/sound/BgmWindmillHouseParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmWindmillHouseParamKeys {
inline constexpr char PitchCurve[] = "PitchCurve";
}  // namespace BgmWindmillHouseParamKeys

pp::VisitResult BgmWindmillHouseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BgmWindmillHouseParamKeys::PitchCurve, getPitchCurve()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
