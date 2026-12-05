#include "game/param/phive/LBDeterminerApproachTurnVariationParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachTurnVariationParamKeys {
inline constexpr char UpperSpeedLimit[] = "UpperSpeedLimit";
}  // namespace LBDeterminerApproachTurnVariationParamKeys

pp::VisitResult LBDeterminerApproachTurnVariationParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LBDeterminerApproachTurnVariationParamKeys::UpperSpeedLimit, getUpperSpeedLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
