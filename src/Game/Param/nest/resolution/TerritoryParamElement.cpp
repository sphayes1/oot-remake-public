#include "game/param/nest/TerritoryParamElement.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<game::nest::TerritoryParamElementOverrideTerritoryCheckTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::nest::TerritoryParamElementTerritoryUpdateTypeValue>;
}  // namespace pp

namespace game::nest {

namespace __attribute__((visibility("hidden"))) TerritoryParamElementKeys {
inline constexpr char OverrideTerritoryCheckType[] = "OverrideTerritoryCheckType";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusZ[] = "RadiusZ";
inline constexpr char HalfHeight[] = "HalfHeight";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char RotAngleY[] = "RotAngleY";
inline constexpr char TerritoryUpdateType[] = "TerritoryUpdateType";
inline constexpr char UpdateRangeRadius[] = "UpdateRangeRadius";
}  // namespace TerritoryParamElementKeys

pp::VisitResult TerritoryParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::OverrideTerritoryCheckType, getOverrideTerritoryCheckType()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::RadiusZ, getRadiusZ())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::HalfHeight, getHalfHeight())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::PosOffset, getPosOffset())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getRotAngleYDegrees();
        auto& radians = getRotAngleYRadians();
        if (pp::visitAlignedAngle(visitor, TerritoryParamElementKeys::RotAngleY, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::TerritoryUpdateType, getTerritoryUpdateType())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, TerritoryParamElementKeys::UpdateRangeRadius, getUpdateRangeRadius())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::nest
