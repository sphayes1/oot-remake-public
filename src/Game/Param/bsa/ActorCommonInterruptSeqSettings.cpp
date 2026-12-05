#include "game/param/bsa/ActorCommonInterruptSeqSettings.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActorCommonInterruptSeqSettings> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActorCommonInterruptSeqSettingsKeys {
inline constexpr char IsReinvokeHitReactionInCombo[] = "IsReinvokeHitReactionInCombo";
inline constexpr char IsReinvokeWeakPointHitReaction[] = "IsReinvokeWeakPointHitReaction";
inline constexpr char IsSheatheEquipToolOnInterrupt[] = "IsSheatheEquipToolOnInterrupt";
inline constexpr char IsDropPreparedShootable[] = "IsDropPreparedShootable";
inline constexpr char IsSubActionExecuteNone[] = "IsSubActionExecuteNone";
inline constexpr char IsChemicalInterruptHighPriority[] = "IsChemicalInterruptHighPriority";
inline constexpr char IsChemicalInterruptAgeinAction[] = "IsChemicalInterruptAgeinAction";
inline constexpr char IsCriticalHitReaction[] = "IsCriticalHitReaction";
inline constexpr char IsWeakPointHitReaciton[] = "IsWeakPointHitReaciton";
inline constexpr char IsDrownWhenInWater[] = "IsDrownWhenInWater";
inline constexpr char DrownWaterDepth[] = "DrownWaterDepth";
inline constexpr char IsInterruptCombust[] = "IsInterruptCombust";
inline constexpr char IsInterruptCombustOnlyStrong[] = "IsInterruptCombustOnlyStrong";
inline constexpr char IsCombustByTrig[] = "IsCombustByTrig";
inline constexpr char IsInterruptElectricShock[] = "IsInterruptElectricShock";
inline constexpr char IsReactElectrickShockDropWeapon[] = "IsReactElectrickShockDropWeapon";
inline constexpr char IsElectricShockByTrig[] = "IsElectricShockByTrig";
inline constexpr char IsInterruptWet[] = "IsInterruptWet";
inline constexpr char IsInterruptFrozen[] = "IsInterruptFrozen";
inline constexpr char IsFrozenTrigOnly[] = "IsFrozenTrigOnly";
inline constexpr char IsInterruptFrozenBreak[] = "IsInterruptFrozenBreak";
inline constexpr char IsInterruptLightChemical[] = "IsInterruptLightChemical";
inline constexpr char IsLightShockTrigOnly[] = "IsLightShockTrigOnly";
inline constexpr char IsInterruptBoomerang[] = "IsInterruptBoomerang";
inline constexpr char IsBoomerangTrigOnly[] = "IsBoomerangTrigOnly";
inline constexpr char IsInterruptHookshot[] = "IsInterruptHookshot";
inline constexpr char IsHookshotTrigOnly[] = "IsHookshotTrigOnly";
inline constexpr char IsInterruptHammer[] = "IsInterruptHammer";
inline constexpr char IsHammerTrigOnly[] = "IsHammerTrigOnly";
inline constexpr char IsHammerAgeinActionDisable[] = "IsHammerAgeinActionDisable";
inline constexpr char IsHammerForceChemical[] = "IsHammerForceChemical";
inline constexpr char IsInterruptLightArrow[] = "IsInterruptLightArrow";
inline constexpr char IsLightArrowTrigOnly[] = "IsLightArrowTrigOnly";
inline constexpr char IsInerruptFall[] = "IsInerruptFall";
inline constexpr char IsRequestDeathIfFallsTooFar[] = "IsRequestDeathIfFallsTooFar";
inline constexpr char InterruptFallHeight[] = "InterruptFallHeight";
inline constexpr char InterruptFallWaterDepth[] = "InterruptFallWaterDepth";
inline constexpr char IsInterruptFallDamage[] = "IsInterruptFallDamage";
inline constexpr char IsInterruptEaten[] = "IsInterruptEaten";
inline constexpr char IsInterruptEatenByLikeLike[] = "IsInterruptEatenByLikeLike";
inline constexpr char IsFallRidable[] = "IsFallRidable";
inline constexpr char IsForceInterruptDieOnLifeZero[] = "IsForceInterruptDieOnLifeZero";
inline constexpr char DamageReactionTable[] = "DamageReactionTable";
inline constexpr char GuardReactionTable[] = "GuardReactionTable";
inline constexpr char SkipInterruptSeqDist[] = "SkipInterruptSeqDist";
inline constexpr char IsAllowInterruptGuardBreak[] = "IsAllowInterruptGuardBreak";
}  // namespace ActorCommonInterruptSeqSettingsKeys

namespace __attribute__((visibility("hidden"))) ActorCommonInterruptSeqSettingsDefaults {
extern const bool IsReinvokeHitReactionInCombo;  // retail default: false (@ 0x83f12b20)
extern const bool IsReinvokeWeakPointHitReaction;  // retail default: false (@ 0x83f12b21)
extern const bool IsSheatheEquipToolOnInterrupt;  // retail default: true (@ 0x83f12b22)
extern const bool IsDropPreparedShootable;  // retail default: true (@ 0x83f12b23)
extern const bool IsSubActionExecuteNone;  // retail default: false (@ 0x83f12b24)
extern const bool IsChemicalInterruptHighPriority;  // retail default: false (@ 0x83f12b25)
extern const bool IsChemicalInterruptAgeinAction;  // retail default: true (@ 0x83f12b26)
extern const bool IsCriticalHitReaction;  // retail default: true (@ 0x83f12b27)
extern const bool IsWeakPointHitReaciton;  // retail default: true (@ 0x83f12b28)
extern const bool IsDrownWhenInWater;  // retail default: true (@ 0x83f12b29)
extern const float DrownWaterDepth;  // retail default: 1.6f (@ 0x83f12b2c)
extern const bool IsInterruptCombust;  // retail default: true (@ 0x83f12b30)
extern const bool IsInterruptCombustOnlyStrong;  // retail default: false (@ 0x83f12b31)
extern const bool IsCombustByTrig;  // retail default: false (@ 0x83f12b32)
extern const bool IsInterruptElectricShock;  // retail default: false (@ 0x83f12b33)
extern const bool IsReactElectrickShockDropWeapon;  // retail default: true (@ 0x83f12b34)
extern const bool IsElectricShockByTrig;  // retail default: false (@ 0x83f12b35)
extern const bool IsInterruptWet;  // retail default: false (@ 0x83f12b36)
extern const bool IsInterruptFrozen;  // retail default: false (@ 0x83f12b37)
extern const bool IsFrozenTrigOnly;  // retail default: true (@ 0x83f12b38)
extern const bool IsInterruptFrozenBreak;  // retail default: true (@ 0x83f12b39)
extern const bool IsInterruptLightChemical;  // retail default: false (@ 0x83f12b3a)
extern const bool IsLightShockTrigOnly;  // retail default: false (@ 0x83f12b3b)
extern const bool IsInterruptBoomerang;  // retail default: false (@ 0x83f12b3c)
extern const bool IsBoomerangTrigOnly;  // retail default: false (@ 0x83f12b3d)
extern const bool IsInterruptHookshot;  // retail default: false (@ 0x83f12b3e)
extern const bool IsHookshotTrigOnly;  // retail default: false (@ 0x83f12b3f)
extern const bool IsInterruptHammer;  // retail default: false (@ 0x83f12b40)
extern const bool IsHammerTrigOnly;  // retail default: false (@ 0x83f12b41)
extern const bool IsHammerAgeinActionDisable;  // retail default: false (@ 0x83f12b42)
extern const bool IsHammerForceChemical;  // retail default: false (@ 0x83f12b43)
extern const bool IsInterruptLightArrow;  // retail default: false (@ 0x83f12b44)
extern const bool IsLightArrowTrigOnly;  // retail default: false (@ 0x83f12b45)
extern const bool IsInerruptFall;  // retail default: true (@ 0x83f12b46)
extern const bool IsRequestDeathIfFallsTooFar;  // retail default: true (@ 0x83f12b47)
extern const float InterruptFallHeight;  // retail default: 3.0f (@ 0x83f12b48)
extern const float InterruptFallWaterDepth;  // retail default: 0.0f (@ 0x83f12b4c)
extern const bool IsInterruptFallDamage;  // retail default: true (@ 0x83f12b50)
extern const bool IsInterruptEaten;  // retail default: false (@ 0x83f12b51)
extern const bool IsInterruptEatenByLikeLike;  // retail default: true (@ 0x83f12b52)
extern const bool IsFallRidable;  // retail default: false (@ 0x83f12b53)
extern const bool IsForceInterruptDieOnLifeZero;  // retail default: false (@ 0x83f12b54)
extern const sead::SafeString DamageReactionTable;
extern const sead::SafeString GuardReactionTable;
extern const float SkipInterruptSeqDist;  // retail default: 351.0f (@ 0x83f12b58)
extern const bool IsAllowInterruptGuardBreak;  // retail default: false (@ 0x83f12b5c)
}  // namespace ActorCommonInterruptSeqSettingsDefaults

pp::VisitResult ActorCommonInterruptSeqSettings::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActorCommonInterruptSeqSettingsKeys::Key, m##Key, &ActorCommonInterruptSeqSettings::m##Key##Override, \
                             Index, ActorCommonInterruptSeqSettingsDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsReinvokeHitReactionInCombo, 0);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsReinvokeWeakPointHitReaction, 1);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsSheatheEquipToolOnInterrupt, 2);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsDropPreparedShootable, 3);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsSubActionExecuteNone, 4);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsChemicalInterruptHighPriority, 5);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsChemicalInterruptAgeinAction, 6);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsCriticalHitReaction, 7);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsWeakPointHitReaciton, 8);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsDrownWhenInWater, 9);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, DrownWaterDepth, 10);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptCombust, 11);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptCombustOnlyStrong, 12);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsCombustByTrig, 13);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptElectricShock, 14);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsReactElectrickShockDropWeapon, 15);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsElectricShockByTrig, 16);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptWet, 17);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptFrozen, 18);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsFrozenTrigOnly, 19);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptFrozenBreak, 20);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptLightChemical, 21);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsLightShockTrigOnly, 22);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptBoomerang, 23);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsBoomerangTrigOnly, 24);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptHookshot, 25);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsHookshotTrigOnly, 26);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptHammer, 27);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsHammerTrigOnly, 28);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsHammerAgeinActionDisable, 29);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsHammerForceChemical, 30);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptLightArrow, 31);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsLightArrowTrigOnly, 32);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInerruptFall, 33);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsRequestDeathIfFallsTooFar, 34);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, InterruptFallHeight, 35);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, InterruptFallWaterDepth, 36);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptFallDamage, 37);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptEaten, 38);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsInterruptEatenByLikeLike, 39);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsFallRidable, 40);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsForceInterruptDieOnLifeZero, 42);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, DamageReactionTable, 43);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, GuardReactionTable, 48);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, SkipInterruptSeqDist, 57);
    VISIT_FIELD(ActorCommonInterruptSeqSettings, IsAllowInterruptGuardBreak, 58);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
