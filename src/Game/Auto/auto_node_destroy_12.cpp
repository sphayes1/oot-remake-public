#include "game/cls/autoNodeDestroy12.h"

extern "C" {
void finalize_game_ai__OneShotSoundSetMessageVoiceNoPosVoiceMode(void* node);
void finalize_game_ai__OneShotSoundSetReflectEffectSetting(void* node);
void finalize_game_ai__OneShotSoundSetReverbParamSnapshot(void* node);
void finalize_game_ai__OneShotSoundStartBattleBgmNameSyncTimer(void* node);
void finalize_game_ai__OneShotSoundStartBgmGetFanfare(void* node);
void finalize_game_ai__OneShotSoundStartDungeonBGM(void* node);
void finalize_game_ai__OneShotSoundStartInGameBgm(void* node);
void finalize_game_ai__OneShotSoundStartSound(void* node);
void finalize_game_ai__OneShotSoundStopInGameBgm(void* node);
void finalize_game_ai__OneShotSoundStopSound(void* node);
void finalize_game_ai__OneShotSplitOpenReadyGoScreen(void* node);
void finalize_game_ai__OneShotStartToPrepareForCallOwnedHorse(void* node);
void finalize_game_ai__OneShotStartVoice(void* node);
void finalize_game_ai__OneShotStepSwitchSendMovableBoxToForceDynamicMessage(void* node);
void finalize_game_ai__OneShotStopPlay(void* node);
void finalize_game_ai__OneShotStopSoundOnMuteGroup(void* node);
void finalize_game_ai__OneShotSuspendSendRoomMessageVoice(void* node);
void finalize_game_ai__OneShotSweepOutRequestStartNoHitWithSweepOut(void* node);
void finalize_game_ai__OneShotSweepOutSetRigidBodyForIgnoreCluster(void* node);
void finalize_game_ai__OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast(void* node);
void finalize_game_ai__OneShotSweepOutTryRequestSweepOutAndEndIfNoHit(void* node);
void finalize_game_ai__OneShotSyncPlayerEquipmentAndPouch(void* node);
void finalize_game_ai__OneShotTargetChangeAutoUpdateSenseType(void* node);
void finalize_game_ai__OneShotTargetCopyTargetSlot(void* node);
void finalize_game_ai__OneShotTargetEquipTarget(void* node);
void finalize_game_ai__OneShotTargetSetFromRiderTarget(void* node);
void finalize_game_ai__OneShotTargetSetInfoFromTargetInfo(void* node);
void finalize_game_ai__OneShotTargetSetRiderAsTarget(void* node);
void finalize_game_ai__OneShotTestSample(void* node);
void finalize_game_ai__OneShotTimerValue(void* node);
void finalize_game_ai__OneShotTwinrovaMessageSendDamageField(void* node);
void finalize_game_ai__OneShotUnloadScreen(void* node);
void finalize_game_ai__OneShotUseSmallKey(void* node);
void finalize_game_ai__OneShotVolvagiaSendMessage(void* node);
void finalize_game_ai__OneShotVolvagiaShootableSleepAll(void* node);
void finalize_game_ai__OneShotWallmasterModelAlphaFade(void* node);
void finalize_game_ai__OneShotWarpMgrRequestCancelForbidSet(void* node);
void finalize_game_ai__OneShotWarpMgrRequestForbidSet(void* node);
void finalize_game_ai__OneShotWmResetDemoPaletteForFlowchart(void* node);
void finalize_game_ai__OneShotWmResetWeatherForFlowchart(void* node);
void finalize_game_ai__OneShotWmSetDemoPaletteForFlowchart(void* node);
void finalize_game_ai__OneShotWmSetUsePlayerPosForEvent(void* node);
void finalize_game_ai__OneShotWmSetWeatherForFlowchart(void* node);
void finalize_game_ai__OneShotWmThunderMgrSetIsUpdate(void* node);
void finalize_game_ai__OneShotWmThunderOneShot(void* node);
void finalize_game_ai__Class_84e1e918(void* node);
void finalize_game_ai__OneShotXLinkEmitThunder(void* node);
void finalize_game_ai__OneShotXLinkSearchAndEmitRepresentativeUserInstance(void* node);
void finalize_game_ai__OneShotXLinkSetRootMatrix(void* node);
void finalize_game_ai__OneShotXLinkSetTargetPos(void* node);
void finalize_game_ai__OneshotActorHolderAttentionSenderChangeValid(void* node);
void finalize_game_ai__OneshotAutoPlacementMgrSetTakeOverLife(void* node);
void finalize_game_ai__OneshotBSASetRideAttention(void* node);
void finalize_game_ai__OneshotBarinadeCutArm(void* node);
void finalize_game_ai__OneshotCctFollowSurfaceSetLinearKeepType(void* node);
void finalize_game_ai__OneshotChainControllerSetEnable(void* node);
void finalize_game_ai__OneshotDeleteTargetFromMemory(void* node);
void finalize_game_ai__OneshotExcludeNextTalkChoice(void* node);
void finalize_game_ai__OneshotGameBalanceReleaseMeleeBattlePermission(void* node);
void finalize_game_ai__OneshotHorseCancelJump(void* node);
void finalize_game_ai__OneshotIncreaseRupee(void* node);
void finalize_game_ai__OneshotOwnedHorseRequestParticipateInPlayingMainEvent(void* node);
void finalize_game_ai__OneshotPhysicsChangeNoClamber(void* node);
void finalize_game_ai__OneshotQuadRupedSetGearPause(void* node);
void finalize_game_ai__OneshotRagdollReactionControllerChangeCollisionMode(void* node);
void finalize_game_ai__OneshotRefindRangeGameSafetySection(void* node);
void finalize_game_ai__OneshotRequestUpdateBrainShiledWaste(void* node);
void finalize_game_ai__OneshotResetMassScale(void* node);
void finalize_game_ai__OneshotResetOneShotActionSeqContainerKey(void* node);
void finalize_game_ai__OneshotSelectChallenge(void* node);
void finalize_game_ai__OneshotSetEnableHandIKExternalTarget(void* node);
void finalize_game_ai__OneshotSetFadeTypeToEventFade(void* node);
void finalize_game_ai__OneshotSetMassScale(void* node);
void finalize_game_ai__OneshotSetMessageAdditionalChoice(void* node);
void finalize_game_ai__OneshotSetOverwriteMaxWindSpeed(void* node);
void finalize_game_ai__OneshotStopGeneralCounter(void* node);
void finalize_game_ai__PathFindingRequestPathWithTargetSlotModule(void* node);
void finalize_game_ai__SetIsAttackMotion(void* node);
void finalize_game_ai__WmClearHountedWastelandOutAreaTimeRatio(void* node);
void finalize_game_ai__CheckActorForwardObjectModule(void* node);
void finalize_game_ai__ExecuteGetMessageDataForReturnFromDamage(void* node);
void finalize_game_ai__GetIsMaxNumZero(void* node);
void finalize_game_ai__QieryAIScheduleIsIgnoreAnimDrivenTurn(void* node);
void finalize_game_ai__QueryAIScheduleCalcChaseTargetPos(void* node);
void finalize_game_ai__QueryAIScheduleCalcFlyMoveReachHeight(void* node);
void finalize_game_ai__QueryAIScheduleGetChaseTargetActorInfoNpcHylia030Child(void* node);
void finalize_game_ai__QueryAIScheduleGetDesiredGear(void* node);
void finalize_game_ai__QueryAIScheduleGetEquipmentStateNoOverWrite(void* node);
void finalize_game_ai__QueryAIScheduleGetFlyWaitDistance(void* node);
void finalize_game_ai__QueryAIScheduleGetGuestGatherAndMoveInfo(void* node);
void finalize_game_ai__QueryAIScheduleGetIsTargetInChaseArea(void* node);
void finalize_game_ai__QueryAIScheduleGetIsThreatEndAnim(void* node);
void finalize_game_ai__QueryAIScheduleGetLastArrivedPosition(void* node);
void finalize_game_ai__QueryAIScheduleGetPreTargetAnchor(void* node);
void finalize_game_ai__QueryAIScheduleGetRailDirectionAngle(void* node);
void finalize_game_ai__QueryAIScheduleGetRailIndex(void* node);
void finalize_game_ai__QueryAIScheduleGetRescueWarpAnchor(void* node);
void finalize_game_ai__QueryAIScheduleIsOverCurrentPointWaitFrame(void* node);
void finalize_game_ai__QueryAIScheduleIsThroughGround(void* node);
void finalize_game_ai__QueryAIScheduleIsTurnToTargetFromVeryClose(void* node);
void finalize_game_ai__QueryAIScheduleTryGetGatherActorLink(void* node);
void finalize_game_ai__QueryAIScheduleTryGetRailTraceRatePos(void* node);
void finalize_game_ai__QueryASGetCurrentCommandFromActorLink(void* node);
void finalize_game_ai__QueryASGetCurrentModelMorphType(void* node);
void finalize_game_ai__QueryASGetHoldEventAcceleration(void* node);
void finalize_game_ai__QueryASGetHoldEventAcceptInput(void* node);
void finalize_game_ai__QueryASGetHoldEventAnmSeqCancel(void* node);
void finalize_game_ai__QueryASGetHoldEventAtCollision(void* node);
void finalize_game_ai__QueryASGetHoldEventAttachmentVisibleOn(void* node);
void finalize_game_ai__QueryASGetHoldEventAwarenessScale(void* node);
void finalize_game_ai__QueryASGetHoldEventBindFairy(void* node);
void finalize_game_ai__QueryASGetHoldEventBounceSuppressor(void* node);
void finalize_game_ai__QueryASGetHoldEventBowCharge(void* node);
void finalize_game_ai__QueryASGetHoldEventBurstPeriod(void* node);
void finalize_game_ai__QueryASGetHoldEventChangeForm(void* node);
void finalize_game_ai__QueryASGetHoldEventChangeSeFloorContact(void* node);
void finalize_game_ai__QueryASGetHoldEventDeceleration(void* node);
void finalize_game_ai__QueryASGetHoldEventDisableAIScheduleLOD(void* node);
void finalize_game_ai__QueryASGetHoldEventDisableArmFaceEvent(void* node);
void finalize_game_ai__QueryASGetHoldEventDisableBoneModifier(void* node);
void finalize_game_ai__QueryASGetHoldEventDisableGuard(void* node);
void finalize_game_ai__QueryASGetHoldEventEffectOn(void* node);
void finalize_game_ai__QueryASGetHoldEventFailedCancel(void* node);
void finalize_game_ai__QueryASGetHoldEventFixedMoveDirection(void* node);
void finalize_game_ai__QueryASGetHoldEventFloorContact(void* node);
void finalize_game_ai__QueryASGetHoldEventFootIK(void* node);
void finalize_game_ai__QueryASGetHoldEventFreeMoving(void* node);
void finalize_game_ai__QueryASGetHoldEventGanonGanonSweepOut_829a44a0(void* node);
void finalize_game_ai__QueryASGetHoldEventGetOffBack(void* node);
void finalize_game_ai__QueryASGetHoldEventGuard_829a5350(void* node);
void finalize_game_ai__QueryASGetHoldEventGuardBreak(void* node);
void finalize_game_ai__QueryASGetHoldEventHandIK(void* node);
void finalize_game_ai__QueryASGetHoldEventHasToSyncRiderAnm(void* node);
void finalize_game_ai__QueryASGetHoldEventHoldingEyeBoneVariation(void* node);
void finalize_game_ai__QueryASGetHoldEventHoldingEyeTextureVariation(void* node);
void finalize_game_ai__QueryASGetHoldEventInvalidAutoHeadLookIK(void* node);
void finalize_game_ai__QueryASGetHoldEventJstAvdRec_829a8680(void* node);
void finalize_game_ai__QueryASGetHoldEventJumpCancel(void* node);
void finalize_game_ai__QueryASGetHoldEventKeepBoneControlAngle(void* node);
void finalize_game_ai__QueryASGetHoldEventLadderStepSync(void* node);
void finalize_game_ai__QueryASGetHoldEventModelInvisible(void* node);
void finalize_game_ai__QueryASGetHoldEventMogurudoWaitEating(void* node);
void finalize_game_ai__QueryASGetHoldEventNoAutoAim(void* node);
void finalize_game_ai__QueryASGetHoldEventNoBlinkChangeFaceEmotion(void* node);
void finalize_game_ai__QueryASGetHoldEventNoChangeFaceAS(void* node);
void finalize_game_ai__QueryASGetHoldEventNoCurveInputAS(void* node);
void finalize_game_ai__QueryASGetHoldEventNoFaceControll(void* node);
void finalize_game_ai__QueryASGetHoldEventNoFeedbackControl(void* node);
void finalize_game_ai__QueryASGetHoldEventNoSeFloorContact(void* node);
void finalize_game_ai__QueryASGetHoldEventNoSpurs(void* node);
void finalize_game_ai__QueryASGetHoldEventNoise(void* node);
void finalize_game_ai__QueryASGetHoldEventOffCloth(void* node);
void finalize_game_ai__QueryASGetHoldEventOffHelperBone(void* node);
void finalize_game_ai__QueryASGetHoldEventOffTgSensorFilter(void* node);
void finalize_game_ai__QueryASGetHoldEventPlayerRagdollAllow(void* node);
void finalize_game_ai__QueryASGetHoldEventPreAttack(void* node);
void finalize_game_ai__QueryASGetHoldEventRagdollReaction_829b0e10(void* node);
void finalize_game_ai__QueryASGetHoldEventRejectSync(void* node);
void finalize_game_ai__QueryASGetHoldEventReleaseReinsL(void* node);
void finalize_game_ai__QueryASGetHoldEventReleaseReinsR(void* node);
void finalize_game_ai__QueryASGetHoldEventReleaseStirrupL(void* node);
void finalize_game_ai__QueryASGetHoldEventReleaseStirrupR(void* node);
void finalize_game_ai__QueryASGetHoldEventShapeChange(void* node);
void finalize_game_ai__QueryASGetHoldEventSingSong(void* node);
void finalize_game_ai__QueryASGetHoldEventSlip(void* node);
void finalize_game_ai__QueryASGetHoldEventSpraining(void* node);
void finalize_game_ai__QueryASGetHoldEventStartDemo(void* node);
void finalize_game_ai__QueryASGetHoldEventStopChangeAIScheduleEquipState(void* node);
void finalize_game_ai__QueryASGetHoldEventSync(void* node);
void finalize_game_ai__QueryASGetHoldEventVanish(void* node);
void finalize_game_ai__QueryASGetHoldEventWeaponBlur_829b6650(void* node);
void finalize_game_ai__QueryASGetHoldEventWeaponBreakFinish(void* node);
void finalize_game_ai__QueryASGetHoldEventWeaponInvisible(void* node);
void finalize_game_ai__QueryASGetSklAnmCurrentFrame(void* node);
void finalize_game_ai__QueryASGetStartFrameAndLengthOfActiveHoldEvent(void* node);
void finalize_game_ai__QueryASGetTriggerEventActivateArmorAbility(void* node);
void finalize_game_ai__QueryASGetTriggerEventActivateWeaponAbility(void* node);
void finalize_game_ai__QueryASGetTriggerEventAtSound(void* node);
void finalize_game_ai__QueryASGetTriggerEventAttackCharge(void* node);
void finalize_game_ai__QueryASGetTriggerEventCanChangeAS(void* node);
void finalize_game_ai__QueryASGetTriggerEventChangableSprain(void* node);
void finalize_game_ai__QueryASGetTriggerEventClimbEnd(void* node);
void finalize_game_ai__QueryASGetTriggerEventCrossFade(void* node);
void finalize_game_ai__QueryASGetTriggerEventDecideAttackPos(void* node);
void finalize_game_ai__QueryASGetTriggerEventFace(void* node);
void finalize_game_ai__QueryASGetTriggerEventFaceTalk(void* node);
void finalize_game_ai__QueryASGetTriggerEventFireExtinguish(void* node);
void finalize_game_ai__QueryASGetTriggerEventGrabDelete(void* node);
void finalize_game_ai__QueryASGetTriggerEventObjGrab(void* node);
void finalize_game_ai__QueryASGetTriggerEventObjPut(void* node);
void finalize_game_ai__QueryASGetTriggerEventPlayerFace(void* node);
void finalize_game_ai__QueryASGetTriggerEventRequestZonauMaterial(void* node);
void finalize_game_ai__QueryASGetTriggerEventResetBoneControl(void* node);
void finalize_game_ai__QueryASGetTriggerEventRumbleControllerTrigger(void* node);
void finalize_game_ai__QueryASGetTriggerEventShow(void* node);
void finalize_game_ai__QueryASGetTriggerEventSpurKick(void* node);
void finalize_game_ai__QueryASGetTriggerEventStartFeedbackControl(void* node);
void finalize_game_ai__QueryASGetTriggerEventStartMove(void* node);
void finalize_game_ai__QueryASGetTriggerEventTailBone(void* node);
void finalize_game_ai__QueryASGetTriggerEventUpdateAtCol(void* node);
void finalize_game_ai__QueryASGetTriggerEventUpdateHeartGauge(void* node);
void finalize_game_ai__QueryASGetTriggerEventVoice(void* node);
void finalize_game_ai__QueryASGetTriggerEventWeaponDrawn(void* node);
void finalize_game_ai__QueryASGetTriggerEventWeaponHold(void* node);
void finalize_game_ai__QueryASHasComponent(void* node);
void finalize_game_ai__QueryASIsChangeCommand(void* node);
void finalize_game_ai__QueryActorCalcAlignHeightToBaseHeightLinearVelocity(void* node);
void finalize_game_ai__QueryActorCalcNearestScaffoldForMiddleBossLizalfos(void* node);
void finalize_game_ai__QueryActorGetActorRadianXZ(void* node);
void finalize_game_ai__QueryActorGetBaseProcId(void* node);
void finalize_game_ai__QueryActorGetDotRightAndDirToTarget(void* node);
void finalize_game_ai__QueryActorGetFindFirstRailPointToTarget(void* node);
void finalize_game_ai__QueryActorGetLookLinkTargetPosition(void* node);
void finalize_game_ai__QueryActorGetNearestPointOnRailInfoExtend(void* node);
void finalize_game_ai__QueryActorGetPerceptionID(void* node);
void finalize_game_ai__QueryActorGetPreActorPlacementWorldPosition(void* node);
void finalize_game_ai__QueryActorGetRailNextPointExtend(void* node);
void finalize_game_ai__QueryActorGetRailSumLength(void* node);
void finalize_game_ai__QueryActorGetReferenceLinkDstActorCount(void* node);
void finalize_game_ai__QueryActorGetReferenceLinkDstActorInfoByActorName(void* node);
void finalize_game_ai__QueryActorGetReferenceLinkDstActorInfoByBaseProc(void* node);
void finalize_game_ai__QueryActorHolderGetCalcStateNums(void* node);
void finalize_game_ai__QueryActorHolderGetEnableCancelSleepIndex(void* node);
void finalize_game_ai__QueryActorHolderGetHoldActorValidNum(void* node);
void finalize_game_ai__QueryActorHolderIsEnableConnectActorHolderData(void* node);
void finalize_game_ai__QueryActorHolderIsExistEnableCancelSleepAllActorHolderData(void* node);
void finalize_game_ai__QueryActorHolderIsExistEnableCancelSleepWithIndex(void* node);
void finalize_game_ai__QueryActorHolderIsSleepState(void* node);
void finalize_game_ai__QueryActorHolderSensorHitGetAtHitInfoForBarinade(void* node);
void finalize_game_ai__QueryActorInputLinkIsAlive(void* node);
void finalize_game_ai__QueryActorInputLinkIsSecurityMode(void* node);
void finalize_game_ai__QueryActorInputLinkIsSleep(void* node);
void finalize_game_ai__QueryActorIsInScreen(void* node);
void finalize_game_ai__QueryActorIsInVerticalRangeToTarget(void* node);
void finalize_game_ai__QueryActorIsInactive(void* node);
void finalize_game_ai__QueryActorIsPouchActor(void* node);
void finalize_game_ai__QueryActorIsSuspiciousFlagOn(void* node);
void finalize_game_ai__QueryActorLinkAffordance(void* node);
void finalize_game_ai__QueryActorMovableBoxCalcMoveTargetPos(void* node);
void finalize_game_ai__QueryActorMovableBoxGetMoveDir(void* node);
void finalize_game_ai__QueryActorMovingSpikeIsNeedEmitReflectSE(void* node);
void finalize_game_ai__QueryActorMovingSpikeIsRefrect(void* node);
void finalize_game_ai__QueryActorPositionCalculatorPosByActor(void* node);
void finalize_game_ai__QueryActorRailCalcLengthPosition(void* node);
void finalize_game_ai__QueryActorSinkFloorIsSink(void* node);
void finalize_game_ai__QueryAddVerticalVelocityForFlyingEnemy(void* node);
void finalize_game_ai__QueryAddVerticalVelocityToMaintainMinHeight(void* node);
void finalize_game_ai__QueryAffiliationGetAffiliation(void* node);
void finalize_game_ai__QueryAffiliationIsTargetAffiliation(void* node);
void finalize_game_ai__QueryAnimalButterflyToFairyDebugInfo(void* node);
}

namespace game::ai {
void OneShotSoundSetMessageVoiceNoPosVoiceMode::destroy() {
    finalize_game_ai__OneShotSoundSetMessageVoiceNoPosVoiceMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetReflectEffectSetting::destroy() {
    finalize_game_ai__OneShotSoundSetReflectEffectSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetReverbParamSnapshot::destroy() {
    finalize_game_ai__OneShotSoundSetReverbParamSnapshot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStartBattleBgmNameSyncTimer::destroy() {
    finalize_game_ai__OneShotSoundStartBattleBgmNameSyncTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStartBgmGetFanfare::destroy() {
    finalize_game_ai__OneShotSoundStartBgmGetFanfare(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStartDungeonBGM::destroy() {
    finalize_game_ai__OneShotSoundStartDungeonBGM(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStartInGameBgm::destroy() {
    finalize_game_ai__OneShotSoundStartInGameBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStartSound::destroy() {
    finalize_game_ai__OneShotSoundStartSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStopInGameBgm::destroy() {
    finalize_game_ai__OneShotSoundStopInGameBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundStopSound::destroy() {
    finalize_game_ai__OneShotSoundStopSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSplitOpenReadyGoScreen::destroy() {
    finalize_game_ai__OneShotSplitOpenReadyGoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotStartToPrepareForCallOwnedHorse::destroy() {
    finalize_game_ai__OneShotStartToPrepareForCallOwnedHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotStartVoice::destroy() {
    finalize_game_ai__OneShotStartVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotStepSwitchSendMovableBoxToForceDynamicMessage::destroy() {
    finalize_game_ai__OneShotStepSwitchSendMovableBoxToForceDynamicMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotStopPlay::destroy() {
    finalize_game_ai__OneShotStopPlay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotStopSoundOnMuteGroup::destroy() {
    finalize_game_ai__OneShotStopSoundOnMuteGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSuspendSendRoomMessageVoice::destroy() {
    finalize_game_ai__OneShotSuspendSendRoomMessageVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSweepOutRequestStartNoHitWithSweepOut::destroy() {
    finalize_game_ai__OneShotSweepOutRequestStartNoHitWithSweepOut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSweepOutSetRigidBodyForIgnoreCluster::destroy() {
    finalize_game_ai__OneShotSweepOutSetRigidBodyForIgnoreCluster(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast::destroy() {
    finalize_game_ai__OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSweepOutTryRequestSweepOutAndEndIfNoHit::destroy() {
    finalize_game_ai__OneShotSweepOutTryRequestSweepOutAndEndIfNoHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSyncPlayerEquipmentAndPouch::destroy() {
    finalize_game_ai__OneShotSyncPlayerEquipmentAndPouch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTargetChangeAutoUpdateSenseType::destroy() {
    finalize_game_ai__OneShotTargetChangeAutoUpdateSenseType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTargetCopyTargetSlot::destroy() {
    finalize_game_ai__OneShotTargetCopyTargetSlot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTargetEquipTarget::destroy() {
    finalize_game_ai__OneShotTargetEquipTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTargetSetFromRiderTarget::destroy() {
    finalize_game_ai__OneShotTargetSetFromRiderTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTargetSetInfoFromTargetInfo::destroy() {
    finalize_game_ai__OneShotTargetSetInfoFromTargetInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTargetSetRiderAsTarget::destroy() {
    finalize_game_ai__OneShotTargetSetRiderAsTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTestSample::destroy() {
    finalize_game_ai__OneShotTestSample(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTimerValue::destroy() {
    finalize_game_ai__OneShotTimerValue(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotTwinrovaMessageSendDamageField::destroy() {
    finalize_game_ai__OneShotTwinrovaMessageSendDamageField(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotUnloadScreen::destroy() {
    finalize_game_ai__OneShotUnloadScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotUseSmallKey::destroy() {
    finalize_game_ai__OneShotUseSmallKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotVolvagiaSendMessage::destroy() {
    finalize_game_ai__OneShotVolvagiaSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotVolvagiaShootableSleepAll::destroy() {
    finalize_game_ai__OneShotVolvagiaShootableSleepAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWallmasterModelAlphaFade::destroy() {
    finalize_game_ai__OneShotWallmasterModelAlphaFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWarpMgrRequestCancelForbidSet::destroy() {
    finalize_game_ai__OneShotWarpMgrRequestCancelForbidSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWarpMgrRequestForbidSet::destroy() {
    finalize_game_ai__OneShotWarpMgrRequestForbidSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmResetDemoPaletteForFlowchart::destroy() {
    finalize_game_ai__OneShotWmResetDemoPaletteForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmResetWeatherForFlowchart::destroy() {
    finalize_game_ai__OneShotWmResetWeatherForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmSetDemoPaletteForFlowchart::destroy() {
    finalize_game_ai__OneShotWmSetDemoPaletteForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmSetUsePlayerPosForEvent::destroy() {
    finalize_game_ai__OneShotWmSetUsePlayerPosForEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmSetWeatherForFlowchart::destroy() {
    finalize_game_ai__OneShotWmSetWeatherForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmThunderMgrSetIsUpdate::destroy() {
    finalize_game_ai__OneShotWmThunderMgrSetIsUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmThunderOneShot::destroy() {
    finalize_game_ai__OneShotWmThunderOneShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84e1e918::destroy() {
    finalize_game_ai__Class_84e1e918(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotXLinkEmitThunder::destroy() {
    finalize_game_ai__OneShotXLinkEmitThunder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotXLinkSearchAndEmitRepresentativeUserInstance::destroy() {
    finalize_game_ai__OneShotXLinkSearchAndEmitRepresentativeUserInstance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotXLinkSetRootMatrix::destroy() {
    finalize_game_ai__OneShotXLinkSetRootMatrix(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotXLinkSetTargetPos::destroy() {
    finalize_game_ai__OneShotXLinkSetTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotActorHolderAttentionSenderChangeValid::destroy() {
    finalize_game_ai__OneshotActorHolderAttentionSenderChangeValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotAutoPlacementMgrSetTakeOverLife::destroy() {
    finalize_game_ai__OneshotAutoPlacementMgrSetTakeOverLife(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotBSASetRideAttention::destroy() {
    finalize_game_ai__OneshotBSASetRideAttention(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotBarinadeCutArm::destroy() {
    finalize_game_ai__OneshotBarinadeCutArm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotCctFollowSurfaceSetLinearKeepType::destroy() {
    finalize_game_ai__OneshotCctFollowSurfaceSetLinearKeepType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotChainControllerSetEnable::destroy() {
    finalize_game_ai__OneshotChainControllerSetEnable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotDeleteTargetFromMemory::destroy() {
    finalize_game_ai__OneshotDeleteTargetFromMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotExcludeNextTalkChoice::destroy() {
    finalize_game_ai__OneshotExcludeNextTalkChoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotGameBalanceReleaseMeleeBattlePermission::destroy() {
    finalize_game_ai__OneshotGameBalanceReleaseMeleeBattlePermission(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotHorseCancelJump::destroy() {
    finalize_game_ai__OneshotHorseCancelJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotIncreaseRupee::destroy() {
    finalize_game_ai__OneshotIncreaseRupee(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotOwnedHorseRequestParticipateInPlayingMainEvent::destroy() {
    finalize_game_ai__OneshotOwnedHorseRequestParticipateInPlayingMainEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotPhysicsChangeNoClamber::destroy() {
    finalize_game_ai__OneshotPhysicsChangeNoClamber(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotQuadRupedSetGearPause::destroy() {
    finalize_game_ai__OneshotQuadRupedSetGearPause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotRagdollReactionControllerChangeCollisionMode::destroy() {
    finalize_game_ai__OneshotRagdollReactionControllerChangeCollisionMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotRefindRangeGameSafetySection::destroy() {
    finalize_game_ai__OneshotRefindRangeGameSafetySection(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotRequestUpdateBrainShiledWaste::destroy() {
    finalize_game_ai__OneshotRequestUpdateBrainShiledWaste(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotResetMassScale::destroy() {
    finalize_game_ai__OneshotResetMassScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotResetOneShotActionSeqContainerKey::destroy() {
    finalize_game_ai__OneshotResetOneShotActionSeqContainerKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSelectChallenge::destroy() {
    finalize_game_ai__OneshotSelectChallenge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSetEnableHandIKExternalTarget::destroy() {
    finalize_game_ai__OneshotSetEnableHandIKExternalTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSetFadeTypeToEventFade::destroy() {
    finalize_game_ai__OneshotSetFadeTypeToEventFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSetMassScale::destroy() {
    finalize_game_ai__OneshotSetMassScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSetMessageAdditionalChoice::destroy() {
    finalize_game_ai__OneshotSetMessageAdditionalChoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSetOverwriteMaxWindSpeed::destroy() {
    finalize_game_ai__OneshotSetOverwriteMaxWindSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotStopGeneralCounter::destroy() {
    finalize_game_ai__OneshotStopGeneralCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void PathFindingRequestPathWithTargetSlotModule::destroy() {
    finalize_game_ai__PathFindingRequestPathWithTargetSlotModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SetIsAttackMotion::destroy() {
    finalize_game_ai__SetIsAttackMotion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void WmClearHountedWastelandOutAreaTimeRatio::destroy() {
    finalize_game_ai__WmClearHountedWastelandOutAreaTimeRatio(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void CheckActorForwardObjectModule::destroy() {
    finalize_game_ai__CheckActorForwardObjectModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGetMessageDataForReturnFromDamage::destroy() {
    finalize_game_ai__ExecuteGetMessageDataForReturnFromDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void GetIsMaxNumZero::destroy() {
    finalize_game_ai__GetIsMaxNumZero(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QieryAIScheduleIsIgnoreAnimDrivenTurn::destroy() {
    finalize_game_ai__QieryAIScheduleIsIgnoreAnimDrivenTurn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleCalcChaseTargetPos::destroy() {
    finalize_game_ai__QueryAIScheduleCalcChaseTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleCalcFlyMoveReachHeight::destroy() {
    finalize_game_ai__QueryAIScheduleCalcFlyMoveReachHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetChaseTargetActorInfoNpcHylia030Child::destroy() {
    finalize_game_ai__QueryAIScheduleGetChaseTargetActorInfoNpcHylia030Child(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetDesiredGear::destroy() {
    finalize_game_ai__QueryAIScheduleGetDesiredGear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetEquipmentStateNoOverWrite::destroy() {
    finalize_game_ai__QueryAIScheduleGetEquipmentStateNoOverWrite(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetFlyWaitDistance::destroy() {
    finalize_game_ai__QueryAIScheduleGetFlyWaitDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetGuestGatherAndMoveInfo::destroy() {
    finalize_game_ai__QueryAIScheduleGetGuestGatherAndMoveInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetIsTargetInChaseArea::destroy() {
    finalize_game_ai__QueryAIScheduleGetIsTargetInChaseArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetIsThreatEndAnim::destroy() {
    finalize_game_ai__QueryAIScheduleGetIsThreatEndAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetLastArrivedPosition::destroy() {
    finalize_game_ai__QueryAIScheduleGetLastArrivedPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetPreTargetAnchor::destroy() {
    finalize_game_ai__QueryAIScheduleGetPreTargetAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetRailDirectionAngle::destroy() {
    finalize_game_ai__QueryAIScheduleGetRailDirectionAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetRailIndex::destroy() {
    finalize_game_ai__QueryAIScheduleGetRailIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetRescueWarpAnchor::destroy() {
    finalize_game_ai__QueryAIScheduleGetRescueWarpAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleIsOverCurrentPointWaitFrame::destroy() {
    finalize_game_ai__QueryAIScheduleIsOverCurrentPointWaitFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleIsThroughGround::destroy() {
    finalize_game_ai__QueryAIScheduleIsThroughGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleIsTurnToTargetFromVeryClose::destroy() {
    finalize_game_ai__QueryAIScheduleIsTurnToTargetFromVeryClose(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleTryGetGatherActorLink::destroy() {
    finalize_game_ai__QueryAIScheduleTryGetGatherActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleTryGetRailTraceRatePos::destroy() {
    finalize_game_ai__QueryAIScheduleTryGetRailTraceRatePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetCurrentCommandFromActorLink::destroy() {
    finalize_game_ai__QueryASGetCurrentCommandFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetCurrentModelMorphType::destroy() {
    finalize_game_ai__QueryASGetCurrentModelMorphType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventAcceleration::destroy() {
    finalize_game_ai__QueryASGetHoldEventAcceleration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventAcceptInput::destroy() {
    finalize_game_ai__QueryASGetHoldEventAcceptInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventAnmSeqCancel::destroy() {
    finalize_game_ai__QueryASGetHoldEventAnmSeqCancel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventAtCollision::destroy() {
    finalize_game_ai__QueryASGetHoldEventAtCollision(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventAttachmentVisibleOn::destroy() {
    finalize_game_ai__QueryASGetHoldEventAttachmentVisibleOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventAwarenessScale::destroy() {
    finalize_game_ai__QueryASGetHoldEventAwarenessScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventBindFairy::destroy() {
    finalize_game_ai__QueryASGetHoldEventBindFairy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventBounceSuppressor::destroy() {
    finalize_game_ai__QueryASGetHoldEventBounceSuppressor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventBowCharge::destroy() {
    finalize_game_ai__QueryASGetHoldEventBowCharge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventBurstPeriod::destroy() {
    finalize_game_ai__QueryASGetHoldEventBurstPeriod(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventChangeForm::destroy() {
    finalize_game_ai__QueryASGetHoldEventChangeForm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventChangeSeFloorContact::destroy() {
    finalize_game_ai__QueryASGetHoldEventChangeSeFloorContact(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventDeceleration::destroy() {
    finalize_game_ai__QueryASGetHoldEventDeceleration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventDisableAIScheduleLOD::destroy() {
    finalize_game_ai__QueryASGetHoldEventDisableAIScheduleLOD(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventDisableArmFaceEvent::destroy() {
    finalize_game_ai__QueryASGetHoldEventDisableArmFaceEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventDisableBoneModifier::destroy() {
    finalize_game_ai__QueryASGetHoldEventDisableBoneModifier(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventDisableGuard::destroy() {
    finalize_game_ai__QueryASGetHoldEventDisableGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventEffectOn::destroy() {
    finalize_game_ai__QueryASGetHoldEventEffectOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventFailedCancel::destroy() {
    finalize_game_ai__QueryASGetHoldEventFailedCancel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventFixedMoveDirection::destroy() {
    finalize_game_ai__QueryASGetHoldEventFixedMoveDirection(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventFloorContact::destroy() {
    finalize_game_ai__QueryASGetHoldEventFloorContact(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventFootIK::destroy() {
    finalize_game_ai__QueryASGetHoldEventFootIK(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventFreeMoving::destroy() {
    finalize_game_ai__QueryASGetHoldEventFreeMoving(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventGanonGanonSweepOut_829a44a0::destroy() {
    finalize_game_ai__QueryASGetHoldEventGanonGanonSweepOut_829a44a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventGetOffBack::destroy() {
    finalize_game_ai__QueryASGetHoldEventGetOffBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventGuard_829a5350::destroy() {
    finalize_game_ai__QueryASGetHoldEventGuard_829a5350(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventGuardBreak::destroy() {
    finalize_game_ai__QueryASGetHoldEventGuardBreak(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventHandIK::destroy() {
    finalize_game_ai__QueryASGetHoldEventHandIK(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventHasToSyncRiderAnm::destroy() {
    finalize_game_ai__QueryASGetHoldEventHasToSyncRiderAnm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventHoldingEyeBoneVariation::destroy() {
    finalize_game_ai__QueryASGetHoldEventHoldingEyeBoneVariation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventHoldingEyeTextureVariation::destroy() {
    finalize_game_ai__QueryASGetHoldEventHoldingEyeTextureVariation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventInvalidAutoHeadLookIK::destroy() {
    finalize_game_ai__QueryASGetHoldEventInvalidAutoHeadLookIK(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventJstAvdRec_829a8680::destroy() {
    finalize_game_ai__QueryASGetHoldEventJstAvdRec_829a8680(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventJumpCancel::destroy() {
    finalize_game_ai__QueryASGetHoldEventJumpCancel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventKeepBoneControlAngle::destroy() {
    finalize_game_ai__QueryASGetHoldEventKeepBoneControlAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventLadderStepSync::destroy() {
    finalize_game_ai__QueryASGetHoldEventLadderStepSync(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventModelInvisible::destroy() {
    finalize_game_ai__QueryASGetHoldEventModelInvisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventMogurudoWaitEating::destroy() {
    finalize_game_ai__QueryASGetHoldEventMogurudoWaitEating(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoAutoAim::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoAutoAim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoBlinkChangeFaceEmotion::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoBlinkChangeFaceEmotion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoChangeFaceAS::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoChangeFaceAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoCurveInputAS::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoCurveInputAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoFaceControll::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoFaceControll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoFeedbackControl::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoFeedbackControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoSeFloorContact::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoSeFloorContact(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoSpurs::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoSpurs(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventNoise::destroy() {
    finalize_game_ai__QueryASGetHoldEventNoise(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventOffCloth::destroy() {
    finalize_game_ai__QueryASGetHoldEventOffCloth(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventOffHelperBone::destroy() {
    finalize_game_ai__QueryASGetHoldEventOffHelperBone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventOffTgSensorFilter::destroy() {
    finalize_game_ai__QueryASGetHoldEventOffTgSensorFilter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventPlayerRagdollAllow::destroy() {
    finalize_game_ai__QueryASGetHoldEventPlayerRagdollAllow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventPreAttack::destroy() {
    finalize_game_ai__QueryASGetHoldEventPreAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventRagdollReaction_829b0e10::destroy() {
    finalize_game_ai__QueryASGetHoldEventRagdollReaction_829b0e10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventRejectSync::destroy() {
    finalize_game_ai__QueryASGetHoldEventRejectSync(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventReleaseReinsL::destroy() {
    finalize_game_ai__QueryASGetHoldEventReleaseReinsL(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventReleaseReinsR::destroy() {
    finalize_game_ai__QueryASGetHoldEventReleaseReinsR(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventReleaseStirrupL::destroy() {
    finalize_game_ai__QueryASGetHoldEventReleaseStirrupL(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventReleaseStirrupR::destroy() {
    finalize_game_ai__QueryASGetHoldEventReleaseStirrupR(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventShapeChange::destroy() {
    finalize_game_ai__QueryASGetHoldEventShapeChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventSingSong::destroy() {
    finalize_game_ai__QueryASGetHoldEventSingSong(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventSlip::destroy() {
    finalize_game_ai__QueryASGetHoldEventSlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventSpraining::destroy() {
    finalize_game_ai__QueryASGetHoldEventSpraining(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventStartDemo::destroy() {
    finalize_game_ai__QueryASGetHoldEventStartDemo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventStopChangeAIScheduleEquipState::destroy() {
    finalize_game_ai__QueryASGetHoldEventStopChangeAIScheduleEquipState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventSync::destroy() {
    finalize_game_ai__QueryASGetHoldEventSync(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventVanish::destroy() {
    finalize_game_ai__QueryASGetHoldEventVanish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventWeaponBlur_829b6650::destroy() {
    finalize_game_ai__QueryASGetHoldEventWeaponBlur_829b6650(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventWeaponBreakFinish::destroy() {
    finalize_game_ai__QueryASGetHoldEventWeaponBreakFinish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventWeaponInvisible::destroy() {
    finalize_game_ai__QueryASGetHoldEventWeaponInvisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetSklAnmCurrentFrame::destroy() {
    finalize_game_ai__QueryASGetSklAnmCurrentFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetStartFrameAndLengthOfActiveHoldEvent::destroy() {
    finalize_game_ai__QueryASGetStartFrameAndLengthOfActiveHoldEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventActivateArmorAbility::destroy() {
    finalize_game_ai__QueryASGetTriggerEventActivateArmorAbility(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventActivateWeaponAbility::destroy() {
    finalize_game_ai__QueryASGetTriggerEventActivateWeaponAbility(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventAtSound::destroy() {
    finalize_game_ai__QueryASGetTriggerEventAtSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventAttackCharge::destroy() {
    finalize_game_ai__QueryASGetTriggerEventAttackCharge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventCanChangeAS::destroy() {
    finalize_game_ai__QueryASGetTriggerEventCanChangeAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventChangableSprain::destroy() {
    finalize_game_ai__QueryASGetTriggerEventChangableSprain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventClimbEnd::destroy() {
    finalize_game_ai__QueryASGetTriggerEventClimbEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventCrossFade::destroy() {
    finalize_game_ai__QueryASGetTriggerEventCrossFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventDecideAttackPos::destroy() {
    finalize_game_ai__QueryASGetTriggerEventDecideAttackPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventFace::destroy() {
    finalize_game_ai__QueryASGetTriggerEventFace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventFaceTalk::destroy() {
    finalize_game_ai__QueryASGetTriggerEventFaceTalk(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventFireExtinguish::destroy() {
    finalize_game_ai__QueryASGetTriggerEventFireExtinguish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventGrabDelete::destroy() {
    finalize_game_ai__QueryASGetTriggerEventGrabDelete(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventObjGrab::destroy() {
    finalize_game_ai__QueryASGetTriggerEventObjGrab(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventObjPut::destroy() {
    finalize_game_ai__QueryASGetTriggerEventObjPut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventPlayerFace::destroy() {
    finalize_game_ai__QueryASGetTriggerEventPlayerFace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventRequestZonauMaterial::destroy() {
    finalize_game_ai__QueryASGetTriggerEventRequestZonauMaterial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventResetBoneControl::destroy() {
    finalize_game_ai__QueryASGetTriggerEventResetBoneControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventRumbleControllerTrigger::destroy() {
    finalize_game_ai__QueryASGetTriggerEventRumbleControllerTrigger(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventShow::destroy() {
    finalize_game_ai__QueryASGetTriggerEventShow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventSpurKick::destroy() {
    finalize_game_ai__QueryASGetTriggerEventSpurKick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventStartFeedbackControl::destroy() {
    finalize_game_ai__QueryASGetTriggerEventStartFeedbackControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventStartMove::destroy() {
    finalize_game_ai__QueryASGetTriggerEventStartMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventTailBone::destroy() {
    finalize_game_ai__QueryASGetTriggerEventTailBone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventUpdateAtCol::destroy() {
    finalize_game_ai__QueryASGetTriggerEventUpdateAtCol(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventUpdateHeartGauge::destroy() {
    finalize_game_ai__QueryASGetTriggerEventUpdateHeartGauge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventVoice::destroy() {
    finalize_game_ai__QueryASGetTriggerEventVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventWeaponDrawn::destroy() {
    finalize_game_ai__QueryASGetTriggerEventWeaponDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventWeaponHold::destroy() {
    finalize_game_ai__QueryASGetTriggerEventWeaponHold(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASHasComponent::destroy() {
    finalize_game_ai__QueryASHasComponent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASIsChangeCommand::destroy() {
    finalize_game_ai__QueryASIsChangeCommand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorCalcAlignHeightToBaseHeightLinearVelocity::destroy() {
    finalize_game_ai__QueryActorCalcAlignHeightToBaseHeightLinearVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorCalcNearestScaffoldForMiddleBossLizalfos::destroy() {
    finalize_game_ai__QueryActorCalcNearestScaffoldForMiddleBossLizalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetActorRadianXZ::destroy() {
    finalize_game_ai__QueryActorGetActorRadianXZ(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetBaseProcId::destroy() {
    finalize_game_ai__QueryActorGetBaseProcId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetDotRightAndDirToTarget::destroy() {
    finalize_game_ai__QueryActorGetDotRightAndDirToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetFindFirstRailPointToTarget::destroy() {
    finalize_game_ai__QueryActorGetFindFirstRailPointToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetLookLinkTargetPosition::destroy() {
    finalize_game_ai__QueryActorGetLookLinkTargetPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetNearestPointOnRailInfoExtend::destroy() {
    finalize_game_ai__QueryActorGetNearestPointOnRailInfoExtend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetPerceptionID::destroy() {
    finalize_game_ai__QueryActorGetPerceptionID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetPreActorPlacementWorldPosition::destroy() {
    finalize_game_ai__QueryActorGetPreActorPlacementWorldPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetRailNextPointExtend::destroy() {
    finalize_game_ai__QueryActorGetRailNextPointExtend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetRailSumLength::destroy() {
    finalize_game_ai__QueryActorGetRailSumLength(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetReferenceLinkDstActorCount::destroy() {
    finalize_game_ai__QueryActorGetReferenceLinkDstActorCount(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetReferenceLinkDstActorInfoByActorName::destroy() {
    finalize_game_ai__QueryActorGetReferenceLinkDstActorInfoByActorName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetReferenceLinkDstActorInfoByBaseProc::destroy() {
    finalize_game_ai__QueryActorGetReferenceLinkDstActorInfoByBaseProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderGetCalcStateNums::destroy() {
    finalize_game_ai__QueryActorHolderGetCalcStateNums(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderGetEnableCancelSleepIndex::destroy() {
    finalize_game_ai__QueryActorHolderGetEnableCancelSleepIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderGetHoldActorValidNum::destroy() {
    finalize_game_ai__QueryActorHolderGetHoldActorValidNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderIsEnableConnectActorHolderData::destroy() {
    finalize_game_ai__QueryActorHolderIsEnableConnectActorHolderData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderIsExistEnableCancelSleepAllActorHolderData::destroy() {
    finalize_game_ai__QueryActorHolderIsExistEnableCancelSleepAllActorHolderData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderIsExistEnableCancelSleepWithIndex::destroy() {
    finalize_game_ai__QueryActorHolderIsExistEnableCancelSleepWithIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderIsSleepState::destroy() {
    finalize_game_ai__QueryActorHolderIsSleepState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorHolderSensorHitGetAtHitInfoForBarinade::destroy() {
    finalize_game_ai__QueryActorHolderSensorHitGetAtHitInfoForBarinade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorInputLinkIsAlive::destroy() {
    finalize_game_ai__QueryActorInputLinkIsAlive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorInputLinkIsSecurityMode::destroy() {
    finalize_game_ai__QueryActorInputLinkIsSecurityMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorInputLinkIsSleep::destroy() {
    finalize_game_ai__QueryActorInputLinkIsSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorIsInScreen::destroy() {
    finalize_game_ai__QueryActorIsInScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorIsInVerticalRangeToTarget::destroy() {
    finalize_game_ai__QueryActorIsInVerticalRangeToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorIsInactive::destroy() {
    finalize_game_ai__QueryActorIsInactive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorIsPouchActor::destroy() {
    finalize_game_ai__QueryActorIsPouchActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorIsSuspiciousFlagOn::destroy() {
    finalize_game_ai__QueryActorIsSuspiciousFlagOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorLinkAffordance::destroy() {
    finalize_game_ai__QueryActorLinkAffordance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorMovableBoxCalcMoveTargetPos::destroy() {
    finalize_game_ai__QueryActorMovableBoxCalcMoveTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorMovableBoxGetMoveDir::destroy() {
    finalize_game_ai__QueryActorMovableBoxGetMoveDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorMovingSpikeIsNeedEmitReflectSE::destroy() {
    finalize_game_ai__QueryActorMovingSpikeIsNeedEmitReflectSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorMovingSpikeIsRefrect::destroy() {
    finalize_game_ai__QueryActorMovingSpikeIsRefrect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorPositionCalculatorPosByActor::destroy() {
    finalize_game_ai__QueryActorPositionCalculatorPosByActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorRailCalcLengthPosition::destroy() {
    finalize_game_ai__QueryActorRailCalcLengthPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorSinkFloorIsSink::destroy() {
    finalize_game_ai__QueryActorSinkFloorIsSink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAddVerticalVelocityForFlyingEnemy::destroy() {
    finalize_game_ai__QueryAddVerticalVelocityForFlyingEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAddVerticalVelocityToMaintainMinHeight::destroy() {
    finalize_game_ai__QueryAddVerticalVelocityToMaintainMinHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAffiliationGetAffiliation::destroy() {
    finalize_game_ai__QueryAffiliationGetAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAffiliationIsTargetAffiliation::destroy() {
    finalize_game_ai__QueryAffiliationIsTargetAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAnimalButterflyToFairyDebugInfo::destroy() {
    finalize_game_ai__QueryAnimalButterflyToFairyDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
