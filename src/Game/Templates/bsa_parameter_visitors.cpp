#include "pp/visitors/bsaParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/player/combatParameterTypes.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeq_RangeKeepMoveWithNearSpAttackFields {
pp::VisitResult visitBase(ActionSeq_RangeKeepMoveWithNearSpAttack& owner, pp::ValueVisitor& visitor);

inline constexpr char kNearAttackDist[] = "NearAttackDist";
inline constexpr char kConsiderWeaponRangeForNearDist[] = "ConsiderWeaponRangeForNearDist";
inline constexpr char kNearAttackFirstInterval[] = "NearAttackFirstInterval";
inline constexpr char kNearAttackFirstIntervalRand[] = "NearAttackFirstIntervalRand";
inline constexpr char kNearAttackInterval[] = "NearAttackInterval";
inline constexpr char kNearAttackIntervalRand[] = "NearAttackIntervalRand";
inline constexpr char kNearAttackHeightMin[] = "NearAttackHeightMin";
inline constexpr char kNearAttackHeightMax[] = "NearAttackHeightMax";
inline constexpr char kNearAttackAngle[] = "NearAttackAngle";
inline constexpr char kNearAttackCheckInterval[] = "NearAttackCheckInterval";
inline constexpr char kNearAttackCheckRandTime[] = "NearAttackCheckRandTime";

float& getNearAttackDist(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
bool& getConsiderWeaponRangeForNearDist(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
int& getNearAttackFirstInterval(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
int& getNearAttackFirstIntervalRand(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
int& getNearAttackInterval(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
int& getNearAttackIntervalRand(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
float& getNearAttackHeightMin(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
float& getNearAttackHeightMax(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
float& getNearAttackAngle(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
int& getNearAttackCheckInterval(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
int& getNearAttackCheckRandTime(ActionSeq_RangeKeepMoveWithNearSpAttack& owner);
}  // namespace ActionSeq_RangeKeepMoveWithNearSpAttackFields

pp::VisitResult visitValues(ActionSeq_RangeKeepMoveWithNearSpAttack& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_RangeKeepMoveWithNearSpAttackFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getNearAttackDist>{fields::kNearAttackDist},
        pp::AccessorValueField<&fields::getConsiderWeaponRangeForNearDist>{fields::kConsiderWeaponRangeForNearDist},
        pp::AccessorValueField<&fields::getNearAttackFirstInterval>{fields::kNearAttackFirstInterval},
        pp::AccessorValueField<&fields::getNearAttackFirstIntervalRand>{fields::kNearAttackFirstIntervalRand},
        pp::AccessorValueField<&fields::getNearAttackInterval>{fields::kNearAttackInterval},
        pp::AccessorValueField<&fields::getNearAttackIntervalRand>{fields::kNearAttackIntervalRand},
        pp::AccessorValueField<&fields::getNearAttackHeightMin>{fields::kNearAttackHeightMin},
        pp::AccessorValueField<&fields::getNearAttackHeightMax>{fields::kNearAttackHeightMax},
        pp::AccessorValueField<&fields::getNearAttackAngle>{fields::kNearAttackAngle},
        pp::AccessorValueField<&fields::getNearAttackCheckInterval>{fields::kNearAttackCheckInterval},
        pp::AccessorValueField<&fields::getNearAttackCheckRandTime>{fields::kNearAttackCheckRandTime});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_WanderDefaultFields {
pp::VisitResult visitBase(ActionSeq_WanderDefault& owner, pp::ValueVisitor& visitor);

inline constexpr char kWanderAngle[] = "WanderAngle";
inline constexpr char kWanderRange[] = "WanderRange";
inline constexpr char kWanderRangeMin[] = "WanderRangeMin";
inline constexpr char kNoMoveTime[] = "NoMoveTime";
inline constexpr char kMoveIntervalMin[] = "MoveIntervalMin";
inline constexpr char kMoveIntervalMax[] = "MoveIntervalMax";
inline constexpr char kWasteTimeIntervalMin[] = "WasteTimeIntervalMin";
inline constexpr char kWasteTimeIntervalMax[] = "WasteTimeIntervalMax";
inline constexpr char kIsDoSerach[] = "IsDoSerach";
inline constexpr char kIsDoWasteTime[] = "IsDoWasteTime";
inline constexpr char kWasteTimeProbability[] = "WasteTimeProbability";
inline constexpr char kStealthAttackServiceDistance[] = "StealthAttackServiceDistance";
inline constexpr char kStealthAttackServiceAngle[] = "StealthAttackServiceAngle";
inline constexpr char kStealthAttackServiceTime[] = "StealthAttackServiceTime";
inline constexpr char kNoStealthAttackMoveTime[] = "NoStealthAttackMoveTime";
inline constexpr char kMoveActionVerb[] = "MoveActionVerb";

float& getWanderAngle(ActionSeq_WanderDefault& owner);
float& getWanderRange(ActionSeq_WanderDefault& owner);
float& getWanderRangeMin(ActionSeq_WanderDefault& owner);
float& getNoMoveTime(ActionSeq_WanderDefault& owner);
float& getMoveIntervalMin(ActionSeq_WanderDefault& owner);
float& getMoveIntervalMax(ActionSeq_WanderDefault& owner);
float& getWasteTimeIntervalMin(ActionSeq_WanderDefault& owner);
float& getWasteTimeIntervalMax(ActionSeq_WanderDefault& owner);
bool& getIsDoSerach(ActionSeq_WanderDefault& owner);
bool& getIsDoWasteTime(ActionSeq_WanderDefault& owner);
float& getWasteTimeProbability(ActionSeq_WanderDefault& owner);
float& getStealthAttackServiceDistance(ActionSeq_WanderDefault& owner);
float& getStealthAttackServiceAngle(ActionSeq_WanderDefault& owner);
int& getStealthAttackServiceTime(ActionSeq_WanderDefault& owner);
int& getNoStealthAttackMoveTime(ActionSeq_WanderDefault& owner);
game::bsa::ActionVerb& getMoveActionVerb(ActionSeq_WanderDefault& owner);
}  // namespace ActionSeq_WanderDefaultFields

pp::VisitResult visitValues(ActionSeq_WanderDefault& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_WanderDefaultFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWanderAngle>{fields::kWanderAngle},
        pp::AccessorValueField<&fields::getWanderRange>{fields::kWanderRange},
        pp::AccessorValueField<&fields::getWanderRangeMin>{fields::kWanderRangeMin},
        pp::AccessorValueField<&fields::getNoMoveTime>{fields::kNoMoveTime},
        pp::AccessorValueField<&fields::getMoveIntervalMin>{fields::kMoveIntervalMin},
        pp::AccessorValueField<&fields::getMoveIntervalMax>{fields::kMoveIntervalMax},
        pp::AccessorValueField<&fields::getWasteTimeIntervalMin>{fields::kWasteTimeIntervalMin},
        pp::AccessorValueField<&fields::getWasteTimeIntervalMax>{fields::kWasteTimeIntervalMax},
        pp::AccessorValueField<&fields::getIsDoSerach>{fields::kIsDoSerach},
        pp::AccessorValueField<&fields::getIsDoWasteTime>{fields::kIsDoWasteTime},
        pp::AccessorValueField<&fields::getWasteTimeProbability>{fields::kWasteTimeProbability},
        pp::AccessorValueField<&fields::getStealthAttackServiceDistance>{fields::kStealthAttackServiceDistance},
        pp::AccessorValueField<&fields::getStealthAttackServiceAngle>{fields::kStealthAttackServiceAngle},
        pp::AccessorValueField<&fields::getStealthAttackServiceTime>{fields::kStealthAttackServiceTime},
        pp::AccessorValueField<&fields::getNoStealthAttackMoveTime>{fields::kNoStealthAttackMoveTime},
        pp::AccessorValueField<&fields::getMoveActionVerb>{fields::kMoveActionVerb});
}

namespace [[gnu::visibility("hidden")]] ActorCommonInterruptSeqSettingsFields {
inline constexpr char kIsReinvokeHitReactionInCombo[] = "IsReinvokeHitReactionInCombo";
inline constexpr char kIsReinvokeWeakPointHitReaction[] = "IsReinvokeWeakPointHitReaction";
inline constexpr char kIsSheatheEquipToolOnInterrupt[] = "IsSheatheEquipToolOnInterrupt";
inline constexpr char kIsDropPreparedShootable[] = "IsDropPreparedShootable";
inline constexpr char kIsSubActionExecuteNone[] = "IsSubActionExecuteNone";
inline constexpr char kIsChemicalInterruptHighPriority[] = "IsChemicalInterruptHighPriority";
inline constexpr char kIsChemicalInterruptAgeinAction[] = "IsChemicalInterruptAgeinAction";
inline constexpr char kIsCriticalHitReaction[] = "IsCriticalHitReaction";
inline constexpr char kIsWeakPointHitReaciton[] = "IsWeakPointHitReaciton";
inline constexpr char kIsDrownWhenInWater[] = "IsDrownWhenInWater";
inline constexpr char kDrownWaterDepth[] = "DrownWaterDepth";
inline constexpr char kIsInterruptCombust[] = "IsInterruptCombust";
inline constexpr char kIsInterruptCombustOnlyStrong[] = "IsInterruptCombustOnlyStrong";
inline constexpr char kIsCombustByTrig[] = "IsCombustByTrig";
inline constexpr char kIsInterruptElectricShock[] = "IsInterruptElectricShock";
inline constexpr char kIsReactElectrickShockDropWeapon[] = "IsReactElectrickShockDropWeapon";
inline constexpr char kIsElectricShockByTrig[] = "IsElectricShockByTrig";
inline constexpr char kIsInterruptWet[] = "IsInterruptWet";
inline constexpr char kIsInterruptFrozen[] = "IsInterruptFrozen";
inline constexpr char kIsFrozenTrigOnly[] = "IsFrozenTrigOnly";
inline constexpr char kIsInterruptFrozenBreak[] = "IsInterruptFrozenBreak";
inline constexpr char kIsInterruptLightChemical[] = "IsInterruptLightChemical";
inline constexpr char kIsLightShockTrigOnly[] = "IsLightShockTrigOnly";
inline constexpr char kIsInterruptBoomerang[] = "IsInterruptBoomerang";
inline constexpr char kIsBoomerangTrigOnly[] = "IsBoomerangTrigOnly";
inline constexpr char kIsInterruptHookshot[] = "IsInterruptHookshot";
inline constexpr char kIsHookshotTrigOnly[] = "IsHookshotTrigOnly";
inline constexpr char kIsInterruptHammer[] = "IsInterruptHammer";
inline constexpr char kIsHammerTrigOnly[] = "IsHammerTrigOnly";
inline constexpr char kIsHammerAgeinActionDisable[] = "IsHammerAgeinActionDisable";
inline constexpr char kIsHammerForceChemical[] = "IsHammerForceChemical";
inline constexpr char kIsInterruptLightArrow[] = "IsInterruptLightArrow";
inline constexpr char kIsLightArrowTrigOnly[] = "IsLightArrowTrigOnly";
inline constexpr char kIsInerruptFall[] = "IsInerruptFall";
inline constexpr char kIsRequestDeathIfFallsTooFar[] = "IsRequestDeathIfFallsTooFar";
inline constexpr char kInterruptFallHeight[] = "InterruptFallHeight";
inline constexpr char kInterruptFallWaterDepth[] = "InterruptFallWaterDepth";
inline constexpr char kIsInterruptFallDamage[] = "IsInterruptFallDamage";
inline constexpr char kIsInterruptEaten[] = "IsInterruptEaten";
inline constexpr char kIsInterruptEatenByLikeLike[] = "IsInterruptEatenByLikeLike";
inline constexpr char kIsFallRidable[] = "IsFallRidable";
inline constexpr char kIsForceInterruptDieOnLifeZero[] = "IsForceInterruptDieOnLifeZero";
inline constexpr char kDamageReactionTable[] = "DamageReactionTable";
inline constexpr char kGuardReactionTable[] = "GuardReactionTable";
inline constexpr char kSkipInterruptSeqDist[] = "SkipInterruptSeqDist";
inline constexpr char kIsAllowInterruptGuardBreak[] = "IsAllowInterruptGuardBreak";

bool& getIsReinvokeHitReactionInCombo(ActorCommonInterruptSeqSettings& owner);
bool& getIsReinvokeWeakPointHitReaction(ActorCommonInterruptSeqSettings& owner);
bool& getIsSheatheEquipToolOnInterrupt(ActorCommonInterruptSeqSettings& owner);
bool& getIsDropPreparedShootable(ActorCommonInterruptSeqSettings& owner);
bool& getIsSubActionExecuteNone(ActorCommonInterruptSeqSettings& owner);
bool& getIsChemicalInterruptHighPriority(ActorCommonInterruptSeqSettings& owner);
bool& getIsChemicalInterruptAgeinAction(ActorCommonInterruptSeqSettings& owner);
bool& getIsCriticalHitReaction(ActorCommonInterruptSeqSettings& owner);
bool& getIsWeakPointHitReaciton(ActorCommonInterruptSeqSettings& owner);
bool& getIsDrownWhenInWater(ActorCommonInterruptSeqSettings& owner);
float& getDrownWaterDepth(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptCombust(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptCombustOnlyStrong(ActorCommonInterruptSeqSettings& owner);
bool& getIsCombustByTrig(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptElectricShock(ActorCommonInterruptSeqSettings& owner);
bool& getIsReactElectrickShockDropWeapon(ActorCommonInterruptSeqSettings& owner);
bool& getIsElectricShockByTrig(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptWet(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptFrozen(ActorCommonInterruptSeqSettings& owner);
bool& getIsFrozenTrigOnly(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptFrozenBreak(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptLightChemical(ActorCommonInterruptSeqSettings& owner);
bool& getIsLightShockTrigOnly(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptBoomerang(ActorCommonInterruptSeqSettings& owner);
bool& getIsBoomerangTrigOnly(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptHookshot(ActorCommonInterruptSeqSettings& owner);
bool& getIsHookshotTrigOnly(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptHammer(ActorCommonInterruptSeqSettings& owner);
bool& getIsHammerTrigOnly(ActorCommonInterruptSeqSettings& owner);
bool& getIsHammerAgeinActionDisable(ActorCommonInterruptSeqSettings& owner);
bool& getIsHammerForceChemical(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptLightArrow(ActorCommonInterruptSeqSettings& owner);
bool& getIsLightArrowTrigOnly(ActorCommonInterruptSeqSettings& owner);
bool& getIsInerruptFall(ActorCommonInterruptSeqSettings& owner);
bool& getIsRequestDeathIfFallsTooFar(ActorCommonInterruptSeqSettings& owner);
float& getInterruptFallHeight(ActorCommonInterruptSeqSettings& owner);
float& getInterruptFallWaterDepth(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptFallDamage(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptEaten(ActorCommonInterruptSeqSettings& owner);
bool& getIsInterruptEatenByLikeLike(ActorCommonInterruptSeqSettings& owner);
bool& getIsFallRidable(ActorCommonInterruptSeqSettings& owner);
bool& getIsForceInterruptDieOnLifeZero(ActorCommonInterruptSeqSettings& owner);
sead::SafeString& getDamageReactionTable(ActorCommonInterruptSeqSettings& owner);
sead::SafeString& getGuardReactionTable(ActorCommonInterruptSeqSettings& owner);
float& getSkipInterruptSeqDist(ActorCommonInterruptSeqSettings& owner);
bool& getIsAllowInterruptGuardBreak(ActorCommonInterruptSeqSettings& owner);
}  // namespace ActorCommonInterruptSeqSettingsFields

pp::VisitResult visitValues(ActorCommonInterruptSeqSettings& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActorCommonInterruptSeqSettingsFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsReinvokeHitReactionInCombo>{fields::kIsReinvokeHitReactionInCombo},
        pp::AccessorValueField<&fields::getIsReinvokeWeakPointHitReaction>{fields::kIsReinvokeWeakPointHitReaction},
        pp::AccessorValueField<&fields::getIsSheatheEquipToolOnInterrupt>{fields::kIsSheatheEquipToolOnInterrupt},
        pp::AccessorValueField<&fields::getIsDropPreparedShootable>{fields::kIsDropPreparedShootable},
        pp::AccessorValueField<&fields::getIsSubActionExecuteNone>{fields::kIsSubActionExecuteNone},
        pp::AccessorValueField<&fields::getIsChemicalInterruptHighPriority>{fields::kIsChemicalInterruptHighPriority},
        pp::AccessorValueField<&fields::getIsChemicalInterruptAgeinAction>{fields::kIsChemicalInterruptAgeinAction},
        pp::AccessorValueField<&fields::getIsCriticalHitReaction>{fields::kIsCriticalHitReaction},
        pp::AccessorValueField<&fields::getIsWeakPointHitReaciton>{fields::kIsWeakPointHitReaciton},
        pp::AccessorValueField<&fields::getIsDrownWhenInWater>{fields::kIsDrownWhenInWater},
        pp::AccessorValueField<&fields::getDrownWaterDepth>{fields::kDrownWaterDepth},
        pp::AccessorValueField<&fields::getIsInterruptCombust>{fields::kIsInterruptCombust},
        pp::AccessorValueField<&fields::getIsInterruptCombustOnlyStrong>{fields::kIsInterruptCombustOnlyStrong},
        pp::AccessorValueField<&fields::getIsCombustByTrig>{fields::kIsCombustByTrig},
        pp::AccessorValueField<&fields::getIsInterruptElectricShock>{fields::kIsInterruptElectricShock},
        pp::AccessorValueField<&fields::getIsReactElectrickShockDropWeapon>{fields::kIsReactElectrickShockDropWeapon},
        pp::AccessorValueField<&fields::getIsElectricShockByTrig>{fields::kIsElectricShockByTrig},
        pp::AccessorValueField<&fields::getIsInterruptWet>{fields::kIsInterruptWet},
        pp::AccessorValueField<&fields::getIsInterruptFrozen>{fields::kIsInterruptFrozen},
        pp::AccessorValueField<&fields::getIsFrozenTrigOnly>{fields::kIsFrozenTrigOnly},
        pp::AccessorValueField<&fields::getIsInterruptFrozenBreak>{fields::kIsInterruptFrozenBreak},
        pp::AccessorValueField<&fields::getIsInterruptLightChemical>{fields::kIsInterruptLightChemical},
        pp::AccessorValueField<&fields::getIsLightShockTrigOnly>{fields::kIsLightShockTrigOnly},
        pp::AccessorValueField<&fields::getIsInterruptBoomerang>{fields::kIsInterruptBoomerang},
        pp::AccessorValueField<&fields::getIsBoomerangTrigOnly>{fields::kIsBoomerangTrigOnly},
        pp::AccessorValueField<&fields::getIsInterruptHookshot>{fields::kIsInterruptHookshot},
        pp::AccessorValueField<&fields::getIsHookshotTrigOnly>{fields::kIsHookshotTrigOnly},
        pp::AccessorValueField<&fields::getIsInterruptHammer>{fields::kIsInterruptHammer},
        pp::AccessorValueField<&fields::getIsHammerTrigOnly>{fields::kIsHammerTrigOnly},
        pp::AccessorValueField<&fields::getIsHammerAgeinActionDisable>{fields::kIsHammerAgeinActionDisable},
        pp::AccessorValueField<&fields::getIsHammerForceChemical>{fields::kIsHammerForceChemical},
        pp::AccessorValueField<&fields::getIsInterruptLightArrow>{fields::kIsInterruptLightArrow},
        pp::AccessorValueField<&fields::getIsLightArrowTrigOnly>{fields::kIsLightArrowTrigOnly},
        pp::AccessorValueField<&fields::getIsInerruptFall>{fields::kIsInerruptFall},
        pp::AccessorValueField<&fields::getIsRequestDeathIfFallsTooFar>{fields::kIsRequestDeathIfFallsTooFar},
        pp::AccessorValueField<&fields::getInterruptFallHeight>{fields::kInterruptFallHeight},
        pp::AccessorValueField<&fields::getInterruptFallWaterDepth>{fields::kInterruptFallWaterDepth},
        pp::AccessorValueField<&fields::getIsInterruptFallDamage>{fields::kIsInterruptFallDamage},
        pp::AccessorValueField<&fields::getIsInterruptEaten>{fields::kIsInterruptEaten},
        pp::AccessorValueField<&fields::getIsInterruptEatenByLikeLike>{fields::kIsInterruptEatenByLikeLike},
        pp::AccessorValueField<&fields::getIsFallRidable>{fields::kIsFallRidable},
        pp::AccessorValueField<&fields::getIsForceInterruptDieOnLifeZero>{fields::kIsForceInterruptDieOnLifeZero},
        pp::AccessorValueField<&fields::getDamageReactionTable>{fields::kDamageReactionTable},
        pp::AccessorValueField<&fields::getGuardReactionTable>{fields::kGuardReactionTable},
        pp::AccessorValueField<&fields::getSkipInterruptSeqDist>{fields::kSkipInterruptSeqDist},
        pp::AccessorValueField<&fields::getIsAllowInterruptGuardBreak>{fields::kIsAllowInterruptGuardBreak});
}

}  // namespace game::bsa
