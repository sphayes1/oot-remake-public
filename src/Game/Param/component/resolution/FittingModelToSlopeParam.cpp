#include "game/param/component/FittingModelToSlopeParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::FittingModelToSlopeParamFittingMethodValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FittingModelToSlopeParamKeys {
inline constexpr char IsDefaultEnable[] = "IsDefaultEnable";
inline constexpr char IsDisableInEvent[] = "IsDisableInEvent";
inline constexpr char ApplyToPitch[] = "ApplyToPitch";
inline constexpr char IsCalcPitch[] = "IsCalcPitch";
inline constexpr char ApplyToRoll[] = "ApplyToRoll";
inline constexpr char IsCalcRoll[] = "IsCalcRoll";
inline constexpr char MaxPitchDegree[] = "MaxPitchDegree";
inline constexpr char MaxRollDegree[] = "MaxRollDegree";
inline constexpr char LerpRatioUntilFit[] = "LerpRatioUntilFit";
inline constexpr char FittingMethod[] = "FittingMethod";
inline constexpr char RayCastLength[] = "RayCastLength";
inline constexpr char RayCastStartPosYOffset[] = "RayCastStartPosYOffset";
inline constexpr char FrontRightBoneName[] = "FrontRightBoneName";
inline constexpr char FrontLeftBoneName[] = "FrontLeftBoneName";
inline constexpr char BackRightBoneName[] = "BackRightBoneName";
inline constexpr char BackLeftBoneName[] = "BackLeftBoneName";
inline constexpr char RayCastBoneName[] = "RayCastBoneName";
inline constexpr char IsAllowStranding[] = "IsAllowStranding";
}  // namespace FittingModelToSlopeParamKeys

pp::VisitResult FittingModelToSlopeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FittingModelToSlopeParamKeys::IsDefaultEnable, getIsDefaultEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::IsDisableInEvent, getIsDisableInEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::ApplyToPitch, getApplyToPitch()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::IsCalcPitch, getIsCalcPitch()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::ApplyToRoll, getApplyToRoll()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::IsCalcRoll, getIsCalcRoll()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::MaxPitchDegree, getMaxPitchDegree()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::MaxRollDegree, getMaxRollDegree()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::LerpRatioUntilFit, getLerpRatioUntilFit()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::FittingMethod, getFittingMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::RayCastLength, getRayCastLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::RayCastStartPosYOffset, getRayCastStartPosYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::FrontRightBoneName, getFrontRightBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::FrontLeftBoneName, getFrontLeftBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::BackRightBoneName, getBackRightBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::BackLeftBoneName, getBackLeftBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::RayCastBoneName, getRayCastBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(FittingModelToSlopeParamKeys::IsAllowStranding, getIsAllowStranding()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
