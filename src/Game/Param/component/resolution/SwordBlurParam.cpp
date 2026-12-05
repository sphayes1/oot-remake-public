#include "game/param/component/SwordBlurParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::SwordBlurParamSwingStrengthValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SwordBlurParamKeys {
inline constexpr char SwingStrength[] = "SwingStrength";
inline constexpr char SwingBaseBone[] = "SwingBaseBone";
inline constexpr char UseAllASSlot[] = "UseAllASSlot";
inline constexpr char IsEnableSound[] = "IsEnableSound";
inline constexpr char IsWeaponCombined[] = "IsWeaponCombined";
inline constexpr char WeaponBoneName[] = "WeaponBoneName";
inline constexpr char SubWeaponBoneName[] = "SubWeaponBoneName";
inline constexpr char ThirdWeaponBoneName[] = "ThirdWeaponBoneName";
inline constexpr char BlurLength[] = "BlurLength";
inline constexpr char FluidImpactMultiplier[] = "FluidImpactMultiplier";
inline constexpr char IsUseRayCast[] = "IsUseRayCast";
}  // namespace SwordBlurParamKeys

pp::VisitResult SwordBlurParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SwordBlurParamKeys::SwingStrength, getSwingStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::SwingBaseBone, getSwingBaseBone())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::UseAllASSlot, getUseAllASSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::IsEnableSound, getIsEnableSound()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::IsWeaponCombined, getIsWeaponCombined()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::WeaponBoneName, getWeaponBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::SubWeaponBoneName, getSubWeaponBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::ThirdWeaponBoneName, getThirdWeaponBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::BlurLength, getBlurLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::FluidImpactMultiplier, getFluidImpactMultiplier()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwordBlurParamKeys::IsUseRayCast, getIsUseRayCast()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
