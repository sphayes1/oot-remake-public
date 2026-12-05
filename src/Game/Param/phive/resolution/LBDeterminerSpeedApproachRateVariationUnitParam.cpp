#include "game/param/phive/LBDeterminerSpeedApproachRateVariationUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBDeterminerSpeedApproachRateVariationUnitParamKeys {
inline constexpr char Modifier[] = "Modifier";
inline constexpr char ApproachRate[] = "ApproachRate";
}  // namespace LBDeterminerSpeedApproachRateVariationUnitParamKeys

pp::VisitResult LBDeterminerSpeedApproachRateVariationUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LBDeterminerSpeedApproachRateVariationUnitParamKeys::Modifier, getModifier())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LBDeterminerSpeedApproachRateVariationUnitParamKeys::ApproachRate, getApproachRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
