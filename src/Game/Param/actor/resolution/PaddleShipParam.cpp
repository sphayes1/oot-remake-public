#include "game/param/actor/PaddleShipParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) PaddleShipParamKeys {
inline constexpr char SpeedRate[] = "SpeedRate";
}  // namespace PaddleShipParamKeys

pp::VisitResult PaddleShipParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PaddleShipParamKeys::SpeedRate, getSpeedRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
