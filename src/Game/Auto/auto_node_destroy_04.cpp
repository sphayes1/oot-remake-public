#include "game/cls/autoNodeDestroy04.h"

extern "C" {
void finalize_game_ai__OneShotPlayerEquipDynamicEquipmentFromGameData(void* node);
void finalize_game_ai__OneShotPlayerEquipmentMasterSwordShine(void* node);
void finalize_game_ai__OneShotPlayerFadeVoice(void* node);
void finalize_game_ai__OneShotPlayerForceLookIKVariationDefault(void* node);
void finalize_game_ai__OneShotPlayerHealMPMax(void* node);
void finalize_game_ai__OneShotPlayerOffMotionTypeStatic(void* node);
void finalize_game_ai__OneShotPlayerOnMotionTypeStatic(void* node);
void finalize_game_ai__OneShotPlayerRagdollPause(void* node);
void finalize_game_ai__OneShotPlayerRagdollUnpause(void* node);
void finalize_game_ai__OneShotPlayerRequestEquipmentDrawn(void* node);
void finalize_game_ai__OneShotPlayerResetGrabTargetActor(void* node);
void finalize_game_ai__OneShotPlayerResetMainActionStatus(void* node);
void finalize_game_ai__OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit(void* node);
void finalize_game_ai__OneShotPlayerResetSpActionStatus(void* node);
void finalize_game_ai__OneShotPlayerResetSubActionStatus(void* node);
void finalize_game_ai__OneShotPlayerRestoreBootsChange(void* node);
void finalize_game_ai__OneShotPlayerRideOnLastRiddenAnimal(void* node);
void finalize_game_ai__OneShotPlayerSetBattleMode(void* node);
void finalize_game_ai__OneShotPlayerSetGrabTargetActor(void* node);
void finalize_game_ai__OneShotPlayerSetInvincibleAfterFaroreWind(void* node);
void finalize_game_ai__OneShotPlayerSetPostSensorResetFlag(void* node);
void finalize_game_ai__OneShotPlayerSetSelectedItem(void* node);
void finalize_game_ai__OneShotPlayerSetSubActionStatus(void* node);
void finalize_game_ai__OneShotPlayerSetTimerInvalidDoAction(void* node);
void finalize_game_ai__OneShotPlayerTemporaryBootsChange(void* node);
void finalize_game_ai__OneShotPlayerUnequipGlassTruth(void* node);
void finalize_game_ai__OneShotPlayerUseFairy(void* node);
void finalize_game_ai__OneShotPlayerUseFairyRecover(void* node);
void finalize_game_ai__OneShotPreActorSetIsForbitDeleteForObjectSafeCheck(void* node);
void finalize_game_ai__OneShotPushbackToLimiterActorCountMgr(void* node);
void finalize_game_ai__OneShotRequestOpenLocationUI(void* node);
void finalize_game_ai__OneShotRequestUnregisterLocation(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataBoolArrayAllOnce(void* node);
void finalize_game_ai__OneShotSetTimerInvalidAttentionLockOn(void* node);
void finalize_game_ai__OneShotShootableRequestSleep(void* node);
void finalize_game_ai__OneShotShooterRequestSleep(void* node);
void finalize_game_ai__OneShotShowItemInvalidateShadow(void* node);
void finalize_game_ai__OneShotSmallFarmPlantedBeans(void* node);
void finalize_game_ai__OneShotSoundStartCameraAnimKey(void* node);
void finalize_game_ai__OneShotStepSwitchGenericRequestCameraShake(void* node);
void finalize_game_ai__OneshotEventPlayerGetOff(void* node);
void finalize_game_ai__OneshotEventPlayerLookAtObject(void* node);
void finalize_game_ai__OneshotEventPlayerResetBoneControl(void* node);
void finalize_game_ai__OneshotGenericClearSpeaker(void* node);
void finalize_game_ai__OneshotPlayerResetVirtualKeyTrigAttackWithPreInput(void* node);
void finalize_game_ai__QueryASGetEndFrame(void* node);
void finalize_game_ai__QueryASGetHoldEventSwordCancel(void* node);
void finalize_game_ai__QueryActorGetIsRespawn(void* node);
void finalize_game_ai__QueryActorGetLinkInstanceID(void* node);
void finalize_game_ai__QueryActorHolderGetBoolToBlackboard(void* node);
void finalize_game_ai__QueryActorHolderGetMaxSizeOfActorHolderData(void* node);
void finalize_game_ai__QueryActorHolderIsAllHoldActorSleepState(void* node);
void finalize_game_ai__QueryAttentionSystemLockOnCursorInfo(void* node);
void finalize_game_ai__QueryAutoPlacementMgrSearchElementIndex(void* node);
void finalize_game_ai__QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn(void* node);
void finalize_game_ai__QueryBancStartPosByName(void* node);
void finalize_game_ai__QueryBlackboardGetActor(void* node);
void finalize_game_ai__QueryBlueFishOnMovingElevator(void* node);
void finalize_game_ai__QueryBoomerangIsContactEntityEnemy(void* node);
void finalize_game_ai__QueryBoomerangIsSameRoomPlayer(void* node);
void finalize_game_ai__QueryCameraCalcFovyByTargetAABB(void* node);
void finalize_game_ai__QueryCameraCheckIsCameraAnimeConflictCameraCollision(void* node);
void finalize_game_ai__QueryCameraCheckOcclusionToTarget(void* node);
void finalize_game_ai__QueryCameraCheckRayCastForMoveToTarget(void* node);
void finalize_game_ai__QueryCameraGetCameraWorldDirectionVector(void* node);
void finalize_game_ai__QueryCameraOutputCameraCollisionMode(void* node);
void finalize_game_ai__QueryCheckActorName(void* node);
void finalize_game_ai__QueryCheckRayCastForBasedOnLookAt(void* node);
void finalize_game_ai__QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime(void* node);
void finalize_game_ai__QueryEquipmentIsEquiped(void* node);
void finalize_game_ai__QueryEquipmentPlayerIsOnSubActionStatus(void* node);
void finalize_game_ai__QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot(void* node);
void finalize_game_ai__QueryEquipmentUserTryGetHookshotHookState(void* node);
void finalize_game_ai__QueryEventGreetTypeToHelloType(void* node);
void finalize_game_ai__QueryEventPlayerCheckStandUpType(void* node);
void finalize_game_ai__QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir(void* node);
void finalize_game_ai__QueryFishBlueFindTarget(void* node);
void finalize_game_ai__QueryGameDataCheckElapsedNaviTime(void* node);
void finalize_game_ai__QueryGameDataGetHavePlayedNaviBalloonMessage(void* node);
void finalize_game_ai__QueryGenericCheckStateAbyss(void* node);
void finalize_game_ai__QueryGenericGetCameraCollisionLookAtActor(void* node);
void finalize_game_ai__QueryGenericGetCameraEntityByID(void* node);
void finalize_game_ai__QueryGenericGetInputCameraEntityInfo(void* node);
void finalize_game_ai__QueryGenericIsPlayerCameraEventAfterConnecting(void* node);
void finalize_game_ai__QueryGetCameraForwardDir(void* node);
void finalize_game_ai__QueryGetCurrentMenu(void* node);
void finalize_game_ai__QueryGetF32FromWorldMgrParam(void* node);
void finalize_game__ai_84ab0470(void* node);
void finalize_game__ai_84ab0e60(void* node);
void finalize_game_ai__QueryGetInterestEmitType(void* node);
void finalize_game_ai__QueryGetMenuActorDisplayType(void* node);
void finalize_game_ai__QueryGetNaviBalloonEventName(void* node);
void finalize_game_ai__QueryGetPlayerSubDeathReason(void* node);
void finalize_game_ai__QueryGetPosMoveToEventStarterLinkAnchorFrontDir(void* node);
void finalize_game_ai__QueryGetPositionAndRotationConstraint(void* node);
void finalize_game_ai__QueryGetSpeakerPos(void* node);
void finalize_game_ai__QueryHookshotIsHitEntity(void* node);
void finalize_game_ai__QueryIsActiveNaviHintSign(void* node);
void finalize_game_ai__QueryIsActorWarped(void* node);
void finalize_game_ai__QueryIsAnyDependency(void* node);
void finalize_game_ai__QueryIsAttentionLockOnNavi(void* node);
void finalize_game_ai__QueryIsHitAbilityChangeAreaForSceneChange(void* node);
void finalize_game_ai__QueryIsHorseEponaNear(void* node);
void finalize_game_ai__QueryIsNaviAreaHint(void* node);
void finalize_game_ai__QueryIsNaviAttentionEqualEventStarter(void* node);
void finalize_game_ai__QueryIsRupeeMax(void* node);
void finalize_game_ai__QueryIsShowLocationUIFirstTimeInDemo(void* node);
void finalize_game_ai__QueryIsSomeSafetyProcessing(void* node);
void finalize_game_ai__QueryLODGetAreaDistance(void* node);
void finalize_game_ai__QueryLifeIsDamagedFromReflectedShootable(void* node);
void finalize_game_ai__QueryLifterGetLiftGrade(void* node);
void finalize_game_ai__QueryLifterIsEnableRequestPuttingAway(void* node);
void finalize_game_ai__QueryMathF32Min2(void* node);
void finalize_game_ai__QueryMathRoundAngle(void* node);
void finalize_game_ai__QueryMathSlerpMatrix33f(void* node);
void finalize_game_ai__QueryMelodyTypeForNormal(void* node);
void finalize_game_ai__QueryNaviCalcSpeedForEnemy(void* node);
void finalize_game_ai__QueryNaviDecideTargetPos(void* node);
void finalize_game_ai__QueryNaviGetAnchor(void* node);
void finalize_game_ai__QueryNaviGetArrivedPositionDiff_80d443e0(void* node);
void finalize_game_ai__QueryNaviGetCautionLifePos(void* node);
void finalize_game_ai__QueryNaviGetExtensionMessageId(void* node);
void finalize_game_ai__QueryNaviGetGrabASCommand(void* node);
void finalize_game_ai__QueryNaviGetHintCameraTargetInfo(void* node);
void finalize_game_ai__QueryNaviGetLookDirYLimit(void* node);
void finalize_game_ai__QueryNaviGetPosGameOver(void* node);
void finalize_game_ai__QueryNaviGetPosOcarinaPlaying(void* node);
void finalize_game_ai__QueryNaviGetPosTreasureboxSmall(void* node);
void finalize_game_ai__QueryNaviGetWaitPositionCenterLeftRight(void* node);
void finalize_game_ai__QueryNaviIsLockOnCursorFromBottom(void* node);
void finalize_game_ai__QueryNaviIsPlayerActionVerbAttr(void* node);
void finalize_game_ai__QueryNaviIsWaitPlayerStateDrawnFishingRod(void* node);
void finalize_game_ai__QueryNearAnchorPos(void* node);
void finalize_game_ai__QueryNpcFeverMaskBalloonMessageParamGetMstxtLabel(void* node);
void finalize_game__ai_84ae20c0(void* node);
void finalize_game_ai__QueryOcarinaMgrPlayingAutoNow(void* node);
void finalize_game_ai__QueryPhysicsCheckContactPlayer(void* node);
void finalize_game_ai__QueryPhysicsCheckPlayerContactSongOfTimeBlock(void* node);
void finalize_game_ai__QueryPhysicsSliderConstraintGetSliderLimit(void* node);
void finalize_game_ai__QueryPlayerASIsActiveHoldEvent(void* node);
void finalize_game_ai__QueryPlayerCalcActorRelativeDigitalInput(void* node);
void finalize_game_ai__QueryPlayerCameraControllerInput(void* node);
void finalize_game_ai__QueryPlayerCheckLeftStickLength(void* node);
void finalize_game_ai__QueryPlayerGetCurrentGrabObjTypeForAS(void* node);
void finalize_game_ai__QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0(void* node);
void finalize_game_ai__QueryPlayerGetRideTargetPos(void* node);
void finalize_game_ai__QueryPlayerGetSelectedBoots(void* node);
void finalize_game_ai__QueryPlayerGetSelectedItem(void* node);
void finalize_game_ai__QueryPlayerHavePlayedPushPullFailEvent(void* node);
void finalize_game_ai__QueryPlayerIsAbleWarp(void* node);
void finalize_game_ai__QueryPlayerIsCameraResetInterpolating(void* node);
void finalize_game_ai__QueryPlayerIsEnoughMPFaroreWindWarp(void* node);
void finalize_game_ai__QueryPlayerIsEquipMiniGameItem(void* node);
void finalize_game_ai__QueryPlayerIsEquipSinkLure(void* node);
void finalize_game_ai__QueryPlayerIsKeepLiftableDoorMove(void* node);
void finalize_game_ai__QueryPlayerIsMainActionReaction(void* node);
void finalize_game_ai__QueryPlayerShootableInAbilityChangeArea(void* node);
void finalize_game_ai__QueryPouchPlayerASInfo(void* node);
void finalize_game_ai__QueryRiderGetRidingTargetVelocity(void* node);
void finalize_game_ai__QuerySearchEventActorByNameAndGetActorPositionCalculatorPos(void* node);
void finalize_game_ai__QueryShooterIsShootableState(void* node);
void finalize_game_ai__QueryStepSwitchCanPlayerOnState(void* node);
void finalize_game_ai__QueryStepSwitchInWaterIsContactPlayerEquipBoots(void* node);
void finalize_game_ai__QueryStepSwitchIsOnGrabPushPullPlayer(void* node);
void finalize_game_ai__QueryTargetIsPreDynamicEquipmentState(void* node);
void finalize_game_ai___LocalModule_d56e312d7b1bModule(void* node);
void finalize_game_ai__SelectorEventQueryCheckPlayerAbyssType(void* node);
void finalize_game_ai__SelectorEventQueryCheckPlayerState(void* node);
void finalize_game_ai__SelectorEventQueryPlayerCheckRideHorse(void* node);
void finalize_game_ai__SelectorPlayerBackFlip(void* node);
void finalize_game_ai__SelectorPlayerChargeSelector(void* node);
void finalize_game_ai__SelectorPlayerDoAction(void* node);
void finalize_game_ai__SelectorPlayerGrabPushPull(void* node);
void finalize_game_ai__SelectorPlayerPreLift(void* node);
void finalize_game_ai__SelectorPlayerRolling(void* node);
void finalize_game_ai__SelectorPlayerSchedulerAnimalGlide(void* node);
void finalize_game_ai__SelectorPlayerSchedulerBackFlip(void* node);
void finalize_game_ai__SelectorPlayerSchedulerBasicAttack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerBootsChange(void* node);
void finalize_game_ai__SelectorPlayerSchedulerBreakFrozen(void* node);
void finalize_game_ai__SelectorPlayerSchedulerCharge(void* node);
void finalize_game_ai__SelectorPlayerSchedulerChargeAttack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerClamber(void* node);
void finalize_game_ai__SelectorPlayerSchedulerCliffHold(void* node);
void finalize_game_ai__SelectorPlayerSchedulerCliffHoldJump(void* node);
void finalize_game_ai__SelectorPlayerSchedulerClimb(void* node);
void finalize_game_ai__SelectorPlayerSchedulerClimbLadder(void* node);
void finalize_game_ai__SelectorPlayerSchedulerCrawl(void* node);
void finalize_game_ai__SelectorPlayerSchedulerCrouchGuard(void* node);
void finalize_game_ai__SelectorPlayerSchedulerDebug(void* node);
void finalize_game_ai__SelectorPlayerSchedulerDodgeAttack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerFall(void* node);
void finalize_game_ai__SelectorPlayerSchedulerFishing(void* node);
void finalize_game_ai__SelectorPlayerSchedulerGetOff(void* node);
void finalize_game_ai__SelectorPlayerSchedulerGrabPushPull(void* node);
void finalize_game_ai__SelectorPlayerSchedulerHookshotShoot(void* node);
void finalize_game_ai__SelectorPlayerSchedulerJump(void* node);
void finalize_game_ai__SelectorPlayerSchedulerJumpAttack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerLDamageStandUp(void* node);
void finalize_game_ai__SelectorPlayerSchedulerLand(void* node);
void finalize_game_ai__SelectorPlayerSchedulerLockOnMove(void* node);
void finalize_game_ai__SelectorPlayerSchedulerLockOnWait(void* node);
void finalize_game_ai__SelectorPlayerSchedulerMain(void* node);
void finalize_game_ai__SelectorPlayerSchedulerOpenDoor(void* node);
void finalize_game_ai__SelectorPlayerSchedulerPlayMusic(void* node);
void finalize_game_ai__SelectorPlayerSchedulerPreLift(void* node);
void finalize_game_ai__SelectorPlayerSchedulerPutObject(void* node);
void finalize_game_ai__SelectorPlayerSchedulerRangedAttack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReaction(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionAbsorbShoot(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionAttackCollide(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionBurning(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionCrouchGuard(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionFrozen(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionGuard(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionGuardBeam(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionGuardBreak(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionGuardFaile(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionGuardJustRepelled(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionGustKnockBack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionHugeHit(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionLandDamage(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionMediumHit(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionNayruLoveGuard(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionNayruLoveGuardBreak(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionParalyze(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionPreAbyss(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionPreDie(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionPreEvent(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionRestraintRideOnEnemy(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionRestraintRideOnPlayer(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionRestraintRideOnSword(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionSleepParalysis(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionSmallHit(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionStrongGustKnockBack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionWeakGustKnockBack(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReleaseRestraint(void* node);
void finalize_game_ai__SelectorPlayerSchedulerRide(void* node);
void finalize_game_ai__SelectorPlayerSchedulerRideJump(void* node);
void finalize_game_ai__SelectorPlayerSchedulerRolling(void* node);
void finalize_game_ai__SelectorPlayerSchedulerShowItem(void* node);
void finalize_game_ai__SelectorPlayerSchedulerSideStep(void* node);
void finalize_game_ai__SelectorPlayerSchedulerSlide(void* node);
void finalize_game_ai__SelectorPlayerSchedulerSlideLand(void* node);
void finalize_game_ai__SelectorPlayerSchedulerSlippingDown(void* node);
void finalize_game_ai__SelectorPlayerSchedulerStepOn(void* node);
void finalize_game_ai__SelectorPlayerSchedulerSwim(void* node);
void finalize_game_ai__SelectorPlayerSchedulerThrowObject(void* node);
void finalize_game_ai__SelectorPlayerSchedulerUseDinFire(void* node);
void finalize_game_ai__SelectorPlayerSchedulerUseEmptyBottle(void* node);
}

namespace game::ai {
void OneShotPlayerEquipDynamicEquipmentFromGameData::destroy() {
    finalize_game_ai__OneShotPlayerEquipDynamicEquipmentFromGameData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerEquipmentMasterSwordShine::destroy() {
    finalize_game_ai__OneShotPlayerEquipmentMasterSwordShine(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerFadeVoice::destroy() {
    finalize_game_ai__OneShotPlayerFadeVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerForceLookIKVariationDefault::destroy() {
    finalize_game_ai__OneShotPlayerForceLookIKVariationDefault(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerHealMPMax::destroy() {
    finalize_game_ai__OneShotPlayerHealMPMax(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerOffMotionTypeStatic::destroy() {
    finalize_game_ai__OneShotPlayerOffMotionTypeStatic(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerOnMotionTypeStatic::destroy() {
    finalize_game_ai__OneShotPlayerOnMotionTypeStatic(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRagdollPause::destroy() {
    finalize_game_ai__OneShotPlayerRagdollPause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRagdollUnpause::destroy() {
    finalize_game_ai__OneShotPlayerRagdollUnpause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRequestEquipmentDrawn::destroy() {
    finalize_game_ai__OneShotPlayerRequestEquipmentDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerResetGrabTargetActor::destroy() {
    finalize_game_ai__OneShotPlayerResetGrabTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerResetMainActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerResetMainActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit::destroy() {
    finalize_game_ai__OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerResetSpActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerResetSpActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerResetSubActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerResetSubActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRestoreBootsChange::destroy() {
    finalize_game_ai__OneShotPlayerRestoreBootsChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRideOnLastRiddenAnimal::destroy() {
    finalize_game_ai__OneShotPlayerRideOnLastRiddenAnimal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetBattleMode::destroy() {
    finalize_game_ai__OneShotPlayerSetBattleMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetGrabTargetActor::destroy() {
    finalize_game_ai__OneShotPlayerSetGrabTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetInvincibleAfterFaroreWind::destroy() {
    finalize_game_ai__OneShotPlayerSetInvincibleAfterFaroreWind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetPostSensorResetFlag::destroy() {
    finalize_game_ai__OneShotPlayerSetPostSensorResetFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetSelectedItem::destroy() {
    finalize_game_ai__OneShotPlayerSetSelectedItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetSubActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerSetSubActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetTimerInvalidDoAction::destroy() {
    finalize_game_ai__OneShotPlayerSetTimerInvalidDoAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerTemporaryBootsChange::destroy() {
    finalize_game_ai__OneShotPlayerTemporaryBootsChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerUnequipGlassTruth::destroy() {
    finalize_game_ai__OneShotPlayerUnequipGlassTruth(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerUseFairy::destroy() {
    finalize_game_ai__OneShotPlayerUseFairy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerUseFairyRecover::destroy() {
    finalize_game_ai__OneShotPlayerUseFairyRecover(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPreActorSetIsForbitDeleteForObjectSafeCheck::destroy() {
    finalize_game_ai__OneShotPreActorSetIsForbitDeleteForObjectSafeCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPushbackToLimiterActorCountMgr::destroy() {
    finalize_game_ai__OneShotPushbackToLimiterActorCountMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOpenLocationUI::destroy() {
    finalize_game_ai__OneShotRequestOpenLocationUI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUnregisterLocation::destroy() {
    finalize_game_ai__OneShotRequestUnregisterLocation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataBoolArrayAllOnce::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataBoolArrayAllOnce(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetTimerInvalidAttentionLockOn::destroy() {
    finalize_game_ai__OneShotSetTimerInvalidAttentionLockOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShootableRequestSleep::destroy() {
    finalize_game_ai__OneShotShootableRequestSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShooterRequestSleep::destroy() {
    finalize_game_ai__OneShotShooterRequestSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShowItemInvalidateShadow::destroy() {
    finalize_game_ai__OneShotShowItemInvalidateShadow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSmallFarmPlantedBeans::destroy() {
    finalize_game_ai__OneShotSmallFarmPlantedBeans(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStartCameraAnimKey::destroy() {
    finalize_game_ai__OneShotSoundStartCameraAnimKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotStepSwitchGenericRequestCameraShake::destroy() {
    finalize_game_ai__OneShotStepSwitchGenericRequestCameraShake(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotEventPlayerGetOff::destroy() {
    finalize_game_ai__OneshotEventPlayerGetOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotEventPlayerLookAtObject::destroy() {
    finalize_game_ai__OneshotEventPlayerLookAtObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotEventPlayerResetBoneControl::destroy() {
    finalize_game_ai__OneshotEventPlayerResetBoneControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotGenericClearSpeaker::destroy() {
    finalize_game_ai__OneshotGenericClearSpeaker(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotPlayerResetVirtualKeyTrigAttackWithPreInput::destroy() {
    finalize_game_ai__OneshotPlayerResetVirtualKeyTrigAttackWithPreInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetEndFrame::destroy() {
    finalize_game_ai__QueryASGetEndFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventSwordCancel::destroy() {
    finalize_game_ai__QueryASGetHoldEventSwordCancel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetIsRespawn::destroy() {
    finalize_game_ai__QueryActorGetIsRespawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetLinkInstanceID::destroy() {
    finalize_game_ai__QueryActorGetLinkInstanceID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderGetBoolToBlackboard::destroy() {
    finalize_game_ai__QueryActorHolderGetBoolToBlackboard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderGetMaxSizeOfActorHolderData::destroy() {
    finalize_game_ai__QueryActorHolderGetMaxSizeOfActorHolderData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderIsAllHoldActorSleepState::destroy() {
    finalize_game_ai__QueryActorHolderIsAllHoldActorSleepState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAttentionSystemLockOnCursorInfo::destroy() {
    finalize_game_ai__QueryAttentionSystemLockOnCursorInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAutoPlacementMgrSearchElementIndex::destroy() {
    finalize_game_ai__QueryAutoPlacementMgrSearchElementIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn::destroy() {
    finalize_game_ai__QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBancStartPosByName::destroy() {
    finalize_game_ai__QueryBancStartPosByName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBlackboardGetActor::destroy() {
    finalize_game_ai__QueryBlackboardGetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBlueFishOnMovingElevator::destroy() {
    finalize_game_ai__QueryBlueFishOnMovingElevator(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBoomerangIsContactEntityEnemy::destroy() {
    finalize_game_ai__QueryBoomerangIsContactEntityEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBoomerangIsSameRoomPlayer::destroy() {
    finalize_game_ai__QueryBoomerangIsSameRoomPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCameraCalcFovyByTargetAABB::destroy() {
    finalize_game_ai__QueryCameraCalcFovyByTargetAABB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCameraCheckIsCameraAnimeConflictCameraCollision::destroy() {
    finalize_game_ai__QueryCameraCheckIsCameraAnimeConflictCameraCollision(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCameraCheckOcclusionToTarget::destroy() {
    finalize_game_ai__QueryCameraCheckOcclusionToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCameraCheckRayCastForMoveToTarget::destroy() {
    finalize_game_ai__QueryCameraCheckRayCastForMoveToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCameraGetCameraWorldDirectionVector::destroy() {
    finalize_game_ai__QueryCameraGetCameraWorldDirectionVector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCameraOutputCameraCollisionMode::destroy() {
    finalize_game_ai__QueryCameraOutputCameraCollisionMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCheckActorName::destroy() {
    finalize_game_ai__QueryCheckActorName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCheckRayCastForBasedOnLookAt::destroy() {
    finalize_game_ai__QueryCheckRayCastForBasedOnLookAt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime::destroy() {
    finalize_game_ai__QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEquipmentIsEquiped::destroy() {
    finalize_game_ai__QueryEquipmentIsEquiped(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEquipmentPlayerIsOnSubActionStatus::destroy() {
    finalize_game_ai__QueryEquipmentPlayerIsOnSubActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot::destroy() {
    finalize_game_ai__QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEquipmentUserTryGetHookshotHookState::destroy() {
    finalize_game_ai__QueryEquipmentUserTryGetHookshotHookState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEventGreetTypeToHelloType::destroy() {
    finalize_game_ai__QueryEventGreetTypeToHelloType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEventPlayerCheckStandUpType::destroy() {
    finalize_game_ai__QueryEventPlayerCheckStandUpType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir::destroy() {
    finalize_game_ai__QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryFishBlueFindTarget::destroy() {
    finalize_game_ai__QueryFishBlueFindTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGameDataCheckElapsedNaviTime::destroy() {
    finalize_game_ai__QueryGameDataCheckElapsedNaviTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGameDataGetHavePlayedNaviBalloonMessage::destroy() {
    finalize_game_ai__QueryGameDataGetHavePlayedNaviBalloonMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericCheckStateAbyss::destroy() {
    finalize_game_ai__QueryGenericCheckStateAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericGetCameraCollisionLookAtActor::destroy() {
    finalize_game_ai__QueryGenericGetCameraCollisionLookAtActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericGetCameraEntityByID::destroy() {
    finalize_game_ai__QueryGenericGetCameraEntityByID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericGetInputCameraEntityInfo::destroy() {
    finalize_game_ai__QueryGenericGetInputCameraEntityInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericIsPlayerCameraEventAfterConnecting::destroy() {
    finalize_game_ai__QueryGenericIsPlayerCameraEventAfterConnecting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetCameraForwardDir::destroy() {
    finalize_game_ai__QueryGetCameraForwardDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetCurrentMenu::destroy() {
    finalize_game_ai__QueryGetCurrentMenu(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetF32FromWorldMgrParam::destroy() {
    finalize_game_ai__QueryGetF32FromWorldMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84ab0470::destroy() {
    finalize_game__ai_84ab0470(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ai_84ab0e60::destroy() {
    finalize_game__ai_84ab0e60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryGetInterestEmitType::destroy() {
    finalize_game_ai__QueryGetInterestEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetMenuActorDisplayType::destroy() {
    finalize_game_ai__QueryGetMenuActorDisplayType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetNaviBalloonEventName::destroy() {
    finalize_game_ai__QueryGetNaviBalloonEventName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPlayerSubDeathReason::destroy() {
    finalize_game_ai__QueryGetPlayerSubDeathReason(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPosMoveToEventStarterLinkAnchorFrontDir::destroy() {
    finalize_game_ai__QueryGetPosMoveToEventStarterLinkAnchorFrontDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPositionAndRotationConstraint::destroy() {
    finalize_game_ai__QueryGetPositionAndRotationConstraint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSpeakerPos::destroy() {
    finalize_game_ai__QueryGetSpeakerPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHookshotIsHitEntity::destroy() {
    finalize_game_ai__QueryHookshotIsHitEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsActiveNaviHintSign::destroy() {
    finalize_game_ai__QueryIsActiveNaviHintSign(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsActorWarped::destroy() {
    finalize_game_ai__QueryIsActorWarped(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsAnyDependency::destroy() {
    finalize_game_ai__QueryIsAnyDependency(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsAttentionLockOnNavi::destroy() {
    finalize_game_ai__QueryIsAttentionLockOnNavi(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsHitAbilityChangeAreaForSceneChange::destroy() {
    finalize_game_ai__QueryIsHitAbilityChangeAreaForSceneChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsHorseEponaNear::destroy() {
    finalize_game_ai__QueryIsHorseEponaNear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsNaviAreaHint::destroy() {
    finalize_game_ai__QueryIsNaviAreaHint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsNaviAttentionEqualEventStarter::destroy() {
    finalize_game_ai__QueryIsNaviAttentionEqualEventStarter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRupeeMax::destroy() {
    finalize_game_ai__QueryIsRupeeMax(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsShowLocationUIFirstTimeInDemo::destroy() {
    finalize_game_ai__QueryIsShowLocationUIFirstTimeInDemo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsSomeSafetyProcessing::destroy() {
    finalize_game_ai__QueryIsSomeSafetyProcessing(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLODGetAreaDistance::destroy() {
    finalize_game_ai__QueryLODGetAreaDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeIsDamagedFromReflectedShootable::destroy() {
    finalize_game_ai__QueryLifeIsDamagedFromReflectedShootable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifterGetLiftGrade::destroy() {
    finalize_game_ai__QueryLifterGetLiftGrade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifterIsEnableRequestPuttingAway::destroy() {
    finalize_game_ai__QueryLifterIsEnableRequestPuttingAway(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathF32Min2::destroy() {
    finalize_game_ai__QueryMathF32Min2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathRoundAngle::destroy() {
    finalize_game_ai__QueryMathRoundAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathSlerpMatrix33f::destroy() {
    finalize_game_ai__QueryMathSlerpMatrix33f(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMelodyTypeForNormal::destroy() {
    finalize_game_ai__QueryMelodyTypeForNormal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviCalcSpeedForEnemy::destroy() {
    finalize_game_ai__QueryNaviCalcSpeedForEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviDecideTargetPos::destroy() {
    finalize_game_ai__QueryNaviDecideTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetAnchor::destroy() {
    finalize_game_ai__QueryNaviGetAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetArrivedPositionDiff_80d443e0::destroy() {
    finalize_game_ai__QueryNaviGetArrivedPositionDiff_80d443e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetCautionLifePos::destroy() {
    finalize_game_ai__QueryNaviGetCautionLifePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetExtensionMessageId::destroy() {
    finalize_game_ai__QueryNaviGetExtensionMessageId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetGrabASCommand::destroy() {
    finalize_game_ai__QueryNaviGetGrabASCommand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetHintCameraTargetInfo::destroy() {
    finalize_game_ai__QueryNaviGetHintCameraTargetInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetLookDirYLimit::destroy() {
    finalize_game_ai__QueryNaviGetLookDirYLimit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetPosGameOver::destroy() {
    finalize_game_ai__QueryNaviGetPosGameOver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetPosOcarinaPlaying::destroy() {
    finalize_game_ai__QueryNaviGetPosOcarinaPlaying(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetPosTreasureboxSmall::destroy() {
    finalize_game_ai__QueryNaviGetPosTreasureboxSmall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetWaitPositionCenterLeftRight::destroy() {
    finalize_game_ai__QueryNaviGetWaitPositionCenterLeftRight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviIsLockOnCursorFromBottom::destroy() {
    finalize_game_ai__QueryNaviIsLockOnCursorFromBottom(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviIsPlayerActionVerbAttr::destroy() {
    finalize_game_ai__QueryNaviIsPlayerActionVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviIsWaitPlayerStateDrawnFishingRod::destroy() {
    finalize_game_ai__QueryNaviIsWaitPlayerStateDrawnFishingRod(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNearAnchorPos::destroy() {
    finalize_game_ai__QueryNearAnchorPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcFeverMaskBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcFeverMaskBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84ae20c0::destroy() {
    finalize_game__ai_84ae20c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryOcarinaMgrPlayingAutoNow::destroy() {
    finalize_game_ai__QueryOcarinaMgrPlayingAutoNow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCheckContactPlayer::destroy() {
    finalize_game_ai__QueryPhysicsCheckContactPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCheckPlayerContactSongOfTimeBlock::destroy() {
    finalize_game_ai__QueryPhysicsCheckPlayerContactSongOfTimeBlock(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsSliderConstraintGetSliderLimit::destroy() {
    finalize_game_ai__QueryPhysicsSliderConstraintGetSliderLimit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerASIsActiveHoldEvent::destroy() {
    finalize_game_ai__QueryPlayerASIsActiveHoldEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerCalcActorRelativeDigitalInput::destroy() {
    finalize_game_ai__QueryPlayerCalcActorRelativeDigitalInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerCameraControllerInput::destroy() {
    finalize_game_ai__QueryPlayerCameraControllerInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerCheckLeftStickLength::destroy() {
    finalize_game_ai__QueryPlayerCheckLeftStickLength(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetCurrentGrabObjTypeForAS::destroy() {
    finalize_game_ai__QueryPlayerGetCurrentGrabObjTypeForAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0::destroy() {
    finalize_game_ai__QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetRideTargetPos::destroy() {
    finalize_game_ai__QueryPlayerGetRideTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetSelectedBoots::destroy() {
    finalize_game_ai__QueryPlayerGetSelectedBoots(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetSelectedItem::destroy() {
    finalize_game_ai__QueryPlayerGetSelectedItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerHavePlayedPushPullFailEvent::destroy() {
    finalize_game_ai__QueryPlayerHavePlayedPushPullFailEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsAbleWarp::destroy() {
    finalize_game_ai__QueryPlayerIsAbleWarp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsCameraResetInterpolating::destroy() {
    finalize_game_ai__QueryPlayerIsCameraResetInterpolating(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsEnoughMPFaroreWindWarp::destroy() {
    finalize_game_ai__QueryPlayerIsEnoughMPFaroreWindWarp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsEquipMiniGameItem::destroy() {
    finalize_game_ai__QueryPlayerIsEquipMiniGameItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsEquipSinkLure::destroy() {
    finalize_game_ai__QueryPlayerIsEquipSinkLure(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsKeepLiftableDoorMove::destroy() {
    finalize_game_ai__QueryPlayerIsKeepLiftableDoorMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsMainActionReaction::destroy() {
    finalize_game_ai__QueryPlayerIsMainActionReaction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerShootableInAbilityChangeArea::destroy() {
    finalize_game_ai__QueryPlayerShootableInAbilityChangeArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPouchPlayerASInfo::destroy() {
    finalize_game_ai__QueryPouchPlayerASInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderGetRidingTargetVelocity::destroy() {
    finalize_game_ai__QueryRiderGetRidingTargetVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySearchEventActorByNameAndGetActorPositionCalculatorPos::destroy() {
    finalize_game_ai__QuerySearchEventActorByNameAndGetActorPositionCalculatorPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShooterIsShootableState::destroy() {
    finalize_game_ai__QueryShooterIsShootableState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStepSwitchCanPlayerOnState::destroy() {
    finalize_game_ai__QueryStepSwitchCanPlayerOnState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStepSwitchInWaterIsContactPlayerEquipBoots::destroy() {
    finalize_game_ai__QueryStepSwitchInWaterIsContactPlayerEquipBoots(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStepSwitchIsOnGrabPushPullPlayer::destroy() {
    finalize_game_ai__QueryStepSwitchIsOnGrabPushPullPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsPreDynamicEquipmentState::destroy() {
    finalize_game_ai__QueryTargetIsPreDynamicEquipmentState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void _LocalModule_d56e312d7b1bModule::destroy() {
    finalize_game_ai___LocalModule_d56e312d7b1bModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorEventQueryCheckPlayerAbyssType::destroy() {
    finalize_game_ai__SelectorEventQueryCheckPlayerAbyssType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorEventQueryCheckPlayerState::destroy() {
    finalize_game_ai__SelectorEventQueryCheckPlayerState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorEventQueryPlayerCheckRideHorse::destroy() {
    finalize_game_ai__SelectorEventQueryPlayerCheckRideHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerBackFlip::destroy() {
    finalize_game_ai__SelectorPlayerBackFlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerChargeSelector::destroy() {
    finalize_game_ai__SelectorPlayerChargeSelector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerDoAction::destroy() {
    finalize_game_ai__SelectorPlayerDoAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerGrabPushPull::destroy() {
    finalize_game_ai__SelectorPlayerGrabPushPull(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerPreLift::destroy() {
    finalize_game_ai__SelectorPlayerPreLift(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerRolling::destroy() {
    finalize_game_ai__SelectorPlayerRolling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerAnimalGlide::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerAnimalGlide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerBackFlip::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerBackFlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerBasicAttack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerBasicAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerBootsChange::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerBootsChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerBreakFrozen::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerBreakFrozen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerCharge::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerCharge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerChargeAttack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerChargeAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerClamber::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerClamber(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerCliffHold::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerCliffHold(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerCliffHoldJump::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerCliffHoldJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerClimb::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerClimb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerClimbLadder::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerClimbLadder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerCrawl::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerCrawl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerCrouchGuard::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerCrouchGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerDebug::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerDebug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerDodgeAttack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerDodgeAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerFall::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerFall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerFishing::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerFishing(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerGetOff::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerGetOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerGrabPushPull::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerGrabPushPull(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerHookshotShoot::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerHookshotShoot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerJump::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerJumpAttack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerJumpAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerLDamageStandUp::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerLDamageStandUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerLand::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerLockOnMove::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerLockOnMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerLockOnWait::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerLockOnWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerMain::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerMain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerOpenDoor::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerOpenDoor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerPlayMusic::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerPlayMusic(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerPreLift::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerPreLift(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerPutObject::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerPutObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerRangedAttack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerRangedAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReaction::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReaction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionAbsorbShoot::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionAbsorbShoot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionAttackCollide::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionAttackCollide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionBurning::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionBurning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionCrouchGuard::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionCrouchGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionFrozen::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionFrozen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionGuard::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionGuardBeam::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionGuardBeam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionGuardBreak::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionGuardBreak(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionGuardFaile::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionGuardFaile(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionGuardJustRepelled::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionGuardJustRepelled(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionGustKnockBack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionGustKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionHugeHit::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionHugeHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionLandDamage::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionLandDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionMediumHit::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionMediumHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionNayruLoveGuard::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionNayruLoveGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionNayruLoveGuardBreak::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionNayruLoveGuardBreak(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionParalyze::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionParalyze(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionPreAbyss::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionPreAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionPreDie::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionPreDie(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionPreEvent::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionPreEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionRestraintRideOnEnemy::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionRestraintRideOnEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionRestraintRideOnPlayer::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionRestraintRideOnPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionRestraintRideOnSword::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionRestraintRideOnSword(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionSleepParalysis::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionSleepParalysis(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionSmallHit::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionSmallHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionStrongGustKnockBack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionStrongGustKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionWeakGustKnockBack::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionWeakGustKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReleaseRestraint::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReleaseRestraint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerRide::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerRide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerRideJump::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerRideJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerRolling::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerRolling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerShowItem::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerShowItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerSideStep::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerSideStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerSlide::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerSlide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerSlideLand::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerSlideLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerSlippingDown::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerSlippingDown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerStepOn::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerStepOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerSwim::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerSwim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerThrowObject::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerThrowObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerUseDinFire::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerUseDinFire(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerUseEmptyBottle::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerUseEmptyBottle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
