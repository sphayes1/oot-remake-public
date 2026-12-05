#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActorCommonInterruptSeqSettings {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mDamageReactionTable;
    sead::SafeString mGuardReactionTable;
    unsigned char mReserved48[0x1e8];
    float mDrownWaterDepth;
    float mInterruptFallHeight;
    float mInterruptFallWaterDepth;
    float mSkipInterruptSeqDist;
    bool mIsAllowInterruptGuardBreak;
    bool mIsBoomerangTrigOnly;
    bool mIsChemicalInterruptAgeinAction;
    bool mIsChemicalInterruptHighPriority;
    bool mIsCombustByTrig;
    bool mIsCriticalHitReaction;
    bool mIsDropPreparedShootable;
    bool mIsDrownWhenInWater;
    bool mIsElectricShockByTrig;
    bool mIsFallRidable;
    bool mIsForceInterruptDieOnLifeZero;
    bool mIsFrozenTrigOnly;
    bool mIsHammerAgeinActionDisable;
    bool mIsHammerForceChemical;
    bool mIsHammerTrigOnly;
    bool mIsHookshotTrigOnly;
    bool mIsInerruptFall;
    bool mIsInterruptBoomerang;
    bool mIsInterruptCombust;
    bool mIsInterruptCombustOnlyStrong;
    bool mIsInterruptEaten;
    bool mIsInterruptEatenByLikeLike;
    bool mIsInterruptElectricShock;
    bool mIsInterruptFallDamage;
    bool mIsInterruptFrozen;
    bool mIsInterruptFrozenBreak;
    bool mIsInterruptHammer;
    bool mIsInterruptHookshot;
    bool mIsInterruptLightArrow;
    bool mIsInterruptLightChemical;
    bool mIsInterruptWet;
    bool mIsLightArrowTrigOnly;
    bool mIsLightShockTrigOnly;
    bool mIsReactElectrickShockDropWeapon;
    bool mIsReinvokeHitReactionInCombo;
    bool mIsReinvokeWeakPointHitReaction;
    bool mIsRequestDeathIfFallsTooFar;
    bool mIsSheatheEquipToolOnInterrupt;
    bool mIsSubActionExecuteNone;
    bool mIsWeakPointHitReaciton;
    unsigned char mIsReinvokeHitReactionInComboOverride;
    unsigned char mIsReinvokeWeakPointHitReactionOverride;
    unsigned char mIsSheatheEquipToolOnInterruptOverride;
    unsigned char mIsDropPreparedShootableOverride;
    unsigned char mIsSubActionExecuteNoneOverride;
    unsigned char mIsChemicalInterruptHighPriorityOverride;
    unsigned char mIsChemicalInterruptAgeinActionOverride;
    unsigned char mIsCriticalHitReactionOverride;
    unsigned char mIsWeakPointHitReacitonOverride;
    unsigned char mIsDrownWhenInWaterOverride;
    unsigned char mDrownWaterDepthOverride;
    unsigned char mIsInterruptCombustOverride;
    unsigned char mIsInterruptCombustOnlyStrongOverride;
    unsigned char mIsCombustByTrigOverride;
    unsigned char mIsInterruptElectricShockOverride;
    unsigned char mIsReactElectrickShockDropWeaponOverride;
    unsigned char mIsElectricShockByTrigOverride;
    unsigned char mIsInterruptWetOverride;
    unsigned char mIsInterruptFrozenOverride;
    unsigned char mIsFrozenTrigOnlyOverride;
    unsigned char mIsInterruptFrozenBreakOverride;
    unsigned char mIsInterruptLightChemicalOverride;
    unsigned char mIsLightShockTrigOnlyOverride;
    unsigned char mIsInterruptBoomerangOverride;
    unsigned char mIsBoomerangTrigOnlyOverride;
    unsigned char mIsInterruptHookshotOverride;
    unsigned char mIsHookshotTrigOnlyOverride;
    unsigned char mIsInterruptHammerOverride;
    unsigned char mIsHammerTrigOnlyOverride;
    unsigned char mIsHammerAgeinActionDisableOverride;
    unsigned char mIsHammerForceChemicalOverride;
    unsigned char mIsInterruptLightArrowOverride;
    unsigned char mIsLightArrowTrigOnlyOverride;
    unsigned char mIsInerruptFallOverride;
    unsigned char mIsRequestDeathIfFallsTooFarOverride;
    unsigned char mInterruptFallHeightOverride;
    unsigned char mInterruptFallWaterDepthOverride;
    unsigned char mIsInterruptFallDamageOverride;
    unsigned char mIsInterruptEatenOverride;
    unsigned char mIsInterruptEatenByLikeLikeOverride;
    unsigned char mIsFallRidableOverride;
    unsigned char mReserved291[0x1];
    unsigned char mIsForceInterruptDieOnLifeZeroOverride;
    unsigned char mDamageReactionTableOverride;
    unsigned char mReserved294[0x4];
    unsigned char mGuardReactionTableOverride;
    unsigned char mReserved299[0x8];
    unsigned char mSkipInterruptSeqDistOverride;
    unsigned char mIsAllowInterruptGuardBreakOverride;
};

}  // namespace game::bsa
