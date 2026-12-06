#include "game/cls/autoNodeDestroy10.h"

extern "C" {
void finalize_game_ai__OneShotASControllerResetPartial(void* node);
void finalize_game_ai__OneShotASPlayWithSkipUpdate(void* node);
void finalize_game_ai__OneShotASSetFrame(void* node);
void finalize_game_ai__OneShotActorHolderProcess(void* node);
void finalize_game_ai__OneShotActorHolderSetF32ToBlackboard(void* node);
void finalize_game_ai__OneShotActorHolderTryConnectActor(void* node);
void finalize_game_ai__OneShotActorHolderTryConnectActorByKeyFromTargetInfo(void* node);
void finalize_game_ai__OneShotActorPositionCalculatorResetOtherActorLookPos(void* node);
void finalize_game_ai__OneShotActorRequestSleep(void* node);
void finalize_game_ai__OneShotActorResetHomePosAndRot(void* node);
void finalize_game_ai__OneShotActorSetLODDisableCounter(void* node);
void finalize_game_ai__OneShotActorUpdatePreActorInstanceVisibilityAll(void* node);
void finalize_game_ai__OneShotAddGameDataBase(void* node);
void finalize_game_ai__OneShotAddGameDataHashCalculatedBase(void* node);
void finalize_game_ai__OneShotAddIntegratedValueItem(void* node);
void finalize_game_ai__OneShotAddNPCTalkCountNeedOtherFlag(void* node);
void finalize_game_ai__OneShotAddNonStructGameDataBase(void* node);
void finalize_game_ai__OneShotAddNonStructGameDataFloat(void* node);
void finalize_game_ai__OneShotAddNonStructGameDataInt(void* node);
void finalize_game_ai__OneShotAddPreComputedCullingBasePos(void* node);
void finalize_game_ai__OneShotAddPreComputedCullingBasePosAtCamera(void* node);
void finalize_game_ai__OneShotAddUseScrubBusiness(void* node);
void finalize_game_ai__OneShotAnimeDrivenMoveSetASPartialSlot(void* node);
void finalize_game_ai__OneShotAppProgrammerErrorActorfilename(void* node);
void finalize_game_ai__OneShotAttentionReceiverChangeValid(void* node);
void finalize_game_ai__OneShotAttentionSenderChangeClientValidByNameForActorHolder(void* node);
void finalize_game_ai__OneShotAutoPlacementMgrAddGuaySpawnAnchorPos(void* node);
void finalize_game_ai__OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos(void* node);
void finalize_game_ai__OneShotAutoPlacementMgrRequestDisappearAll(void* node);
void finalize_game_ai__OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong(void* node);
void finalize_game_ai__OneShotAutoSaveMgrRequestTemporarySave(void* node);
void finalize_game_ai__OneShotAutoSaveRequestCapture(void* node);
void finalize_game_ai__Class_84df11a8(void* node);
void finalize_game_ai__OneShotBanEmitSpecificSLinkUser(void* node);
void finalize_game_ai__OneShotBancRequestBeforehandLoad(void* node);
void finalize_game_ai__OneShotBarinadeJellyfishActivateAttackParam(void* node);
void finalize_game_ai__OneShotBarinadeJellyfishEmitOmenLightning(void* node);
void finalize_game_ai__OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard(void* node);
void finalize_game_ai__OneShotBarinadeJellyfishStopEmitElectricity(void* node);
void finalize_game_ai__OneShotBattlePresentationStopPostBattlePresentation(void* node);
void finalize_game_ai__OneShotBeginForbidScreenDucking(void* node);
void finalize_game_ai__OneShotBombFlowerFluitSendPickMessage(void* node);
void finalize_game_ai__OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent(void* node);
void finalize_game_ai__OneShotCameraSetDefaultProjectionParamater(void* node);
void finalize_game_ai__OneShotCctSetBounceSuppressorType(void* node);
void finalize_game_ai__OneShotChallengeProgressNextStep(void* node);
void finalize_game_ai__OneShotChemicalRequestDetonate(void* node);
void finalize_game_ai__OneShotChemicalRequestDry(void* node);
void finalize_game_ai__OneShotChemicalRequestNotInteractWithWorld(void* node);
void finalize_game_ai__OneShotChemicalRequestUnaffectedByElement(void* node);
void finalize_game_ai__OneShotChemicalSetTemporaryNoLightRadiate(void* node);
void finalize_game_ai__OneShotClearEnemyMessageData(void* node);
void finalize_game_ai__OneShotClearFaroreWindPoint(void* node);
void finalize_game_ai__OneShotClearMemoryShortageFlags(void* node);
void finalize_game_ai__OneShotCloseDemoScreen(void* node);
void finalize_game_ai__OneShotCloseDoCommand(void* node);
void finalize_game_ai__OneShotCloseNumDisplayMiniGameScreen(void* node);
void finalize_game_ai__OneShotCloseNumDisplayScreen(void* node);
void finalize_game_ai__OneShotCloseScreen(void* node);
void finalize_game_ai__OneShotClothResetGravity(void* node);
void finalize_game_ai__OneShotConsumeDrinkFromSelectedBottle(void* node);
void finalize_game_ai__OneShotConvTargetToShooter(void* node);
void finalize_game_ai__OneShotCorrectPlacement(void* node);
void finalize_game_ai__OneShotDamageCalculatorSetDisableCalcHeadShot(void* node);
void finalize_game_ai__OneShotDarkLinkASPlayAllUpper(void* node);
void finalize_game_ai__OneShotDarkLinkCalcKnockBackDegree(void* node);
void finalize_game_ai__OneShotDarkLinkResetAttackCombo(void* node);
void finalize_game_ai__OneShotDarkLinkSyncBattleTargetMaxLife(void* node);
void finalize_game_ai__OneShotDeadHandHandSendMessage(void* node);
void finalize_game_ai__OneShotDeadHandSendMessage(void* node);
void finalize_game_ai__OneShotDeathGuayOnProcedures(void* node);
void finalize_game_ai__OneShotDeathRequestDeathToTargetActor(void* node);
void finalize_game_ai__OneShotDebugEntryString(void* node);
void finalize_game_ai__OneShotDeleteSelectNameActor(void* node);
void finalize_game_ai__OneShotDestructionCreateShape(void* node);
void finalize_game_ai__OneShotDestructionOverwriteTransform(void* node);
void finalize_game_ai__OneShotDisableActorReverbAndDelaySoundEffect(void* node);
void finalize_game_ai__OneShotDisableAreaCullingDuringEvent(void* node);
void finalize_game_ai__OneShotDisplayStaffRollEndNext(void* node);
void finalize_game_ai__OneShotDropReserveDropItemCreate(void* node);
void finalize_game_ai__OneShotDungeonAddBossRetryNum(void* node);
void finalize_game_ai__OneShotDungeonBossCommonRequestSpStepRateAtDie(void* node);
void finalize_game_ai__OneShotDungeonBossDodongoMessageSend(void* node);
void finalize_game_ai__OneShotDungeonBossGanondorfEmitEffectReflect(void* node);
void finalize_game_ai__OneShotDungeonGetBossKey(void* node);
void finalize_game_ai__OneShotDungeonGetCompass(void* node);
void finalize_game_ai__OneShotDungeonGetMap(void* node);
void finalize_game_ai__OneShotDungeonGetSmallKey(void* node);
void finalize_game_ai__OneShotDungeonMgrTwistCorridorRelocate(void* node);
void finalize_game_ai__OneShotDungeonUnregisterEventProxyRequestActor(void* node);
void finalize_game_ai__OneShotDungeonUseSmallKey(void* node);
void finalize_game_ai__OneShotDyingMessageShadowTemple(void* node);
void finalize_game_ai__OneShotDynamicShutterGroundConstraintSetting(void* node);
void finalize_game_ai__OneShotEffectCameraImprovedAccuracySet(void* node);
void finalize_game_ai__OneShotEffectCloudDisplayControl(void* node);
void finalize_game_ai__OneShotEffectELinkHiddenSetting(void* node);
void finalize_game_ai__OneShotEffectStartGetItem(void* node);
void finalize_game_ai__OneShotEffectStopGetItem(void* node);
void finalize_game_ai__OneShotEmitDeathMountaionVolcanoEruption(void* node);
void finalize_game_ai__OneShotEnableActorReverbAndDelaySoundEffect(void* node);
void finalize_game_ai__OneShotEnableAreaCullingEvenDuringEvent(void* node);
void finalize_game_ai__OneShotEnemySkullKidSendMessage(void* node);
void finalize_game_ai__OneShotEquipmentUserRemoveDynamicEquipment(void* node);
void finalize_game_ai__OneShotEquipmentUserRemoveStaticEquipment(void* node);
void finalize_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB(void* node);
void finalize_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped(void* node);
void finalize_game_ai__OneShotEquipmentUserRequestDropAll(void* node);
void finalize_game_ai__OneShotEquipmentUserRequestSetVisible(void* node);
void finalize_game_ai__OneShotEquipmentUserRequestStaticEquipmentSetVisible(void* node);
void finalize_game_ai__OneShotEquipmentUserShootArrow(void* node);
void finalize_game_ai__OneShotEventMemberRequestEventBase(void* node);
void finalize_game_ai__OneShotExchangeEnemyMuseumPouchAndState(void* node);
void finalize_game_ai__OneShotExcludeNextTalkChoiceAndSetActorName(void* node);
void finalize_game_ai__OneShotExcludeNextTalkChoiceAndSetActorNameForScrub(void* node);
void finalize_game_ai__OneShotFadeOcarinaMelodyHandle(void* node);
void finalize_game_ai__OneShotFaroreWindEmitStartEffect(void* node);
void finalize_game_ai__OneShotFaroreWindRefrectExFlag(void* node);
void finalize_game_ai__OneShotFaroreWindSetActorPos(void* node);
void finalize_game_ai__OneShotFireTempleRiseFloorSliderConstraintSetting(void* node);
void finalize_game_ai__OneShotFishBattleMovementEnterLeave(void* node);
void finalize_game_ai__OneShotFishChangePhysicsType(void* node);
void finalize_game_ai__OneShotFishDoOneShotProcess(void* node);
void finalize_game_ai__OneShotFishInterestMovementEnterLeave(void* node);
void finalize_game_ai__OneShotFishSetJumpOutSpeedFromWater(void* node);
void finalize_game_ai__OneShotFishSetJumpSpeedOnGround(void* node);
void finalize_game_ai__OneShotFishSetNextStamina(void* node);
void finalize_game_ai__OneShotFishSetTargetGearAndAccelerationPowerType(void* node);
void finalize_game_ai__OneShotFittingModelToSlopeChangeEnable(void* node);
void finalize_game_ai__OneShotForceCloseNumDisplay(void* node);
void finalize_game_ai__OneShotForceOutLocationUIIfNecessary(void* node);
void finalize_game_ai__OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime(void* node);
void finalize_game_ai__OneShotGameBalanceReleaseReserveInteraction(void* node);
void finalize_game_ai__OneShotGameBalanceReleaseReserveInteractionAll(void* node);
void finalize_game_ai__OneShotGameBalanceRequestReserveInteraction(void* node);
void finalize_game_ai__OneShotGameDataSetCurrentTimeStruct(void* node);
void finalize_game_ai__OneShotGameDataSetDayTimeStruct(void* node);
void finalize_game_ai__OneShotGameModelControllerEnableDepthShadowOnly(void* node);
void finalize_game_ai__OneShotGameModelControllerInvalidateModelLod(void* node);
void finalize_game_ai__OneShotGameModelControllerResetPropageteParam(void* node);
void finalize_game_ai__OneShotGameModelControllerSetDirtEffectRatio(void* node);
void finalize_game_ai__OneShotGameModelControllerSetIceEffect(void* node);
void finalize_game_ai__OneShotGameModelControllerSetParent(void* node);
void finalize_game_ai__OneShotGameModelControllerValidateModelLod(void* node);
void finalize_game_ai__OneShotGameModelcontrollerChangeModelAlphaPropagationFlag(void* node);
void finalize_game_ai__OneShotGeneralCounterForceFinishCounter(void* node);
void finalize_game_ai__OneShotGenericEmitEventEffectInputActor(void* node);
void finalize_game_ai__OneShotGenericResetForbidTraverse(void* node);
void finalize_game_ai__OneShotGenericResetThisActor(void* node);
void finalize_game_ai__OneShotGenericSendLifeMessage(void* node);
void finalize_game_ai__OneShotGenericSendLifeMessageBase(void* node);
void finalize_game_ai__OneShotGenericSetTraverseBasePos(void* node);
void finalize_game_ai__OneShotGenericStartBgmSimple(void* node);
void finalize_game_ai__OneShotGenericStopBgmSimple(void* node);
void finalize_game_ai__OneShotGoOffstageCouplerWithCombinedActor(void* node);
void finalize_game_ai__OneShotGoldTokenDeadAfter(void* node);
void finalize_game_ai__OneShotGoronLargePotDeleteAndResevePrizeHolderData(void* node);
void finalize_game_ai__OneShotGraphicsRequestSetAmplifierLightParam(void* node);
void finalize_game_ai__OneShotHeartPieceTakenDeadAfter(void* node);
void finalize_game_ai__OneShotHorseAddFamiliarity(void* node);
void finalize_game_ai__OneShotHorseEnableEatHighTargetUpdate(void* node);
void finalize_game_ai__OneShotHorseEnableEatTargetUpdate(void* node);
void finalize_game_ai__OneShotHylianShieldEmitGuardFailureEffect(void* node);
void finalize_game_ai__OneShotIceBlockFloorSetUpConstraint(void* node);
void finalize_game_ai__OneShotIncrementCurrentRandomScoreSoundMaxNum(void* node);
void finalize_game_ai__OneShotInitNoMoveAnimalRot(void* node);
void finalize_game_ai__OneShotInstanceGameDataSetBool(void* node);
void finalize_game_ai__OneShotKeeseRegisteredEnemyDictionary(void* node);
void finalize_game_ai__OneShotLayerViewport(void* node);
void finalize_game_ai__OneShotLifeReserveInvincibility(void* node);
void finalize_game_ai__OneShotLifeSetDisableWeakPoint(void* node);
void finalize_game_ai__OneShotLifeSetIsDamagedWhileInvincibile(void* node);
void finalize_game_ai__OneShotLifterExtinguishLiftable(void* node);
void finalize_game_ai__OneShotLifterTryRequestFall(void* node);
void finalize_game_ai__OneShotLocalDepthShadowChangeLayCastLayerSetting(void* node);
void finalize_game_ai__OneShotLodSetParent(void* node);
void finalize_game_ai__OneShotLoopEffectDispModelLink(void* node);
void finalize_game_ai__OneShotManualSetBattlePresentation(void* node);
void finalize_game_ai__OneShotManualSliderConstraintSetting(void* node);
void finalize_game_ai__OneShotMemoryDataToTarget(void* node);
void finalize_game_ai__OneShotMessageFallingRockSendMessage(void* node);
void finalize_game_ai__OneShotMessagePlayerForceKillDamage(void* node);
void finalize_game_ai__OneShotMiniGameActorReset(void* node);
void finalize_game_ai__OneShotMiniGameBombchuBowlingTargetRandomTranslate(void* node);
void finalize_game_ai__OneShotMiniGameCatchCuccoPositionLottery(void* node);
void finalize_game_ai__OneShotMiniGameChoiceTreasureProgressPhase(void* node);
void finalize_game_ai__OneShotMiniGameChoiceTreasureSetting(void* node);
void finalize_game_ai__OneShotMiniGameDiggingHoleResetBalloonMessage(void* node);
void finalize_game_ai__OneShotMiniGameDiggingHoleSoilMessageSend(void* node);
void finalize_game_ai__OneShotMiniGameDivingRequestCreateActor(void* node);
void finalize_game_ai__OneShotMiniGameDivingReset(void* node);
void finalize_game_ai__OneShotMinigameHorseSetPenalty(void* node);
void finalize_game_ai__OneShotMinigameTimerStopAnim(void* node);
void finalize_game_ai__OneShotModelBindSetBindActorHolder(void* node);
void finalize_game_ai__OneShotModelNoStunIntensityForBarinade(void* node);
void finalize_game_ai__OneShotMorphaCalcNextAction(void* node);
void finalize_game_ai__OneShotMorphaSetRideIndex(void* node);
void finalize_game_ai__OneShotMorphaSubTentacleEmitPosSet(void* node);
void finalize_game_ai__OneShotNaviBattleAttentionPosChange(void* node);
void finalize_game_ai__OneShotNaviResetNaviInfo(void* node);
void finalize_game_ai__OneShotNaviSetExtensionMessageId(void* node);
void finalize_game_ai__OneShotNestResetCustomTerritoryKey(void* node);
void finalize_game_ai__OneShotNestSetCustomTerritoryKey(void* node);
void finalize_game_ai__OneShotNoticeActionGuideScreenClosable(void* node);
void finalize_game_ai__OneShotNpcBlockerSetAirWall(void* node);
void finalize_game_ai__OneShotNpcDampe002SetDampeRaceParamIndex(void* node);
void finalize_game_ai__OneShotNpcHyliaZeldaAdultMessageSender(void* node);
void finalize_game_ai__OneShotNpcHyliaZeldaAdultSendMessageToShutter(void* node);
void finalize_game_ai__OneShotNpcProcPhysicsSafetyWhenSleep(void* node);
void finalize_game_ai__OneShotNpcResetVisitInterestSpotFlagAll(void* node);
void finalize_game_ai__OneShotOcarinaPointBeforehandLoadEventRequestRegister(void* node);
void finalize_game_ai__OneShotOpenActionGuideScreen(void* node);
void finalize_game_ai__OneShotOpenDoCommand(void* node);
void finalize_game_ai__OneShotOpenEnemyInfoScreen(void* node);
void finalize_game_ai__OneShotOpenNumDisplay(void* node);
void finalize_game_ai__OneShotOpenNumDisplayForShop(void* node);
void finalize_game_ai__OneShotOpenNumDisplayMiniGame(void* node);
void finalize_game_ai__OneShotOpenPlayAutoReadyGoScreen(void* node);
void finalize_game_ai__OneShotOpenScreen(void* node);
void finalize_game_ai__OneShotOpenStaffRoll(void* node);
void finalize_game_ai__OneShotOpenSystemWindow(void* node);
void finalize_game_ai__OneShotOwnedHorseCallOwnedHorse(void* node);
void finalize_game_ai__OneShotOwnedHorseNotifyEponaSongListeners(void* node);
void finalize_game_ai__OneShotOwnedHorseRequestDisplayUICannotComeHorse(void* node);
void finalize_game_ai__OneShotOwnedHorseRequestRegisterNearestRail(void* node);
void finalize_game_ai__OneShotOwnedHorseRequestUnregisterRail(void* node);
void finalize_game_ai__OneShotPalmTreeSendMessage(void* node);
void finalize_game_ai__OneShotPathFindingChangeAvoidanceParameterType(void* node);
void finalize_game_ai__OneShotPathFindingFinishStateInUserEdge(void* node);
void finalize_game_ai__OneShotPathFindingSetVertexPullingDistance(void* node);
void finalize_game_ai__OneShotPauseMgrRequestPause(void* node);
void finalize_game_ai__OneShotPerceptionChangeDefaultFilterSense(void* node);
void finalize_game_ai__OneShotPerceptionForceTrackOneFrame(void* node);
void finalize_game_ai__OneShotPerceptionKeepSenseParam(void* node);
void finalize_game_ai__OneShotPerceptionReceiverRegistIgnorePerceptionID(void* node);
void finalize_game_ai__OneShotPerceptionReceiverSenseSetEnableOrDisable(void* node);
void finalize_game_ai__OneShotPerceptionResetDefaultFilterSense(void* node);
void finalize_game_ai__OneShotPerceptionResetSenseScale(void* node);
void finalize_game_ai__OneShotPerceptionResetTracked(void* node);
void finalize_game_ai__OneShotPersonalitySetIsTempProhibitLipSync(void* node);
void finalize_game_ai__OneShotPersonalitySetOverwritePartialSlotFace(void* node);
void finalize_game_ai__OneShotPhantomGanonRequestBattleStartDisappear(void* node);
void finalize_game_ai__OneShotPhantomGanonRequestReturnToAppearPos(void* node);
void finalize_game_ai__OneShotPhantomGanonRequestSendDisappearNotification(void* node);
void finalize_game_ai__OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon(void* node);
void finalize_game_ai__OneShotPhysicsAddConstraintToWorld(void* node);
void finalize_game_ai__OneShotPhysicsAddLinearVelocity(void* node);
void finalize_game_ai__OneShotPhysicsCctChangeWaterEffectiveHeight(void* node);
void finalize_game_ai__OneShotPhysicsCctSetEasyToBePushed(void* node);
void finalize_game_ai__OneShotPhysicsCctSetFollowSurfaceExtMode(void* node);
void finalize_game_ai__OneShotPhysicsChangeBlockableSubLayerHitMaskEntity(void* node);
}

namespace game::ai {
void OneShotASControllerResetPartial::destroy() {
    finalize_game_ai__OneShotASControllerResetPartial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotASPlayWithSkipUpdate::destroy() {
    finalize_game_ai__OneShotASPlayWithSkipUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotASSetFrame::destroy() {
    finalize_game_ai__OneShotASSetFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorHolderProcess::destroy() {
    finalize_game_ai__OneShotActorHolderProcess(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorHolderSetF32ToBlackboard::destroy() {
    finalize_game_ai__OneShotActorHolderSetF32ToBlackboard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorHolderTryConnectActor::destroy() {
    finalize_game_ai__OneShotActorHolderTryConnectActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorHolderTryConnectActorByKeyFromTargetInfo::destroy() {
    finalize_game_ai__OneShotActorHolderTryConnectActorByKeyFromTargetInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorPositionCalculatorResetOtherActorLookPos::destroy() {
    finalize_game_ai__OneShotActorPositionCalculatorResetOtherActorLookPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorRequestSleep::destroy() {
    finalize_game_ai__OneShotActorRequestSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorResetHomePosAndRot::destroy() {
    finalize_game_ai__OneShotActorResetHomePosAndRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorSetLODDisableCounter::destroy() {
    finalize_game_ai__OneShotActorSetLODDisableCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorUpdatePreActorInstanceVisibilityAll::destroy() {
    finalize_game_ai__OneShotActorUpdatePreActorInstanceVisibilityAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddGameDataBase::destroy() {
    finalize_game_ai__OneShotAddGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddGameDataHashCalculatedBase::destroy() {
    finalize_game_ai__OneShotAddGameDataHashCalculatedBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddIntegratedValueItem::destroy() {
    finalize_game_ai__OneShotAddIntegratedValueItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddNPCTalkCountNeedOtherFlag::destroy() {
    finalize_game_ai__OneShotAddNPCTalkCountNeedOtherFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddNonStructGameDataBase::destroy() {
    finalize_game_ai__OneShotAddNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddNonStructGameDataFloat::destroy() {
    finalize_game_ai__OneShotAddNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddNonStructGameDataInt::destroy() {
    finalize_game_ai__OneShotAddNonStructGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddPreComputedCullingBasePos::destroy() {
    finalize_game_ai__OneShotAddPreComputedCullingBasePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddPreComputedCullingBasePosAtCamera::destroy() {
    finalize_game_ai__OneShotAddPreComputedCullingBasePosAtCamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAddUseScrubBusiness::destroy() {
    finalize_game_ai__OneShotAddUseScrubBusiness(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAnimeDrivenMoveSetASPartialSlot::destroy() {
    finalize_game_ai__OneShotAnimeDrivenMoveSetASPartialSlot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAppProgrammerErrorActorfilename::destroy() {
    finalize_game_ai__OneShotAppProgrammerErrorActorfilename(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAttentionReceiverChangeValid::destroy() {
    finalize_game_ai__OneShotAttentionReceiverChangeValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAttentionSenderChangeClientValidByNameForActorHolder::destroy() {
    finalize_game_ai__OneShotAttentionSenderChangeClientValidByNameForActorHolder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAutoPlacementMgrAddGuaySpawnAnchorPos::destroy() {
    finalize_game_ai__OneShotAutoPlacementMgrAddGuaySpawnAnchorPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos::destroy() {
    finalize_game_ai__OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAutoPlacementMgrRequestDisappearAll::destroy() {
    finalize_game_ai__OneShotAutoPlacementMgrRequestDisappearAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong::destroy() {
    finalize_game_ai__OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAutoSaveMgrRequestTemporarySave::destroy() {
    finalize_game_ai__OneShotAutoSaveMgrRequestTemporarySave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAutoSaveRequestCapture::destroy() {
    finalize_game_ai__OneShotAutoSaveRequestCapture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84df11a8::destroy() {
    finalize_game_ai__Class_84df11a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBanEmitSpecificSLinkUser::destroy() {
    finalize_game_ai__OneShotBanEmitSpecificSLinkUser(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBancRequestBeforehandLoad::destroy() {
    finalize_game_ai__OneShotBancRequestBeforehandLoad(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBarinadeJellyfishActivateAttackParam::destroy() {
    finalize_game_ai__OneShotBarinadeJellyfishActivateAttackParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBarinadeJellyfishEmitOmenLightning::destroy() {
    finalize_game_ai__OneShotBarinadeJellyfishEmitOmenLightning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard::destroy() {
    finalize_game_ai__OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBarinadeJellyfishStopEmitElectricity::destroy() {
    finalize_game_ai__OneShotBarinadeJellyfishStopEmitElectricity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBattlePresentationStopPostBattlePresentation::destroy() {
    finalize_game_ai__OneShotBattlePresentationStopPostBattlePresentation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBeginForbidScreenDucking::destroy() {
    finalize_game_ai__OneShotBeginForbidScreenDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBombFlowerFluitSendPickMessage::destroy() {
    finalize_game_ai__OneShotBombFlowerFluitSendPickMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent::destroy() {
    finalize_game_ai__OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCameraSetDefaultProjectionParamater::destroy() {
    finalize_game_ai__OneShotCameraSetDefaultProjectionParamater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCctSetBounceSuppressorType::destroy() {
    finalize_game_ai__OneShotCctSetBounceSuppressorType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChallengeProgressNextStep::destroy() {
    finalize_game_ai__OneShotChallengeProgressNextStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChemicalRequestDetonate::destroy() {
    finalize_game_ai__OneShotChemicalRequestDetonate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChemicalRequestDry::destroy() {
    finalize_game_ai__OneShotChemicalRequestDry(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChemicalRequestNotInteractWithWorld::destroy() {
    finalize_game_ai__OneShotChemicalRequestNotInteractWithWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChemicalRequestUnaffectedByElement::destroy() {
    finalize_game_ai__OneShotChemicalRequestUnaffectedByElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChemicalSetTemporaryNoLightRadiate::destroy() {
    finalize_game_ai__OneShotChemicalSetTemporaryNoLightRadiate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotClearEnemyMessageData::destroy() {
    finalize_game_ai__OneShotClearEnemyMessageData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotClearFaroreWindPoint::destroy() {
    finalize_game_ai__OneShotClearFaroreWindPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotClearMemoryShortageFlags::destroy() {
    finalize_game_ai__OneShotClearMemoryShortageFlags(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCloseDemoScreen::destroy() {
    finalize_game_ai__OneShotCloseDemoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCloseDoCommand::destroy() {
    finalize_game_ai__OneShotCloseDoCommand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCloseNumDisplayMiniGameScreen::destroy() {
    finalize_game_ai__OneShotCloseNumDisplayMiniGameScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCloseNumDisplayScreen::destroy() {
    finalize_game_ai__OneShotCloseNumDisplayScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCloseScreen::destroy() {
    finalize_game_ai__OneShotCloseScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotClothResetGravity::destroy() {
    finalize_game_ai__OneShotClothResetGravity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotConsumeDrinkFromSelectedBottle::destroy() {
    finalize_game_ai__OneShotConsumeDrinkFromSelectedBottle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotConvTargetToShooter::destroy() {
    finalize_game_ai__OneShotConvTargetToShooter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCorrectPlacement::destroy() {
    finalize_game_ai__OneShotCorrectPlacement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDamageCalculatorSetDisableCalcHeadShot::destroy() {
    finalize_game_ai__OneShotDamageCalculatorSetDisableCalcHeadShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDarkLinkASPlayAllUpper::destroy() {
    finalize_game_ai__OneShotDarkLinkASPlayAllUpper(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDarkLinkCalcKnockBackDegree::destroy() {
    finalize_game_ai__OneShotDarkLinkCalcKnockBackDegree(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDarkLinkResetAttackCombo::destroy() {
    finalize_game_ai__OneShotDarkLinkResetAttackCombo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDarkLinkSyncBattleTargetMaxLife::destroy() {
    finalize_game_ai__OneShotDarkLinkSyncBattleTargetMaxLife(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDeadHandHandSendMessage::destroy() {
    finalize_game_ai__OneShotDeadHandHandSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDeadHandSendMessage::destroy() {
    finalize_game_ai__OneShotDeadHandSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDeathGuayOnProcedures::destroy() {
    finalize_game_ai__OneShotDeathGuayOnProcedures(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDeathRequestDeathToTargetActor::destroy() {
    finalize_game_ai__OneShotDeathRequestDeathToTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDebugEntryString::destroy() {
    finalize_game_ai__OneShotDebugEntryString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDeleteSelectNameActor::destroy() {
    finalize_game_ai__OneShotDeleteSelectNameActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDestructionCreateShape::destroy() {
    finalize_game_ai__OneShotDestructionCreateShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDestructionOverwriteTransform::destroy() {
    finalize_game_ai__OneShotDestructionOverwriteTransform(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDisableActorReverbAndDelaySoundEffect::destroy() {
    finalize_game_ai__OneShotDisableActorReverbAndDelaySoundEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDisableAreaCullingDuringEvent::destroy() {
    finalize_game_ai__OneShotDisableAreaCullingDuringEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDisplayStaffRollEndNext::destroy() {
    finalize_game_ai__OneShotDisplayStaffRollEndNext(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDropReserveDropItemCreate::destroy() {
    finalize_game_ai__OneShotDropReserveDropItemCreate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonAddBossRetryNum::destroy() {
    finalize_game_ai__OneShotDungeonAddBossRetryNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonBossCommonRequestSpStepRateAtDie::destroy() {
    finalize_game_ai__OneShotDungeonBossCommonRequestSpStepRateAtDie(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonBossDodongoMessageSend::destroy() {
    finalize_game_ai__OneShotDungeonBossDodongoMessageSend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonBossGanondorfEmitEffectReflect::destroy() {
    finalize_game_ai__OneShotDungeonBossGanondorfEmitEffectReflect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonGetBossKey::destroy() {
    finalize_game_ai__OneShotDungeonGetBossKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonGetCompass::destroy() {
    finalize_game_ai__OneShotDungeonGetCompass(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonGetMap::destroy() {
    finalize_game_ai__OneShotDungeonGetMap(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonGetSmallKey::destroy() {
    finalize_game_ai__OneShotDungeonGetSmallKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonMgrTwistCorridorRelocate::destroy() {
    finalize_game_ai__OneShotDungeonMgrTwistCorridorRelocate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonUnregisterEventProxyRequestActor::destroy() {
    finalize_game_ai__OneShotDungeonUnregisterEventProxyRequestActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonUseSmallKey::destroy() {
    finalize_game_ai__OneShotDungeonUseSmallKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDyingMessageShadowTemple::destroy() {
    finalize_game_ai__OneShotDyingMessageShadowTemple(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDynamicShutterGroundConstraintSetting::destroy() {
    finalize_game_ai__OneShotDynamicShutterGroundConstraintSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEffectCameraImprovedAccuracySet::destroy() {
    finalize_game_ai__OneShotEffectCameraImprovedAccuracySet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEffectCloudDisplayControl::destroy() {
    finalize_game_ai__OneShotEffectCloudDisplayControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEffectELinkHiddenSetting::destroy() {
    finalize_game_ai__OneShotEffectELinkHiddenSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEffectStartGetItem::destroy() {
    finalize_game_ai__OneShotEffectStartGetItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEffectStopGetItem::destroy() {
    finalize_game_ai__OneShotEffectStopGetItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEmitDeathMountaionVolcanoEruption::destroy() {
    finalize_game_ai__OneShotEmitDeathMountaionVolcanoEruption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEnableActorReverbAndDelaySoundEffect::destroy() {
    finalize_game_ai__OneShotEnableActorReverbAndDelaySoundEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEnableAreaCullingEvenDuringEvent::destroy() {
    finalize_game_ai__OneShotEnableAreaCullingEvenDuringEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEnemySkullKidSendMessage::destroy() {
    finalize_game_ai__OneShotEnemySkullKidSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRemoveDynamicEquipment::destroy() {
    finalize_game_ai__OneShotEquipmentUserRemoveDynamicEquipment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRemoveStaticEquipment::destroy() {
    finalize_game_ai__OneShotEquipmentUserRemoveStaticEquipment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB::destroy() {
    finalize_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped::destroy() {
    finalize_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRequestDropAll::destroy() {
    finalize_game_ai__OneShotEquipmentUserRequestDropAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRequestSetVisible::destroy() {
    finalize_game_ai__OneShotEquipmentUserRequestSetVisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserRequestStaticEquipmentSetVisible::destroy() {
    finalize_game_ai__OneShotEquipmentUserRequestStaticEquipmentSetVisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserShootArrow::destroy() {
    finalize_game_ai__OneShotEquipmentUserShootArrow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventMemberRequestEventBase::destroy() {
    finalize_game_ai__OneShotEventMemberRequestEventBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotExchangeEnemyMuseumPouchAndState::destroy() {
    finalize_game_ai__OneShotExchangeEnemyMuseumPouchAndState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotExcludeNextTalkChoiceAndSetActorName::destroy() {
    finalize_game_ai__OneShotExcludeNextTalkChoiceAndSetActorName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotExcludeNextTalkChoiceAndSetActorNameForScrub::destroy() {
    finalize_game_ai__OneShotExcludeNextTalkChoiceAndSetActorNameForScrub(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFadeOcarinaMelodyHandle::destroy() {
    finalize_game_ai__OneShotFadeOcarinaMelodyHandle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFaroreWindEmitStartEffect::destroy() {
    finalize_game_ai__OneShotFaroreWindEmitStartEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFaroreWindRefrectExFlag::destroy() {
    finalize_game_ai__OneShotFaroreWindRefrectExFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFaroreWindSetActorPos::destroy() {
    finalize_game_ai__OneShotFaroreWindSetActorPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFireTempleRiseFloorSliderConstraintSetting::destroy() {
    finalize_game_ai__OneShotFireTempleRiseFloorSliderConstraintSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishBattleMovementEnterLeave::destroy() {
    finalize_game_ai__OneShotFishBattleMovementEnterLeave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishChangePhysicsType::destroy() {
    finalize_game_ai__OneShotFishChangePhysicsType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishDoOneShotProcess::destroy() {
    finalize_game_ai__OneShotFishDoOneShotProcess(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishInterestMovementEnterLeave::destroy() {
    finalize_game_ai__OneShotFishInterestMovementEnterLeave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishSetJumpOutSpeedFromWater::destroy() {
    finalize_game_ai__OneShotFishSetJumpOutSpeedFromWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishSetJumpSpeedOnGround::destroy() {
    finalize_game_ai__OneShotFishSetJumpSpeedOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishSetNextStamina::destroy() {
    finalize_game_ai__OneShotFishSetNextStamina(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFishSetTargetGearAndAccelerationPowerType::destroy() {
    finalize_game_ai__OneShotFishSetTargetGearAndAccelerationPowerType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotFittingModelToSlopeChangeEnable::destroy() {
    finalize_game_ai__OneShotFittingModelToSlopeChangeEnable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotForceCloseNumDisplay::destroy() {
    finalize_game_ai__OneShotForceCloseNumDisplay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotForceOutLocationUIIfNecessary::destroy() {
    finalize_game_ai__OneShotForceOutLocationUIIfNecessary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime::destroy() {
    finalize_game_ai__OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameBalanceReleaseReserveInteraction::destroy() {
    finalize_game_ai__OneShotGameBalanceReleaseReserveInteraction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameBalanceReleaseReserveInteractionAll::destroy() {
    finalize_game_ai__OneShotGameBalanceReleaseReserveInteractionAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameBalanceRequestReserveInteraction::destroy() {
    finalize_game_ai__OneShotGameBalanceRequestReserveInteraction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameDataSetCurrentTimeStruct::destroy() {
    finalize_game_ai__OneShotGameDataSetCurrentTimeStruct(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameDataSetDayTimeStruct::destroy() {
    finalize_game_ai__OneShotGameDataSetDayTimeStruct(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerEnableDepthShadowOnly::destroy() {
    finalize_game_ai__OneShotGameModelControllerEnableDepthShadowOnly(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerInvalidateModelLod::destroy() {
    finalize_game_ai__OneShotGameModelControllerInvalidateModelLod(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerResetPropageteParam::destroy() {
    finalize_game_ai__OneShotGameModelControllerResetPropageteParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerSetDirtEffectRatio::destroy() {
    finalize_game_ai__OneShotGameModelControllerSetDirtEffectRatio(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerSetIceEffect::destroy() {
    finalize_game_ai__OneShotGameModelControllerSetIceEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerSetParent::destroy() {
    finalize_game_ai__OneShotGameModelControllerSetParent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelControllerValidateModelLod::destroy() {
    finalize_game_ai__OneShotGameModelControllerValidateModelLod(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameModelcontrollerChangeModelAlphaPropagationFlag::destroy() {
    finalize_game_ai__OneShotGameModelcontrollerChangeModelAlphaPropagationFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGeneralCounterForceFinishCounter::destroy() {
    finalize_game_ai__OneShotGeneralCounterForceFinishCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericEmitEventEffectInputActor::destroy() {
    finalize_game_ai__OneShotGenericEmitEventEffectInputActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericResetForbidTraverse::destroy() {
    finalize_game_ai__OneShotGenericResetForbidTraverse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericResetThisActor::destroy() {
    finalize_game_ai__OneShotGenericResetThisActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericSendLifeMessage::destroy() {
    finalize_game_ai__OneShotGenericSendLifeMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericSendLifeMessageBase::destroy() {
    finalize_game_ai__OneShotGenericSendLifeMessageBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericSetTraverseBasePos::destroy() {
    finalize_game_ai__OneShotGenericSetTraverseBasePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericStartBgmSimple::destroy() {
    finalize_game_ai__OneShotGenericStartBgmSimple(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericStopBgmSimple::destroy() {
    finalize_game_ai__OneShotGenericStopBgmSimple(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGoOffstageCouplerWithCombinedActor::destroy() {
    finalize_game_ai__OneShotGoOffstageCouplerWithCombinedActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGoldTokenDeadAfter::destroy() {
    finalize_game_ai__OneShotGoldTokenDeadAfter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGoronLargePotDeleteAndResevePrizeHolderData::destroy() {
    finalize_game_ai__OneShotGoronLargePotDeleteAndResevePrizeHolderData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGraphicsRequestSetAmplifierLightParam::destroy() {
    finalize_game_ai__OneShotGraphicsRequestSetAmplifierLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHeartPieceTakenDeadAfter::destroy() {
    finalize_game_ai__OneShotHeartPieceTakenDeadAfter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHorseAddFamiliarity::destroy() {
    finalize_game_ai__OneShotHorseAddFamiliarity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHorseEnableEatHighTargetUpdate::destroy() {
    finalize_game_ai__OneShotHorseEnableEatHighTargetUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHorseEnableEatTargetUpdate::destroy() {
    finalize_game_ai__OneShotHorseEnableEatTargetUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHylianShieldEmitGuardFailureEffect::destroy() {
    finalize_game_ai__OneShotHylianShieldEmitGuardFailureEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotIceBlockFloorSetUpConstraint::destroy() {
    finalize_game_ai__OneShotIceBlockFloorSetUpConstraint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotIncrementCurrentRandomScoreSoundMaxNum::destroy() {
    finalize_game_ai__OneShotIncrementCurrentRandomScoreSoundMaxNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotInitNoMoveAnimalRot::destroy() {
    finalize_game_ai__OneShotInitNoMoveAnimalRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotInstanceGameDataSetBool::destroy() {
    finalize_game_ai__OneShotInstanceGameDataSetBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotKeeseRegisteredEnemyDictionary::destroy() {
    finalize_game_ai__OneShotKeeseRegisteredEnemyDictionary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLayerViewport::destroy() {
    finalize_game_ai__OneShotLayerViewport(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLifeReserveInvincibility::destroy() {
    finalize_game_ai__OneShotLifeReserveInvincibility(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLifeSetDisableWeakPoint::destroy() {
    finalize_game_ai__OneShotLifeSetDisableWeakPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLifeSetIsDamagedWhileInvincibile::destroy() {
    finalize_game_ai__OneShotLifeSetIsDamagedWhileInvincibile(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLifterExtinguishLiftable::destroy() {
    finalize_game_ai__OneShotLifterExtinguishLiftable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLifterTryRequestFall::destroy() {
    finalize_game_ai__OneShotLifterTryRequestFall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLocalDepthShadowChangeLayCastLayerSetting::destroy() {
    finalize_game_ai__OneShotLocalDepthShadowChangeLayCastLayerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLodSetParent::destroy() {
    finalize_game_ai__OneShotLodSetParent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLoopEffectDispModelLink::destroy() {
    finalize_game_ai__OneShotLoopEffectDispModelLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotManualSetBattlePresentation::destroy() {
    finalize_game_ai__OneShotManualSetBattlePresentation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotManualSliderConstraintSetting::destroy() {
    finalize_game_ai__OneShotManualSliderConstraintSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMemoryDataToTarget::destroy() {
    finalize_game_ai__OneShotMemoryDataToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMessageFallingRockSendMessage::destroy() {
    finalize_game_ai__OneShotMessageFallingRockSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMessagePlayerForceKillDamage::destroy() {
    finalize_game_ai__OneShotMessagePlayerForceKillDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameActorReset::destroy() {
    finalize_game_ai__OneShotMiniGameActorReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameBombchuBowlingTargetRandomTranslate::destroy() {
    finalize_game_ai__OneShotMiniGameBombchuBowlingTargetRandomTranslate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameCatchCuccoPositionLottery::destroy() {
    finalize_game_ai__OneShotMiniGameCatchCuccoPositionLottery(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameChoiceTreasureProgressPhase::destroy() {
    finalize_game_ai__OneShotMiniGameChoiceTreasureProgressPhase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameChoiceTreasureSetting::destroy() {
    finalize_game_ai__OneShotMiniGameChoiceTreasureSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameDiggingHoleResetBalloonMessage::destroy() {
    finalize_game_ai__OneShotMiniGameDiggingHoleResetBalloonMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameDiggingHoleSoilMessageSend::destroy() {
    finalize_game_ai__OneShotMiniGameDiggingHoleSoilMessageSend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameDivingRequestCreateActor::destroy() {
    finalize_game_ai__OneShotMiniGameDivingRequestCreateActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMiniGameDivingReset::destroy() {
    finalize_game_ai__OneShotMiniGameDivingReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMinigameHorseSetPenalty::destroy() {
    finalize_game_ai__OneShotMinigameHorseSetPenalty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMinigameTimerStopAnim::destroy() {
    finalize_game_ai__OneShotMinigameTimerStopAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotModelBindSetBindActorHolder::destroy() {
    finalize_game_ai__OneShotModelBindSetBindActorHolder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotModelNoStunIntensityForBarinade::destroy() {
    finalize_game_ai__OneShotModelNoStunIntensityForBarinade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMorphaCalcNextAction::destroy() {
    finalize_game_ai__OneShotMorphaCalcNextAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMorphaSetRideIndex::destroy() {
    finalize_game_ai__OneShotMorphaSetRideIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMorphaSubTentacleEmitPosSet::destroy() {
    finalize_game_ai__OneShotMorphaSubTentacleEmitPosSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNaviBattleAttentionPosChange::destroy() {
    finalize_game_ai__OneShotNaviBattleAttentionPosChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNaviResetNaviInfo::destroy() {
    finalize_game_ai__OneShotNaviResetNaviInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNaviSetExtensionMessageId::destroy() {
    finalize_game_ai__OneShotNaviSetExtensionMessageId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNestResetCustomTerritoryKey::destroy() {
    finalize_game_ai__OneShotNestResetCustomTerritoryKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNestSetCustomTerritoryKey::destroy() {
    finalize_game_ai__OneShotNestSetCustomTerritoryKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNoticeActionGuideScreenClosable::destroy() {
    finalize_game_ai__OneShotNoticeActionGuideScreenClosable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcBlockerSetAirWall::destroy() {
    finalize_game_ai__OneShotNpcBlockerSetAirWall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcDampe002SetDampeRaceParamIndex::destroy() {
    finalize_game_ai__OneShotNpcDampe002SetDampeRaceParamIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcHyliaZeldaAdultMessageSender::destroy() {
    finalize_game_ai__OneShotNpcHyliaZeldaAdultMessageSender(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcHyliaZeldaAdultSendMessageToShutter::destroy() {
    finalize_game_ai__OneShotNpcHyliaZeldaAdultSendMessageToShutter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcProcPhysicsSafetyWhenSleep::destroy() {
    finalize_game_ai__OneShotNpcProcPhysicsSafetyWhenSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcResetVisitInterestSpotFlagAll::destroy() {
    finalize_game_ai__OneShotNpcResetVisitInterestSpotFlagAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOcarinaPointBeforehandLoadEventRequestRegister::destroy() {
    finalize_game_ai__OneShotOcarinaPointBeforehandLoadEventRequestRegister(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenActionGuideScreen::destroy() {
    finalize_game_ai__OneShotOpenActionGuideScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenDoCommand::destroy() {
    finalize_game_ai__OneShotOpenDoCommand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenEnemyInfoScreen::destroy() {
    finalize_game_ai__OneShotOpenEnemyInfoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenNumDisplay::destroy() {
    finalize_game_ai__OneShotOpenNumDisplay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenNumDisplayForShop::destroy() {
    finalize_game_ai__OneShotOpenNumDisplayForShop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenNumDisplayMiniGame::destroy() {
    finalize_game_ai__OneShotOpenNumDisplayMiniGame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenPlayAutoReadyGoScreen::destroy() {
    finalize_game_ai__OneShotOpenPlayAutoReadyGoScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenScreen::destroy() {
    finalize_game_ai__OneShotOpenScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenStaffRoll::destroy() {
    finalize_game_ai__OneShotOpenStaffRoll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOpenSystemWindow::destroy() {
    finalize_game_ai__OneShotOpenSystemWindow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOwnedHorseCallOwnedHorse::destroy() {
    finalize_game_ai__OneShotOwnedHorseCallOwnedHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOwnedHorseNotifyEponaSongListeners::destroy() {
    finalize_game_ai__OneShotOwnedHorseNotifyEponaSongListeners(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOwnedHorseRequestDisplayUICannotComeHorse::destroy() {
    finalize_game_ai__OneShotOwnedHorseRequestDisplayUICannotComeHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOwnedHorseRequestRegisterNearestRail::destroy() {
    finalize_game_ai__OneShotOwnedHorseRequestRegisterNearestRail(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotOwnedHorseRequestUnregisterRail::destroy() {
    finalize_game_ai__OneShotOwnedHorseRequestUnregisterRail(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPalmTreeSendMessage::destroy() {
    finalize_game_ai__OneShotPalmTreeSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPathFindingChangeAvoidanceParameterType::destroy() {
    finalize_game_ai__OneShotPathFindingChangeAvoidanceParameterType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPathFindingFinishStateInUserEdge::destroy() {
    finalize_game_ai__OneShotPathFindingFinishStateInUserEdge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPathFindingSetVertexPullingDistance::destroy() {
    finalize_game_ai__OneShotPathFindingSetVertexPullingDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPauseMgrRequestPause::destroy() {
    finalize_game_ai__OneShotPauseMgrRequestPause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionChangeDefaultFilterSense::destroy() {
    finalize_game_ai__OneShotPerceptionChangeDefaultFilterSense(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionForceTrackOneFrame::destroy() {
    finalize_game_ai__OneShotPerceptionForceTrackOneFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionKeepSenseParam::destroy() {
    finalize_game_ai__OneShotPerceptionKeepSenseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionReceiverRegistIgnorePerceptionID::destroy() {
    finalize_game_ai__OneShotPerceptionReceiverRegistIgnorePerceptionID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionReceiverSenseSetEnableOrDisable::destroy() {
    finalize_game_ai__OneShotPerceptionReceiverSenseSetEnableOrDisable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionResetDefaultFilterSense::destroy() {
    finalize_game_ai__OneShotPerceptionResetDefaultFilterSense(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionResetSenseScale::destroy() {
    finalize_game_ai__OneShotPerceptionResetSenseScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPerceptionResetTracked::destroy() {
    finalize_game_ai__OneShotPerceptionResetTracked(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPersonalitySetIsTempProhibitLipSync::destroy() {
    finalize_game_ai__OneShotPersonalitySetIsTempProhibitLipSync(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPersonalitySetOverwritePartialSlotFace::destroy() {
    finalize_game_ai__OneShotPersonalitySetOverwritePartialSlotFace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhantomGanonRequestBattleStartDisappear::destroy() {
    finalize_game_ai__OneShotPhantomGanonRequestBattleStartDisappear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhantomGanonRequestReturnToAppearPos::destroy() {
    finalize_game_ai__OneShotPhantomGanonRequestReturnToAppearPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhantomGanonRequestSendDisappearNotification::destroy() {
    finalize_game_ai__OneShotPhantomGanonRequestSendDisappearNotification(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon::destroy() {
    finalize_game_ai__OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsAddConstraintToWorld::destroy() {
    finalize_game_ai__OneShotPhysicsAddConstraintToWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsAddLinearVelocity::destroy() {
    finalize_game_ai__OneShotPhysicsAddLinearVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsCctChangeWaterEffectiveHeight::destroy() {
    finalize_game_ai__OneShotPhysicsCctChangeWaterEffectiveHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsCctSetEasyToBePushed::destroy() {
    finalize_game_ai__OneShotPhysicsCctSetEasyToBePushed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsCctSetFollowSurfaceExtMode::destroy() {
    finalize_game_ai__OneShotPhysicsCctSetFollowSurfaceExtMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsChangeBlockableSubLayerHitMaskEntity::destroy() {
    finalize_game_ai__OneShotPhysicsChangeBlockableSubLayerHitMaskEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
