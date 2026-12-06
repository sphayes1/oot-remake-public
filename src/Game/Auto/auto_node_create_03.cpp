#include "game/cls/autoNodeCreate03.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__SeqQueryIsCpuBoostModeFastLoad[];
extern void* gVtable_game_ai__SeqQueryIsCreatedPouchPlayerChild[];
extern void* gVtable_game_ai__SeqQueryIsDisplayHeartGaugeOnDemo[];
extern void* gVtable_game_ai__SeqQueryIsDowningAmiiboButtonOfOption[];
extern void* gVtable_game_ai__SeqQueryIsExecutingScript[];
extern void* gVtable_game_ai__SeqQueryIsImportantMenuDetail[];
extern void* gVtable_game_ai__SeqQueryIsLayerVisible[];
extern void* gVtable_game_ai__SeqQueryIsNaviAreaHint[];
extern void* gVtable_game_ai__SeqQueryIsNaviLockOnHint[];
extern void* gVtable_game_ai__SeqQueryIsOnAmiiboButtonOfOption[];
extern void* gVtable_game_ai__SeqQueryIsPlayingTransitionOrInAfterAnim[];
extern void* gVtable_game_ai__SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll[];
extern void* gVtable_game_ai__SeqQueryIsRequestLoseRunningRaceAfterBancChanged[];
extern void* gVtable_game_ai__SeqQueryIsRequestVanishExchangeItemAfterBancChanged[];
extern void* gVtable_game_ai__SeqQueryIsTimerUnvisibleInDreamWorld[];
extern void* gVtable_game_ai__SeqQueryMessageDialogIsOcarina[];
extern void* gVtable_game_ai__SeqQueryMessageDialogIsSage[];
extern void* gVtable_game_ai__SeqQueryNumDisplayMiniGameVisibleByMenu[];
extern void* gVtable_game_ai__SeqQueryNumDisplayVisibleByMenu[];
extern void* gVtable_game_ai__SeqQuerySetUnvisibleTimerScreenOnEvent[];
extern void* gVtable_game_ai__SetQueryIsMiniMap[];
extern void* gVtable_game_ai__ExecuteEventPlayerJumpOut[];
extern void* gVtable_game_ai__ExecuteEventPlayerSetItemForMiniGame[];
extern void* gVtable_game_ai__ExecuteForcedShutdownExhibitionMode[];
extern void* gVtable_game_ai__ExecuteOpenNumDisplayMiniGame[];
extern void* gVtable_game_ai__ExecutePhysicsRigidBodySensorChangeScale[];
extern void* gVtable_game_ai__ExecutePlayerRideJump[];
extern void* gVtable_game_ai__ExecutePlayerRideMovableObjSuccessHold[];
extern void* gVtable_game_ai__ExecuteShowCaption[];
extern void* gVtable_game_ai__ExecuteWaitFrameOrInput[];
extern void* gVtable_game_ai__ExecuteWaitFrameOrSkip[];
extern void* gVtable_game_ai__ExecuteWaitLoadScreen[];
extern void* gVtable_game_ai__ExecuteWmSetCloudShape[];
extern void* gVtable_game_ai__ExecuteWmSetWeatherTransitionForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetWorldBaseParamForTimeline[];
extern void* gVtable_game_ai__OneShotFaroreWindEmitStartEffect[];
extern void* gVtable_game_ai__OneShotOpenNumDisplayMiniGame[];
extern void* gVtable_game_ai__OneShotPhysicsElasticBodyOperationApplySphereForceImmediate[];
extern void* gVtable_game_ai__OneshotHandIKSetExternalTarget[];
extern void* gVtable_game_ai__QueryGenericCheckStateAbyss[];
extern void* gVtable_game_ai__QueryLifeGetLifeByActor[];
extern void* gVtable_game_ai__QueryMathF32Min2[];
extern void* gVtable_game_ai__QueryNaviGetLookDirYLimit[];
extern void* gVtable_game_ai__QueryPhysicsCheckPlayerContactSongOfTimeBlock[];
extern void* gVtable_game_ai__QueryPlayerASIsActiveHoldEvent[];
extern void* gVtable_game_ai__QueryPlayerGetRestartPosAndRot[];
extern void* gVtable_game_ai___LocalModule_d56e312d7b1bModule[];
extern void* gVtable_game_ai__SeqExecuteCloseAndUnloadScreenByLifetimeGroup[];
extern void* gVtable_game_ai__SeqExecuteSerializeCaption[];
extern void* gVtable_game_ai__SeqExeucteBeforehandLoadEventRequest[];
extern void* gVtable_game_ai__SeqOneShotInitializeLODModule[];
extern void* gVtable_game_ai__SeqOneShotInitializeOwnedHorseMgr[];
extern void* gVtable_game_ai__SeqOneShotInitializeVolumeStats[];
extern void* gVtable_game_ai__SeqOneShotLoadBancLoadMgr[];
extern void* gVtable_game_ai__SeqOneShotLoadBancParam[];
extern void* gVtable_game_ai__SeqOneShotSetFieldID[];
extern void* gVtable_game_ai__SeqQueryMathLessS32[];
extern void* gVtable_game_ai__OneShotMiniGameBombchuBowlingTargetRandomTranslate[];
extern void* gVtable_game_ai__OneShotSmallFarmPlantedBeans[];
extern void* gVtable_game_ai__ExecuteWaitInputTrue[];
extern void* gVtable_game_ai__OneShotDropDropUseAI[];
extern void* gVtable_game_ai__OneShotHorseSetIsCalcSkipProhibited[];
extern void* gVtable_game_ai__OneShotLodSetParent[];
extern void* gVtable_game_ai__OneShotSetDisplayHeartGauge[];
extern void* gVtable_game_ai__OneShotSetIsOpenLocationIfInMainEvent[];
extern void* gVtable_game_ai__OneshotIncreaseRupee[];
extern void* gVtable_game_ai__QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn[];
extern void* gVtable_game_ai__QueryLifeIsDamagedFromReflectedShootable[];
extern void* gVtable_game_ai__ExecuteGimmickSetIsHitEffectiveAtackFlag[];
extern void* gVtable_game_ai__QueryASGetEndFrame[];
extern void* gVtable_game_ai__QueryActorGetIsRespawn[];
extern void* gVtable_game_ai__QueryActorHolderGetMaxSizeOfActorHolderData[];
extern void* gVtable_game_ai__QueryActorHolderIsAllHoldActorSleepState[];
extern void* gVtable_game_ai__QueryAutoPlacementMgrSearchElementIndex[];
extern void* gVtable_game_ai__QueryPreActorHasReferenceLink[];
extern void* gVtable_game__ai_80e98470[];
extern void* gVtable_game_ai__OneShotCloseNumDisplayScreen[];
extern void* gVtable_game_ai__OneShotClothFreeze[];
extern void* gVtable_game_ai__OneShotClothUnfreeze[];
extern void* gVtable_game_ai__ExeccuteSensorHitMessagePlayer[];
extern void* gVtable_game_ai__ExecuteActorForceSetMtx[];
extern void* gVtable_game_ai__ExecuteBornMPGauge[];
extern void* gVtable_game_ai__ExecuteDungeonBossGohmaChangePartialToWholeBody[];
extern void* gVtable_game_ai__ExecuteInteractiveFloor[];
extern void* gVtable_game_ai__ExecuteNpcMusicianControlClothWarp[];
extern void* gVtable_game_ai__ExecutePathfindingSetLocalSteeringGoalPos[];
extern void* gVtable_game_ai__ExecuteWmChangePalette[];
extern void* gVtable_game__ai_80f08320[];
extern void* gVtable_game_ai__OneShotAIScheduleRailTraceSetForceCalcRate[];
extern void* gVtable_game_ai__OneShotAIScheduleRailTraceSetMoveToRatePosDist[];
extern void* gVtable_game_ai__OneShotCloseDemoScreen[];
extern void* gVtable_game_ai__OneShotHorseSetEnableIgnorePlayerOnEscape[];
extern void* gVtable_game_ai__OneShotNpcBlockerRegistDestinationPosition[];
extern void* gVtable_game_ai__OneShotRecoverByCureItem[];
extern void* gVtable_game_ai__OneShotRequestOpenActionGuide[];
extern void* gVtable_game_ai__OneShotRequestStaffRollEndInOut[];
extern void* gVtable_game_ai__OneShotRequestStopBadConditionTimer[];
extern void* gVtable_game_ai__OneShotReserveBornMPGauge[];
extern void* gVtable_game_ai__OneShotRidableChangeEnableAllSaddleRidde[];
extern void* gVtable_game_ai__OneShotSetBgmLocalPropertyNextTimeDiv[];
extern void* gVtable_game_ai__OneShotSetIsVisitLocation[];
extern void* gVtable_game_ai__OneShotSetMessageLogDisable[];
extern void* gVtable_game_ai__OneShotSetMiniGameTypeForPlayerStatus[];
extern void* gVtable_game_ai__OneShotSetOcclusionReferenceToListener[];
extern void* gVtable_game_ai__OneShotSetWastelandRatioTargetForSound[];
extern void* gVtable_game_ai__OneShotSoundSetMessageVoiceNoPosVoiceMode[];
extern void* gVtable_game_ai__OneShotSoundSetReflectEffectSetting[];
extern void* gVtable_game_ai__OneShotSplitOpenReadyGoScreen[];
extern void* gVtable_game_ai__QueryAIScheduleGetIsTargetInChaseArea[];
extern void* gVtable_game_ai__QueryBSAIsReturnFromInterruptThisFrameWithActionAttr[];
extern void* gVtable_game_ai__QueryCurveGetMaxX[];
extern void* gVtable_game_ai__QueryGetBaseLocationFromGameBancParam[];
extern void* gVtable_game_ai__QueryGetCurrentWorldMgrParam[];
extern void* gVtable_game_ai__QueryGetEnemyExtendDeathDownTime[];
extern void* gVtable_game_ai__QueryGetRenderCameraPos[];
extern void* gVtable_game_ai__QueryGetTargetLife[];
extern void* gVtable_game_ai__QueryLookIKControllerGetIsActive[];
extern void* gVtable_game_ai__QueryPlayerGetCurrentActionVerb[];
extern void* gVtable_game_ai__QueryRagdollReactionIsCurrentReactionEnableVelocityDrive[];
extern void* gVtable_game_ai__HoldWmSetWeatherDefault[];
extern void* gVtable_game_ai__ExecuteSweepOutTemporarySetSweepOutDir[];
extern void* gVtable_game_ai__ExecuteWaitCloseScreen[];
extern void* gVtable_game_ai__OneShotSetInteractiveFloorLayerHitMask[];
extern void* gVtable_game_ai__OneShotSoundChangeActiveEnvSound[];
extern void* gVtable_game_ai__OneShotSoundChangeEnableBgmInWaterFilter[];
extern void* gVtable_game_ai__OneShotSoundIgnoreDuckingBaseEnv[];
extern void* gVtable_game_ai__OneShotSoundSetReverbParamSnapshot[];
extern void* gVtable_game_ai__OneShotSoundStartBgmGetFanfare[];
extern void* gVtable_game_ai__GetIsMaxNumZero[];
extern void* gVtable_game_ai__QueryGeneralCounterGetCounterValue[];
extern void* gVtable_game_ai__QueryGetSunDir[];
extern void* gVtable_game_ai__QueryIsAbleToGetBagIfGet[];
extern void* gVtable_game_ai__QueryIsBadConditionTargetActor[];
extern void* gVtable_game_ai__QueryIsMaxStockNum[];
extern void* gVtable_game_ai__QueryIsOverStockNumIfGet[];
extern void* gVtable_game_ai__ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea[];
extern void* gVtable_game_ai__ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy[];
extern void* gVtable_game_ai__ExecuteBornHeartGaugeDefence[];
extern void* gVtable_game_ai__ExecuteCloseStaffRollEnd[];
extern void* gVtable_game_ai__ExecuteCloseStaffRollIfNecessary[];
extern void* gVtable_game_ai__ExecuteDungeonBossCommonSetNaviExtensionMessageId[];
extern void* gVtable_game_ai__ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame[];
extern void* gVtable_game_ai__ExecuteNaviAreaHintRegist[];
extern void* gVtable_game_ai__ExecuteOpenPerformanceImportantMenu[];
extern void* gVtable_game_ai__ExecuteOpenStaffRollEnd[];
extern void* gVtable_game_ai__ExecuteWaitEnemyInfoScreenInput[];
extern void* gVtable_game_ai__ExecuteWaitInputStaffRollTheEndNext[];
extern void* gVtable_game_ai__OneShotASRestartAutoPlayAnm[];
extern void* gVtable_game_ai__OneShotCloseDoCommand[];
extern void* gVtable_game_ai__OneShotCloseNumDisplayMiniGameScreen[];
extern void* gVtable_game_ai__OneShotConsumeDrinkFromSelectedBottle[];
extern void* gVtable_game_ai__OneShotDeathBossOnProcedures[];
extern void* gVtable_game_ai__OneShotDisplayStaffRollEndNext[];
extern void* gVtable_game_ai__OneShotDugeonMapASSetting[];
extern void* gVtable_game_ai__OneShotDungeonBossGohmaRegisterWayPoints[];
extern void* gVtable_game_ai__OneShotForceCloseNumDisplay[];
extern void* gVtable_game_ai__OneShotForceOutLocationUIIfNecessary[];
extern void* gVtable_game_ai__OneShotHeartPieceTakenDeadAfter[];
extern void* gVtable_game_ai__OneShotMiniGameCatchCuccoPositionLottery[];
extern void* gVtable_game_ai__OneShotNoticeActionGuideScreenClosable[];
extern void* gVtable_game_ai__OneShotNpcHyliaRunningManChildInitRailTraceData[];
extern void* gVtable_game_ai__OneShotOpenEnemyInfoScreen[];
extern void* gVtable_game_ai__OneShotOpenStaffRoll[];
extern void* gVtable_game_ai__OneShotRegisteredEnemyDictionary[];
extern void* gVtable_game_ai__OneShotRemoveSwordBigGoronChallengeActor[];
extern void* gVtable_game_ai__OneShotRequestDeleteChallengeMenuTapestry[];
extern void* gVtable_game_ai__OneShotRequestDeletePlayerEquipmentFromPouch[];
extern void* gVtable_game_ai__OneShotRequestFlushForFishMiniGameScore[];
extern void* gVtable_game_ai__OneShotRequestLoadStaffRollTable[];
extern void* gVtable_game_ai__OneShotRequestLoseRunningRaceAfterBancChanged[];
extern void* gVtable_game_ai__OneShotRequestOpenLoseRunningRaceSimpleInfo[];
extern void* gVtable_game_ai__OneShotRequestOpenVanishExchangeItemSimpleInfo[];
extern void* gVtable_game_ai__OneShotRequestReplaceEventSkipDucking[];
extern void* gVtable_game_ai__OneShotRequestVanishExchangeItemAfterBancChanged[];
extern void* gVtable_game_ai__OneShotReserveBornHeartGaugeDefence[];
extern void* gVtable_game_ai__OneShotReserveRecoverOrAddHeartGauge[];
extern void* gVtable_game_ai__OneShotResetSimpleInfo[];
extern void* gVtable_game_ai__OneShotRestorePouchFromEnemyMuseum[];
extern void* gVtable_game_ai__OneShotSendPlayReportForEnemyMuseumBattleTime[];
extern void* gVtable_game_ai__OneShotSoundEndForbidDialogDucking[];
extern void* gVtable_game_ai__OneShotSoundEndForbidScreenDucking[];
extern void* gVtable_game_ai__OneShotSoundRequestIgnoreSkipDucking[];
extern void* gVtable_game_ai__OneShotSoundStartBattleBgmNameSyncTimer[];
extern void* gVtable_game_ai__OneShotSyncPlayerEquipmentAndPouch[];
extern void* gVtable_game_ai__OneShotTimerValue[];
extern void* gVtable_game_ai__ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea[];
extern void* gVtable_game_ai__ExecuteChangeLocalDepthShadorForceDir[];
extern void* gVtable_game_ai__ExecuteDungeonBossGohmaClimbProc[];
extern void* gVtable_game_ai__ExecuteEventFadeInForTimeline[];
extern void* gVtable_game_ai__ExecuteOpenHeartGaugeAndRecoverForTimeline[];
extern void* gVtable_game_ai__ExecuteSoundHoldDucking[];
extern void* gVtable_game_ai__OneShotAIScheduleRailTraceSetIsCalcXZDistance[];
extern void* gVtable_game_ai__OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite[];
extern void* gVtable_game_ai__OneShotBeginForbidScreenDucking[];
extern void* gVtable_game_ai__OneShotGameDataSetCurrentTimeStruct[];
extern void* gVtable_game_ai__OneShotGameDataSetDayTimeStruct[];
extern void* gVtable_game_ai__OneShotMiniGameChoiceTreasureProgressPhase[];
extern void* gVtable_game_ai__OneShotMinigameHorseSetPenalty[];
extern void* gVtable_game_ai__OneShotMinigameTimerStopAnim[];
extern void* gVtable_game_ai__OneShotOpenActionGuideScreen[];
extern void* gVtable_game_ai__OneShotOpenDoCommand[];
extern void* gVtable_game_ai__OneShotOpenPlayAutoReadyGoScreen[];
extern void* gVtable_game_ai__OneShotPhysicsSetSystemGroupIDAllByActor[];
}

namespace game::ai {
SeqQueryIsCpuBoostModeFastLoad* SeqQueryIsCpuBoostModeFastLoad::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsCpuBoostModeFastLoad), heap, alignof(SeqQueryIsCpuBoostModeFastLoad));
    auto* node = new (storage) SeqQueryIsCpuBoostModeFastLoad;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsCpuBoostModeFastLoad;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsCreatedPouchPlayerChild* SeqQueryIsCreatedPouchPlayerChild::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsCreatedPouchPlayerChild), heap, alignof(SeqQueryIsCreatedPouchPlayerChild));
    auto* node = new (storage) SeqQueryIsCreatedPouchPlayerChild;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsCreatedPouchPlayerChild;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsDisplayHeartGaugeOnDemo* SeqQueryIsDisplayHeartGaugeOnDemo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsDisplayHeartGaugeOnDemo), heap, alignof(SeqQueryIsDisplayHeartGaugeOnDemo));
    auto* node = new (storage) SeqQueryIsDisplayHeartGaugeOnDemo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsDisplayHeartGaugeOnDemo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsDowningAmiiboButtonOfOption* SeqQueryIsDowningAmiiboButtonOfOption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsDowningAmiiboButtonOfOption), heap, alignof(SeqQueryIsDowningAmiiboButtonOfOption));
    auto* node = new (storage) SeqQueryIsDowningAmiiboButtonOfOption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsDowningAmiiboButtonOfOption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsExecutingScript* SeqQueryIsExecutingScript::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsExecutingScript), heap, alignof(SeqQueryIsExecutingScript));
    auto* node = new (storage) SeqQueryIsExecutingScript;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsExecutingScript;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsImportantMenuDetail* SeqQueryIsImportantMenuDetail::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsImportantMenuDetail), heap, alignof(SeqQueryIsImportantMenuDetail));
    auto* node = new (storage) SeqQueryIsImportantMenuDetail;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsImportantMenuDetail;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsLayerVisible* SeqQueryIsLayerVisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsLayerVisible), heap, alignof(SeqQueryIsLayerVisible));
    auto* node = new (storage) SeqQueryIsLayerVisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsLayerVisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsNaviAreaHint* SeqQueryIsNaviAreaHint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsNaviAreaHint), heap, alignof(SeqQueryIsNaviAreaHint));
    auto* node = new (storage) SeqQueryIsNaviAreaHint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsNaviAreaHint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsNaviLockOnHint* SeqQueryIsNaviLockOnHint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsNaviLockOnHint), heap, alignof(SeqQueryIsNaviLockOnHint));
    auto* node = new (storage) SeqQueryIsNaviLockOnHint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsNaviLockOnHint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsOnAmiiboButtonOfOption* SeqQueryIsOnAmiiboButtonOfOption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsOnAmiiboButtonOfOption), heap, alignof(SeqQueryIsOnAmiiboButtonOfOption));
    auto* node = new (storage) SeqQueryIsOnAmiiboButtonOfOption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsOnAmiiboButtonOfOption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsPlayingTransitionOrInAfterAnim* SeqQueryIsPlayingTransitionOrInAfterAnim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsPlayingTransitionOrInAfterAnim), heap, alignof(SeqQueryIsPlayingTransitionOrInAfterAnim));
    auto* node = new (storage) SeqQueryIsPlayingTransitionOrInAfterAnim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsPlayingTransitionOrInAfterAnim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll* SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll), heap, alignof(SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll));
    auto* node = new (storage) SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsRequestLoseRunningRaceAfterBancChanged* SeqQueryIsRequestLoseRunningRaceAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsRequestLoseRunningRaceAfterBancChanged), heap, alignof(SeqQueryIsRequestLoseRunningRaceAfterBancChanged));
    auto* node = new (storage) SeqQueryIsRequestLoseRunningRaceAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsRequestLoseRunningRaceAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsRequestVanishExchangeItemAfterBancChanged* SeqQueryIsRequestVanishExchangeItemAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsRequestVanishExchangeItemAfterBancChanged), heap, alignof(SeqQueryIsRequestVanishExchangeItemAfterBancChanged));
    auto* node = new (storage) SeqQueryIsRequestVanishExchangeItemAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsRequestVanishExchangeItemAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsTimerUnvisibleInDreamWorld* SeqQueryIsTimerUnvisibleInDreamWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsTimerUnvisibleInDreamWorld), heap, alignof(SeqQueryIsTimerUnvisibleInDreamWorld));
    auto* node = new (storage) SeqQueryIsTimerUnvisibleInDreamWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsTimerUnvisibleInDreamWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryMessageDialogIsOcarina* SeqQueryMessageDialogIsOcarina::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryMessageDialogIsOcarina), heap, alignof(SeqQueryMessageDialogIsOcarina));
    auto* node = new (storage) SeqQueryMessageDialogIsOcarina;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryMessageDialogIsOcarina;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryMessageDialogIsSage* SeqQueryMessageDialogIsSage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryMessageDialogIsSage), heap, alignof(SeqQueryMessageDialogIsSage));
    auto* node = new (storage) SeqQueryMessageDialogIsSage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryMessageDialogIsSage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryNumDisplayMiniGameVisibleByMenu* SeqQueryNumDisplayMiniGameVisibleByMenu::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryNumDisplayMiniGameVisibleByMenu), heap, alignof(SeqQueryNumDisplayMiniGameVisibleByMenu));
    auto* node = new (storage) SeqQueryNumDisplayMiniGameVisibleByMenu;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryNumDisplayMiniGameVisibleByMenu;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryNumDisplayVisibleByMenu* SeqQueryNumDisplayVisibleByMenu::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryNumDisplayVisibleByMenu), heap, alignof(SeqQueryNumDisplayVisibleByMenu));
    auto* node = new (storage) SeqQueryNumDisplayVisibleByMenu;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryNumDisplayVisibleByMenu;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQuerySetUnvisibleTimerScreenOnEvent* SeqQuerySetUnvisibleTimerScreenOnEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQuerySetUnvisibleTimerScreenOnEvent), heap, alignof(SeqQuerySetUnvisibleTimerScreenOnEvent));
    auto* node = new (storage) SeqQuerySetUnvisibleTimerScreenOnEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQuerySetUnvisibleTimerScreenOnEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SetQueryIsMiniMap* SetQueryIsMiniMap::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SetQueryIsMiniMap), heap, alignof(SetQueryIsMiniMap));
    auto* node = new (storage) SetQueryIsMiniMap;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SetQueryIsMiniMap;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerJumpOut* ExecuteEventPlayerJumpOut::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerJumpOut), heap, alignof(ExecuteEventPlayerJumpOut));
    auto* node = new (storage) ExecuteEventPlayerJumpOut;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerJumpOut;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerSetItemForMiniGame* ExecuteEventPlayerSetItemForMiniGame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerSetItemForMiniGame), heap, alignof(ExecuteEventPlayerSetItemForMiniGame));
    auto* node = new (storage) ExecuteEventPlayerSetItemForMiniGame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerSetItemForMiniGame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteForcedShutdownExhibitionMode* ExecuteForcedShutdownExhibitionMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteForcedShutdownExhibitionMode), heap, alignof(ExecuteForcedShutdownExhibitionMode));
    auto* node = new (storage) ExecuteForcedShutdownExhibitionMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteForcedShutdownExhibitionMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenNumDisplayMiniGame* ExecuteOpenNumDisplayMiniGame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenNumDisplayMiniGame), heap, alignof(ExecuteOpenNumDisplayMiniGame));
    auto* node = new (storage) ExecuteOpenNumDisplayMiniGame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOpenNumDisplayMiniGame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsRigidBodySensorChangeScale* ExecutePhysicsRigidBodySensorChangeScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsRigidBodySensorChangeScale), heap, alignof(ExecutePhysicsRigidBodySensorChangeScale));
    auto* node = new (storage) ExecutePhysicsRigidBodySensorChangeScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsRigidBodySensorChangeScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerRideJump* ExecutePlayerRideJump::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerRideJump), heap, alignof(ExecutePlayerRideJump));
    auto* node = new (storage) ExecutePlayerRideJump;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerRideJump;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerRideMovableObjSuccessHold* ExecutePlayerRideMovableObjSuccessHold::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerRideMovableObjSuccessHold), heap, alignof(ExecutePlayerRideMovableObjSuccessHold));
    auto* node = new (storage) ExecutePlayerRideMovableObjSuccessHold;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerRideMovableObjSuccessHold;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteShowCaption* ExecuteShowCaption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteShowCaption), heap, alignof(ExecuteShowCaption));
    auto* node = new (storage) ExecuteShowCaption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteShowCaption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitFrameOrInput* ExecuteWaitFrameOrInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitFrameOrInput), heap, alignof(ExecuteWaitFrameOrInput));
    auto* node = new (storage) ExecuteWaitFrameOrInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitFrameOrInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitFrameOrSkip* ExecuteWaitFrameOrSkip::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitFrameOrSkip), heap, alignof(ExecuteWaitFrameOrSkip));
    auto* node = new (storage) ExecuteWaitFrameOrSkip;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitFrameOrSkip;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitLoadScreen* ExecuteWaitLoadScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitLoadScreen), heap, alignof(ExecuteWaitLoadScreen));
    auto* node = new (storage) ExecuteWaitLoadScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitLoadScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetCloudShape* ExecuteWmSetCloudShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetCloudShape), heap, alignof(ExecuteWmSetCloudShape));
    auto* node = new (storage) ExecuteWmSetCloudShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetCloudShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetWeatherTransitionForTimeline* ExecuteWmSetWeatherTransitionForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetWeatherTransitionForTimeline), heap, alignof(ExecuteWmSetWeatherTransitionForTimeline));
    auto* node = new (storage) ExecuteWmSetWeatherTransitionForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetWeatherTransitionForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetWorldBaseParamForTimeline* ExecuteWmSetWorldBaseParamForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetWorldBaseParamForTimeline), heap, alignof(ExecuteWmSetWorldBaseParamForTimeline));
    auto* node = new (storage) ExecuteWmSetWorldBaseParamForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetWorldBaseParamForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFaroreWindEmitStartEffect* OneShotFaroreWindEmitStartEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFaroreWindEmitStartEffect), heap, alignof(OneShotFaroreWindEmitStartEffect));
    auto* node = new (storage) OneShotFaroreWindEmitStartEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFaroreWindEmitStartEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenNumDisplayMiniGame* OneShotOpenNumDisplayMiniGame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenNumDisplayMiniGame), heap, alignof(OneShotOpenNumDisplayMiniGame));
    auto* node = new (storage) OneShotOpenNumDisplayMiniGame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenNumDisplayMiniGame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsElasticBodyOperationApplySphereForceImmediate* OneShotPhysicsElasticBodyOperationApplySphereForceImmediate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsElasticBodyOperationApplySphereForceImmediate), heap, alignof(OneShotPhysicsElasticBodyOperationApplySphereForceImmediate));
    auto* node = new (storage) OneShotPhysicsElasticBodyOperationApplySphereForceImmediate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsElasticBodyOperationApplySphereForceImmediate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotHandIKSetExternalTarget* OneshotHandIKSetExternalTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotHandIKSetExternalTarget), heap, alignof(OneshotHandIKSetExternalTarget));
    auto* node = new (storage) OneshotHandIKSetExternalTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotHandIKSetExternalTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericCheckStateAbyss* QueryGenericCheckStateAbyss::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericCheckStateAbyss), heap, alignof(QueryGenericCheckStateAbyss));
    auto* node = new (storage) QueryGenericCheckStateAbyss;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericCheckStateAbyss;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeGetLifeByActor* QueryLifeGetLifeByActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeGetLifeByActor), heap, alignof(QueryLifeGetLifeByActor));
    auto* node = new (storage) QueryLifeGetLifeByActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeGetLifeByActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathF32Min2* QueryMathF32Min2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathF32Min2), heap, alignof(QueryMathF32Min2));
    auto* node = new (storage) QueryMathF32Min2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathF32Min2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetLookDirYLimit* QueryNaviGetLookDirYLimit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetLookDirYLimit), heap, alignof(QueryNaviGetLookDirYLimit));
    auto* node = new (storage) QueryNaviGetLookDirYLimit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetLookDirYLimit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCheckPlayerContactSongOfTimeBlock* QueryPhysicsCheckPlayerContactSongOfTimeBlock::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCheckPlayerContactSongOfTimeBlock), heap, alignof(QueryPhysicsCheckPlayerContactSongOfTimeBlock));
    auto* node = new (storage) QueryPhysicsCheckPlayerContactSongOfTimeBlock;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCheckPlayerContactSongOfTimeBlock;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerASIsActiveHoldEvent* QueryPlayerASIsActiveHoldEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerASIsActiveHoldEvent), heap, alignof(QueryPlayerASIsActiveHoldEvent));
    auto* node = new (storage) QueryPlayerASIsActiveHoldEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerASIsActiveHoldEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetRestartPosAndRot* QueryPlayerGetRestartPosAndRot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetRestartPosAndRot), heap, alignof(QueryPlayerGetRestartPosAndRot));
    auto* node = new (storage) QueryPlayerGetRestartPosAndRot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetRestartPosAndRot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
_LocalModule_d56e312d7b1bModule* _LocalModule_d56e312d7b1bModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(_LocalModule_d56e312d7b1bModule), heap, alignof(_LocalModule_d56e312d7b1bModule));
    auto* node = new (storage) _LocalModule_d56e312d7b1bModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai___LocalModule_d56e312d7b1bModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteCloseAndUnloadScreenByLifetimeGroup* SeqExecuteCloseAndUnloadScreenByLifetimeGroup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteCloseAndUnloadScreenByLifetimeGroup), heap, alignof(SeqExecuteCloseAndUnloadScreenByLifetimeGroup));
    auto* node = new (storage) SeqExecuteCloseAndUnloadScreenByLifetimeGroup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteCloseAndUnloadScreenByLifetimeGroup;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteSerializeCaption* SeqExecuteSerializeCaption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteSerializeCaption), heap, alignof(SeqExecuteSerializeCaption));
    auto* node = new (storage) SeqExecuteSerializeCaption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteSerializeCaption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExeucteBeforehandLoadEventRequest* SeqExeucteBeforehandLoadEventRequest::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExeucteBeforehandLoadEventRequest), heap, alignof(SeqExeucteBeforehandLoadEventRequest));
    auto* node = new (storage) SeqExeucteBeforehandLoadEventRequest;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExeucteBeforehandLoadEventRequest;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeLODModule* SeqOneShotInitializeLODModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeLODModule), heap, alignof(SeqOneShotInitializeLODModule));
    auto* node = new (storage) SeqOneShotInitializeLODModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeLODModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeOwnedHorseMgr* SeqOneShotInitializeOwnedHorseMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeOwnedHorseMgr), heap, alignof(SeqOneShotInitializeOwnedHorseMgr));
    auto* node = new (storage) SeqOneShotInitializeOwnedHorseMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeOwnedHorseMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeVolumeStats* SeqOneShotInitializeVolumeStats::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeVolumeStats), heap, alignof(SeqOneShotInitializeVolumeStats));
    auto* node = new (storage) SeqOneShotInitializeVolumeStats;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeVolumeStats;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotLoadBancLoadMgr* SeqOneShotLoadBancLoadMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotLoadBancLoadMgr), heap, alignof(SeqOneShotLoadBancLoadMgr));
    auto* node = new (storage) SeqOneShotLoadBancLoadMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotLoadBancLoadMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotLoadBancParam* SeqOneShotLoadBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotLoadBancParam), heap, alignof(SeqOneShotLoadBancParam));
    auto* node = new (storage) SeqOneShotLoadBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotLoadBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetFieldID* SeqOneShotSetFieldID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetFieldID), heap, alignof(SeqOneShotSetFieldID));
    auto* node = new (storage) SeqOneShotSetFieldID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetFieldID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryMathLessS32* SeqQueryMathLessS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryMathLessS32), heap, alignof(SeqQueryMathLessS32));
    auto* node = new (storage) SeqQueryMathLessS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryMathLessS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameBombchuBowlingTargetRandomTranslate* OneShotMiniGameBombchuBowlingTargetRandomTranslate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameBombchuBowlingTargetRandomTranslate), heap, alignof(OneShotMiniGameBombchuBowlingTargetRandomTranslate));
    auto* node = new (storage) OneShotMiniGameBombchuBowlingTargetRandomTranslate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotMiniGameBombchuBowlingTargetRandomTranslate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSmallFarmPlantedBeans* OneShotSmallFarmPlantedBeans::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSmallFarmPlantedBeans), heap, alignof(OneShotSmallFarmPlantedBeans));
    auto* node = new (storage) OneShotSmallFarmPlantedBeans;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSmallFarmPlantedBeans;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitInputTrue* ExecuteWaitInputTrue::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitInputTrue), heap, alignof(ExecuteWaitInputTrue));
    auto* node = new (storage) ExecuteWaitInputTrue;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitInputTrue;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDropDropUseAI* OneShotDropDropUseAI::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDropDropUseAI), heap, alignof(OneShotDropDropUseAI));
    auto* node = new (storage) OneShotDropDropUseAI;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDropDropUseAI;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotHorseSetIsCalcSkipProhibited* OneShotHorseSetIsCalcSkipProhibited::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotHorseSetIsCalcSkipProhibited), heap, alignof(OneShotHorseSetIsCalcSkipProhibited));
    auto* node = new (storage) OneShotHorseSetIsCalcSkipProhibited;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotHorseSetIsCalcSkipProhibited;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLodSetParent* OneShotLodSetParent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLodSetParent), heap, alignof(OneShotLodSetParent));
    auto* node = new (storage) OneShotLodSetParent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLodSetParent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDisplayHeartGauge* OneShotSetDisplayHeartGauge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDisplayHeartGauge), heap, alignof(OneShotSetDisplayHeartGauge));
    auto* node = new (storage) OneShotSetDisplayHeartGauge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDisplayHeartGauge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetIsOpenLocationIfInMainEvent* OneShotSetIsOpenLocationIfInMainEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetIsOpenLocationIfInMainEvent), heap, alignof(OneShotSetIsOpenLocationIfInMainEvent));
    auto* node = new (storage) OneShotSetIsOpenLocationIfInMainEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetIsOpenLocationIfInMainEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotIncreaseRupee* OneshotIncreaseRupee::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotIncreaseRupee), heap, alignof(OneshotIncreaseRupee));
    auto* node = new (storage) OneshotIncreaseRupee;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotIncreaseRupee;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn* QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn), heap, alignof(QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn));
    auto* node = new (storage) QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeIsDamagedFromReflectedShootable* QueryLifeIsDamagedFromReflectedShootable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeIsDamagedFromReflectedShootable), heap, alignof(QueryLifeIsDamagedFromReflectedShootable));
    auto* node = new (storage) QueryLifeIsDamagedFromReflectedShootable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeIsDamagedFromReflectedShootable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGimmickSetIsHitEffectiveAtackFlag* ExecuteGimmickSetIsHitEffectiveAtackFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGimmickSetIsHitEffectiveAtackFlag), heap, alignof(ExecuteGimmickSetIsHitEffectiveAtackFlag));
    auto* node = new (storage) ExecuteGimmickSetIsHitEffectiveAtackFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGimmickSetIsHitEffectiveAtackFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASGetEndFrame* QueryASGetEndFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASGetEndFrame), heap, alignof(QueryASGetEndFrame));
    auto* node = new (storage) QueryASGetEndFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASGetEndFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetIsRespawn* QueryActorGetIsRespawn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetIsRespawn), heap, alignof(QueryActorGetIsRespawn));
    auto* node = new (storage) QueryActorGetIsRespawn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetIsRespawn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderGetMaxSizeOfActorHolderData* QueryActorHolderGetMaxSizeOfActorHolderData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderGetMaxSizeOfActorHolderData), heap, alignof(QueryActorHolderGetMaxSizeOfActorHolderData));
    auto* node = new (storage) QueryActorHolderGetMaxSizeOfActorHolderData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderGetMaxSizeOfActorHolderData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderIsAllHoldActorSleepState* QueryActorHolderIsAllHoldActorSleepState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderIsAllHoldActorSleepState), heap, alignof(QueryActorHolderIsAllHoldActorSleepState));
    auto* node = new (storage) QueryActorHolderIsAllHoldActorSleepState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderIsAllHoldActorSleepState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAutoPlacementMgrSearchElementIndex* QueryAutoPlacementMgrSearchElementIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAutoPlacementMgrSearchElementIndex), heap, alignof(QueryAutoPlacementMgrSearchElementIndex));
    auto* node = new (storage) QueryAutoPlacementMgrSearchElementIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAutoPlacementMgrSearchElementIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPreActorHasReferenceLink* QueryPreActorHasReferenceLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPreActorHasReferenceLink), heap, alignof(QueryPreActorHasReferenceLink));
    auto* node = new (storage) QueryPreActorHasReferenceLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPreActorHasReferenceLink;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80e98470* ai_80e98470::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80e98470), heap, alignof(ai_80e98470));
    auto* node = new (storage) ai_80e98470;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game__ai_80e98470;
    return node;
}
}  // namespace game

namespace game::ai {
OneShotCloseNumDisplayScreen* OneShotCloseNumDisplayScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCloseNumDisplayScreen), heap, alignof(OneShotCloseNumDisplayScreen));
    auto* node = new (storage) OneShotCloseNumDisplayScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotCloseNumDisplayScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotClothFreeze* OneShotClothFreeze::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotClothFreeze), heap, alignof(OneShotClothFreeze));
    auto* node = new (storage) OneShotClothFreeze;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotClothFreeze;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotClothUnfreeze* OneShotClothUnfreeze::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotClothUnfreeze), heap, alignof(OneShotClothUnfreeze));
    auto* node = new (storage) OneShotClothUnfreeze;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotClothUnfreeze;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExeccuteSensorHitMessagePlayer* ExeccuteSensorHitMessagePlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExeccuteSensorHitMessagePlayer), heap, alignof(ExeccuteSensorHitMessagePlayer));
    auto* node = new (storage) ExeccuteSensorHitMessagePlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExeccuteSensorHitMessagePlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorForceSetMtx* ExecuteActorForceSetMtx::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorForceSetMtx), heap, alignof(ExecuteActorForceSetMtx));
    auto* node = new (storage) ExecuteActorForceSetMtx;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorForceSetMtx;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBornMPGauge* ExecuteBornMPGauge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBornMPGauge), heap, alignof(ExecuteBornMPGauge));
    auto* node = new (storage) ExecuteBornMPGauge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBornMPGauge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDungeonBossGohmaChangePartialToWholeBody* ExecuteDungeonBossGohmaChangePartialToWholeBody::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDungeonBossGohmaChangePartialToWholeBody), heap, alignof(ExecuteDungeonBossGohmaChangePartialToWholeBody));
    auto* node = new (storage) ExecuteDungeonBossGohmaChangePartialToWholeBody;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDungeonBossGohmaChangePartialToWholeBody;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteInteractiveFloor* ExecuteInteractiveFloor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteInteractiveFloor), heap, alignof(ExecuteInteractiveFloor));
    auto* node = new (storage) ExecuteInteractiveFloor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteInteractiveFloor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNpcMusicianControlClothWarp* ExecuteNpcMusicianControlClothWarp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNpcMusicianControlClothWarp), heap, alignof(ExecuteNpcMusicianControlClothWarp));
    auto* node = new (storage) ExecuteNpcMusicianControlClothWarp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteNpcMusicianControlClothWarp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePathfindingSetLocalSteeringGoalPos* ExecutePathfindingSetLocalSteeringGoalPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePathfindingSetLocalSteeringGoalPos), heap, alignof(ExecutePathfindingSetLocalSteeringGoalPos));
    auto* node = new (storage) ExecutePathfindingSetLocalSteeringGoalPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePathfindingSetLocalSteeringGoalPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmChangePalette* ExecuteWmChangePalette::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmChangePalette), heap, alignof(ExecuteWmChangePalette));
    auto* node = new (storage) ExecuteWmChangePalette;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmChangePalette;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80f08320* ai_80f08320::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80f08320), heap, alignof(ai_80f08320));
    auto* node = new (storage) ai_80f08320;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game__ai_80f08320;
    return node;
}
}  // namespace game

namespace game::ai {
OneShotAIScheduleRailTraceSetForceCalcRate* OneShotAIScheduleRailTraceSetForceCalcRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleRailTraceSetForceCalcRate), heap, alignof(OneShotAIScheduleRailTraceSetForceCalcRate));
    auto* node = new (storage) OneShotAIScheduleRailTraceSetForceCalcRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAIScheduleRailTraceSetForceCalcRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleRailTraceSetMoveToRatePosDist* OneShotAIScheduleRailTraceSetMoveToRatePosDist::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleRailTraceSetMoveToRatePosDist), heap, alignof(OneShotAIScheduleRailTraceSetMoveToRatePosDist));
    auto* node = new (storage) OneShotAIScheduleRailTraceSetMoveToRatePosDist;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAIScheduleRailTraceSetMoveToRatePosDist;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCloseDemoScreen* OneShotCloseDemoScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCloseDemoScreen), heap, alignof(OneShotCloseDemoScreen));
    auto* node = new (storage) OneShotCloseDemoScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotCloseDemoScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotHorseSetEnableIgnorePlayerOnEscape* OneShotHorseSetEnableIgnorePlayerOnEscape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotHorseSetEnableIgnorePlayerOnEscape), heap, alignof(OneShotHorseSetEnableIgnorePlayerOnEscape));
    auto* node = new (storage) OneShotHorseSetEnableIgnorePlayerOnEscape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotHorseSetEnableIgnorePlayerOnEscape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcBlockerRegistDestinationPosition* OneShotNpcBlockerRegistDestinationPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcBlockerRegistDestinationPosition), heap, alignof(OneShotNpcBlockerRegistDestinationPosition));
    auto* node = new (storage) OneShotNpcBlockerRegistDestinationPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNpcBlockerRegistDestinationPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRecoverByCureItem* OneShotRecoverByCureItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRecoverByCureItem), heap, alignof(OneShotRecoverByCureItem));
    auto* node = new (storage) OneShotRecoverByCureItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRecoverByCureItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestOpenActionGuide* OneShotRequestOpenActionGuide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestOpenActionGuide), heap, alignof(OneShotRequestOpenActionGuide));
    auto* node = new (storage) OneShotRequestOpenActionGuide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestOpenActionGuide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestStaffRollEndInOut* OneShotRequestStaffRollEndInOut::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestStaffRollEndInOut), heap, alignof(OneShotRequestStaffRollEndInOut));
    auto* node = new (storage) OneShotRequestStaffRollEndInOut;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestStaffRollEndInOut;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestStopBadConditionTimer* OneShotRequestStopBadConditionTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestStopBadConditionTimer), heap, alignof(OneShotRequestStopBadConditionTimer));
    auto* node = new (storage) OneShotRequestStopBadConditionTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestStopBadConditionTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotReserveBornMPGauge* OneShotReserveBornMPGauge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotReserveBornMPGauge), heap, alignof(OneShotReserveBornMPGauge));
    auto* node = new (storage) OneShotReserveBornMPGauge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotReserveBornMPGauge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRidableChangeEnableAllSaddleRidde* OneShotRidableChangeEnableAllSaddleRidde::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRidableChangeEnableAllSaddleRidde), heap, alignof(OneShotRidableChangeEnableAllSaddleRidde));
    auto* node = new (storage) OneShotRidableChangeEnableAllSaddleRidde;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRidableChangeEnableAllSaddleRidde;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetBgmLocalPropertyNextTimeDiv* OneShotSetBgmLocalPropertyNextTimeDiv::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetBgmLocalPropertyNextTimeDiv), heap, alignof(OneShotSetBgmLocalPropertyNextTimeDiv));
    auto* node = new (storage) OneShotSetBgmLocalPropertyNextTimeDiv;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetBgmLocalPropertyNextTimeDiv;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetIsVisitLocation* OneShotSetIsVisitLocation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetIsVisitLocation), heap, alignof(OneShotSetIsVisitLocation));
    auto* node = new (storage) OneShotSetIsVisitLocation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetIsVisitLocation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetMessageLogDisable* OneShotSetMessageLogDisable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetMessageLogDisable), heap, alignof(OneShotSetMessageLogDisable));
    auto* node = new (storage) OneShotSetMessageLogDisable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetMessageLogDisable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetMiniGameTypeForPlayerStatus* OneShotSetMiniGameTypeForPlayerStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetMiniGameTypeForPlayerStatus), heap, alignof(OneShotSetMiniGameTypeForPlayerStatus));
    auto* node = new (storage) OneShotSetMiniGameTypeForPlayerStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetMiniGameTypeForPlayerStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetOcclusionReferenceToListener* OneShotSetOcclusionReferenceToListener::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetOcclusionReferenceToListener), heap, alignof(OneShotSetOcclusionReferenceToListener));
    auto* node = new (storage) OneShotSetOcclusionReferenceToListener;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetOcclusionReferenceToListener;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetWastelandRatioTargetForSound* OneShotSetWastelandRatioTargetForSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetWastelandRatioTargetForSound), heap, alignof(OneShotSetWastelandRatioTargetForSound));
    auto* node = new (storage) OneShotSetWastelandRatioTargetForSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetWastelandRatioTargetForSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetMessageVoiceNoPosVoiceMode* OneShotSoundSetMessageVoiceNoPosVoiceMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetMessageVoiceNoPosVoiceMode), heap, alignof(OneShotSoundSetMessageVoiceNoPosVoiceMode));
    auto* node = new (storage) OneShotSoundSetMessageVoiceNoPosVoiceMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetMessageVoiceNoPosVoiceMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetReflectEffectSetting* OneShotSoundSetReflectEffectSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetReflectEffectSetting), heap, alignof(OneShotSoundSetReflectEffectSetting));
    auto* node = new (storage) OneShotSoundSetReflectEffectSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetReflectEffectSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSplitOpenReadyGoScreen* OneShotSplitOpenReadyGoScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSplitOpenReadyGoScreen), heap, alignof(OneShotSplitOpenReadyGoScreen));
    auto* node = new (storage) OneShotSplitOpenReadyGoScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSplitOpenReadyGoScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetIsTargetInChaseArea* QueryAIScheduleGetIsTargetInChaseArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetIsTargetInChaseArea), heap, alignof(QueryAIScheduleGetIsTargetInChaseArea));
    auto* node = new (storage) QueryAIScheduleGetIsTargetInChaseArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetIsTargetInChaseArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsReturnFromInterruptThisFrameWithActionAttr* QueryBSAIsReturnFromInterruptThisFrameWithActionAttr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsReturnFromInterruptThisFrameWithActionAttr), heap, alignof(QueryBSAIsReturnFromInterruptThisFrameWithActionAttr));
    auto* node = new (storage) QueryBSAIsReturnFromInterruptThisFrameWithActionAttr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsReturnFromInterruptThisFrameWithActionAttr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCurveGetMaxX* QueryCurveGetMaxX::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCurveGetMaxX), heap, alignof(QueryCurveGetMaxX));
    auto* node = new (storage) QueryCurveGetMaxX;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCurveGetMaxX;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetBaseLocationFromGameBancParam* QueryGetBaseLocationFromGameBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetBaseLocationFromGameBancParam), heap, alignof(QueryGetBaseLocationFromGameBancParam));
    auto* node = new (storage) QueryGetBaseLocationFromGameBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetBaseLocationFromGameBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetCurrentWorldMgrParam* QueryGetCurrentWorldMgrParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetCurrentWorldMgrParam), heap, alignof(QueryGetCurrentWorldMgrParam));
    auto* node = new (storage) QueryGetCurrentWorldMgrParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetCurrentWorldMgrParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetEnemyExtendDeathDownTime* QueryGetEnemyExtendDeathDownTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetEnemyExtendDeathDownTime), heap, alignof(QueryGetEnemyExtendDeathDownTime));
    auto* node = new (storage) QueryGetEnemyExtendDeathDownTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetEnemyExtendDeathDownTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetRenderCameraPos* QueryGetRenderCameraPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetRenderCameraPos), heap, alignof(QueryGetRenderCameraPos));
    auto* node = new (storage) QueryGetRenderCameraPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetRenderCameraPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetTargetLife* QueryGetTargetLife::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetTargetLife), heap, alignof(QueryGetTargetLife));
    auto* node = new (storage) QueryGetTargetLife;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetTargetLife;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLookIKControllerGetIsActive* QueryLookIKControllerGetIsActive::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLookIKControllerGetIsActive), heap, alignof(QueryLookIKControllerGetIsActive));
    auto* node = new (storage) QueryLookIKControllerGetIsActive;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLookIKControllerGetIsActive;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetCurrentActionVerb* QueryPlayerGetCurrentActionVerb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetCurrentActionVerb), heap, alignof(QueryPlayerGetCurrentActionVerb));
    auto* node = new (storage) QueryPlayerGetCurrentActionVerb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetCurrentActionVerb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRagdollReactionIsCurrentReactionEnableVelocityDrive* QueryRagdollReactionIsCurrentReactionEnableVelocityDrive::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRagdollReactionIsCurrentReactionEnableVelocityDrive), heap, alignof(QueryRagdollReactionIsCurrentReactionEnableVelocityDrive));
    auto* node = new (storage) QueryRagdollReactionIsCurrentReactionEnableVelocityDrive;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRagdollReactionIsCurrentReactionEnableVelocityDrive;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetWeatherDefault* HoldWmSetWeatherDefault::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetWeatherDefault), heap, alignof(HoldWmSetWeatherDefault));
    auto* node = new (storage) HoldWmSetWeatherDefault;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetWeatherDefault;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSweepOutTemporarySetSweepOutDir* ExecuteSweepOutTemporarySetSweepOutDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSweepOutTemporarySetSweepOutDir), heap, alignof(ExecuteSweepOutTemporarySetSweepOutDir));
    auto* node = new (storage) ExecuteSweepOutTemporarySetSweepOutDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSweepOutTemporarySetSweepOutDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitCloseScreen* ExecuteWaitCloseScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitCloseScreen), heap, alignof(ExecuteWaitCloseScreen));
    auto* node = new (storage) ExecuteWaitCloseScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitCloseScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetInteractiveFloorLayerHitMask* OneShotSetInteractiveFloorLayerHitMask::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetInteractiveFloorLayerHitMask), heap, alignof(OneShotSetInteractiveFloorLayerHitMask));
    auto* node = new (storage) OneShotSetInteractiveFloorLayerHitMask;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetInteractiveFloorLayerHitMask;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundChangeActiveEnvSound* OneShotSoundChangeActiveEnvSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundChangeActiveEnvSound), heap, alignof(OneShotSoundChangeActiveEnvSound));
    auto* node = new (storage) OneShotSoundChangeActiveEnvSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundChangeActiveEnvSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundChangeEnableBgmInWaterFilter* OneShotSoundChangeEnableBgmInWaterFilter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundChangeEnableBgmInWaterFilter), heap, alignof(OneShotSoundChangeEnableBgmInWaterFilter));
    auto* node = new (storage) OneShotSoundChangeEnableBgmInWaterFilter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundChangeEnableBgmInWaterFilter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundIgnoreDuckingBaseEnv* OneShotSoundIgnoreDuckingBaseEnv::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundIgnoreDuckingBaseEnv), heap, alignof(OneShotSoundIgnoreDuckingBaseEnv));
    auto* node = new (storage) OneShotSoundIgnoreDuckingBaseEnv;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundIgnoreDuckingBaseEnv;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetReverbParamSnapshot* OneShotSoundSetReverbParamSnapshot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetReverbParamSnapshot), heap, alignof(OneShotSoundSetReverbParamSnapshot));
    auto* node = new (storage) OneShotSoundSetReverbParamSnapshot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetReverbParamSnapshot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStartBgmGetFanfare* OneShotSoundStartBgmGetFanfare::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStartBgmGetFanfare), heap, alignof(OneShotSoundStartBgmGetFanfare));
    auto* node = new (storage) OneShotSoundStartBgmGetFanfare;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStartBgmGetFanfare;
    return node;
}
}  // namespace game::ai

namespace game::ai {
GetIsMaxNumZero* GetIsMaxNumZero::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(GetIsMaxNumZero), heap, alignof(GetIsMaxNumZero));
    auto* node = new (storage) GetIsMaxNumZero;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__GetIsMaxNumZero;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGeneralCounterGetCounterValue* QueryGeneralCounterGetCounterValue::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGeneralCounterGetCounterValue), heap, alignof(QueryGeneralCounterGetCounterValue));
    auto* node = new (storage) QueryGeneralCounterGetCounterValue;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGeneralCounterGetCounterValue;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSunDir* QueryGetSunDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSunDir), heap, alignof(QueryGetSunDir));
    auto* node = new (storage) QueryGetSunDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSunDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsAbleToGetBagIfGet* QueryIsAbleToGetBagIfGet::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsAbleToGetBagIfGet), heap, alignof(QueryIsAbleToGetBagIfGet));
    auto* node = new (storage) QueryIsAbleToGetBagIfGet;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsAbleToGetBagIfGet;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsBadConditionTargetActor* QueryIsBadConditionTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsBadConditionTargetActor), heap, alignof(QueryIsBadConditionTargetActor));
    auto* node = new (storage) QueryIsBadConditionTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsBadConditionTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsMaxStockNum* QueryIsMaxStockNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsMaxStockNum), heap, alignof(QueryIsMaxStockNum));
    auto* node = new (storage) QueryIsMaxStockNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsMaxStockNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsOverStockNumIfGet* QueryIsOverStockNumIfGet::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsOverStockNumIfGet), heap, alignof(QueryIsOverStockNumIfGet));
    auto* node = new (storage) QueryIsOverStockNumIfGet;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsOverStockNumIfGet;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea* ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea), heap, alignof(ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea));
    auto* node = new (storage) ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy* ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy), heap, alignof(ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy));
    auto* node = new (storage) ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBornHeartGaugeDefence* ExecuteBornHeartGaugeDefence::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBornHeartGaugeDefence), heap, alignof(ExecuteBornHeartGaugeDefence));
    auto* node = new (storage) ExecuteBornHeartGaugeDefence;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBornHeartGaugeDefence;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCloseStaffRollEnd* ExecuteCloseStaffRollEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCloseStaffRollEnd), heap, alignof(ExecuteCloseStaffRollEnd));
    auto* node = new (storage) ExecuteCloseStaffRollEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteCloseStaffRollEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCloseStaffRollIfNecessary* ExecuteCloseStaffRollIfNecessary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCloseStaffRollIfNecessary), heap, alignof(ExecuteCloseStaffRollIfNecessary));
    auto* node = new (storage) ExecuteCloseStaffRollIfNecessary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteCloseStaffRollIfNecessary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDungeonBossCommonSetNaviExtensionMessageId* ExecuteDungeonBossCommonSetNaviExtensionMessageId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDungeonBossCommonSetNaviExtensionMessageId), heap, alignof(ExecuteDungeonBossCommonSetNaviExtensionMessageId));
    auto* node = new (storage) ExecuteDungeonBossCommonSetNaviExtensionMessageId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDungeonBossCommonSetNaviExtensionMessageId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame* ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame), heap, alignof(ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame));
    auto* node = new (storage) ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviAreaHintRegist* ExecuteNaviAreaHintRegist::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviAreaHintRegist), heap, alignof(ExecuteNaviAreaHintRegist));
    auto* node = new (storage) ExecuteNaviAreaHintRegist;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNaviAreaHintRegist;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenPerformanceImportantMenu* ExecuteOpenPerformanceImportantMenu::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenPerformanceImportantMenu), heap, alignof(ExecuteOpenPerformanceImportantMenu));
    auto* node = new (storage) ExecuteOpenPerformanceImportantMenu;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteOpenPerformanceImportantMenu;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenStaffRollEnd* ExecuteOpenStaffRollEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenStaffRollEnd), heap, alignof(ExecuteOpenStaffRollEnd));
    auto* node = new (storage) ExecuteOpenStaffRollEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteOpenStaffRollEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitEnemyInfoScreenInput* ExecuteWaitEnemyInfoScreenInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitEnemyInfoScreenInput), heap, alignof(ExecuteWaitEnemyInfoScreenInput));
    auto* node = new (storage) ExecuteWaitEnemyInfoScreenInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWaitEnemyInfoScreenInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitInputStaffRollTheEndNext* ExecuteWaitInputStaffRollTheEndNext::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitInputStaffRollTheEndNext), heap, alignof(ExecuteWaitInputStaffRollTheEndNext));
    auto* node = new (storage) ExecuteWaitInputStaffRollTheEndNext;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteWaitInputStaffRollTheEndNext;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotASRestartAutoPlayAnm* OneShotASRestartAutoPlayAnm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotASRestartAutoPlayAnm), heap, alignof(OneShotASRestartAutoPlayAnm));
    auto* node = new (storage) OneShotASRestartAutoPlayAnm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotASRestartAutoPlayAnm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCloseDoCommand* OneShotCloseDoCommand::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCloseDoCommand), heap, alignof(OneShotCloseDoCommand));
    auto* node = new (storage) OneShotCloseDoCommand;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotCloseDoCommand;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCloseNumDisplayMiniGameScreen* OneShotCloseNumDisplayMiniGameScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCloseNumDisplayMiniGameScreen), heap, alignof(OneShotCloseNumDisplayMiniGameScreen));
    auto* node = new (storage) OneShotCloseNumDisplayMiniGameScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotCloseNumDisplayMiniGameScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotConsumeDrinkFromSelectedBottle* OneShotConsumeDrinkFromSelectedBottle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotConsumeDrinkFromSelectedBottle), heap, alignof(OneShotConsumeDrinkFromSelectedBottle));
    auto* node = new (storage) OneShotConsumeDrinkFromSelectedBottle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotConsumeDrinkFromSelectedBottle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDeathBossOnProcedures* OneShotDeathBossOnProcedures::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDeathBossOnProcedures), heap, alignof(OneShotDeathBossOnProcedures));
    auto* node = new (storage) OneShotDeathBossOnProcedures;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDeathBossOnProcedures;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDisplayStaffRollEndNext* OneShotDisplayStaffRollEndNext::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDisplayStaffRollEndNext), heap, alignof(OneShotDisplayStaffRollEndNext));
    auto* node = new (storage) OneShotDisplayStaffRollEndNext;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDisplayStaffRollEndNext;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDugeonMapASSetting* OneShotDugeonMapASSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDugeonMapASSetting), heap, alignof(OneShotDugeonMapASSetting));
    auto* node = new (storage) OneShotDugeonMapASSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDugeonMapASSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonBossGohmaRegisterWayPoints* OneShotDungeonBossGohmaRegisterWayPoints::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonBossGohmaRegisterWayPoints), heap, alignof(OneShotDungeonBossGohmaRegisterWayPoints));
    auto* node = new (storage) OneShotDungeonBossGohmaRegisterWayPoints;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonBossGohmaRegisterWayPoints;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotForceCloseNumDisplay* OneShotForceCloseNumDisplay::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotForceCloseNumDisplay), heap, alignof(OneShotForceCloseNumDisplay));
    auto* node = new (storage) OneShotForceCloseNumDisplay;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotForceCloseNumDisplay;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotForceOutLocationUIIfNecessary* OneShotForceOutLocationUIIfNecessary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotForceOutLocationUIIfNecessary), heap, alignof(OneShotForceOutLocationUIIfNecessary));
    auto* node = new (storage) OneShotForceOutLocationUIIfNecessary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotForceOutLocationUIIfNecessary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotHeartPieceTakenDeadAfter* OneShotHeartPieceTakenDeadAfter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotHeartPieceTakenDeadAfter), heap, alignof(OneShotHeartPieceTakenDeadAfter));
    auto* node = new (storage) OneShotHeartPieceTakenDeadAfter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotHeartPieceTakenDeadAfter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameCatchCuccoPositionLottery* OneShotMiniGameCatchCuccoPositionLottery::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameCatchCuccoPositionLottery), heap, alignof(OneShotMiniGameCatchCuccoPositionLottery));
    auto* node = new (storage) OneShotMiniGameCatchCuccoPositionLottery;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotMiniGameCatchCuccoPositionLottery;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNoticeActionGuideScreenClosable* OneShotNoticeActionGuideScreenClosable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNoticeActionGuideScreenClosable), heap, alignof(OneShotNoticeActionGuideScreenClosable));
    auto* node = new (storage) OneShotNoticeActionGuideScreenClosable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNoticeActionGuideScreenClosable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcHyliaRunningManChildInitRailTraceData* OneShotNpcHyliaRunningManChildInitRailTraceData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcHyliaRunningManChildInitRailTraceData), heap, alignof(OneShotNpcHyliaRunningManChildInitRailTraceData));
    auto* node = new (storage) OneShotNpcHyliaRunningManChildInitRailTraceData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNpcHyliaRunningManChildInitRailTraceData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenEnemyInfoScreen* OneShotOpenEnemyInfoScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenEnemyInfoScreen), heap, alignof(OneShotOpenEnemyInfoScreen));
    auto* node = new (storage) OneShotOpenEnemyInfoScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotOpenEnemyInfoScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenStaffRoll* OneShotOpenStaffRoll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenStaffRoll), heap, alignof(OneShotOpenStaffRoll));
    auto* node = new (storage) OneShotOpenStaffRoll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotOpenStaffRoll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRegisteredEnemyDictionary* OneShotRegisteredEnemyDictionary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRegisteredEnemyDictionary), heap, alignof(OneShotRegisteredEnemyDictionary));
    auto* node = new (storage) OneShotRegisteredEnemyDictionary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRegisteredEnemyDictionary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRemoveSwordBigGoronChallengeActor* OneShotRemoveSwordBigGoronChallengeActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRemoveSwordBigGoronChallengeActor), heap, alignof(OneShotRemoveSwordBigGoronChallengeActor));
    auto* node = new (storage) OneShotRemoveSwordBigGoronChallengeActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRemoveSwordBigGoronChallengeActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestDeleteChallengeMenuTapestry* OneShotRequestDeleteChallengeMenuTapestry::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestDeleteChallengeMenuTapestry), heap, alignof(OneShotRequestDeleteChallengeMenuTapestry));
    auto* node = new (storage) OneShotRequestDeleteChallengeMenuTapestry;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestDeleteChallengeMenuTapestry;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestDeletePlayerEquipmentFromPouch* OneShotRequestDeletePlayerEquipmentFromPouch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestDeletePlayerEquipmentFromPouch), heap, alignof(OneShotRequestDeletePlayerEquipmentFromPouch));
    auto* node = new (storage) OneShotRequestDeletePlayerEquipmentFromPouch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestDeletePlayerEquipmentFromPouch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestFlushForFishMiniGameScore* OneShotRequestFlushForFishMiniGameScore::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestFlushForFishMiniGameScore), heap, alignof(OneShotRequestFlushForFishMiniGameScore));
    auto* node = new (storage) OneShotRequestFlushForFishMiniGameScore;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestFlushForFishMiniGameScore;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestLoadStaffRollTable* OneShotRequestLoadStaffRollTable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestLoadStaffRollTable), heap, alignof(OneShotRequestLoadStaffRollTable));
    auto* node = new (storage) OneShotRequestLoadStaffRollTable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestLoadStaffRollTable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestLoseRunningRaceAfterBancChanged* OneShotRequestLoseRunningRaceAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestLoseRunningRaceAfterBancChanged), heap, alignof(OneShotRequestLoseRunningRaceAfterBancChanged));
    auto* node = new (storage) OneShotRequestLoseRunningRaceAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestLoseRunningRaceAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestOpenLoseRunningRaceSimpleInfo* OneShotRequestOpenLoseRunningRaceSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestOpenLoseRunningRaceSimpleInfo), heap, alignof(OneShotRequestOpenLoseRunningRaceSimpleInfo));
    auto* node = new (storage) OneShotRequestOpenLoseRunningRaceSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestOpenLoseRunningRaceSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestOpenVanishExchangeItemSimpleInfo* OneShotRequestOpenVanishExchangeItemSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestOpenVanishExchangeItemSimpleInfo), heap, alignof(OneShotRequestOpenVanishExchangeItemSimpleInfo));
    auto* node = new (storage) OneShotRequestOpenVanishExchangeItemSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestOpenVanishExchangeItemSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestReplaceEventSkipDucking* OneShotRequestReplaceEventSkipDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestReplaceEventSkipDucking), heap, alignof(OneShotRequestReplaceEventSkipDucking));
    auto* node = new (storage) OneShotRequestReplaceEventSkipDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestReplaceEventSkipDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestVanishExchangeItemAfterBancChanged* OneShotRequestVanishExchangeItemAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestVanishExchangeItemAfterBancChanged), heap, alignof(OneShotRequestVanishExchangeItemAfterBancChanged));
    auto* node = new (storage) OneShotRequestVanishExchangeItemAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestVanishExchangeItemAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotReserveBornHeartGaugeDefence* OneShotReserveBornHeartGaugeDefence::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotReserveBornHeartGaugeDefence), heap, alignof(OneShotReserveBornHeartGaugeDefence));
    auto* node = new (storage) OneShotReserveBornHeartGaugeDefence;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotReserveBornHeartGaugeDefence;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotReserveRecoverOrAddHeartGauge* OneShotReserveRecoverOrAddHeartGauge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotReserveRecoverOrAddHeartGauge), heap, alignof(OneShotReserveRecoverOrAddHeartGauge));
    auto* node = new (storage) OneShotReserveRecoverOrAddHeartGauge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotReserveRecoverOrAddHeartGauge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotResetSimpleInfo* OneShotResetSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotResetSimpleInfo), heap, alignof(OneShotResetSimpleInfo));
    auto* node = new (storage) OneShotResetSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotResetSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRestorePouchFromEnemyMuseum* OneShotRestorePouchFromEnemyMuseum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRestorePouchFromEnemyMuseum), heap, alignof(OneShotRestorePouchFromEnemyMuseum));
    auto* node = new (storage) OneShotRestorePouchFromEnemyMuseum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRestorePouchFromEnemyMuseum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSendPlayReportForEnemyMuseumBattleTime* OneShotSendPlayReportForEnemyMuseumBattleTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSendPlayReportForEnemyMuseumBattleTime), heap, alignof(OneShotSendPlayReportForEnemyMuseumBattleTime));
    auto* node = new (storage) OneShotSendPlayReportForEnemyMuseumBattleTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSendPlayReportForEnemyMuseumBattleTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundEndForbidDialogDucking* OneShotSoundEndForbidDialogDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundEndForbidDialogDucking), heap, alignof(OneShotSoundEndForbidDialogDucking));
    auto* node = new (storage) OneShotSoundEndForbidDialogDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundEndForbidDialogDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundEndForbidScreenDucking* OneShotSoundEndForbidScreenDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundEndForbidScreenDucking), heap, alignof(OneShotSoundEndForbidScreenDucking));
    auto* node = new (storage) OneShotSoundEndForbidScreenDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundEndForbidScreenDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundRequestIgnoreSkipDucking* OneShotSoundRequestIgnoreSkipDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundRequestIgnoreSkipDucking), heap, alignof(OneShotSoundRequestIgnoreSkipDucking));
    auto* node = new (storage) OneShotSoundRequestIgnoreSkipDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundRequestIgnoreSkipDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStartBattleBgmNameSyncTimer* OneShotSoundStartBattleBgmNameSyncTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStartBattleBgmNameSyncTimer), heap, alignof(OneShotSoundStartBattleBgmNameSyncTimer));
    auto* node = new (storage) OneShotSoundStartBattleBgmNameSyncTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundStartBattleBgmNameSyncTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSyncPlayerEquipmentAndPouch* OneShotSyncPlayerEquipmentAndPouch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSyncPlayerEquipmentAndPouch), heap, alignof(OneShotSyncPlayerEquipmentAndPouch));
    auto* node = new (storage) OneShotSyncPlayerEquipmentAndPouch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSyncPlayerEquipmentAndPouch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTimerValue* OneShotTimerValue::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTimerValue), heap, alignof(OneShotTimerValue));
    auto* node = new (storage) OneShotTimerValue;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotTimerValue;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea* ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea), heap, alignof(ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea));
    auto* node = new (storage) ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteChangeLocalDepthShadorForceDir* ExecuteChangeLocalDepthShadorForceDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteChangeLocalDepthShadorForceDir), heap, alignof(ExecuteChangeLocalDepthShadorForceDir));
    auto* node = new (storage) ExecuteChangeLocalDepthShadorForceDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteChangeLocalDepthShadorForceDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDungeonBossGohmaClimbProc* ExecuteDungeonBossGohmaClimbProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDungeonBossGohmaClimbProc), heap, alignof(ExecuteDungeonBossGohmaClimbProc));
    auto* node = new (storage) ExecuteDungeonBossGohmaClimbProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDungeonBossGohmaClimbProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventFadeInForTimeline* ExecuteEventFadeInForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventFadeInForTimeline), heap, alignof(ExecuteEventFadeInForTimeline));
    auto* node = new (storage) ExecuteEventFadeInForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventFadeInForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenHeartGaugeAndRecoverForTimeline* ExecuteOpenHeartGaugeAndRecoverForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenHeartGaugeAndRecoverForTimeline), heap, alignof(ExecuteOpenHeartGaugeAndRecoverForTimeline));
    auto* node = new (storage) ExecuteOpenHeartGaugeAndRecoverForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOpenHeartGaugeAndRecoverForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSoundHoldDucking* ExecuteSoundHoldDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSoundHoldDucking), heap, alignof(ExecuteSoundHoldDucking));
    auto* node = new (storage) ExecuteSoundHoldDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSoundHoldDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleRailTraceSetIsCalcXZDistance* OneShotAIScheduleRailTraceSetIsCalcXZDistance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleRailTraceSetIsCalcXZDistance), heap, alignof(OneShotAIScheduleRailTraceSetIsCalcXZDistance));
    auto* node = new (storage) OneShotAIScheduleRailTraceSetIsCalcXZDistance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAIScheduleRailTraceSetIsCalcXZDistance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite* OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite), heap, alignof(OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite));
    auto* node = new (storage) OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBeginForbidScreenDucking* OneShotBeginForbidScreenDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBeginForbidScreenDucking), heap, alignof(OneShotBeginForbidScreenDucking));
    auto* node = new (storage) OneShotBeginForbidScreenDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotBeginForbidScreenDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameDataSetCurrentTimeStruct* OneShotGameDataSetCurrentTimeStruct::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameDataSetCurrentTimeStruct), heap, alignof(OneShotGameDataSetCurrentTimeStruct));
    auto* node = new (storage) OneShotGameDataSetCurrentTimeStruct;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameDataSetCurrentTimeStruct;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameDataSetDayTimeStruct* OneShotGameDataSetDayTimeStruct::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameDataSetDayTimeStruct), heap, alignof(OneShotGameDataSetDayTimeStruct));
    auto* node = new (storage) OneShotGameDataSetDayTimeStruct;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameDataSetDayTimeStruct;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameChoiceTreasureProgressPhase* OneShotMiniGameChoiceTreasureProgressPhase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameChoiceTreasureProgressPhase), heap, alignof(OneShotMiniGameChoiceTreasureProgressPhase));
    auto* node = new (storage) OneShotMiniGameChoiceTreasureProgressPhase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMiniGameChoiceTreasureProgressPhase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMinigameHorseSetPenalty* OneShotMinigameHorseSetPenalty::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMinigameHorseSetPenalty), heap, alignof(OneShotMinigameHorseSetPenalty));
    auto* node = new (storage) OneShotMinigameHorseSetPenalty;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMinigameHorseSetPenalty;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMinigameTimerStopAnim* OneShotMinigameTimerStopAnim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMinigameTimerStopAnim), heap, alignof(OneShotMinigameTimerStopAnim));
    auto* node = new (storage) OneShotMinigameTimerStopAnim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMinigameTimerStopAnim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenActionGuideScreen* OneShotOpenActionGuideScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenActionGuideScreen), heap, alignof(OneShotOpenActionGuideScreen));
    auto* node = new (storage) OneShotOpenActionGuideScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenActionGuideScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenDoCommand* OneShotOpenDoCommand::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenDoCommand), heap, alignof(OneShotOpenDoCommand));
    auto* node = new (storage) OneShotOpenDoCommand;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenDoCommand;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenPlayAutoReadyGoScreen* OneShotOpenPlayAutoReadyGoScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenPlayAutoReadyGoScreen), heap, alignof(OneShotOpenPlayAutoReadyGoScreen));
    auto* node = new (storage) OneShotOpenPlayAutoReadyGoScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenPlayAutoReadyGoScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSetSystemGroupIDAllByActor* OneShotPhysicsSetSystemGroupIDAllByActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSetSystemGroupIDAllByActor), heap, alignof(OneShotPhysicsSetSystemGroupIDAllByActor));
    auto* node = new (storage) OneShotPhysicsSetSystemGroupIDAllByActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSetSystemGroupIDAllByActor;
    return node;
}
}  // namespace game::ai

