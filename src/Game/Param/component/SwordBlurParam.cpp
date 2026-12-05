#include "game/param/component/SwordBlurParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::SwordBlurParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) SwordBlurParamDefaults {
extern const SwordBlurParamSwingStrengthValue SwingStrength;
extern const sead::SafeString SwingBaseBone;
extern const bool UseAllASSlot;  // retail default: false (@ 0x83f17aa8)
extern const bool IsEnableSound;  // retail default: true (@ 0x83f17aa9)
extern const bool IsWeaponCombined;  // retail default: false (@ 0x83f17aaa)
extern const sead::SafeString WeaponBoneName;
extern const sead::SafeString SubWeaponBoneName;
extern const sead::SafeString ThirdWeaponBoneName;
extern const float BlurLength;  // retail default: 1.0f (@ 0x83f17aac)
extern const float FluidImpactMultiplier;  // retail default: 1.0f (@ 0x83f17ab0)
extern const bool IsUseRayCast;  // retail default: false (@ 0x83f17ab4)
}  // namespace SwordBlurParamDefaults

pp::VisitResult SwordBlurParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SwordBlurParamKeys::Key, m##Key, &SwordBlurParam::m##Key##Override, \
                             Index, SwordBlurParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SwordBlurParam, SwingStrength, 0);
    VISIT_FIELD(SwordBlurParam, SwingBaseBone, 1);
    VISIT_FIELD(SwordBlurParam, UseAllASSlot, 2);
    VISIT_FIELD(SwordBlurParam, IsEnableSound, 3);
    VISIT_FIELD(SwordBlurParam, IsWeaponCombined, 4);
    VISIT_FIELD(SwordBlurParam, WeaponBoneName, 5);
    VISIT_FIELD(SwordBlurParam, SubWeaponBoneName, 6);
    VISIT_FIELD(SwordBlurParam, ThirdWeaponBoneName, 7);
    VISIT_FIELD(SwordBlurParam, BlurLength, 8);
    VISIT_FIELD(SwordBlurParam, FluidImpactMultiplier, 9);
    VISIT_FIELD(SwordBlurParam, IsUseRayCast, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
