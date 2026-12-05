#include "game/param/component/EquipmentUserParam.h"

namespace pp {
extern template class TypedParam<game::component::EquipmentUserParamEquipmentUserTypeValue>;
extern template class TypedParam<game::component::EquipmentUserParamSwingStrengthValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::component::EquipmentUserParamWeaponInitEquipStateValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) EquipmentUserParamKeys {
inline constexpr char EquipmentUserType[] = "EquipmentUserType";
inline constexpr char SwingStrength[] = "SwingStrength";
inline constexpr char WeaponEquippedBoneName[] = "WeaponEquippedBoneName";
inline constexpr char SubWeaponEquippedBoneName[] = "SubWeaponEquippedBoneName";
inline constexpr char ThirdWeaponEquippedBoneName[] = "ThirdWeaponEquippedBoneName";
inline constexpr char BowEquippedBoneName[] = "BowEquippedBoneName";
inline constexpr char ShieldEquippedBoneName[] = "ShieldEquippedBoneName";
inline constexpr char ToolEquippedBoneName[] = "ToolEquippedBoneName";
inline constexpr char SubToolEquippedBoneName[] = "SubToolEquippedBoneName";
inline constexpr char SheathedBoneName[] = "SheathedBoneName";
inline constexpr char SpearSheathedBoneName[] = "SpearSheathedBoneName";
inline constexpr char LSwordSheathedBoneName[] = "LSwordSheathedBoneName";
inline constexpr char BowSheathedBoneName[] = "BowSheathedBoneName";
inline constexpr char ShieldSheathedBoneName[] = "ShieldSheathedBoneName";
inline constexpr char ArrowHoldBoneName[] = "ArrowHoldBoneName";
inline constexpr char AccessoryBindBoneName1[] = "AccessoryBindBoneName1";
inline constexpr char AccessoryBindBoneName2[] = "AccessoryBindBoneName2";
inline constexpr char AccessoryBindBoneName3[] = "AccessoryBindBoneName3";
inline constexpr char AccessoryBindBoneName4[] = "AccessoryBindBoneName4";
inline constexpr char WeaponInitEquipState[] = "WeaponInitEquipState";
inline constexpr char SubWeaponInitEquipState[] = "SubWeaponInitEquipState";
inline constexpr char ThirdWeaponInitEquipState[] = "ThirdWeaponInitEquipState";
inline constexpr char BowInitEquipState[] = "BowInitEquipState";
inline constexpr char ShieldInitEquipState[] = "ShieldInitEquipState";
inline constexpr char ToolInitEquipState[] = "ToolInitEquipState";
inline constexpr char SubToolInitEquipState[] = "SubToolInitEquipState";
inline constexpr char IsPouchUser[] = "IsPouchUser";
inline constexpr char IsSheathUser[] = "IsSheathUser";
inline constexpr char IsQuiverUser[] = "IsQuiverUser";
inline constexpr char MaxRemainingArrows[] = "MaxRemainingArrows";
inline constexpr char ArrowRemainingPer[] = "ArrowRemainingPer";
inline constexpr char ArrowRangeRatio[] = "ArrowRangeRatio";
inline constexpr char SmallSwordScaleRatio[] = "SmallSwordScaleRatio";
inline constexpr char LargeSwordScaleRatio[] = "LargeSwordScaleRatio";
inline constexpr char SpearScaleRatio[] = "SpearScaleRatio";
inline constexpr char BowScaleRatio[] = "BowScaleRatio";
inline constexpr char ShieldScaleRatio[] = "ShieldScaleRatio";
inline constexpr char Accessory1ScaleRatio[] = "Accessory1ScaleRatio";
inline constexpr char Accessory2ScaleRatio[] = "Accessory2ScaleRatio";
inline constexpr char Accessory3ScaleRatio[] = "Accessory3ScaleRatio";
inline constexpr char Accessory4ScaleRatio[] = "Accessory4ScaleRatio";
inline constexpr char IsCalsWeaponRangeWithScale[] = "IsCalsWeaponRangeWithScale";
inline constexpr char WeaponSheathedTransOffset[] = "WeaponSheathedTransOffset";
inline constexpr char OverwriteWeaponSheathedTOffset[] = "OverwriteWeaponSheathedTOffset";
inline constexpr char SpearSheathedTransOffset[] = "SpearSheathedTransOffset";
inline constexpr char LSwordSheathedTransOffset[] = "LSwordSheathedTransOffset";
inline constexpr char WeaponSheathedRotateOffset[] = "WeaponSheathedRotateOffset";
inline constexpr char OverwriteWeaponSheathedROffset[] = "OverwriteWeaponSheathedROffset";
inline constexpr char SpearSheathedRotateOffset[] = "SpearSheathedRotateOffset";
inline constexpr char WeaponDrawnTransOffset[] = "WeaponDrawnTransOffset";
inline constexpr char WeaponDrawnRotateOffset[] = "WeaponDrawnRotateOffset";
inline constexpr char ShieldSheathedTransOffset[] = "ShieldSheathedTransOffset";
inline constexpr char ShieldSheathedRotateOffset[] = "ShieldSheathedRotateOffset";
inline constexpr char ShieldDrawnTransOffset[] = "ShieldDrawnTransOffset";
inline constexpr char ShieldDrawnRotateOffset[] = "ShieldDrawnRotateOffset";
inline constexpr char BowSheathedTransOffset[] = "BowSheathedTransOffset";
inline constexpr char BowSheathedRotateOffset[] = "BowSheathedRotateOffset";
inline constexpr char BowDrawnTransOffset[] = "BowDrawnTransOffset";
inline constexpr char BowDrawnRotateOffset[] = "BowDrawnRotateOffset";
inline constexpr char Accessory1TransOffset[] = "Accessory1TransOffset";
inline constexpr char Accessory1RotateOffset[] = "Accessory1RotateOffset";
inline constexpr char Accessory2TransOffset[] = "Accessory2TransOffset";
inline constexpr char Accessory2RotateOffset[] = "Accessory2RotateOffset";
inline constexpr char Accessory3TransOffset[] = "Accessory3TransOffset";
inline constexpr char Accessory3RotateOffset[] = "Accessory3RotateOffset";
inline constexpr char Accessory4TransOffset[] = "Accessory4TransOffset";
inline constexpr char Accessory4RotateOffset[] = "Accessory4RotateOffset";
inline constexpr char ArrowActorName[] = "ArrowActorName";
inline constexpr char IsAlwaysASTrgDrawn[] = "IsAlwaysASTrgDrawn";
inline constexpr char IsBowSheathedSleep[] = "IsBowSheathedSleep";
inline constexpr char IsSubWeaponSheathedSleep[] = "IsSubWeaponSheathedSleep";
inline constexpr char HeadArmorDefaultActorName[] = "HeadArmorDefaultActorName";
}  // namespace EquipmentUserParamKeys

pp::VisitResult EquipmentUserParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(EquipmentUserParamKeys::EquipmentUserType, getEquipmentUserType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SwingStrength, getSwingStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::WeaponEquippedBoneName, getWeaponEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SubWeaponEquippedBoneName, getSubWeaponEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ThirdWeaponEquippedBoneName, getThirdWeaponEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowEquippedBoneName, getBowEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldEquippedBoneName, getShieldEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ToolEquippedBoneName, getToolEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SubToolEquippedBoneName, getSubToolEquippedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SheathedBoneName, getSheathedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SpearSheathedBoneName, getSpearSheathedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::LSwordSheathedBoneName, getLSwordSheathedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowSheathedBoneName, getBowSheathedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldSheathedBoneName, getShieldSheathedBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ArrowHoldBoneName, getArrowHoldBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::AccessoryBindBoneName1, getAccessoryBindBoneName1()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::AccessoryBindBoneName2, getAccessoryBindBoneName2()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::AccessoryBindBoneName3, getAccessoryBindBoneName3()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::AccessoryBindBoneName4, getAccessoryBindBoneName4()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::WeaponInitEquipState, getWeaponInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SubWeaponInitEquipState, getSubWeaponInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ThirdWeaponInitEquipState, getThirdWeaponInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowInitEquipState, getBowInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldInitEquipState, getShieldInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ToolInitEquipState, getToolInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SubToolInitEquipState, getSubToolInitEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsPouchUser, getIsPouchUser()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsSheathUser, getIsSheathUser()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsQuiverUser, getIsQuiverUser()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::MaxRemainingArrows, getMaxRemainingArrows()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ArrowRemainingPer, getArrowRemainingPer()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ArrowRangeRatio, getArrowRangeRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SmallSwordScaleRatio, getSmallSwordScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::LargeSwordScaleRatio, getLargeSwordScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SpearScaleRatio, getSpearScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowScaleRatio, getBowScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldScaleRatio, getShieldScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory1ScaleRatio, getAccessory1ScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory2ScaleRatio, getAccessory2ScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory3ScaleRatio, getAccessory3ScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory4ScaleRatio, getAccessory4ScaleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsCalsWeaponRangeWithScale, getIsCalsWeaponRangeWithScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::WeaponSheathedTransOffset, getWeaponSheathedTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::OverwriteWeaponSheathedTOffset, getOverwriteWeaponSheathedTOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SpearSheathedTransOffset, getSpearSheathedTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::LSwordSheathedTransOffset, getLSwordSheathedTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::WeaponSheathedRotateOffset, getWeaponSheathedRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::OverwriteWeaponSheathedROffset, getOverwriteWeaponSheathedROffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::SpearSheathedRotateOffset, getSpearSheathedRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::WeaponDrawnTransOffset, getWeaponDrawnTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::WeaponDrawnRotateOffset, getWeaponDrawnRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldSheathedTransOffset, getShieldSheathedTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldSheathedRotateOffset, getShieldSheathedRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldDrawnTransOffset, getShieldDrawnTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ShieldDrawnRotateOffset, getShieldDrawnRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowSheathedTransOffset, getBowSheathedTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowSheathedRotateOffset, getBowSheathedRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowDrawnTransOffset, getBowDrawnTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::BowDrawnRotateOffset, getBowDrawnRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory1TransOffset, getAccessory1TransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory1RotateOffset, getAccessory1RotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory2TransOffset, getAccessory2TransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory2RotateOffset, getAccessory2RotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory3TransOffset, getAccessory3TransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory3RotateOffset, getAccessory3RotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory4TransOffset, getAccessory4TransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::Accessory4RotateOffset, getAccessory4RotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::ArrowActorName, getArrowActorName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsAlwaysASTrgDrawn, getIsAlwaysASTrgDrawn()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsBowSheathedSleep, getIsBowSheathedSleep()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::IsSubWeaponSheathedSleep, getIsSubWeaponSheathedSleep()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentUserParamKeys::HeadArmorDefaultActorName, getHeadArmorDefaultActorName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
