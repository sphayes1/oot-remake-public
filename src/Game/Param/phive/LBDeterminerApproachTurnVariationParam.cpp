#include "game/param/phive/LBDeterminerApproachTurnVariationParam.h"

namespace pp {
template <> struct ParamParent<phive::LBDeterminerApproachTurnVariationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachTurnVariationParamKeys {
inline constexpr char UpperSpeedLimit[] = "UpperSpeedLimit";
}  // namespace LBDeterminerApproachTurnVariationParamKeys

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachTurnVariationParamDefaults {
extern const float UpperSpeedLimit;  // retail default: 0.0f (@ 0x83f8c66c)
}  // namespace LBDeterminerApproachTurnVariationParamDefaults

pp::VisitResult LBDeterminerApproachTurnVariationParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LBDeterminerApproachTurnVariationParam>(this, LBDeterminerApproachTurnVariationParamKeys::UpperSpeedLimit, mUpperSpeedLimit,
            &LBDeterminerApproachTurnVariationParam::mUpperSpeedLimitOverride, 0, LBDeterminerApproachTurnVariationParamDefaults::UpperSpeedLimit))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
