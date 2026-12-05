#include "game/param/phive/LBDeterminerSpeedApproachRateVariationUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LBDeterminerSpeedApproachRateVariationUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBDeterminerSpeedApproachRateVariationUnitParamKeys {
inline constexpr char Modifier[] = "Modifier";
inline constexpr char ApproachRate[] = "ApproachRate";
}  // namespace LBDeterminerSpeedApproachRateVariationUnitParamKeys

namespace __attribute__((visibility("hidden"))) LBDeterminerSpeedApproachRateVariationUnitParamDefaults {
extern const sead::SafeString Modifier;
extern const float ApproachRate;  // retail default: 0.0f (@ 0x83f8c5b8)
}  // namespace LBDeterminerSpeedApproachRateVariationUnitParamDefaults

pp::VisitResult LBDeterminerSpeedApproachRateVariationUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LBDeterminerSpeedApproachRateVariationUnitParam>(this, LBDeterminerSpeedApproachRateVariationUnitParamKeys::Modifier, mModifier,
            &LBDeterminerSpeedApproachRateVariationUnitParam::mModifierOverride, 0, LBDeterminerSpeedApproachRateVariationUnitParamDefaults::Modifier))
        return pp::VisitResult::Stop;
    if (visitor.field<LBDeterminerSpeedApproachRateVariationUnitParam>(this, LBDeterminerSpeedApproachRateVariationUnitParamKeys::ApproachRate, mApproachRate,
            &LBDeterminerSpeedApproachRateVariationUnitParam::mApproachRateOverride, 1, LBDeterminerSpeedApproachRateVariationUnitParamDefaults::ApproachRate))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
