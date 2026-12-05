#include "game/param/life/DamageGlobalParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::life::DamageGlobalParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) DamageGlobalParamKeys {
inline constexpr char Shatter_SmallWeaponDamageRate[] = "Shatter_SmallWeaponDamageRate";
inline constexpr char Shatter_ThrustWeaponDamageRate[] = "Shatter_ThrustWeaponDamageRate";
inline constexpr char Shatter_LargeWeaponDamageRate[] = "Shatter_LargeWeaponDamageRate";
inline constexpr char Shatter_ArrowDamageRate[] = "Shatter_ArrowDamageRate";
inline constexpr char Shatter_BombDamageRate[] = "Shatter_BombDamageRate";
inline constexpr char Shatter_BrittleEnemyDmgRateMin[] = "Shatter_BrittleEnemyDmgRateMin";
inline constexpr char Shatter_BrittleEnemyDmgRateLv1[] = "Shatter_BrittleEnemyDmgRateLv1";
inline constexpr char Shatter_BrittleEnemyDmgRateLv2[] = "Shatter_BrittleEnemyDmgRateLv2";
inline constexpr char Shatter_BrittleEnemyDmgRateLv3[] = "Shatter_BrittleEnemyDmgRateLv3";
inline constexpr char Impact_WeakDamageRate[] = "Impact_WeakDamageRate";
inline constexpr char Impact_ModerateDamageRate[] = "Impact_ModerateDamageRate";
inline constexpr char Impact_StrongDamageRate[] = "Impact_StrongDamageRate";
inline constexpr char Impact_SmashDamageRate[] = "Impact_SmashDamageRate";
inline constexpr char Impact_SuperDamageRate[] = "Impact_SuperDamageRate";
inline constexpr char Attribute_TreeCutterDamageRate[] = "Attribute_TreeCutterDamageRate";
inline constexpr char Attribute_ExtraThowDamageRate[] = "Attribute_ExtraThowDamageRate";
inline constexpr char ROD_CamDist_OnScreen[] = "ROD_CamDist_OnScreen";
inline constexpr char ROD_CamDist_OffScreen[] = "ROD_CamDist_OffScreen";
inline constexpr char ShieldDurabilityDamageRate[] = "ShieldDurabilityDamageRate";
inline constexpr char DamageType_WaterVsFireType[] = "DamageType_WaterVsFireType";
}  // namespace DamageGlobalParamKeys

namespace __attribute__((visibility("hidden"))) DamageGlobalParamDefaults {
extern const float Shatter_SmallWeaponDamageRate;  // retail default: 0.5f (@ 0x83f1ede8)
extern const float Shatter_ThrustWeaponDamageRate;  // retail default: 0.5f (@ 0x83f1edec)
extern const float Shatter_LargeWeaponDamageRate;  // retail default: 1.0f (@ 0x83f1edf0)
extern const float Shatter_ArrowDamageRate;  // retail default: 1.0f (@ 0x83f1edf4)
extern const float Shatter_BombDamageRate;  // retail default: 1.0f (@ 0x83f1edf8)
extern const float Shatter_BrittleEnemyDmgRateMin;  // retail default: 1.5f (@ 0x83f1edfc)
extern const float Shatter_BrittleEnemyDmgRateLv1;  // retail default: 2.0f (@ 0x83f1ee00)
extern const float Shatter_BrittleEnemyDmgRateLv2;  // retail default: 3.0f (@ 0x83f1ee04)
extern const float Shatter_BrittleEnemyDmgRateLv3;  // retail default: 4.0f (@ 0x83f1ee08)
extern const float Impact_WeakDamageRate;  // retail default: 0.2f (@ 0x83f1ee0c)
extern const float Impact_ModerateDamageRate;  // retail default: 0.4f (@ 0x83f1ee10)
extern const float Impact_StrongDamageRate;  // retail default: 0.6f (@ 0x83f1ee14)
extern const float Impact_SmashDamageRate;  // retail default: 0.8f (@ 0x83f1ee18)
extern const float Impact_SuperDamageRate;  // retail default: 1.0f (@ 0x83f1ee1c)
extern const float Attribute_TreeCutterDamageRate;  // retail default: 3.0f (@ 0x83f1ee20)
extern const float Attribute_ExtraThowDamageRate;  // retail default: 1.5f (@ 0x83f1ee24)
extern const float ROD_CamDist_OnScreen;  // retail default: 120.0f (@ 0x83f1ee28)
extern const float ROD_CamDist_OffScreen;  // retail default: 70.0f (@ 0x83f1ee2c)
extern const float ShieldDurabilityDamageRate;  // retail default: 0.2f (@ 0x83f1ee30)
extern const float DamageType_WaterVsFireType;  // retail default: 1.5f (@ 0x83f1ee34)
}  // namespace DamageGlobalParamDefaults

pp::VisitResult DamageGlobalParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DamageGlobalParamKeys::Key, m##Key, &DamageGlobalParam::m##Key##Override, \
                             Index, DamageGlobalParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DamageGlobalParam, Shatter_SmallWeaponDamageRate, 0);
    VISIT_FIELD(DamageGlobalParam, Shatter_ThrustWeaponDamageRate, 1);
    VISIT_FIELD(DamageGlobalParam, Shatter_LargeWeaponDamageRate, 2);
    VISIT_FIELD(DamageGlobalParam, Shatter_ArrowDamageRate, 3);
    VISIT_FIELD(DamageGlobalParam, Shatter_BombDamageRate, 4);
    VISIT_FIELD(DamageGlobalParam, Shatter_BrittleEnemyDmgRateMin, 5);
    VISIT_FIELD(DamageGlobalParam, Shatter_BrittleEnemyDmgRateLv1, 6);
    VISIT_FIELD(DamageGlobalParam, Shatter_BrittleEnemyDmgRateLv2, 7);
    VISIT_FIELD(DamageGlobalParam, Shatter_BrittleEnemyDmgRateLv3, 8);
    VISIT_FIELD(DamageGlobalParam, Impact_WeakDamageRate, 9);
    VISIT_FIELD(DamageGlobalParam, Impact_ModerateDamageRate, 10);
    VISIT_FIELD(DamageGlobalParam, Impact_StrongDamageRate, 11);
    VISIT_FIELD(DamageGlobalParam, Impact_SmashDamageRate, 12);
    VISIT_FIELD(DamageGlobalParam, Impact_SuperDamageRate, 13);
    VISIT_FIELD(DamageGlobalParam, Attribute_TreeCutterDamageRate, 14);
    VISIT_FIELD(DamageGlobalParam, Attribute_ExtraThowDamageRate, 15);
    VISIT_FIELD(DamageGlobalParam, ROD_CamDist_OnScreen, 16);
    VISIT_FIELD(DamageGlobalParam, ROD_CamDist_OffScreen, 17);
    VISIT_FIELD(DamageGlobalParam, ShieldDurabilityDamageRate, 18);
    VISIT_FIELD(DamageGlobalParam, DamageType_WaterVsFireType, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult DamageGlobalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(DamageGlobalParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(Shatter_SmallWeaponDamageRate);
    VISIT_VALUE(Shatter_ThrustWeaponDamageRate);
    VISIT_VALUE(Shatter_LargeWeaponDamageRate);
    VISIT_VALUE(Shatter_ArrowDamageRate);
    VISIT_VALUE(Shatter_BombDamageRate);
    VISIT_VALUE(Shatter_BrittleEnemyDmgRateMin);
    VISIT_VALUE(Shatter_BrittleEnemyDmgRateLv1);
    VISIT_VALUE(Shatter_BrittleEnemyDmgRateLv2);
    VISIT_VALUE(Shatter_BrittleEnemyDmgRateLv3);
    VISIT_VALUE(Impact_WeakDamageRate);
    VISIT_VALUE(Impact_ModerateDamageRate);
    VISIT_VALUE(Impact_StrongDamageRate);
    VISIT_VALUE(Impact_SmashDamageRate);
    VISIT_VALUE(Impact_SuperDamageRate);
    VISIT_VALUE(Attribute_TreeCutterDamageRate);
    VISIT_VALUE(Attribute_ExtraThowDamageRate);
    VISIT_VALUE(ROD_CamDist_OnScreen);
    VISIT_VALUE(ROD_CamDist_OffScreen);
    VISIT_VALUE(ShieldDurabilityDamageRate);
    VISIT_VALUE(DamageType_WaterVsFireType);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::life
