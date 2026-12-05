#include "game/param/component/WeaponParam.h"

namespace pp {
extern template class TypedParam<game::component::WeaponParamWeaponTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::component::WeaponParamEquipedSheathedBindControlValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) WeaponParamKeys {
inline constexpr char WeaponType[] = "WeaponType";
inline constexpr char BaseAttack[] = "BaseAttack";
inline constexpr char Impulse[] = "Impulse";
inline constexpr char ImpulseLarge[] = "ImpulseLarge";
inline constexpr char Range[] = "Range";
inline constexpr char TopPosOffset[] = "TopPosOffset";
inline constexpr char GuardBreakPower[] = "GuardBreakPower";
inline constexpr char SheathName[] = "SheathName";
inline constexpr char ReplaceSheathName[] = "ReplaceSheathName";
inline constexpr char ReplaceSheathNameBindZ[] = "ReplaceSheathNameBindZ";
inline constexpr char TransOffsetAffectToShield[] = "TransOffsetAffectToShield";
inline constexpr char RotateOffsetAffectToShield[] = "RotateOffsetAffectToShield";
inline constexpr char LiftingAffectTransOffsetShield[] = "LiftingAffectTransOffsetShield";
inline constexpr char LiftingAffectRotOffsetShield[] = "LiftingAffectRotOffsetShield";
inline constexpr char TransOffsetAffectToBow[] = "TransOffsetAffectToBow";
inline constexpr char RotateOffsetAffectToBow[] = "RotateOffsetAffectToBow";
inline constexpr char RideTransOffset[] = "RideTransOffset";
inline constexpr char RideRotateOffset[] = "RideRotateOffset";
inline constexpr char EquipedSheathedBindControl[] = "EquipedSheathedBindControl";
inline constexpr char BreakChangeActorName[] = "BreakChangeActorName";
}  // namespace WeaponParamKeys

pp::VisitResult WeaponParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(WeaponParamKeys::WeaponType, getWeaponType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::BaseAttack, getBaseAttack())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::Impulse, getImpulse())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::ImpulseLarge, getImpulseLarge()))
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::Range, getRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::TopPosOffset, getTopPosOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::GuardBreakPower, getGuardBreakPower())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::SheathName, getSheathName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::ReplaceSheathName, getReplaceSheathName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::ReplaceSheathNameBindZ, getReplaceSheathNameBindZ())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::TransOffsetAffectToShield, getTransOffsetAffectToShield())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::RotateOffsetAffectToShield, getRotateOffsetAffectToShield())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::LiftingAffectTransOffsetShield, getLiftingAffectTransOffsetShield())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::LiftingAffectRotOffsetShield, getLiftingAffectRotOffsetShield())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::TransOffsetAffectToBow, getTransOffsetAffectToBow())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::RotateOffsetAffectToBow, getRotateOffsetAffectToBow())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::RideTransOffset, getRideTransOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::RideRotateOffset, getRideRotateOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::EquipedSheathedBindControl, getEquipedSheathedBindControl())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponParamKeys::BreakChangeActorName, getBreakChangeActorName())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
