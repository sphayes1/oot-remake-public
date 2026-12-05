#include "game/param/life/ExternalDamageParameters.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::life::ExternalDamageParametersBrittlenessValue>;
extern template class TypedParam<game::life::ExternalDamageParametersDeadlyDamageHitStopTypeValue>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ExternalDamageParametersKeys {
inline constexpr char CalcChemicalContactActorDamage[] = "CalcChemicalContactActorDamage";
inline constexpr char CalcWeakPointActorDamage[] = "CalcWeakPointActorDamage";
inline constexpr char CalcEntityMaterialDamage[] = "CalcEntityMaterialDamage";
inline constexpr char Brittleness[] = "Brittleness";
inline constexpr char IsHeadshotOnlyDamage[] = "IsHeadshotOnlyDamage";
inline constexpr char IsForbidInstaKill[] = "IsForbidInstaKill";
inline constexpr char ROD_IsEnable[] = "ROD_IsEnable";
inline constexpr char ROD_OutsideView[] = "ROD_OutsideView";
inline constexpr char ROD_CameraDist[] = "ROD_CameraDist";
inline constexpr char IsNotHaveBSAWhenCalcGuard[] = "IsNotHaveBSAWhenCalcGuard";
inline constexpr char OnlyAffectedByGuardBreakStrong[] = "OnlyAffectedByGuardBreakStrong";
inline constexpr char GuardableAngleMaxDeg[] = "GuardableAngleMaxDeg";
inline constexpr char IsUseGuardableAngleForToggle[] = "IsUseGuardableAngleForToggle";
inline constexpr char GuardableAngleMaxDegForToggle[] = "GuardableAngleMaxDegForToggle";
inline constexpr char IsGuardFailureAttackerBackward[] = "IsGuardFailureAttackerBackward";
inline constexpr char BackwardAttackAngleMinDeg[] = "BackwardAttackAngleMinDeg";
inline constexpr char IsUseBackwardAtkAngleForToggle[] = "IsUseBackwardAtkAngleForToggle";
inline constexpr char BackwardAtkAngleMinDegForToggle[] = "BackwardAtkAngleMinDegForToggle";
inline constexpr char IsAcceptGuardAttrDropWeapon[] = "IsAcceptGuardAttrDropWeapon";
inline constexpr char IsAcceptGuardAttrDropShield[] = "IsAcceptGuardAttrDropShield";
inline constexpr char IsEnableFenceDamageCheck[] = "IsEnableFenceDamageCheck";
inline constexpr char IsMergeSameFrameHitInfo[] = "IsMergeSameFrameHitInfo";
inline constexpr char DeadlyDamageHitStopType[] = "DeadlyDamageHitStopType";
inline constexpr char IsEnableHammerStop[] = "IsEnableHammerStop";
}  // namespace ExternalDamageParametersKeys

pp::VisitResult ExternalDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::CalcChemicalContactActorDamage, getCalcChemicalContactActorDamage())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::CalcWeakPointActorDamage, getCalcWeakPointActorDamage())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::CalcEntityMaterialDamage, getCalcEntityMaterialDamage())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::Brittleness, getBrittleness())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsHeadshotOnlyDamage, getIsHeadshotOnlyDamage()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsForbidInstaKill, getIsForbidInstaKill())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::ROD_IsEnable, getROD_IsEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::ROD_OutsideView, getROD_OutsideView())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::ROD_CameraDist, getROD_CameraDist())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsNotHaveBSAWhenCalcGuard, getIsNotHaveBSAWhenCalcGuard())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::OnlyAffectedByGuardBreakStrong, getOnlyAffectedByGuardBreakStrong())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getGuardableAngleMaxDegDegrees();
        auto& radians = getGuardableAngleMaxDegRadians();
        if (pp::visitAlignedAngle(visitor, ExternalDamageParametersKeys::GuardableAngleMaxDeg, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsUseGuardableAngleForToggle, getIsUseGuardableAngleForToggle())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getGuardableAngleMaxDegForToggleDegrees();
        auto& radians = getGuardableAngleMaxDegForToggleRadians();
        if (pp::visitAlignedAngle(visitor, ExternalDamageParametersKeys::GuardableAngleMaxDegForToggle, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsGuardFailureAttackerBackward, getIsGuardFailureAttackerBackward())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getBackwardAttackAngleMinDegDegrees();
        auto& radians = getBackwardAttackAngleMinDegRadians();
        if (pp::visitAlignedAngle(visitor, ExternalDamageParametersKeys::BackwardAttackAngleMinDeg, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsUseBackwardAtkAngleForToggle, getIsUseBackwardAtkAngleForToggle())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getBackwardAtkAngleMinDegForToggleDegrees();
        auto& radians = getBackwardAtkAngleMinDegForToggleRadians();
        if (pp::visitAlignedAngle(visitor, ExternalDamageParametersKeys::BackwardAtkAngleMinDegForToggle, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsAcceptGuardAttrDropWeapon, getIsAcceptGuardAttrDropWeapon())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsAcceptGuardAttrDropShield, getIsAcceptGuardAttrDropShield())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsEnableFenceDamageCheck, getIsEnableFenceDamageCheck())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsMergeSameFrameHitInfo, getIsMergeSameFrameHitInfo())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::DeadlyDamageHitStopType, getDeadlyDamageHitStopType())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, ExternalDamageParametersKeys::IsEnableHammerStop, getIsEnableHammerStop())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
