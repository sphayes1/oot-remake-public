#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class DamageGlobalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getShatter_SmallWeaponDamageRate();
    float& getShatter_ThrustWeaponDamageRate();
    float& getShatter_LargeWeaponDamageRate();
    float& getShatter_ArrowDamageRate();
    float& getShatter_BombDamageRate();
    float& getShatter_BrittleEnemyDmgRateMin();
    float& getShatter_BrittleEnemyDmgRateLv1();
    float& getShatter_BrittleEnemyDmgRateLv2();
    float& getShatter_BrittleEnemyDmgRateLv3();
    float& getImpact_WeakDamageRate();
    float& getImpact_ModerateDamageRate();
    float& getImpact_StrongDamageRate();
    float& getImpact_SmashDamageRate();
    float& getImpact_SuperDamageRate();
    float& getAttribute_TreeCutterDamageRate();
    float& getAttribute_ExtraThowDamageRate();
    float& getROD_CamDist_OnScreen();
    float& getROD_CamDist_OffScreen();
    float& getShieldDurabilityDamageRate();
    float& getDamageType_WaterVsFireType();

    unsigned char mReserved00[0x38];
    float mAttribute_ExtraThowDamageRate;
    float mAttribute_TreeCutterDamageRate;
    float mDamageType_WaterVsFireType;
    float mImpact_ModerateDamageRate;
    float mImpact_SmashDamageRate;
    float mImpact_StrongDamageRate;
    float mImpact_SuperDamageRate;
    float mImpact_WeakDamageRate;
    float mROD_CamDist_OffScreen;
    float mROD_CamDist_OnScreen;
    float mShatter_ArrowDamageRate;
    float mShatter_BombDamageRate;
    float mShatter_BrittleEnemyDmgRateLv1;
    float mShatter_BrittleEnemyDmgRateLv2;
    float mShatter_BrittleEnemyDmgRateLv3;
    float mShatter_BrittleEnemyDmgRateMin;
    float mShatter_LargeWeaponDamageRate;
    float mShatter_SmallWeaponDamageRate;
    float mShatter_ThrustWeaponDamageRate;
    float mShieldDurabilityDamageRate;
    unsigned char mShatter_SmallWeaponDamageRateOverride;
    unsigned char mShatter_ThrustWeaponDamageRateOverride;
    unsigned char mShatter_LargeWeaponDamageRateOverride;
    unsigned char mShatter_ArrowDamageRateOverride;
    unsigned char mShatter_BombDamageRateOverride;
    unsigned char mShatter_BrittleEnemyDmgRateMinOverride;
    unsigned char mShatter_BrittleEnemyDmgRateLv1Override;
    unsigned char mShatter_BrittleEnemyDmgRateLv2Override;
    unsigned char mShatter_BrittleEnemyDmgRateLv3Override;
    unsigned char mImpact_WeakDamageRateOverride;
    unsigned char mImpact_ModerateDamageRateOverride;
    unsigned char mImpact_StrongDamageRateOverride;
    unsigned char mImpact_SmashDamageRateOverride;
    unsigned char mImpact_SuperDamageRateOverride;
    unsigned char mAttribute_TreeCutterDamageRateOverride;
    unsigned char mAttribute_ExtraThowDamageRateOverride;
    unsigned char mROD_CamDist_OnScreenOverride;
    unsigned char mROD_CamDist_OffScreenOverride;
    unsigned char mShieldDurabilityDamageRateOverride;
    unsigned char mDamageType_WaterVsFireTypeOverride;
};

}  // namespace game::life
