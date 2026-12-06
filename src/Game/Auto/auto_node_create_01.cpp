#include "game/cls/autoNodeCreate01.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__ExecuteBoomerangCalcHitInfoEntity[];
extern void* gVtable_game_ai__ExecuteBoomrangUpdateModelParent[];
extern void* gVtable_game_ai__ExecuteCameraUpdateGameCameraAlpha[];
extern void* gVtable_game_ai__ExecuteCloseMessageDialog[];
extern void* gVtable_game_ai__ExecuteDekuStickUpdateAS[];
extern void* gVtable_game_ai__ExecuteEquipmentUserUpdateHookshotShootableActorData[];
extern void* gVtable_game_ai__ExecuteEventApplyWeaponLScaleToShowItem[];
extern void* gVtable_game_ai__ExecuteEventPlayerFishingCatch[];
extern void* gVtable_game_ai__ExecuteEventPlayerOffStopMode[];
extern void* gVtable_game_ai__ExecuteEventPlayerSetItemBeforeMiniGame[];
extern void* gVtable_game_ai__ExecuteFoliageResetShadowParamForFlowchart[];
extern void* gVtable_game_ai__ExecuteFoliageResetTurfParamForFlowchart[];
extern void* gVtable_game_ai__ExecuteFoliageSetDisableDrawForestForTimeline[];
extern void* gVtable_game_ai__ExecuteFoliageSetShadowParamForFlowchart[];
extern void* gVtable_game_ai__ExecuteFoliageSetShadowParamForTimeline[];
extern void* gVtable_game_ai__ExecuteGenericSetEventCameraChasePlayerCameraInGame[];
extern void* gVtable_game_ai__ExecuteGenericSetForbidTraverse[];
extern void* gVtable_game_ai__ExecuteGrassResetDisableGrass[];
extern void* gVtable_game_ai__ExecuteNaviOpenUICannotCallNavi[];
extern void* gVtable_game_ai__ExecuteNaviSetBBHeadToCursorBone[];
extern void* gVtable_game_ai__ExecuteNaviSetBBLockOnPosition[];
extern void* gVtable_game_ai__ExecuteNaviUpdateTimer[];
extern void* gVtable_game_ai__ExecuteOcarinaDialogTurnOver[];
extern void* gVtable_game_ai__ExecutePhysicsSetEnableSlopeLimit[];
extern void* gVtable_game_ai__ExecutePlayerBreakFrozen[];
extern void* gVtable_game_ai__ExecutePlayerCameraPostUpdate[];
extern void* gVtable_game_ai__ExecutePlayerChargeMove[];
extern void* gVtable_game_ai__ExecutePlayerChargeWait[];
extern void* gVtable_game_ai__ExecutePlayerCrouchGuard[];
extern void* gVtable_game_ai__ExecutePlayerGetOff[];
extern void* gVtable_game_ai__ExecutePlayerGrabPushPullCommon[];
extern void* gVtable_game_ai__ExecutePlayerMaskChange[];
extern void* gVtable_game_ai__ExecutePlayerNoneSub[];
extern void* gVtable_game_ai__ExecutePlayerRangedAttack[];
extern void* gVtable_game_ai__ExecutePlayerRangedAttackDekuNut[];
extern void* gVtable_game_ai__ExecutePlayerReactionAttackCollide[];
extern void* gVtable_game_ai__ExecutePlayerReactionBurning[];
extern void* gVtable_game_ai__ExecutePlayerReactionFrozen[];
extern void* gVtable_game_ai__ExecutePlayerReactionGuardJustRepelled[];
extern void* gVtable_game_ai__ExecutePlayerReactionLandDamage[];
extern void* gVtable_game_ai__ExecutePlayerReactionNayruLoveGuardBreak[];
extern void* gVtable_game_ai__ExecutePlayerReleaseRestraint[];
extern void* gVtable_game_ai__ExecutePlayerSetAngularVelocityMoveToAimDir[];
extern void* gVtable_game_ai__ExecutePlayerSubDebugMove[];
extern void* gVtable_game_ai__ExecutePlayerSwimWait[];
extern void* gVtable_game_ai__ExecutePlayerTransferToOwnedHorse[];
extern void* gVtable_game_ai__ExecutePlayerWallHit[];
extern void* gVtable_game_ai__ExecuteRemoveProjectiles[];
extern void* gVtable_game_ai__ExecuteSensorHitAttackIdIncrementEachFrame[];
extern void* gVtable_game_ai__ExecuteSetDisableSunCamPosForTimeline[];
extern void* gVtable_game_ai__ExecuteTraverseAround[];
extern void* gVtable_game_ai__ExecuteWaitCompleteMessageDialog[];
extern void* gVtable_game_ai__ExecuteWaitForLoadPreComputedCulling[];
extern void* gVtable_game_ai__ExecuteWmRequestImmTrans[];
extern void* gVtable_game_ai__ExecuteWmResetEnvPaletteForFlowchart[];
extern void* gVtable_game_ai__ExecuteWmSetCloudShadowOffForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetSunMoonModelInvisibleForTimeline[];
extern void* gVtable_game_ai__ExexutePlayerStepOn[];
extern void* gVtable_game_ai__ExexutePlayerSwimStepOn[];
extern void* gVtable_game_ai__OneShotAddPreComputedCullingBasePosAtCamera[];
extern void* gVtable_game_ai__OneShotAutoPlacementMgrRequestDisappearAll[];
extern void* gVtable_game_ai__OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong[];
extern void* gVtable_game_ai__OneShotAutoSaveRequestCapture[];
extern void* gVtable_game_ai__OneShotBattlePresentationStopPostBattlePresentation[];
extern void* gVtable_game_ai__OneShotBoomerangEmitEffectHitGround[];
extern void* gVtable_game_ai__OneShotCameraSetDefaultNearFar[];
extern void* gVtable_game_ai__OneShotClearFaroreWindPoint[];
extern void* gVtable_game_ai__OneShotClearMemoryShortageFlags[];
extern void* gVtable_game_ai__OneShotDisableAreaCullingDuringEvent[];
extern void* gVtable_game_ai__OneShotDungeonAddBossRetryNum[];
extern void* gVtable_game_ai__OneShotDungeonGetBossKey[];
extern void* gVtable_game_ai__OneShotDungeonGetCompass[];
extern void* gVtable_game_ai__OneShotDungeonGetMap[];
extern void* gVtable_game_ai__OneShotDungeonGetSmallKey[];
extern void* gVtable_game_ai__OneShotEmitDoorFailureSE[];
extern void* gVtable_game_ai__OneShotEquipmentUserShootHookShot[];
extern void* gVtable_game_ai__OneShotEventPlayerReleaseMovableBox[];
extern void* gVtable_game_ai__OneShotEventPlayerRequestBeginSnapshot[];
extern void* gVtable_game_ai__OneShotEventPlayerRequestEndSnapshot[];
extern void* gVtable_game_ai__OneShotEventPlayerRequestGravityPushForce[];
extern void* gVtable_game_ai__OneShotEventPlayerSetInvincibleAfterReturnAbyss[];
extern void* gVtable_game_ai__OneShotEventPlayerSetInvincibleAfterRevivalFairy[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerLockTemperatureNormal[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerRequestFallLiftActor[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerRequestNoAnmDie[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerRequestUseInGameAS[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerUnlockTemperatureNormal[];
extern void* gVtable_game_ai__OneShotFaroreWindRefrectExFlag[];
extern void* gVtable_game_ai__OneShotFaroreWindSetActorPos[];
extern void* gVtable_game_ai__OneShotGenericResetForbidTraverse[];
extern void* gVtable_game_ai__OneShotGenericSavePlayerCamera[];
extern void* gVtable_game_ai__OneShotGenericSaveSpeaker[];
extern void* gVtable_game_ai__OneShotGenericSendReserveNotRebootPlayerCamera[];
extern void* gVtable_game_ai__OneShotIncrementCurrentRandomScoreSoundMaxNum[];
extern void* gVtable_game_ai__OneShotNaviOverrideWaitState[];
extern void* gVtable_game_ai__OneShotOwnedHorseRequestRegisterNearestRail[];
extern void* gVtable_game_ai__OneShotOwnedHorseRequestUnregisterRail[];
extern void* gVtable_game_ai__OneShotPlayExample[];
extern void* gVtable_game_ai__OneShotPlayScarecrowSongForEnding[];
extern void* gVtable_game_ai__OneShotPlayerCameraDelayEventAfterConnect[];
extern void* gVtable_game_ai__OneShotPlayerClearNeyruLove[];
extern void* gVtable_game_ai__OneShotPlayerFadeVoice[];
extern void* gVtable_game_ai__OneShotPlayerForceLookIKVariationDefault[];
extern void* gVtable_game_ai__OneShotPlayerHealMPMax[];
extern void* gVtable_game_ai__OneShotPlayerOffMotionTypeStatic[];
extern void* gVtable_game_ai__OneShotPlayerOnMotionTypeStatic[];
extern void* gVtable_game_ai__OneShotPlayerRagdollPause[];
extern void* gVtable_game_ai__OneShotPlayerRagdollUnpause[];
extern void* gVtable_game_ai__OneShotPlayerResetGrabTargetActor[];
extern void* gVtable_game_ai__OneShotPlayerResetMainActionStatus[];
extern void* gVtable_game_ai__OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit[];
extern void* gVtable_game_ai__OneShotPlayerResetSpActionStatus[];
extern void* gVtable_game_ai__OneShotPlayerResetSubActionStatus[];
extern void* gVtable_game_ai__OneShotPlayerRestoreBootsChange[];
extern void* gVtable_game_ai__OneShotPlayerRideOnLastRiddenAnimal[];
extern void* gVtable_game_ai__OneShotPlayerSetGrabTargetActor[];
extern void* gVtable_game_ai__OneShotPlayerSetInvincibleAfterFaroreWind[];
extern void* gVtable_game_ai__OneShotPlayerUnequipGlassTruth[];
extern void* gVtable_game_ai__OneShotPlayerUseFairy[];
extern void* gVtable_game_ai__OneShotRebuildConditionEnvTimePalette[];
extern void* gVtable_game_ai__OneShotRemoveAllDroppedItemActors[];
extern void* gVtable_game_ai__OneShotRequestDeleteConditionSensor[];
extern void* gVtable_game_ai__OneShotRequestHorsesWarpToAnchorAction[];
extern void* gVtable_game_ai__OneShotRequestInvokeTraverse[];
extern void* gVtable_game_ai__OneShotRequestLastRiddenAnimalWarpToHomePosition[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameReDeadWait[];
extern void* gVtable_game_ai__OneShotResetPlayedNoteAppliedPitch[];
extern void* gVtable_game_ai__OneShotSetCurrentMelodyBtnIndexForCursor[];
extern void* gVtable_game_ai__OneShotSetPerformerSystem[];
extern void* gVtable_game_ai__OneShotSetPierrePerformanceGameData[];
extern void* gVtable_game_ai__OneShotSetScarecrowMelodyGameData[];
extern void* gVtable_game_ai__OneShotShootableRequestSleep[];
extern void* gVtable_game_ai__OneShotShowItemInvalidateShadow[];
extern void* gVtable_game_ai__OneShotStopPlay[];
extern void* gVtable_game_ai__OneShotWmResetDemoPaletteForFlowchart[];
extern void* gVtable_game_ai__OneShotWmSetUsePlayerPosForEvent[];
extern void* gVtable_game_ai__OneshotEventPlayerGetOff[];
extern void* gVtable_game_ai__OneshotGenericClearSpeaker[];
extern void* gVtable_game_ai__OneshotOwnedHorseRequestParticipateInPlayingMainEvent[];
extern void* gVtable_game_ai__OneshotPlayerResetVirtualKeyTrigAttackWithPreInput[];
extern void* gVtable_game_ai__OneshotRefindRangeGameSafetySection[];
extern void* gVtable_game_ai__WmClearHountedWastelandOutAreaTimeRatio[];
extern void* gVtable_game_ai__Class_84e3f6b8[];
extern void* gVtable_game_ai__SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag[];
extern void* gVtable_game_ai__SeqExecuteAIScheduleNPCForceResetMaskTalkFlag[];
extern void* gVtable_game_ai__SeqExecuteAIScheduleNPCForceSecurityLifted[];
extern void* gVtable_game_ai__SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor[];
extern void* gVtable_game_ai__SeqExecuteAutoSaveMgrGameClearSave[];
extern void* gVtable_game_ai__SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene[];
extern void* gVtable_game_ai__SeqExecuteFinalizeNavMeshMgr[];
extern void* gVtable_game_ai__SeqExecuteLoadTemporarySave[];
extern void* gVtable_game_ai__SeqExecuteNaviResetInvalidEvent[];
extern void* gVtable_game_ai__SeqExecuteOwnedHorseWaitCreateHorses[];
extern void* gVtable_game_ai__SeqExecuteSceneRequestSleepResidentActors[];
extern void* gVtable_game_ai__SeqExecuteSuspend3DLayer[];
extern void* gVtable_game_ai__SeqExecuteTraverseAround[];
extern void* gVtable_game_ai__SeqExecuteWaitCreateTerrainSystem[];
extern void* gVtable_game_ai__SeqExecuteWaitGraphicsSetup[];
extern void* gVtable_game_ai__SeqOneShotAfterDeleteAllActor[];
extern void* gVtable_game_ai__SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter[];
extern void* gVtable_game_ai__SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene[];
extern void* gVtable_game_ai__SeqOneShotCancelSleepByResetGimmick[];
extern void* gVtable_game_ai__SeqOneShotChallengeRegisterStepStartEvent[];
extern void* gVtable_game_ai__SeqOneShotChemicalElapseWorld[];
extern void* gVtable_game__ai_80e107f0[];
extern void* gVtable_game_ai__SeqOneShotClearMessageLog[];
extern void* gVtable_game_ai__SeqOneShotClearPickUp[];
extern void* gVtable_game_ai__SeqOneShotClearTextureCacheAll[];
extern void* gVtable_game_ai__SeqOneShotCreateTerrainSystem[];
extern void* gVtable_game_ai__SeqOneShotDestroyBootupBackgroundWorkMgr[];
extern void* gVtable_game_ai__SeqOneShotDisableRequestOptimizeChangeBanc[];
extern void* gVtable_game_ai__SeqOneShotDoOnEventStartBalloonMessage[];
extern void* gVtable_game_ai__SeqOneShotEffectCloseSceneEnd[];
extern void* gVtable_game_ai__SeqOneShotEffectCloseSceneStart[];
extern void* gVtable_game_ai__SeqOneShotEndTraversedActorIgniteSimultaneouslySection[];
extern void* gVtable_game_ai__SeqOneShotEventEnterSequence[];
extern void* gVtable_game_ai__SeqOneShotEventExistScene[];
extern void* gVtable_game_ai__SeqOneShotEventExitSequence[];
extern void* gVtable_game_ai__SeqOneShotFadeInLoadingIcon[];
extern void* gVtable_game_ai__SeqOneShotFaroreWindReflectExFlag[];
extern void* gVtable_game_ai__SeqOneShotFinalizeChemical[];
extern void* gVtable_game_ai__SeqOneShotFinalizeFoliageScene[];
extern void* gVtable_game_ai__SeqOneShotFinalizeVolumeStats[];
extern void* gVtable_game_ai__SeqOneShotFinalizeWorldMgr[];
extern void* gVtable_game_ai__SeqOneShotFinishSetupBancLoadMgr[];
extern void* gVtable_game_ai__SeqOneShotGameSafetyMgrStartTempSaveRequest[];
extern void* gVtable_game_ai__SeqOneShotInitializeAutoPlacementMgr[];
extern void* gVtable_game_ai__SeqOneShotInitializeChemical[];
extern void* gVtable_game_ai__SeqOneShotInitializeNavMeshMgrAsSingleMode[];
extern void* gVtable_game_ai__SeqOneShotInitializeNavMeshMgrAsTerrainMode[];
extern void* gVtable_game_ai__SeqOneShotInitializeWorldMgrSaveData[];
extern void* gVtable_game_ai__SeqOneShotOnChangeBancOptimizeChangeBanc[];
extern void* gVtable_game__ai_80e118d0[];
extern void* gVtable_game_ai__SeqOneShotOnloadGameSaveDataNaviMgr[];
extern void* gVtable_game_ai__SeqOneShotOnloadGameSaveDataWorldMgr[];
extern void* gVtable_game_ai__SeqOneShotPhysicsGarbageCollect[];
extern void* gVtable_game_ai__SeqOneShotPouchTargetRequestDeleteEquipment[];
extern void* gVtable_game_ai__SeqOneShotPrepareUnloadAllScreens[];
extern void* gVtable_game_ai__SeqOneShotReleaseWorld[];
extern void* gVtable_game_ai__SeqOneShotRemoveSwordBigGoronChallengeActor[];
extern void* gVtable_game_ai__SeqOneShotRepairOptionSaveData[];
extern void* gVtable_game_ai__SeqOneShotRepairSaveData[];
extern void* gVtable_game_ai__SeqOneShotRequestLoadMapTexture[];
extern void* gVtable_game_ai__SeqOneShotRequestLoseRunningRaceAfterBancChanged[];
extern void* gVtable_game_ai__SeqOneShotRequestOpenLoseRunningRaceSimpleInfo[];
extern void* gVtable_game_ai__SeqOneShotRequestOpenVanishExchangeItemSimpleInfo[];
extern void* gVtable_game_ai__SeqOneShotRequestResetLocation[];
extern void* gVtable_game_ai__SeqOneShotRequestVanishExchangeItemAfterBancChanged[];
extern void* gVtable_game_ai__SeqOneShotResetActionGuideTips[];
extern void* gVtable_game_ai__SeqOneShotResetAmiiboMgr[];
extern void* gVtable_game_ai__SeqOneShotResetAreaCullingMgr[];
extern void* gVtable_game_ai__SeqOneShotResetBancWorkTime[];
extern void* gVtable_game_ai__SeqOneShotResetBattleInfo[];
extern void* gVtable_game_ai__SeqOneShotResetForceTraverseInterval[];
extern void* gVtable_game_ai__SeqOneShotResetGameDataGossipStoneDisappear[];
extern void* gVtable_game_ai__SeqOneShotResetNaviMgr[];
extern void* gVtable_game_ai__SeqOneShotResetSimpleInfo[];
extern void* gVtable_game_ai__SeqOneShotResume3DLayer[];
extern void* gVtable_game_ai__SeqOneShotSendOptionDataPlayReport[];
extern void* gVtable_game_ai__SeqOneShotSetDebugBancParam[];
extern void* gVtable_game_ai__SeqOneShotSetDefaultVoiceLanguage[];
extern void* gVtable_game_ai__SeqOneShotSetDisplayModeForXLink[];
extern void* gVtable_game_ai__SeqOneShotSetMapDataForCaption[];
extern void* gVtable_game_ai__SeqOneShotSetPlayDataUniqueID[];
extern void* gVtable_game_ai__SeqOneShotSetSavedSelectedChallenge[];
extern void* gVtable_game_ai__SeqOneShotSetUnvisibleTimerScreenOnEvent[];
extern void* gVtable_game_ai__SeqOneShotShooterResetShootableAll[];
extern void* gVtable_game_ai__SeqOneShotSortShortCut[];
extern void* gVtable_game_ai__SeqOneShotSyncOptionData[];
extern void* gVtable_game_ai__SeqOneShotTearDownAutoPlacementMgr[];
extern void* gVtable_game_ai__SeqOneShotTearDownOwnedHorseMgr[];
extern void* gVtable_game_ai__SeqOneShotTearDownPhiveVolumeStatsMgr[];
extern void* gVtable_game_ai__SeqOneShotTearDownStaticCompoundBodyMgr[];
extern void* gVtable_game_ai__SeqOneShotUnloadAllScreens[];
extern void* gVtable_game_ai__SeqOneShotUnloadBancParam[];
extern void* gVtable_game_ai__SeqOneShotUpdateEffectNoCalcGroup[];
extern void* gVtable_game_ai__SeqOneShotUpdateStaticDepthShadow[];
extern void* gVtable_game_ai__SeqOneShotUpdateTextureResourceInfo[];
extern void* gVtable_game_ai__SeqOneShotWarpMgrReset[];
extern void* gVtable_game_ai__SeqOneshotRequestLoadAndSerializeCaption[];
extern void* gVtable_game_ai__SeqSetTimerTextAndAnim[];
extern void* gVtable_game_ai__ExecuteActorForceSetMtx_ForPostCalc[];
extern void* gVtable_game_ai__ExecuteCameraCalcGameCameraShake[];
extern void* gVtable_game_ai__ExecuteClothEnableTimeFactorEffect[];
extern void* gVtable_game_ai__ExecuteEventApplyScaleToShowItem[];
extern void* gVtable_game_ai__ExecuteEventPlayerDrown[];
extern void* gVtable_game_ai__ExecuteEventPlayerFishingKeep[];
extern void* gVtable_game_ai__ExecuteEventPlayerFishingRelease[];
extern void* gVtable_game_ai__ExecuteEventPlayerImmediateRagdollDown[];
extern void* gVtable_game_ai__ExecuteEventPlayerOnStopMode[];
}

namespace game::ai {
ExecuteBoomerangCalcHitInfoEntity* ExecuteBoomerangCalcHitInfoEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBoomerangCalcHitInfoEntity), heap, alignof(ExecuteBoomerangCalcHitInfoEntity));
    auto* node = new (storage) ExecuteBoomerangCalcHitInfoEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBoomerangCalcHitInfoEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBoomrangUpdateModelParent* ExecuteBoomrangUpdateModelParent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBoomrangUpdateModelParent), heap, alignof(ExecuteBoomrangUpdateModelParent));
    auto* node = new (storage) ExecuteBoomrangUpdateModelParent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBoomrangUpdateModelParent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCameraUpdateGameCameraAlpha* ExecuteCameraUpdateGameCameraAlpha::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCameraUpdateGameCameraAlpha), heap, alignof(ExecuteCameraUpdateGameCameraAlpha));
    auto* node = new (storage) ExecuteCameraUpdateGameCameraAlpha;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteCameraUpdateGameCameraAlpha;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCloseMessageDialog* ExecuteCloseMessageDialog::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCloseMessageDialog), heap, alignof(ExecuteCloseMessageDialog));
    auto* node = new (storage) ExecuteCloseMessageDialog;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteCloseMessageDialog;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDekuStickUpdateAS* ExecuteDekuStickUpdateAS::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDekuStickUpdateAS), heap, alignof(ExecuteDekuStickUpdateAS));
    auto* node = new (storage) ExecuteDekuStickUpdateAS;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDekuStickUpdateAS;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEquipmentUserUpdateHookshotShootableActorData* ExecuteEquipmentUserUpdateHookshotShootableActorData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEquipmentUserUpdateHookshotShootableActorData), heap, alignof(ExecuteEquipmentUserUpdateHookshotShootableActorData));
    auto* node = new (storage) ExecuteEquipmentUserUpdateHookshotShootableActorData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEquipmentUserUpdateHookshotShootableActorData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventApplyWeaponLScaleToShowItem* ExecuteEventApplyWeaponLScaleToShowItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventApplyWeaponLScaleToShowItem), heap, alignof(ExecuteEventApplyWeaponLScaleToShowItem));
    auto* node = new (storage) ExecuteEventApplyWeaponLScaleToShowItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEventApplyWeaponLScaleToShowItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerFishingCatch* ExecuteEventPlayerFishingCatch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerFishingCatch), heap, alignof(ExecuteEventPlayerFishingCatch));
    auto* node = new (storage) ExecuteEventPlayerFishingCatch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerFishingCatch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerOffStopMode* ExecuteEventPlayerOffStopMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerOffStopMode), heap, alignof(ExecuteEventPlayerOffStopMode));
    auto* node = new (storage) ExecuteEventPlayerOffStopMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerOffStopMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerSetItemBeforeMiniGame* ExecuteEventPlayerSetItemBeforeMiniGame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerSetItemBeforeMiniGame), heap, alignof(ExecuteEventPlayerSetItemBeforeMiniGame));
    auto* node = new (storage) ExecuteEventPlayerSetItemBeforeMiniGame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerSetItemBeforeMiniGame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageResetShadowParamForFlowchart* ExecuteFoliageResetShadowParamForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageResetShadowParamForFlowchart), heap, alignof(ExecuteFoliageResetShadowParamForFlowchart));
    auto* node = new (storage) ExecuteFoliageResetShadowParamForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFoliageResetShadowParamForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageResetTurfParamForFlowchart* ExecuteFoliageResetTurfParamForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageResetTurfParamForFlowchart), heap, alignof(ExecuteFoliageResetTurfParamForFlowchart));
    auto* node = new (storage) ExecuteFoliageResetTurfParamForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFoliageResetTurfParamForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageSetDisableDrawForestForTimeline* ExecuteFoliageSetDisableDrawForestForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageSetDisableDrawForestForTimeline), heap, alignof(ExecuteFoliageSetDisableDrawForestForTimeline));
    auto* node = new (storage) ExecuteFoliageSetDisableDrawForestForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFoliageSetDisableDrawForestForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageSetShadowParamForFlowchart* ExecuteFoliageSetShadowParamForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageSetShadowParamForFlowchart), heap, alignof(ExecuteFoliageSetShadowParamForFlowchart));
    auto* node = new (storage) ExecuteFoliageSetShadowParamForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFoliageSetShadowParamForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageSetShadowParamForTimeline* ExecuteFoliageSetShadowParamForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageSetShadowParamForTimeline), heap, alignof(ExecuteFoliageSetShadowParamForTimeline));
    auto* node = new (storage) ExecuteFoliageSetShadowParamForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFoliageSetShadowParamForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGenericSetEventCameraChasePlayerCameraInGame* ExecuteGenericSetEventCameraChasePlayerCameraInGame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGenericSetEventCameraChasePlayerCameraInGame), heap, alignof(ExecuteGenericSetEventCameraChasePlayerCameraInGame));
    auto* node = new (storage) ExecuteGenericSetEventCameraChasePlayerCameraInGame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteGenericSetEventCameraChasePlayerCameraInGame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGenericSetForbidTraverse* ExecuteGenericSetForbidTraverse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGenericSetForbidTraverse), heap, alignof(ExecuteGenericSetForbidTraverse));
    auto* node = new (storage) ExecuteGenericSetForbidTraverse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteGenericSetForbidTraverse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGrassResetDisableGrass* ExecuteGrassResetDisableGrass::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGrassResetDisableGrass), heap, alignof(ExecuteGrassResetDisableGrass));
    auto* node = new (storage) ExecuteGrassResetDisableGrass;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteGrassResetDisableGrass;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviOpenUICannotCallNavi* ExecuteNaviOpenUICannotCallNavi::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviOpenUICannotCallNavi), heap, alignof(ExecuteNaviOpenUICannotCallNavi));
    auto* node = new (storage) ExecuteNaviOpenUICannotCallNavi;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNaviOpenUICannotCallNavi;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviSetBBHeadToCursorBone* ExecuteNaviSetBBHeadToCursorBone::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviSetBBHeadToCursorBone), heap, alignof(ExecuteNaviSetBBHeadToCursorBone));
    auto* node = new (storage) ExecuteNaviSetBBHeadToCursorBone;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNaviSetBBHeadToCursorBone;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviSetBBLockOnPosition* ExecuteNaviSetBBLockOnPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviSetBBLockOnPosition), heap, alignof(ExecuteNaviSetBBLockOnPosition));
    auto* node = new (storage) ExecuteNaviSetBBLockOnPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNaviSetBBLockOnPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviUpdateTimer* ExecuteNaviUpdateTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviUpdateTimer), heap, alignof(ExecuteNaviUpdateTimer));
    auto* node = new (storage) ExecuteNaviUpdateTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNaviUpdateTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOcarinaDialogTurnOver* ExecuteOcarinaDialogTurnOver::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOcarinaDialogTurnOver), heap, alignof(ExecuteOcarinaDialogTurnOver));
    auto* node = new (storage) ExecuteOcarinaDialogTurnOver;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteOcarinaDialogTurnOver;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsSetEnableSlopeLimit* ExecutePhysicsSetEnableSlopeLimit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsSetEnableSlopeLimit), heap, alignof(ExecutePhysicsSetEnableSlopeLimit));
    auto* node = new (storage) ExecutePhysicsSetEnableSlopeLimit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhysicsSetEnableSlopeLimit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerBreakFrozen* ExecutePlayerBreakFrozen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerBreakFrozen), heap, alignof(ExecutePlayerBreakFrozen));
    auto* node = new (storage) ExecutePlayerBreakFrozen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerBreakFrozen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerCameraPostUpdate* ExecutePlayerCameraPostUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerCameraPostUpdate), heap, alignof(ExecutePlayerCameraPostUpdate));
    auto* node = new (storage) ExecutePlayerCameraPostUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerCameraPostUpdate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerChargeMove* ExecutePlayerChargeMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerChargeMove), heap, alignof(ExecutePlayerChargeMove));
    auto* node = new (storage) ExecutePlayerChargeMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerChargeMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerChargeWait* ExecutePlayerChargeWait::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerChargeWait), heap, alignof(ExecutePlayerChargeWait));
    auto* node = new (storage) ExecutePlayerChargeWait;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerChargeWait;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerCrouchGuard* ExecutePlayerCrouchGuard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerCrouchGuard), heap, alignof(ExecutePlayerCrouchGuard));
    auto* node = new (storage) ExecutePlayerCrouchGuard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerCrouchGuard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerGetOff* ExecutePlayerGetOff::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerGetOff), heap, alignof(ExecutePlayerGetOff));
    auto* node = new (storage) ExecutePlayerGetOff;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerGetOff;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerGrabPushPullCommon* ExecutePlayerGrabPushPullCommon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerGrabPushPullCommon), heap, alignof(ExecutePlayerGrabPushPullCommon));
    auto* node = new (storage) ExecutePlayerGrabPushPullCommon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerGrabPushPullCommon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerMaskChange* ExecutePlayerMaskChange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerMaskChange), heap, alignof(ExecutePlayerMaskChange));
    auto* node = new (storage) ExecutePlayerMaskChange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerMaskChange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerNoneSub* ExecutePlayerNoneSub::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerNoneSub), heap, alignof(ExecutePlayerNoneSub));
    auto* node = new (storage) ExecutePlayerNoneSub;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerNoneSub;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerRangedAttack* ExecutePlayerRangedAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerRangedAttack), heap, alignof(ExecutePlayerRangedAttack));
    auto* node = new (storage) ExecutePlayerRangedAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerRangedAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerRangedAttackDekuNut* ExecutePlayerRangedAttackDekuNut::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerRangedAttackDekuNut), heap, alignof(ExecutePlayerRangedAttackDekuNut));
    auto* node = new (storage) ExecutePlayerRangedAttackDekuNut;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerRangedAttackDekuNut;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionAttackCollide* ExecutePlayerReactionAttackCollide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionAttackCollide), heap, alignof(ExecutePlayerReactionAttackCollide));
    auto* node = new (storage) ExecutePlayerReactionAttackCollide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionAttackCollide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionBurning* ExecutePlayerReactionBurning::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionBurning), heap, alignof(ExecutePlayerReactionBurning));
    auto* node = new (storage) ExecutePlayerReactionBurning;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionBurning;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionFrozen* ExecutePlayerReactionFrozen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionFrozen), heap, alignof(ExecutePlayerReactionFrozen));
    auto* node = new (storage) ExecutePlayerReactionFrozen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionFrozen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionGuardJustRepelled* ExecutePlayerReactionGuardJustRepelled::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionGuardJustRepelled), heap, alignof(ExecutePlayerReactionGuardJustRepelled));
    auto* node = new (storage) ExecutePlayerReactionGuardJustRepelled;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionGuardJustRepelled;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionLandDamage* ExecutePlayerReactionLandDamage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionLandDamage), heap, alignof(ExecutePlayerReactionLandDamage));
    auto* node = new (storage) ExecutePlayerReactionLandDamage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionLandDamage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionNayruLoveGuardBreak* ExecutePlayerReactionNayruLoveGuardBreak::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionNayruLoveGuardBreak), heap, alignof(ExecutePlayerReactionNayruLoveGuardBreak));
    auto* node = new (storage) ExecutePlayerReactionNayruLoveGuardBreak;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionNayruLoveGuardBreak;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReleaseRestraint* ExecutePlayerReleaseRestraint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReleaseRestraint), heap, alignof(ExecutePlayerReleaseRestraint));
    auto* node = new (storage) ExecutePlayerReleaseRestraint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerReleaseRestraint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerSetAngularVelocityMoveToAimDir* ExecutePlayerSetAngularVelocityMoveToAimDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerSetAngularVelocityMoveToAimDir), heap, alignof(ExecutePlayerSetAngularVelocityMoveToAimDir));
    auto* node = new (storage) ExecutePlayerSetAngularVelocityMoveToAimDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerSetAngularVelocityMoveToAimDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerSubDebugMove* ExecutePlayerSubDebugMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerSubDebugMove), heap, alignof(ExecutePlayerSubDebugMove));
    auto* node = new (storage) ExecutePlayerSubDebugMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerSubDebugMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerSwimWait* ExecutePlayerSwimWait::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerSwimWait), heap, alignof(ExecutePlayerSwimWait));
    auto* node = new (storage) ExecutePlayerSwimWait;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerSwimWait;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerTransferToOwnedHorse* ExecutePlayerTransferToOwnedHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerTransferToOwnedHorse), heap, alignof(ExecutePlayerTransferToOwnedHorse));
    auto* node = new (storage) ExecutePlayerTransferToOwnedHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerTransferToOwnedHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerWallHit* ExecutePlayerWallHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerWallHit), heap, alignof(ExecutePlayerWallHit));
    auto* node = new (storage) ExecutePlayerWallHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerWallHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRemoveProjectiles* ExecuteRemoveProjectiles::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRemoveProjectiles), heap, alignof(ExecuteRemoveProjectiles));
    auto* node = new (storage) ExecuteRemoveProjectiles;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteRemoveProjectiles;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSensorHitAttackIdIncrementEachFrame* ExecuteSensorHitAttackIdIncrementEachFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSensorHitAttackIdIncrementEachFrame), heap, alignof(ExecuteSensorHitAttackIdIncrementEachFrame));
    auto* node = new (storage) ExecuteSensorHitAttackIdIncrementEachFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteSensorHitAttackIdIncrementEachFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSetDisableSunCamPosForTimeline* ExecuteSetDisableSunCamPosForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSetDisableSunCamPosForTimeline), heap, alignof(ExecuteSetDisableSunCamPosForTimeline));
    auto* node = new (storage) ExecuteSetDisableSunCamPosForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteSetDisableSunCamPosForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTraverseAround* ExecuteTraverseAround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTraverseAround), heap, alignof(ExecuteTraverseAround));
    auto* node = new (storage) ExecuteTraverseAround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteTraverseAround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitCompleteMessageDialog* ExecuteWaitCompleteMessageDialog::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitCompleteMessageDialog), heap, alignof(ExecuteWaitCompleteMessageDialog));
    auto* node = new (storage) ExecuteWaitCompleteMessageDialog;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWaitCompleteMessageDialog;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitForLoadPreComputedCulling* ExecuteWaitForLoadPreComputedCulling::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitForLoadPreComputedCulling), heap, alignof(ExecuteWaitForLoadPreComputedCulling));
    auto* node = new (storage) ExecuteWaitForLoadPreComputedCulling;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWaitForLoadPreComputedCulling;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmRequestImmTrans* ExecuteWmRequestImmTrans::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmRequestImmTrans), heap, alignof(ExecuteWmRequestImmTrans));
    auto* node = new (storage) ExecuteWmRequestImmTrans;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWmRequestImmTrans;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmResetEnvPaletteForFlowchart* ExecuteWmResetEnvPaletteForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmResetEnvPaletteForFlowchart), heap, alignof(ExecuteWmResetEnvPaletteForFlowchart));
    auto* node = new (storage) ExecuteWmResetEnvPaletteForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWmResetEnvPaletteForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetCloudShadowOffForTimeline* ExecuteWmSetCloudShadowOffForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetCloudShadowOffForTimeline), heap, alignof(ExecuteWmSetCloudShadowOffForTimeline));
    auto* node = new (storage) ExecuteWmSetCloudShadowOffForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWmSetCloudShadowOffForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetSunMoonModelInvisibleForTimeline* ExecuteWmSetSunMoonModelInvisibleForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetSunMoonModelInvisibleForTimeline), heap, alignof(ExecuteWmSetSunMoonModelInvisibleForTimeline));
    auto* node = new (storage) ExecuteWmSetSunMoonModelInvisibleForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWmSetSunMoonModelInvisibleForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExexutePlayerStepOn* ExexutePlayerStepOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExexutePlayerStepOn), heap, alignof(ExexutePlayerStepOn));
    auto* node = new (storage) ExexutePlayerStepOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExexutePlayerStepOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExexutePlayerSwimStepOn* ExexutePlayerSwimStepOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExexutePlayerSwimStepOn), heap, alignof(ExexutePlayerSwimStepOn));
    auto* node = new (storage) ExexutePlayerSwimStepOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExexutePlayerSwimStepOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddPreComputedCullingBasePosAtCamera* OneShotAddPreComputedCullingBasePosAtCamera::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddPreComputedCullingBasePosAtCamera), heap, alignof(OneShotAddPreComputedCullingBasePosAtCamera));
    auto* node = new (storage) OneShotAddPreComputedCullingBasePosAtCamera;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAddPreComputedCullingBasePosAtCamera;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAutoPlacementMgrRequestDisappearAll* OneShotAutoPlacementMgrRequestDisappearAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAutoPlacementMgrRequestDisappearAll), heap, alignof(OneShotAutoPlacementMgrRequestDisappearAll));
    auto* node = new (storage) OneShotAutoPlacementMgrRequestDisappearAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAutoPlacementMgrRequestDisappearAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong* OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong), heap, alignof(OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong));
    auto* node = new (storage) OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAutoSaveRequestCapture* OneShotAutoSaveRequestCapture::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAutoSaveRequestCapture), heap, alignof(OneShotAutoSaveRequestCapture));
    auto* node = new (storage) OneShotAutoSaveRequestCapture;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAutoSaveRequestCapture;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBattlePresentationStopPostBattlePresentation* OneShotBattlePresentationStopPostBattlePresentation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBattlePresentationStopPostBattlePresentation), heap, alignof(OneShotBattlePresentationStopPostBattlePresentation));
    auto* node = new (storage) OneShotBattlePresentationStopPostBattlePresentation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotBattlePresentationStopPostBattlePresentation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBoomerangEmitEffectHitGround* OneShotBoomerangEmitEffectHitGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBoomerangEmitEffectHitGround), heap, alignof(OneShotBoomerangEmitEffectHitGround));
    auto* node = new (storage) OneShotBoomerangEmitEffectHitGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotBoomerangEmitEffectHitGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCameraSetDefaultNearFar* OneShotCameraSetDefaultNearFar::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCameraSetDefaultNearFar), heap, alignof(OneShotCameraSetDefaultNearFar));
    auto* node = new (storage) OneShotCameraSetDefaultNearFar;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotCameraSetDefaultNearFar;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotClearFaroreWindPoint* OneShotClearFaroreWindPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotClearFaroreWindPoint), heap, alignof(OneShotClearFaroreWindPoint));
    auto* node = new (storage) OneShotClearFaroreWindPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotClearFaroreWindPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotClearMemoryShortageFlags* OneShotClearMemoryShortageFlags::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotClearMemoryShortageFlags), heap, alignof(OneShotClearMemoryShortageFlags));
    auto* node = new (storage) OneShotClearMemoryShortageFlags;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotClearMemoryShortageFlags;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDisableAreaCullingDuringEvent* OneShotDisableAreaCullingDuringEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDisableAreaCullingDuringEvent), heap, alignof(OneShotDisableAreaCullingDuringEvent));
    auto* node = new (storage) OneShotDisableAreaCullingDuringEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDisableAreaCullingDuringEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonAddBossRetryNum* OneShotDungeonAddBossRetryNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonAddBossRetryNum), heap, alignof(OneShotDungeonAddBossRetryNum));
    auto* node = new (storage) OneShotDungeonAddBossRetryNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonAddBossRetryNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonGetBossKey* OneShotDungeonGetBossKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonGetBossKey), heap, alignof(OneShotDungeonGetBossKey));
    auto* node = new (storage) OneShotDungeonGetBossKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonGetBossKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonGetCompass* OneShotDungeonGetCompass::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonGetCompass), heap, alignof(OneShotDungeonGetCompass));
    auto* node = new (storage) OneShotDungeonGetCompass;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonGetCompass;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonGetMap* OneShotDungeonGetMap::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonGetMap), heap, alignof(OneShotDungeonGetMap));
    auto* node = new (storage) OneShotDungeonGetMap;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonGetMap;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonGetSmallKey* OneShotDungeonGetSmallKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonGetSmallKey), heap, alignof(OneShotDungeonGetSmallKey));
    auto* node = new (storage) OneShotDungeonGetSmallKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonGetSmallKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEmitDoorFailureSE* OneShotEmitDoorFailureSE::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEmitDoorFailureSE), heap, alignof(OneShotEmitDoorFailureSE));
    auto* node = new (storage) OneShotEmitDoorFailureSE;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEmitDoorFailureSE;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserShootHookShot* OneShotEquipmentUserShootHookShot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserShootHookShot), heap, alignof(OneShotEquipmentUserShootHookShot));
    auto* node = new (storage) OneShotEquipmentUserShootHookShot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserShootHookShot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventPlayerReleaseMovableBox* OneShotEventPlayerReleaseMovableBox::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventPlayerReleaseMovableBox), heap, alignof(OneShotEventPlayerReleaseMovableBox));
    auto* node = new (storage) OneShotEventPlayerReleaseMovableBox;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventPlayerReleaseMovableBox;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventPlayerRequestBeginSnapshot* OneShotEventPlayerRequestBeginSnapshot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventPlayerRequestBeginSnapshot), heap, alignof(OneShotEventPlayerRequestBeginSnapshot));
    auto* node = new (storage) OneShotEventPlayerRequestBeginSnapshot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventPlayerRequestBeginSnapshot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventPlayerRequestEndSnapshot* OneShotEventPlayerRequestEndSnapshot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventPlayerRequestEndSnapshot), heap, alignof(OneShotEventPlayerRequestEndSnapshot));
    auto* node = new (storage) OneShotEventPlayerRequestEndSnapshot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventPlayerRequestEndSnapshot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventPlayerRequestGravityPushForce* OneShotEventPlayerRequestGravityPushForce::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventPlayerRequestGravityPushForce), heap, alignof(OneShotEventPlayerRequestGravityPushForce));
    auto* node = new (storage) OneShotEventPlayerRequestGravityPushForce;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventPlayerRequestGravityPushForce;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventPlayerSetInvincibleAfterReturnAbyss* OneShotEventPlayerSetInvincibleAfterReturnAbyss::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventPlayerSetInvincibleAfterReturnAbyss), heap, alignof(OneShotEventPlayerSetInvincibleAfterReturnAbyss));
    auto* node = new (storage) OneShotEventPlayerSetInvincibleAfterReturnAbyss;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventPlayerSetInvincibleAfterReturnAbyss;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventPlayerSetInvincibleAfterRevivalFairy* OneShotEventPlayerSetInvincibleAfterRevivalFairy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventPlayerSetInvincibleAfterRevivalFairy), heap, alignof(OneShotEventPlayerSetInvincibleAfterRevivalFairy));
    auto* node = new (storage) OneShotEventPlayerSetInvincibleAfterRevivalFairy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventPlayerSetInvincibleAfterRevivalFairy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerLockTemperatureNormal* OneShotEventTriggerPlayerLockTemperatureNormal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerLockTemperatureNormal), heap, alignof(OneShotEventTriggerPlayerLockTemperatureNormal));
    auto* node = new (storage) OneShotEventTriggerPlayerLockTemperatureNormal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerLockTemperatureNormal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerRequestFallLiftActor* OneShotEventTriggerPlayerRequestFallLiftActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerRequestFallLiftActor), heap, alignof(OneShotEventTriggerPlayerRequestFallLiftActor));
    auto* node = new (storage) OneShotEventTriggerPlayerRequestFallLiftActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerRequestFallLiftActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerRequestNoAnmDie* OneShotEventTriggerPlayerRequestNoAnmDie::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerRequestNoAnmDie), heap, alignof(OneShotEventTriggerPlayerRequestNoAnmDie));
    auto* node = new (storage) OneShotEventTriggerPlayerRequestNoAnmDie;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerRequestNoAnmDie;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerRequestUseInGameAS* OneShotEventTriggerPlayerRequestUseInGameAS::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerRequestUseInGameAS), heap, alignof(OneShotEventTriggerPlayerRequestUseInGameAS));
    auto* node = new (storage) OneShotEventTriggerPlayerRequestUseInGameAS;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerRequestUseInGameAS;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerUnlockTemperatureNormal* OneShotEventTriggerPlayerUnlockTemperatureNormal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerUnlockTemperatureNormal), heap, alignof(OneShotEventTriggerPlayerUnlockTemperatureNormal));
    auto* node = new (storage) OneShotEventTriggerPlayerUnlockTemperatureNormal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerUnlockTemperatureNormal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFaroreWindRefrectExFlag* OneShotFaroreWindRefrectExFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFaroreWindRefrectExFlag), heap, alignof(OneShotFaroreWindRefrectExFlag));
    auto* node = new (storage) OneShotFaroreWindRefrectExFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotFaroreWindRefrectExFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFaroreWindSetActorPos* OneShotFaroreWindSetActorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFaroreWindSetActorPos), heap, alignof(OneShotFaroreWindSetActorPos));
    auto* node = new (storage) OneShotFaroreWindSetActorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotFaroreWindSetActorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericResetForbidTraverse* OneShotGenericResetForbidTraverse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericResetForbidTraverse), heap, alignof(OneShotGenericResetForbidTraverse));
    auto* node = new (storage) OneShotGenericResetForbidTraverse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGenericResetForbidTraverse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericSavePlayerCamera* OneShotGenericSavePlayerCamera::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericSavePlayerCamera), heap, alignof(OneShotGenericSavePlayerCamera));
    auto* node = new (storage) OneShotGenericSavePlayerCamera;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGenericSavePlayerCamera;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericSaveSpeaker* OneShotGenericSaveSpeaker::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericSaveSpeaker), heap, alignof(OneShotGenericSaveSpeaker));
    auto* node = new (storage) OneShotGenericSaveSpeaker;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGenericSaveSpeaker;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericSendReserveNotRebootPlayerCamera* OneShotGenericSendReserveNotRebootPlayerCamera::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericSendReserveNotRebootPlayerCamera), heap, alignof(OneShotGenericSendReserveNotRebootPlayerCamera));
    auto* node = new (storage) OneShotGenericSendReserveNotRebootPlayerCamera;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGenericSendReserveNotRebootPlayerCamera;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotIncrementCurrentRandomScoreSoundMaxNum* OneShotIncrementCurrentRandomScoreSoundMaxNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotIncrementCurrentRandomScoreSoundMaxNum), heap, alignof(OneShotIncrementCurrentRandomScoreSoundMaxNum));
    auto* node = new (storage) OneShotIncrementCurrentRandomScoreSoundMaxNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotIncrementCurrentRandomScoreSoundMaxNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNaviOverrideWaitState* OneShotNaviOverrideWaitState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNaviOverrideWaitState), heap, alignof(OneShotNaviOverrideWaitState));
    auto* node = new (storage) OneShotNaviOverrideWaitState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNaviOverrideWaitState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOwnedHorseRequestRegisterNearestRail* OneShotOwnedHorseRequestRegisterNearestRail::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOwnedHorseRequestRegisterNearestRail), heap, alignof(OneShotOwnedHorseRequestRegisterNearestRail));
    auto* node = new (storage) OneShotOwnedHorseRequestRegisterNearestRail;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotOwnedHorseRequestRegisterNearestRail;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOwnedHorseRequestUnregisterRail* OneShotOwnedHorseRequestUnregisterRail::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOwnedHorseRequestUnregisterRail), heap, alignof(OneShotOwnedHorseRequestUnregisterRail));
    auto* node = new (storage) OneShotOwnedHorseRequestUnregisterRail;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotOwnedHorseRequestUnregisterRail;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayExample* OneShotPlayExample::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayExample), heap, alignof(OneShotPlayExample));
    auto* node = new (storage) OneShotPlayExample;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayExample;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayScarecrowSongForEnding* OneShotPlayScarecrowSongForEnding::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayScarecrowSongForEnding), heap, alignof(OneShotPlayScarecrowSongForEnding));
    auto* node = new (storage) OneShotPlayScarecrowSongForEnding;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayScarecrowSongForEnding;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerCameraDelayEventAfterConnect* OneShotPlayerCameraDelayEventAfterConnect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerCameraDelayEventAfterConnect), heap, alignof(OneShotPlayerCameraDelayEventAfterConnect));
    auto* node = new (storage) OneShotPlayerCameraDelayEventAfterConnect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerCameraDelayEventAfterConnect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerClearNeyruLove* OneShotPlayerClearNeyruLove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerClearNeyruLove), heap, alignof(OneShotPlayerClearNeyruLove));
    auto* node = new (storage) OneShotPlayerClearNeyruLove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerClearNeyruLove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerFadeVoice* OneShotPlayerFadeVoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerFadeVoice), heap, alignof(OneShotPlayerFadeVoice));
    auto* node = new (storage) OneShotPlayerFadeVoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerFadeVoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerForceLookIKVariationDefault* OneShotPlayerForceLookIKVariationDefault::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerForceLookIKVariationDefault), heap, alignof(OneShotPlayerForceLookIKVariationDefault));
    auto* node = new (storage) OneShotPlayerForceLookIKVariationDefault;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerForceLookIKVariationDefault;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerHealMPMax* OneShotPlayerHealMPMax::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerHealMPMax), heap, alignof(OneShotPlayerHealMPMax));
    auto* node = new (storage) OneShotPlayerHealMPMax;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerHealMPMax;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerOffMotionTypeStatic* OneShotPlayerOffMotionTypeStatic::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerOffMotionTypeStatic), heap, alignof(OneShotPlayerOffMotionTypeStatic));
    auto* node = new (storage) OneShotPlayerOffMotionTypeStatic;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerOffMotionTypeStatic;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerOnMotionTypeStatic* OneShotPlayerOnMotionTypeStatic::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerOnMotionTypeStatic), heap, alignof(OneShotPlayerOnMotionTypeStatic));
    auto* node = new (storage) OneShotPlayerOnMotionTypeStatic;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerOnMotionTypeStatic;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRagdollPause* OneShotPlayerRagdollPause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRagdollPause), heap, alignof(OneShotPlayerRagdollPause));
    auto* node = new (storage) OneShotPlayerRagdollPause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerRagdollPause;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRagdollUnpause* OneShotPlayerRagdollUnpause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRagdollUnpause), heap, alignof(OneShotPlayerRagdollUnpause));
    auto* node = new (storage) OneShotPlayerRagdollUnpause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerRagdollUnpause;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerResetGrabTargetActor* OneShotPlayerResetGrabTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerResetGrabTargetActor), heap, alignof(OneShotPlayerResetGrabTargetActor));
    auto* node = new (storage) OneShotPlayerResetGrabTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerResetGrabTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerResetMainActionStatus* OneShotPlayerResetMainActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerResetMainActionStatus), heap, alignof(OneShotPlayerResetMainActionStatus));
    auto* node = new (storage) OneShotPlayerResetMainActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerResetMainActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit* OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit), heap, alignof(OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit));
    auto* node = new (storage) OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerResetSpActionStatus* OneShotPlayerResetSpActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerResetSpActionStatus), heap, alignof(OneShotPlayerResetSpActionStatus));
    auto* node = new (storage) OneShotPlayerResetSpActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerResetSpActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerResetSubActionStatus* OneShotPlayerResetSubActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerResetSubActionStatus), heap, alignof(OneShotPlayerResetSubActionStatus));
    auto* node = new (storage) OneShotPlayerResetSubActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerResetSubActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRestoreBootsChange* OneShotPlayerRestoreBootsChange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRestoreBootsChange), heap, alignof(OneShotPlayerRestoreBootsChange));
    auto* node = new (storage) OneShotPlayerRestoreBootsChange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerRestoreBootsChange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRideOnLastRiddenAnimal* OneShotPlayerRideOnLastRiddenAnimal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRideOnLastRiddenAnimal), heap, alignof(OneShotPlayerRideOnLastRiddenAnimal));
    auto* node = new (storage) OneShotPlayerRideOnLastRiddenAnimal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerRideOnLastRiddenAnimal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetGrabTargetActor* OneShotPlayerSetGrabTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetGrabTargetActor), heap, alignof(OneShotPlayerSetGrabTargetActor));
    auto* node = new (storage) OneShotPlayerSetGrabTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerSetGrabTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetInvincibleAfterFaroreWind* OneShotPlayerSetInvincibleAfterFaroreWind::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetInvincibleAfterFaroreWind), heap, alignof(OneShotPlayerSetInvincibleAfterFaroreWind));
    auto* node = new (storage) OneShotPlayerSetInvincibleAfterFaroreWind;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerSetInvincibleAfterFaroreWind;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerUnequipGlassTruth* OneShotPlayerUnequipGlassTruth::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerUnequipGlassTruth), heap, alignof(OneShotPlayerUnequipGlassTruth));
    auto* node = new (storage) OneShotPlayerUnequipGlassTruth;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerUnequipGlassTruth;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerUseFairy* OneShotPlayerUseFairy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerUseFairy), heap, alignof(OneShotPlayerUseFairy));
    auto* node = new (storage) OneShotPlayerUseFairy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerUseFairy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRebuildConditionEnvTimePalette* OneShotRebuildConditionEnvTimePalette::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRebuildConditionEnvTimePalette), heap, alignof(OneShotRebuildConditionEnvTimePalette));
    auto* node = new (storage) OneShotRebuildConditionEnvTimePalette;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRebuildConditionEnvTimePalette;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRemoveAllDroppedItemActors* OneShotRemoveAllDroppedItemActors::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRemoveAllDroppedItemActors), heap, alignof(OneShotRemoveAllDroppedItemActors));
    auto* node = new (storage) OneShotRemoveAllDroppedItemActors;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRemoveAllDroppedItemActors;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestDeleteConditionSensor* OneShotRequestDeleteConditionSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestDeleteConditionSensor), heap, alignof(OneShotRequestDeleteConditionSensor));
    auto* node = new (storage) OneShotRequestDeleteConditionSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestDeleteConditionSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestHorsesWarpToAnchorAction* OneShotRequestHorsesWarpToAnchorAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestHorsesWarpToAnchorAction), heap, alignof(OneShotRequestHorsesWarpToAnchorAction));
    auto* node = new (storage) OneShotRequestHorsesWarpToAnchorAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestHorsesWarpToAnchorAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestInvokeTraverse* OneShotRequestInvokeTraverse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestInvokeTraverse), heap, alignof(OneShotRequestInvokeTraverse));
    auto* node = new (storage) OneShotRequestInvokeTraverse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestInvokeTraverse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestLastRiddenAnimalWarpToHomePosition* OneShotRequestLastRiddenAnimalWarpToHomePosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestLastRiddenAnimalWarpToHomePosition), heap, alignof(OneShotRequestLastRiddenAnimalWarpToHomePosition));
    auto* node = new (storage) OneShotRequestLastRiddenAnimalWarpToHomePosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestLastRiddenAnimalWarpToHomePosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameReDeadWait* OneShotRequestUpdateBrainNextFrameReDeadWait::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameReDeadWait), heap, alignof(OneShotRequestUpdateBrainNextFrameReDeadWait));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameReDeadWait;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameReDeadWait;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotResetPlayedNoteAppliedPitch* OneShotResetPlayedNoteAppliedPitch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotResetPlayedNoteAppliedPitch), heap, alignof(OneShotResetPlayedNoteAppliedPitch));
    auto* node = new (storage) OneShotResetPlayedNoteAppliedPitch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotResetPlayedNoteAppliedPitch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetCurrentMelodyBtnIndexForCursor* OneShotSetCurrentMelodyBtnIndexForCursor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetCurrentMelodyBtnIndexForCursor), heap, alignof(OneShotSetCurrentMelodyBtnIndexForCursor));
    auto* node = new (storage) OneShotSetCurrentMelodyBtnIndexForCursor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetCurrentMelodyBtnIndexForCursor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetPerformerSystem* OneShotSetPerformerSystem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetPerformerSystem), heap, alignof(OneShotSetPerformerSystem));
    auto* node = new (storage) OneShotSetPerformerSystem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetPerformerSystem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetPierrePerformanceGameData* OneShotSetPierrePerformanceGameData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetPierrePerformanceGameData), heap, alignof(OneShotSetPierrePerformanceGameData));
    auto* node = new (storage) OneShotSetPierrePerformanceGameData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetPierrePerformanceGameData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetScarecrowMelodyGameData* OneShotSetScarecrowMelodyGameData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetScarecrowMelodyGameData), heap, alignof(OneShotSetScarecrowMelodyGameData));
    auto* node = new (storage) OneShotSetScarecrowMelodyGameData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetScarecrowMelodyGameData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotShootableRequestSleep* OneShotShootableRequestSleep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotShootableRequestSleep), heap, alignof(OneShotShootableRequestSleep));
    auto* node = new (storage) OneShotShootableRequestSleep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotShootableRequestSleep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotShowItemInvalidateShadow* OneShotShowItemInvalidateShadow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotShowItemInvalidateShadow), heap, alignof(OneShotShowItemInvalidateShadow));
    auto* node = new (storage) OneShotShowItemInvalidateShadow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotShowItemInvalidateShadow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotStopPlay* OneShotStopPlay::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotStopPlay), heap, alignof(OneShotStopPlay));
    auto* node = new (storage) OneShotStopPlay;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotStopPlay;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmResetDemoPaletteForFlowchart* OneShotWmResetDemoPaletteForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmResetDemoPaletteForFlowchart), heap, alignof(OneShotWmResetDemoPaletteForFlowchart));
    auto* node = new (storage) OneShotWmResetDemoPaletteForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotWmResetDemoPaletteForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmSetUsePlayerPosForEvent* OneShotWmSetUsePlayerPosForEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmSetUsePlayerPosForEvent), heap, alignof(OneShotWmSetUsePlayerPosForEvent));
    auto* node = new (storage) OneShotWmSetUsePlayerPosForEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotWmSetUsePlayerPosForEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotEventPlayerGetOff* OneshotEventPlayerGetOff::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotEventPlayerGetOff), heap, alignof(OneshotEventPlayerGetOff));
    auto* node = new (storage) OneshotEventPlayerGetOff;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotEventPlayerGetOff;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotGenericClearSpeaker* OneshotGenericClearSpeaker::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotGenericClearSpeaker), heap, alignof(OneshotGenericClearSpeaker));
    auto* node = new (storage) OneshotGenericClearSpeaker;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotGenericClearSpeaker;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotOwnedHorseRequestParticipateInPlayingMainEvent* OneshotOwnedHorseRequestParticipateInPlayingMainEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotOwnedHorseRequestParticipateInPlayingMainEvent), heap, alignof(OneshotOwnedHorseRequestParticipateInPlayingMainEvent));
    auto* node = new (storage) OneshotOwnedHorseRequestParticipateInPlayingMainEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotOwnedHorseRequestParticipateInPlayingMainEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotPlayerResetVirtualKeyTrigAttackWithPreInput* OneshotPlayerResetVirtualKeyTrigAttackWithPreInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotPlayerResetVirtualKeyTrigAttackWithPreInput), heap, alignof(OneshotPlayerResetVirtualKeyTrigAttackWithPreInput));
    auto* node = new (storage) OneshotPlayerResetVirtualKeyTrigAttackWithPreInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotPlayerResetVirtualKeyTrigAttackWithPreInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotRefindRangeGameSafetySection* OneshotRefindRangeGameSafetySection::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotRefindRangeGameSafetySection), heap, alignof(OneshotRefindRangeGameSafetySection));
    auto* node = new (storage) OneshotRefindRangeGameSafetySection;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotRefindRangeGameSafetySection;
    return node;
}
}  // namespace game::ai

namespace game::ai {
WmClearHountedWastelandOutAreaTimeRatio* WmClearHountedWastelandOutAreaTimeRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(WmClearHountedWastelandOutAreaTimeRatio), heap, alignof(WmClearHountedWastelandOutAreaTimeRatio));
    auto* node = new (storage) WmClearHountedWastelandOutAreaTimeRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__WmClearHountedWastelandOutAreaTimeRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e3f6b8* Class_84e3f6b8::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e3f6b8), heap, alignof(Class_84e3f6b8));
    auto* node = new (storage) Class_84e3f6b8;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__Class_84e3f6b8;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag* SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag), heap, alignof(SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag));
    auto* node = new (storage) SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAIScheduleNPCForceResetMaskTalkFlag* SeqExecuteAIScheduleNPCForceResetMaskTalkFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAIScheduleNPCForceResetMaskTalkFlag), heap, alignof(SeqExecuteAIScheduleNPCForceResetMaskTalkFlag));
    auto* node = new (storage) SeqExecuteAIScheduleNPCForceResetMaskTalkFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteAIScheduleNPCForceResetMaskTalkFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAIScheduleNPCForceSecurityLifted* SeqExecuteAIScheduleNPCForceSecurityLifted::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAIScheduleNPCForceSecurityLifted), heap, alignof(SeqExecuteAIScheduleNPCForceSecurityLifted));
    auto* node = new (storage) SeqExecuteAIScheduleNPCForceSecurityLifted;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteAIScheduleNPCForceSecurityLifted;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor* SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor), heap, alignof(SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor));
    auto* node = new (storage) SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAutoSaveMgrGameClearSave* SeqExecuteAutoSaveMgrGameClearSave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAutoSaveMgrGameClearSave), heap, alignof(SeqExecuteAutoSaveMgrGameClearSave));
    auto* node = new (storage) SeqExecuteAutoSaveMgrGameClearSave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteAutoSaveMgrGameClearSave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene* SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene), heap, alignof(SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene));
    auto* node = new (storage) SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteFinalizeNavMeshMgr* SeqExecuteFinalizeNavMeshMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteFinalizeNavMeshMgr), heap, alignof(SeqExecuteFinalizeNavMeshMgr));
    auto* node = new (storage) SeqExecuteFinalizeNavMeshMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteFinalizeNavMeshMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteLoadTemporarySave* SeqExecuteLoadTemporarySave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteLoadTemporarySave), heap, alignof(SeqExecuteLoadTemporarySave));
    auto* node = new (storage) SeqExecuteLoadTemporarySave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteLoadTemporarySave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteNaviResetInvalidEvent* SeqExecuteNaviResetInvalidEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteNaviResetInvalidEvent), heap, alignof(SeqExecuteNaviResetInvalidEvent));
    auto* node = new (storage) SeqExecuteNaviResetInvalidEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteNaviResetInvalidEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteOwnedHorseWaitCreateHorses* SeqExecuteOwnedHorseWaitCreateHorses::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteOwnedHorseWaitCreateHorses), heap, alignof(SeqExecuteOwnedHorseWaitCreateHorses));
    auto* node = new (storage) SeqExecuteOwnedHorseWaitCreateHorses;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteOwnedHorseWaitCreateHorses;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteSceneRequestSleepResidentActors* SeqExecuteSceneRequestSleepResidentActors::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteSceneRequestSleepResidentActors), heap, alignof(SeqExecuteSceneRequestSleepResidentActors));
    auto* node = new (storage) SeqExecuteSceneRequestSleepResidentActors;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteSceneRequestSleepResidentActors;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteSuspend3DLayer* SeqExecuteSuspend3DLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteSuspend3DLayer), heap, alignof(SeqExecuteSuspend3DLayer));
    auto* node = new (storage) SeqExecuteSuspend3DLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteSuspend3DLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteTraverseAround* SeqExecuteTraverseAround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteTraverseAround), heap, alignof(SeqExecuteTraverseAround));
    auto* node = new (storage) SeqExecuteTraverseAround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteTraverseAround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitCreateTerrainSystem* SeqExecuteWaitCreateTerrainSystem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitCreateTerrainSystem), heap, alignof(SeqExecuteWaitCreateTerrainSystem));
    auto* node = new (storage) SeqExecuteWaitCreateTerrainSystem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteWaitCreateTerrainSystem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitGraphicsSetup* SeqExecuteWaitGraphicsSetup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitGraphicsSetup), heap, alignof(SeqExecuteWaitGraphicsSetup));
    auto* node = new (storage) SeqExecuteWaitGraphicsSetup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteWaitGraphicsSetup;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAfterDeleteAllActor* SeqOneShotAfterDeleteAllActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAfterDeleteAllActor), heap, alignof(SeqOneShotAfterDeleteAllActor));
    auto* node = new (storage) SeqOneShotAfterDeleteAllActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotAfterDeleteAllActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter* SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter), heap, alignof(SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter));
    auto* node = new (storage) SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene* SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene), heap, alignof(SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene));
    auto* node = new (storage) SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotCancelSleepByResetGimmick* SeqOneShotCancelSleepByResetGimmick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotCancelSleepByResetGimmick), heap, alignof(SeqOneShotCancelSleepByResetGimmick));
    auto* node = new (storage) SeqOneShotCancelSleepByResetGimmick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotCancelSleepByResetGimmick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotChallengeRegisterStepStartEvent* SeqOneShotChallengeRegisterStepStartEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotChallengeRegisterStepStartEvent), heap, alignof(SeqOneShotChallengeRegisterStepStartEvent));
    auto* node = new (storage) SeqOneShotChallengeRegisterStepStartEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotChallengeRegisterStepStartEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotChemicalElapseWorld* SeqOneShotChemicalElapseWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotChemicalElapseWorld), heap, alignof(SeqOneShotChemicalElapseWorld));
    auto* node = new (storage) SeqOneShotChemicalElapseWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotChemicalElapseWorld;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80e107f0* ai_80e107f0::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80e107f0), heap, alignof(ai_80e107f0));
    auto* node = new (storage) ai_80e107f0;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game__ai_80e107f0;
    return node;
}
}  // namespace game

namespace game::ai {
SeqOneShotClearMessageLog* SeqOneShotClearMessageLog::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotClearMessageLog), heap, alignof(SeqOneShotClearMessageLog));
    auto* node = new (storage) SeqOneShotClearMessageLog;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotClearMessageLog;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotClearPickUp* SeqOneShotClearPickUp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotClearPickUp), heap, alignof(SeqOneShotClearPickUp));
    auto* node = new (storage) SeqOneShotClearPickUp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotClearPickUp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotClearTextureCacheAll* SeqOneShotClearTextureCacheAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotClearTextureCacheAll), heap, alignof(SeqOneShotClearTextureCacheAll));
    auto* node = new (storage) SeqOneShotClearTextureCacheAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotClearTextureCacheAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotCreateTerrainSystem* SeqOneShotCreateTerrainSystem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotCreateTerrainSystem), heap, alignof(SeqOneShotCreateTerrainSystem));
    auto* node = new (storage) SeqOneShotCreateTerrainSystem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotCreateTerrainSystem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotDestroyBootupBackgroundWorkMgr* SeqOneShotDestroyBootupBackgroundWorkMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotDestroyBootupBackgroundWorkMgr), heap, alignof(SeqOneShotDestroyBootupBackgroundWorkMgr));
    auto* node = new (storage) SeqOneShotDestroyBootupBackgroundWorkMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotDestroyBootupBackgroundWorkMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotDisableRequestOptimizeChangeBanc* SeqOneShotDisableRequestOptimizeChangeBanc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotDisableRequestOptimizeChangeBanc), heap, alignof(SeqOneShotDisableRequestOptimizeChangeBanc));
    auto* node = new (storage) SeqOneShotDisableRequestOptimizeChangeBanc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotDisableRequestOptimizeChangeBanc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotDoOnEventStartBalloonMessage* SeqOneShotDoOnEventStartBalloonMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotDoOnEventStartBalloonMessage), heap, alignof(SeqOneShotDoOnEventStartBalloonMessage));
    auto* node = new (storage) SeqOneShotDoOnEventStartBalloonMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotDoOnEventStartBalloonMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEffectCloseSceneEnd* SeqOneShotEffectCloseSceneEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEffectCloseSceneEnd), heap, alignof(SeqOneShotEffectCloseSceneEnd));
    auto* node = new (storage) SeqOneShotEffectCloseSceneEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEffectCloseSceneEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEffectCloseSceneStart* SeqOneShotEffectCloseSceneStart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEffectCloseSceneStart), heap, alignof(SeqOneShotEffectCloseSceneStart));
    auto* node = new (storage) SeqOneShotEffectCloseSceneStart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEffectCloseSceneStart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEndTraversedActorIgniteSimultaneouslySection* SeqOneShotEndTraversedActorIgniteSimultaneouslySection::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEndTraversedActorIgniteSimultaneouslySection), heap, alignof(SeqOneShotEndTraversedActorIgniteSimultaneouslySection));
    auto* node = new (storage) SeqOneShotEndTraversedActorIgniteSimultaneouslySection;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEndTraversedActorIgniteSimultaneouslySection;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEventEnterSequence* SeqOneShotEventEnterSequence::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEventEnterSequence), heap, alignof(SeqOneShotEventEnterSequence));
    auto* node = new (storage) SeqOneShotEventEnterSequence;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEventEnterSequence;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEventExistScene* SeqOneShotEventExistScene::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEventExistScene), heap, alignof(SeqOneShotEventExistScene));
    auto* node = new (storage) SeqOneShotEventExistScene;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEventExistScene;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEventExitSequence* SeqOneShotEventExitSequence::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEventExitSequence), heap, alignof(SeqOneShotEventExitSequence));
    auto* node = new (storage) SeqOneShotEventExitSequence;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEventExitSequence;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFadeInLoadingIcon* SeqOneShotFadeInLoadingIcon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFadeInLoadingIcon), heap, alignof(SeqOneShotFadeInLoadingIcon));
    auto* node = new (storage) SeqOneShotFadeInLoadingIcon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFadeInLoadingIcon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFaroreWindReflectExFlag* SeqOneShotFaroreWindReflectExFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFaroreWindReflectExFlag), heap, alignof(SeqOneShotFaroreWindReflectExFlag));
    auto* node = new (storage) SeqOneShotFaroreWindReflectExFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFaroreWindReflectExFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFinalizeChemical* SeqOneShotFinalizeChemical::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFinalizeChemical), heap, alignof(SeqOneShotFinalizeChemical));
    auto* node = new (storage) SeqOneShotFinalizeChemical;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFinalizeChemical;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFinalizeFoliageScene* SeqOneShotFinalizeFoliageScene::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFinalizeFoliageScene), heap, alignof(SeqOneShotFinalizeFoliageScene));
    auto* node = new (storage) SeqOneShotFinalizeFoliageScene;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFinalizeFoliageScene;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFinalizeVolumeStats* SeqOneShotFinalizeVolumeStats::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFinalizeVolumeStats), heap, alignof(SeqOneShotFinalizeVolumeStats));
    auto* node = new (storage) SeqOneShotFinalizeVolumeStats;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFinalizeVolumeStats;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFinalizeWorldMgr* SeqOneShotFinalizeWorldMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFinalizeWorldMgr), heap, alignof(SeqOneShotFinalizeWorldMgr));
    auto* node = new (storage) SeqOneShotFinalizeWorldMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFinalizeWorldMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFinishSetupBancLoadMgr* SeqOneShotFinishSetupBancLoadMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFinishSetupBancLoadMgr), heap, alignof(SeqOneShotFinishSetupBancLoadMgr));
    auto* node = new (storage) SeqOneShotFinishSetupBancLoadMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFinishSetupBancLoadMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotGameSafetyMgrStartTempSaveRequest* SeqOneShotGameSafetyMgrStartTempSaveRequest::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotGameSafetyMgrStartTempSaveRequest), heap, alignof(SeqOneShotGameSafetyMgrStartTempSaveRequest));
    auto* node = new (storage) SeqOneShotGameSafetyMgrStartTempSaveRequest;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotGameSafetyMgrStartTempSaveRequest;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeAutoPlacementMgr* SeqOneShotInitializeAutoPlacementMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeAutoPlacementMgr), heap, alignof(SeqOneShotInitializeAutoPlacementMgr));
    auto* node = new (storage) SeqOneShotInitializeAutoPlacementMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeAutoPlacementMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeChemical* SeqOneShotInitializeChemical::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeChemical), heap, alignof(SeqOneShotInitializeChemical));
    auto* node = new (storage) SeqOneShotInitializeChemical;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeChemical;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeNavMeshMgrAsSingleMode* SeqOneShotInitializeNavMeshMgrAsSingleMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeNavMeshMgrAsSingleMode), heap, alignof(SeqOneShotInitializeNavMeshMgrAsSingleMode));
    auto* node = new (storage) SeqOneShotInitializeNavMeshMgrAsSingleMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeNavMeshMgrAsSingleMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeNavMeshMgrAsTerrainMode* SeqOneShotInitializeNavMeshMgrAsTerrainMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeNavMeshMgrAsTerrainMode), heap, alignof(SeqOneShotInitializeNavMeshMgrAsTerrainMode));
    auto* node = new (storage) SeqOneShotInitializeNavMeshMgrAsTerrainMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeNavMeshMgrAsTerrainMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeWorldMgrSaveData* SeqOneShotInitializeWorldMgrSaveData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeWorldMgrSaveData), heap, alignof(SeqOneShotInitializeWorldMgrSaveData));
    auto* node = new (storage) SeqOneShotInitializeWorldMgrSaveData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeWorldMgrSaveData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotOnChangeBancOptimizeChangeBanc* SeqOneShotOnChangeBancOptimizeChangeBanc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotOnChangeBancOptimizeChangeBanc), heap, alignof(SeqOneShotOnChangeBancOptimizeChangeBanc));
    auto* node = new (storage) SeqOneShotOnChangeBancOptimizeChangeBanc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotOnChangeBancOptimizeChangeBanc;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80e118d0* ai_80e118d0::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80e118d0), heap, alignof(ai_80e118d0));
    auto* node = new (storage) ai_80e118d0;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game__ai_80e118d0;
    return node;
}
}  // namespace game

namespace game::ai {
SeqOneShotOnloadGameSaveDataNaviMgr* SeqOneShotOnloadGameSaveDataNaviMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotOnloadGameSaveDataNaviMgr), heap, alignof(SeqOneShotOnloadGameSaveDataNaviMgr));
    auto* node = new (storage) SeqOneShotOnloadGameSaveDataNaviMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotOnloadGameSaveDataNaviMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotOnloadGameSaveDataWorldMgr* SeqOneShotOnloadGameSaveDataWorldMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotOnloadGameSaveDataWorldMgr), heap, alignof(SeqOneShotOnloadGameSaveDataWorldMgr));
    auto* node = new (storage) SeqOneShotOnloadGameSaveDataWorldMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotOnloadGameSaveDataWorldMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotPhysicsGarbageCollect* SeqOneShotPhysicsGarbageCollect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotPhysicsGarbageCollect), heap, alignof(SeqOneShotPhysicsGarbageCollect));
    auto* node = new (storage) SeqOneShotPhysicsGarbageCollect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotPhysicsGarbageCollect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotPouchTargetRequestDeleteEquipment* SeqOneShotPouchTargetRequestDeleteEquipment::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotPouchTargetRequestDeleteEquipment), heap, alignof(SeqOneShotPouchTargetRequestDeleteEquipment));
    auto* node = new (storage) SeqOneShotPouchTargetRequestDeleteEquipment;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotPouchTargetRequestDeleteEquipment;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotPrepareUnloadAllScreens* SeqOneShotPrepareUnloadAllScreens::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotPrepareUnloadAllScreens), heap, alignof(SeqOneShotPrepareUnloadAllScreens));
    auto* node = new (storage) SeqOneShotPrepareUnloadAllScreens;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotPrepareUnloadAllScreens;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotReleaseWorld* SeqOneShotReleaseWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotReleaseWorld), heap, alignof(SeqOneShotReleaseWorld));
    auto* node = new (storage) SeqOneShotReleaseWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotReleaseWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRemoveSwordBigGoronChallengeActor* SeqOneShotRemoveSwordBigGoronChallengeActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRemoveSwordBigGoronChallengeActor), heap, alignof(SeqOneShotRemoveSwordBigGoronChallengeActor));
    auto* node = new (storage) SeqOneShotRemoveSwordBigGoronChallengeActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRemoveSwordBigGoronChallengeActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRepairOptionSaveData* SeqOneShotRepairOptionSaveData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRepairOptionSaveData), heap, alignof(SeqOneShotRepairOptionSaveData));
    auto* node = new (storage) SeqOneShotRepairOptionSaveData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRepairOptionSaveData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRepairSaveData* SeqOneShotRepairSaveData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRepairSaveData), heap, alignof(SeqOneShotRepairSaveData));
    auto* node = new (storage) SeqOneShotRepairSaveData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRepairSaveData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestLoadMapTexture* SeqOneShotRequestLoadMapTexture::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestLoadMapTexture), heap, alignof(SeqOneShotRequestLoadMapTexture));
    auto* node = new (storage) SeqOneShotRequestLoadMapTexture;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRequestLoadMapTexture;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestLoseRunningRaceAfterBancChanged* SeqOneShotRequestLoseRunningRaceAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestLoseRunningRaceAfterBancChanged), heap, alignof(SeqOneShotRequestLoseRunningRaceAfterBancChanged));
    auto* node = new (storage) SeqOneShotRequestLoseRunningRaceAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRequestLoseRunningRaceAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestOpenLoseRunningRaceSimpleInfo* SeqOneShotRequestOpenLoseRunningRaceSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestOpenLoseRunningRaceSimpleInfo), heap, alignof(SeqOneShotRequestOpenLoseRunningRaceSimpleInfo));
    auto* node = new (storage) SeqOneShotRequestOpenLoseRunningRaceSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRequestOpenLoseRunningRaceSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestOpenVanishExchangeItemSimpleInfo* SeqOneShotRequestOpenVanishExchangeItemSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestOpenVanishExchangeItemSimpleInfo), heap, alignof(SeqOneShotRequestOpenVanishExchangeItemSimpleInfo));
    auto* node = new (storage) SeqOneShotRequestOpenVanishExchangeItemSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRequestOpenVanishExchangeItemSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestResetLocation* SeqOneShotRequestResetLocation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestResetLocation), heap, alignof(SeqOneShotRequestResetLocation));
    auto* node = new (storage) SeqOneShotRequestResetLocation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRequestResetLocation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestVanishExchangeItemAfterBancChanged* SeqOneShotRequestVanishExchangeItemAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestVanishExchangeItemAfterBancChanged), heap, alignof(SeqOneShotRequestVanishExchangeItemAfterBancChanged));
    auto* node = new (storage) SeqOneShotRequestVanishExchangeItemAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotRequestVanishExchangeItemAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetActionGuideTips* SeqOneShotResetActionGuideTips::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetActionGuideTips), heap, alignof(SeqOneShotResetActionGuideTips));
    auto* node = new (storage) SeqOneShotResetActionGuideTips;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetActionGuideTips;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetAmiiboMgr* SeqOneShotResetAmiiboMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetAmiiboMgr), heap, alignof(SeqOneShotResetAmiiboMgr));
    auto* node = new (storage) SeqOneShotResetAmiiboMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetAmiiboMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetAreaCullingMgr* SeqOneShotResetAreaCullingMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetAreaCullingMgr), heap, alignof(SeqOneShotResetAreaCullingMgr));
    auto* node = new (storage) SeqOneShotResetAreaCullingMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetAreaCullingMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetBancWorkTime* SeqOneShotResetBancWorkTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetBancWorkTime), heap, alignof(SeqOneShotResetBancWorkTime));
    auto* node = new (storage) SeqOneShotResetBancWorkTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetBancWorkTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetBattleInfo* SeqOneShotResetBattleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetBattleInfo), heap, alignof(SeqOneShotResetBattleInfo));
    auto* node = new (storage) SeqOneShotResetBattleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetBattleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetForceTraverseInterval* SeqOneShotResetForceTraverseInterval::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetForceTraverseInterval), heap, alignof(SeqOneShotResetForceTraverseInterval));
    auto* node = new (storage) SeqOneShotResetForceTraverseInterval;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetForceTraverseInterval;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetGameDataGossipStoneDisappear* SeqOneShotResetGameDataGossipStoneDisappear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetGameDataGossipStoneDisappear), heap, alignof(SeqOneShotResetGameDataGossipStoneDisappear));
    auto* node = new (storage) SeqOneShotResetGameDataGossipStoneDisappear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetGameDataGossipStoneDisappear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetNaviMgr* SeqOneShotResetNaviMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetNaviMgr), heap, alignof(SeqOneShotResetNaviMgr));
    auto* node = new (storage) SeqOneShotResetNaviMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetNaviMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetSimpleInfo* SeqOneShotResetSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetSimpleInfo), heap, alignof(SeqOneShotResetSimpleInfo));
    auto* node = new (storage) SeqOneShotResetSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResume3DLayer* SeqOneShotResume3DLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResume3DLayer), heap, alignof(SeqOneShotResume3DLayer));
    auto* node = new (storage) SeqOneShotResume3DLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResume3DLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSendOptionDataPlayReport* SeqOneShotSendOptionDataPlayReport::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSendOptionDataPlayReport), heap, alignof(SeqOneShotSendOptionDataPlayReport));
    auto* node = new (storage) SeqOneShotSendOptionDataPlayReport;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSendOptionDataPlayReport;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetDebugBancParam* SeqOneShotSetDebugBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetDebugBancParam), heap, alignof(SeqOneShotSetDebugBancParam));
    auto* node = new (storage) SeqOneShotSetDebugBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetDebugBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetDefaultVoiceLanguage* SeqOneShotSetDefaultVoiceLanguage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetDefaultVoiceLanguage), heap, alignof(SeqOneShotSetDefaultVoiceLanguage));
    auto* node = new (storage) SeqOneShotSetDefaultVoiceLanguage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetDefaultVoiceLanguage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetDisplayModeForXLink* SeqOneShotSetDisplayModeForXLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetDisplayModeForXLink), heap, alignof(SeqOneShotSetDisplayModeForXLink));
    auto* node = new (storage) SeqOneShotSetDisplayModeForXLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetDisplayModeForXLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetMapDataForCaption* SeqOneShotSetMapDataForCaption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetMapDataForCaption), heap, alignof(SeqOneShotSetMapDataForCaption));
    auto* node = new (storage) SeqOneShotSetMapDataForCaption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetMapDataForCaption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetPlayDataUniqueID* SeqOneShotSetPlayDataUniqueID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetPlayDataUniqueID), heap, alignof(SeqOneShotSetPlayDataUniqueID));
    auto* node = new (storage) SeqOneShotSetPlayDataUniqueID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetPlayDataUniqueID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetSavedSelectedChallenge* SeqOneShotSetSavedSelectedChallenge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetSavedSelectedChallenge), heap, alignof(SeqOneShotSetSavedSelectedChallenge));
    auto* node = new (storage) SeqOneShotSetSavedSelectedChallenge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetSavedSelectedChallenge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetUnvisibleTimerScreenOnEvent* SeqOneShotSetUnvisibleTimerScreenOnEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetUnvisibleTimerScreenOnEvent), heap, alignof(SeqOneShotSetUnvisibleTimerScreenOnEvent));
    auto* node = new (storage) SeqOneShotSetUnvisibleTimerScreenOnEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetUnvisibleTimerScreenOnEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotShooterResetShootableAll* SeqOneShotShooterResetShootableAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotShooterResetShootableAll), heap, alignof(SeqOneShotShooterResetShootableAll));
    auto* node = new (storage) SeqOneShotShooterResetShootableAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotShooterResetShootableAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSortShortCut* SeqOneShotSortShortCut::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSortShortCut), heap, alignof(SeqOneShotSortShortCut));
    auto* node = new (storage) SeqOneShotSortShortCut;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSortShortCut;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSyncOptionData* SeqOneShotSyncOptionData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSyncOptionData), heap, alignof(SeqOneShotSyncOptionData));
    auto* node = new (storage) SeqOneShotSyncOptionData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSyncOptionData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotTearDownAutoPlacementMgr* SeqOneShotTearDownAutoPlacementMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotTearDownAutoPlacementMgr), heap, alignof(SeqOneShotTearDownAutoPlacementMgr));
    auto* node = new (storage) SeqOneShotTearDownAutoPlacementMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotTearDownAutoPlacementMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotTearDownOwnedHorseMgr* SeqOneShotTearDownOwnedHorseMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotTearDownOwnedHorseMgr), heap, alignof(SeqOneShotTearDownOwnedHorseMgr));
    auto* node = new (storage) SeqOneShotTearDownOwnedHorseMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotTearDownOwnedHorseMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotTearDownPhiveVolumeStatsMgr* SeqOneShotTearDownPhiveVolumeStatsMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotTearDownPhiveVolumeStatsMgr), heap, alignof(SeqOneShotTearDownPhiveVolumeStatsMgr));
    auto* node = new (storage) SeqOneShotTearDownPhiveVolumeStatsMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotTearDownPhiveVolumeStatsMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotTearDownStaticCompoundBodyMgr* SeqOneShotTearDownStaticCompoundBodyMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotTearDownStaticCompoundBodyMgr), heap, alignof(SeqOneShotTearDownStaticCompoundBodyMgr));
    auto* node = new (storage) SeqOneShotTearDownStaticCompoundBodyMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotTearDownStaticCompoundBodyMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUnloadAllScreens* SeqOneShotUnloadAllScreens::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUnloadAllScreens), heap, alignof(SeqOneShotUnloadAllScreens));
    auto* node = new (storage) SeqOneShotUnloadAllScreens;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotUnloadAllScreens;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUnloadBancParam* SeqOneShotUnloadBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUnloadBancParam), heap, alignof(SeqOneShotUnloadBancParam));
    auto* node = new (storage) SeqOneShotUnloadBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotUnloadBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUpdateEffectNoCalcGroup* SeqOneShotUpdateEffectNoCalcGroup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUpdateEffectNoCalcGroup), heap, alignof(SeqOneShotUpdateEffectNoCalcGroup));
    auto* node = new (storage) SeqOneShotUpdateEffectNoCalcGroup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotUpdateEffectNoCalcGroup;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUpdateStaticDepthShadow* SeqOneShotUpdateStaticDepthShadow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUpdateStaticDepthShadow), heap, alignof(SeqOneShotUpdateStaticDepthShadow));
    auto* node = new (storage) SeqOneShotUpdateStaticDepthShadow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotUpdateStaticDepthShadow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUpdateTextureResourceInfo* SeqOneShotUpdateTextureResourceInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUpdateTextureResourceInfo), heap, alignof(SeqOneShotUpdateTextureResourceInfo));
    auto* node = new (storage) SeqOneShotUpdateTextureResourceInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotUpdateTextureResourceInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotWarpMgrReset* SeqOneShotWarpMgrReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotWarpMgrReset), heap, alignof(SeqOneShotWarpMgrReset));
    auto* node = new (storage) SeqOneShotWarpMgrReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotWarpMgrReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneshotRequestLoadAndSerializeCaption* SeqOneshotRequestLoadAndSerializeCaption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneshotRequestLoadAndSerializeCaption), heap, alignof(SeqOneshotRequestLoadAndSerializeCaption));
    auto* node = new (storage) SeqOneshotRequestLoadAndSerializeCaption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneshotRequestLoadAndSerializeCaption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqSetTimerTextAndAnim* SeqSetTimerTextAndAnim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqSetTimerTextAndAnim), heap, alignof(SeqSetTimerTextAndAnim));
    auto* node = new (storage) SeqSetTimerTextAndAnim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqSetTimerTextAndAnim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorForceSetMtx_ForPostCalc* ExecuteActorForceSetMtx_ForPostCalc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorForceSetMtx_ForPostCalc), heap, alignof(ExecuteActorForceSetMtx_ForPostCalc));
    auto* node = new (storage) ExecuteActorForceSetMtx_ForPostCalc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorForceSetMtx_ForPostCalc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCameraCalcGameCameraShake* ExecuteCameraCalcGameCameraShake::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCameraCalcGameCameraShake), heap, alignof(ExecuteCameraCalcGameCameraShake));
    auto* node = new (storage) ExecuteCameraCalcGameCameraShake;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteCameraCalcGameCameraShake;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteClothEnableTimeFactorEffect* ExecuteClothEnableTimeFactorEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteClothEnableTimeFactorEffect), heap, alignof(ExecuteClothEnableTimeFactorEffect));
    auto* node = new (storage) ExecuteClothEnableTimeFactorEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteClothEnableTimeFactorEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventApplyScaleToShowItem* ExecuteEventApplyScaleToShowItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventApplyScaleToShowItem), heap, alignof(ExecuteEventApplyScaleToShowItem));
    auto* node = new (storage) ExecuteEventApplyScaleToShowItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventApplyScaleToShowItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerDrown* ExecuteEventPlayerDrown::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerDrown), heap, alignof(ExecuteEventPlayerDrown));
    auto* node = new (storage) ExecuteEventPlayerDrown;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerDrown;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerFishingKeep* ExecuteEventPlayerFishingKeep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerFishingKeep), heap, alignof(ExecuteEventPlayerFishingKeep));
    auto* node = new (storage) ExecuteEventPlayerFishingKeep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerFishingKeep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerFishingRelease* ExecuteEventPlayerFishingRelease::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerFishingRelease), heap, alignof(ExecuteEventPlayerFishingRelease));
    auto* node = new (storage) ExecuteEventPlayerFishingRelease;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerFishingRelease;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerImmediateRagdollDown* ExecuteEventPlayerImmediateRagdollDown::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerImmediateRagdollDown), heap, alignof(ExecuteEventPlayerImmediateRagdollDown));
    auto* node = new (storage) ExecuteEventPlayerImmediateRagdollDown;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerImmediateRagdollDown;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerOnStopMode* ExecuteEventPlayerOnStopMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerOnStopMode), heap, alignof(ExecuteEventPlayerOnStopMode));
    auto* node = new (storage) ExecuteEventPlayerOnStopMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerOnStopMode;
    return node;
}
}  // namespace game::ai

