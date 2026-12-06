#include "game/cls/autoNodeCreate02.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__ExecuteEventPlayerPostAbyss[];
extern void* gVtable_game_ai__ExecuteEventPlayerStopInAir[];
extern void* gVtable_game_ai__ExecuteEventPlayerUseFaroreWind[];
extern void* gVtable_game_ai__ExecuteFishSwimAction[];
extern void* gVtable_game_ai__ExecuteFishWaitAction[];
extern void* gVtable_game_ai__ExecuteFishingRodUpdateLookIK[];
extern void* gVtable_game_ai__ExecuteGrassSetDisableGrass[];
extern void* gVtable_game_ai__ExecuteGrassSetDisableGrassForTimeline[];
extern void* gVtable_game_ai__ExecutePlayExampleForSession[];
extern void* gVtable_game_ai__ExecutePlayerCameraPreUpdate[];
extern void* gVtable_game__ai_80e29af0[];
extern void* gVtable_game_ai__ExecutePlayerCommonDo[];
extern void* gVtable_game_ai__ExecutePlayerReactionNayruLoveGuard[];
extern void* gVtable_game_ai__ExecutePlayerSwimMove[];
extern void* gVtable_game_ai__ExecutePlayerUpdateAngularVelocity[];
extern void* gVtable_game_ai__ExecutePlayerUpdateForwardSpeed[];
extern void* gVtable_game_ai__ExecuteWaitCreateActor[];
extern void* gVtable_game_ai__ExecuteWmResetWindForFlowchart[];
extern void* gVtable_game_ai__ExecuteWmSetCloudShadowPos[];
extern void* gVtable_game_ai__ExecuteWmSetDemoPaletteForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetLunarAgeForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetWorldShadowForTimeline[];
extern void* gVtable_game_ai__OneShotAddIntegratedValueItem[];
extern void* gVtable_game_ai__OneShotAddUseScrubBusiness[];
extern void* gVtable_game_ai__OneShotAutoSaveMgrRequestTemporarySave[];
extern void* gVtable_game_ai__OneShotCctChangeRotation[];
extern void* gVtable_game_ai__OneShotChangeIsCauseDurabilityDamageOnTgHit[];
extern void* gVtable_game_ai__OneShotDungeonMgrTwistCorridorRelocate[];
extern void* gVtable_game_ai__OneShotDungeonUseSmallKey[];
extern void* gVtable_game_ai__OneShotEnableAreaCullingEvenDuringEvent[];
extern void* gVtable_game_ai__OneShotEventDeleteShowItem[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerClearModelBindAndDependency[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerSetCalcLiftActor[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerSetModelWarpEffect[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerSetStickScaleFrame[];
extern void* gVtable_game_ai__OneShotGameDataSetNaviDayTimeStruct[];
extern void* gVtable_game_ai__OneShotGenericRequestStopCameraShake[];
extern void* gVtable_game_ai__OneShotLodSetClothSkipDisable[];
extern void* gVtable_game_ai__OneShotMessageBeansHoleSendMessage[];
extern void* gVtable_game_ai__OneShotMessageSendRequestCuttableSignboardRepair[];
extern void* gVtable_game_ai__OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice[];
extern void* gVtable_game_ai__OneShotMessageSendRequestSongOfTimeBlockSwitch[];
extern void* gVtable_game_ai__OneShotNaviOverrideAttentionType[];
extern void* gVtable_game_ai__OneShotNpcBlockerWarpToInitialPos[];
extern void* gVtable_game_ai__OneShotOpenSystemWindow[];
extern void* gVtable_game_ai__OneShotOwnedHorseCallOwnedHorse[];
extern void* gVtable_game_ai__OneShotOwnedHorseNotifyEponaSongListeners[];
extern void* gVtable_game_ai__OneShotPauseMgrRequestPause[];
extern void* gVtable_game_ai__OneShotPhysicsCctSetGravity[];
extern void* gVtable_game_ai__OneShotPlayAutoFixedTune[];
extern void* gVtable_game_ai__OneShotPlayerCameraChangeConnectionTimingAfterEvent[];
extern void* gVtable_game_ai__OneShotPlayerEquipDynamicEquipmentFromGameData[];
extern void* gVtable_game_ai__OneShotPlayerEquipmentMasterSwordShine[];
extern void* gVtable_game_ai__OneShotPlayerRequestEquipmentDrawn[];
extern void* gVtable_game_ai__OneShotPlayerSetBattleMode[];
extern void* gVtable_game_ai__OneShotPlayerSetPostSensorResetFlag[];
extern void* gVtable_game_ai__OneShotPlayerSetSelectedItem[];
extern void* gVtable_game_ai__OneShotPlayerSetSubActionStatus[];
extern void* gVtable_game_ai__OneShotPlayerSetTimerInvalidDoAction[];
extern void* gVtable_game_ai__OneShotPlayerTemporaryBootsChange[];
extern void* gVtable_game_ai__OneShotPreActorSetIsForbitDeleteForObjectSafeCheck[];
extern void* gVtable_game_ai__OneShotPreparePlayExample[];
extern void* gVtable_game_ai__OneShotPreparePlayExampleForSession[];
extern void* gVtable_game_ai__OneShotPushbackToLimiterActorCountMgr[];
extern void* gVtable_game_ai__OneShotRequestCreateConditionSensor[];
extern void* gVtable_game_ai__OneShotRequestHorsesUpdateForceEquipSaddle[];
extern void* gVtable_game_ai__OneShotRequestOwnedHorseWarpToSafePositionIfInWater[];
extern void* gVtable_game_ai__OneShotSetDungeonRoomDirect[];
extern void* gVtable_game_ai__OneShotSetDungeonRoomIDForWarpPoint[];
extern void* gVtable_game_ai__OneShotSetFaroreWindPoint[];
extern void* gVtable_game_ai__OneShotSetTimerInvalidAttentionLockOn[];
extern void* gVtable_game_ai__OneShotSetWaterTurbidityRatioForFlowchart[];
extern void* gVtable_game_ai__OneShotSimpleAddNPCTalkCount[];
extern void* gVtable_game_ai__OneShotSoundSetFaroreWarpOn[];
extern void* gVtable_game_ai__OneShotSoundStartCameraAnimKey[];
extern void* gVtable_game_ai__OneShotStartToPrepareForCallOwnedHorse[];
extern void* gVtable_game_ai__OneShotWmResetWeatherForFlowchart[];
extern void* gVtable_game_ai__OneshotEventPlayerResetBoneControl[];
extern void* gVtable_game_ai__OneshotSetMessageAdditionalChoice[];
extern void* gVtable_game_ai__QueryBancChangeIsLoaded[];
extern void* gVtable_game_ai__QueryBancLoadMgrIsStable[];
extern void* gVtable_game_ai__QueryBancParamIsDreamWorld[];
extern void* gVtable_game_ai__QueryBlueFishOnMovingElevator[];
extern void* gVtable_game_ai__QueryBoomerangIsContactEntityEnemy[];
extern void* gVtable_game_ai__QueryBoomerangIsSameRoomPlayer[];
extern void* gVtable_game_ai__QueryCameraOutputCameraCollisionMode[];
extern void* gVtable_game_ai__QueryCheckForRecordingPierre[];
extern void* gVtable_game_ai__QueryCheckPorterSendRupeeLimit[];
extern void* gVtable_game_ai__QueryCheckRayCastForBasedOnLookAt[];
extern void* gVtable_game_ai__QueryDiveSwitchIsContactPlayerSwimming[];
extern void* gVtable_game_ai__QueryDungeonGetNaviHelpHeaderType[];
extern void* gVtable_game_ai__QueryDungeonGetSmallKeyNum[];
extern void* gVtable_game_ai__QueryDungeonGetTotalGetSmallKeyNum[];
extern void* gVtable_game_ai__QueryDungeonIsGetBossKey[];
extern void* gVtable_game_ai__QueryDungeonIsGetCompass[];
extern void* gVtable_game_ai__QueryDungeonIsGetMap[];
extern void* gVtable_game_ai__QueryDungeonIsInDungeon[];
extern void* gVtable_game_ai__QueryEquipmentIsEquiped[];
extern void* gVtable_game_ai__QueryEquipmentPlayerIsOnSubActionStatus[];
extern void* gVtable_game_ai__QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot[];
extern void* gVtable_game_ai__QueryEquipmentUserTryGetHookshotHookState[];
extern void* gVtable_game_ai__QueryEventGreetTypeToHelloType[];
extern void* gVtable_game_ai__QueryEventPlayerCheckStandUpType[];
extern void* gVtable_game_ai__QueryExistEventStarter[];
extern void* gVtable_game_ai__QueryFishBlueFindTarget[];
extern void* gVtable_game_ai__QueryGameDataGetHavePlayedNaviBalloonMessage[];
extern void* gVtable_game_ai__QueryGenericGetCameraEntityByID[];
extern void* gVtable_game_ai__QueryGenericIsEventSkipedMostRecent[];
extern void* gVtable_game_ai__QueryGenericIsPlayerCameraEventAfterConnecting[];
extern void* gVtable_game_ai__QueryGenericIsTalkCameraAndInterpolationEnd[];
extern void* gVtable_game_ai__QueryGetCameraForwardDir[];
extern void* gVtable_game_ai__QueryGetContactAreaCanCallPierre[];
extern void* gVtable_game_ai__QueryGetCurrentMenu[];
extern void* gVtable_game_ai__QueryGetIsSunSongMakesMiddleTimeFromGameBancParam[];
extern void* gVtable_game_ai__QueryGetMenuActorDisplayType[];
extern void* gVtable_game_ai__QueryGetMiniGameFailureReason[];
extern void* gVtable_game_ai__QueryGetNaviBalloonEventName[];
extern void* gVtable_game_ai__QueryGetSpeakerPos[];
extern void* gVtable_game_ai__QueryHasFaroreWindPoint[];
extern void* gVtable_game_ai__QueryHookshotIsHitEntity[];
extern void* gVtable_game_ai__QueryIsActiveNaviHintSign[];
extern void* gVtable_game_ai__QueryIsActorWarped[];
extern void* gVtable_game_ai__QueryIsAnyDependency[];
extern void* gVtable_game_ai__QueryIsAttentionLockOnNavi[];
extern void* gVtable_game_ai__QueryIsCurrentSceneEnableRide[];
extern void* gVtable_game_ai__QueryIsHorseEponaNear[];
extern void* gVtable_game_ai__QueryIsNaviAreaHint[];
extern void* gVtable_game_ai__QueryIsNaviAttentionEqualEventStarter[];
extern void* gVtable_game_ai__QueryIsPlayedCurrentGradeSoundNumForSession[];
extern void* gVtable_game_ai__QueryIsPlayerAbyssForEvent[];
extern void* gVtable_game_ai__QueryIsPlayerOnGroundForEvent_80de7070[];
extern void* gVtable_game_ai__QueryIsPlayerRagdollStableForEvent[];
extern void* gVtable_game_ai__QueryIsPlayerRagollDeadDownForEvent[];
extern void* gVtable_game_ai__QueryIsRecommendedMelody[];
extern void* gVtable_game_ai__QueryIsSomeSafetyProcessing[];
extern void* gVtable_game_ai__QueryLifterGetLiftGrade[];
extern void* gVtable_game_ai__QueryLifterIsEnableRequestPuttingAway[];
extern void* gVtable_game_ai__QueryMathAngleRadToSignedDeg[];
extern void* gVtable_game_ai__QueryMathRoundAngle[];
extern void* gVtable_game_ai__QueryNaviDecideTargetPos[];
extern void* gVtable_game_ai__QueryNaviGetArrivedPositionDiff_80d443e0[];
extern void* gVtable_game_ai__QueryNaviGetExtensionMessageId[];
extern void* gVtable_game_ai__QueryNaviGetGrabASCommand[];
extern void* gVtable_game_ai__QueryNaviGetWaitPositionCenterLeftRight[];
extern void* gVtable_game_ai__QueryNaviIsLockOnCursorFromBottom[];
extern void* gVtable_game_ai__QueryNaviIsPlayerActionVerbAttr[];
extern void* gVtable_game_ai__QueryNaviIsWaitPlayerStateDrawnFishingRod[];
extern void* gVtable_game_ai__QueryNavmeshGetCharacterRadius[];
extern void* gVtable_game_ai__QueryOcarinaMgrPlayingAutoNow[];
extern void* gVtable_game_ai__QueryOwnedHorseHasOwnedHorse[];
extern void* gVtable_game_ai__QueryOwnedHorseIsOwnedHorseInCurrentScene[];
extern void* gVtable_game_ai__QueryOwnedHorseIsOwnedHorseValid[];
extern void* gVtable_game_ai__QueryPhysicsCheckContactPlayer[];
extern void* gVtable_game_ai__QueryPlayerCalcActorRelativeDigitalInput[];
extern void* gVtable_game_ai__QueryPlayerCheckLeftStickLength[];
extern void* gVtable_game_ai__QueryPlayerGetCurrentGrabObjTypeForAS[];
extern void* gVtable_game_ai__QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0[];
extern void* gVtable_game_ai__QueryPlayerGetRideTargetPos[];
extern void* gVtable_game_ai__QueryPlayerGetSelectedBoots[];
extern void* gVtable_game_ai__QueryPlayerGetSelectedItem[];
extern void* gVtable_game_ai__QueryPlayerHavePlayedPushPullFailEvent[];
extern void* gVtable_game_ai__QueryPlayerIsAbleWarp[];
extern void* gVtable_game_ai__QueryPlayerIsCameraResetInterpolating[];
extern void* gVtable_game_ai__QueryPlayerIsEnoughMPFaroreWindWarp[];
extern void* gVtable_game_ai__QueryPlayerIsEquipMiniGameItem[];
extern void* gVtable_game_ai__QueryPlayerIsEquipSinkLure[];
extern void* gVtable_game_ai__QueryPlayerIsKeepLiftableDoorMove[];
extern void* gVtable_game_ai__QueryPlayerIsMainActionReaction[];
extern void* gVtable_game_ai__QueryPlayerShootableInAbilityChangeArea[];
extern void* gVtable_game_ai__QueryPouchPlayerASInfo[];
extern void* gVtable_game_ai__QueryRagdollReactionIsStable[];
extern void* gVtable_game_ai__QueryTBoxIsSensorCheckEnemy[];
extern void* gVtable_game_ai__QueryWarpMgrIsForbidWarpPointFaroreWind[];
extern void* gVtable_game_ai__QueryWeather[];
extern void* gVtable_game_ai__QueryZeldaNotesSendRupeeResult[];
extern void* gVtable_game_ai__SelectorEventQueryCheckPlayerAbyssType[];
extern void* gVtable_game_ai__SelectorEventQueryCheckPlayerState[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerClamber[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerCliffHoldJump[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerClimbLadder[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerReactionCrouchGuard[];
extern void* gVtable_game_ai__SelectorPlayerSpSchedulerMain[];
extern void* gVtable_game_ai__SelectorPlayerSubSchedulerDrawn[];
extern void* gVtable_game_ai__SelectorPlayerSubSchedulerFailAction[];
extern void* gVtable_game_ai__SelectorPlayerSubSchedulerNone[];
extern void* gVtable_game_ai__SelectorPlayerSubSchedulerPutAway[];
extern void* gVtable_game_ai__ExecuteOneShotRequestGameScreenCapture[];
extern void* gVtable_game_ai__SeqExecuteApplyEnableBakeSetting[];
extern void* gVtable_game_ai__SeqExecuteApplyEnableLodSetting[];
extern void* gVtable_game_ai__SeqExecuteApplyLocationalLightScenePlacement[];
extern void* gVtable_game_ai__SeqExecuteFadeOutLoadingIcon[];
extern void* gVtable_game_ai__SeqExecuteInitializeActorPresenceJudge[];
extern void* gVtable_game_ai__SeqExecutePorterShowAppGuide[];
extern void* gVtable_game_ai__SeqExecuteResetGameDataAllForDebug[];
extern void* gVtable_game_ai__SeqExecuteSetupBancLoadMgr[];
extern void* gVtable_game_ai__SeqExecuteWaitResidentEventLoaded[];
extern void* gVtable_game_ai__SeqExecuteWaitVolumeStatsStable[];
extern void* gVtable_game_ai__SeqOneShotAfterBancLoadOptimizeChangeBanc[];
extern void* gVtable_game_ai__SeqOneShotAutoSaveMgrRequestAutoSave[];
extern void* gVtable_game_ai__SeqOneShotBootupBackgroundWorkMgrSetStartState[];
extern void* gVtable_game_ai__SeqOneShotChangeChallengeMenuMode[];
extern void* gVtable_game_ai__SeqOneShotCreateImpoetantMenuActor[];
extern void* gVtable_game_ai__SeqOneShotCreateTapestry[];
extern void* gVtable_game_ai__SeqOneShotCreateUICamera[];
extern void* gVtable_game_ai__SeqOneShotInitializeDebugSignBoard[];
extern void* gVtable_game_ai__SeqOneShotInitializeEnvAnimalMgr[];
extern void* gVtable_game_ai__SeqOneShotInitializeFoliageScene[];
extern void* gVtable_game_ai__SeqOneShotInitializePhiveVolumeStatsMgr[];
extern void* gVtable_game_ai__SeqOneShotInitializeStaticCompoundBodyMgr[];
extern void* gVtable_game_ai__SeqOneShotInitializeWorldMgr[];
extern void* gVtable_game_ai__SeqOneShotLoadAutoPlacementMgrParam[];
extern void* gVtable_game_ai__SeqOneShotLuaScript[];
extern void* gVtable_game_ai__SeqOneShotManualSsetCaptionData[];
extern void* gVtable_game_ai__SeqOneShotNotifyLoadStart[];
extern void* gVtable_game_ai__SeqOneShotOnLoadCheckBancOptimize[];
extern void* gVtable_game_ai__SeqOneShotOnLoadListBancOptimize[];
extern void* gVtable_game_ai__SeqOneShotOnTitleBancOptimize[];
extern void* gVtable_game_ai__SeqOneShotSendMessageToPlayer[];
extern void* gVtable_game_ai__SeqOneShotSetBaseLocation[];
extern void* gVtable_game_ai__SeqOneShotSetCaptionMgrLatestIndex[];
extern void* gVtable_game_ai__SeqOneShotSetControllerSupportAppletAutoOpen[];
extern void* gVtable_game_ai__SeqOneShotSetForceTraverseInterval[];
extern void* gVtable_game_ai__SeqOneShotSetGravityMasterScale[];
extern void* gVtable_game_ai__SeqOneShotSetIsEnableMessageDialogCtrl[];
extern void* gVtable_game_ai__SeqOneShotSetIsEndFromSystemActionOpenTiming[];
extern void* gVtable_game_ai__SeqOneShotSetMapTypeToScreen[];
extern void* gVtable_game_ai__SeqOneShotSetNavMeshMgrLoadBasePos[];
extern void* gVtable_game_ai__SeqOneShotSetOcclusionCullingFieldType[];
extern void* gVtable_game_ai__SeqOneShotSetPlayerPos[];
extern void* gVtable_game_ai__SeqOneShotSetRenderingMode[];
extern void* gVtable_game_ai__SeqOneShotSetRenderingModeUI[];
extern void* gVtable_game_ai__SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu[];
extern void* gVtable_game_ai__SeqOneShotSetVisibleNumDisplayScreenForMenu[];
extern void* gVtable_game_ai__SeqSyncPlayerEquipmentAndGameData[];
extern void* gVtable_game_ai__SeqGetPlayerPos[];
extern void* gVtable_game_ai__SeqQueryCheckEnableUseAmiibo[];
extern void* gVtable_game_ai__SeqQueryGameDataGetManualSaveIndex[];
extern void* gVtable_game_ai__SeqQueryGetButtonInputDirection[];
extern void* gVtable_game_ai__SeqQueryGetCurrentActionGuideType[];
extern void* gVtable_game_ai__SeqQueryGetCurrentWorldMgrParam[];
extern void* gVtable_game_ai__SeqQueryGetDocMinimalPathFromGameBancParamForDebug[];
extern void* gVtable_game_ai__SeqQueryGetGameFrameStepRate[];
extern void* gVtable_game_ai__SeqQueryGetIsPlayerRiding[];
extern void* gVtable_game_ai__SeqQueryGetIsPlayerRidingTargetGearLimited[];
extern void* gVtable_game_ai__SeqQueryGetLatestSaveIndex[];
extern void* gVtable_game_ai__SeqQueryGetNaviLockOnHintName[];
extern void* gVtable_game_ai__SeqQueryGetPlayerRidingTargetCurrentGear[];
extern void* gVtable_game_ai__SeqQueryGetSelectedOptionType[];
extern void* gVtable_game_ai__SeqQueryGetShortCutBGRestFrame[];
extern void* gVtable_game_ai__SeqQueryIsClosableLoadListScreen[];
}

namespace game::ai {
ExecuteEventPlayerPostAbyss* ExecuteEventPlayerPostAbyss::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerPostAbyss), heap, alignof(ExecuteEventPlayerPostAbyss));
    auto* node = new (storage) ExecuteEventPlayerPostAbyss;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerPostAbyss;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerStopInAir* ExecuteEventPlayerStopInAir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerStopInAir), heap, alignof(ExecuteEventPlayerStopInAir));
    auto* node = new (storage) ExecuteEventPlayerStopInAir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerStopInAir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerUseFaroreWind* ExecuteEventPlayerUseFaroreWind::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerUseFaroreWind), heap, alignof(ExecuteEventPlayerUseFaroreWind));
    auto* node = new (storage) ExecuteEventPlayerUseFaroreWind;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerUseFaroreWind;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFishSwimAction* ExecuteFishSwimAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFishSwimAction), heap, alignof(ExecuteFishSwimAction));
    auto* node = new (storage) ExecuteFishSwimAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFishSwimAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFishWaitAction* ExecuteFishWaitAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFishWaitAction), heap, alignof(ExecuteFishWaitAction));
    auto* node = new (storage) ExecuteFishWaitAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFishWaitAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFishingRodUpdateLookIK* ExecuteFishingRodUpdateLookIK::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFishingRodUpdateLookIK), heap, alignof(ExecuteFishingRodUpdateLookIK));
    auto* node = new (storage) ExecuteFishingRodUpdateLookIK;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFishingRodUpdateLookIK;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGrassSetDisableGrass* ExecuteGrassSetDisableGrass::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGrassSetDisableGrass), heap, alignof(ExecuteGrassSetDisableGrass));
    auto* node = new (storage) ExecuteGrassSetDisableGrass;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGrassSetDisableGrass;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGrassSetDisableGrassForTimeline* ExecuteGrassSetDisableGrassForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGrassSetDisableGrassForTimeline), heap, alignof(ExecuteGrassSetDisableGrassForTimeline));
    auto* node = new (storage) ExecuteGrassSetDisableGrassForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGrassSetDisableGrassForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayExampleForSession* ExecutePlayExampleForSession::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayExampleForSession), heap, alignof(ExecutePlayExampleForSession));
    auto* node = new (storage) ExecutePlayExampleForSession;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayExampleForSession;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerCameraPreUpdate* ExecutePlayerCameraPreUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerCameraPreUpdate), heap, alignof(ExecutePlayerCameraPreUpdate));
    auto* node = new (storage) ExecutePlayerCameraPreUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerCameraPreUpdate;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80e29af0* ai_80e29af0::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80e29af0), heap, alignof(ai_80e29af0));
    auto* node = new (storage) ai_80e29af0;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game__ai_80e29af0;
    return node;
}
}  // namespace game

namespace game::ai {
ExecutePlayerCommonDo* ExecutePlayerCommonDo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerCommonDo), heap, alignof(ExecutePlayerCommonDo));
    auto* node = new (storage) ExecutePlayerCommonDo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerCommonDo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerReactionNayruLoveGuard* ExecutePlayerReactionNayruLoveGuard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerReactionNayruLoveGuard), heap, alignof(ExecutePlayerReactionNayruLoveGuard));
    auto* node = new (storage) ExecutePlayerReactionNayruLoveGuard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerReactionNayruLoveGuard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerSwimMove* ExecutePlayerSwimMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerSwimMove), heap, alignof(ExecutePlayerSwimMove));
    auto* node = new (storage) ExecutePlayerSwimMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerSwimMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerUpdateAngularVelocity* ExecutePlayerUpdateAngularVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerUpdateAngularVelocity), heap, alignof(ExecutePlayerUpdateAngularVelocity));
    auto* node = new (storage) ExecutePlayerUpdateAngularVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerUpdateAngularVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerUpdateForwardSpeed* ExecutePlayerUpdateForwardSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerUpdateForwardSpeed), heap, alignof(ExecutePlayerUpdateForwardSpeed));
    auto* node = new (storage) ExecutePlayerUpdateForwardSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerUpdateForwardSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitCreateActor* ExecuteWaitCreateActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitCreateActor), heap, alignof(ExecuteWaitCreateActor));
    auto* node = new (storage) ExecuteWaitCreateActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitCreateActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmResetWindForFlowchart* ExecuteWmResetWindForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmResetWindForFlowchart), heap, alignof(ExecuteWmResetWindForFlowchart));
    auto* node = new (storage) ExecuteWmResetWindForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmResetWindForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetCloudShadowPos* ExecuteWmSetCloudShadowPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetCloudShadowPos), heap, alignof(ExecuteWmSetCloudShadowPos));
    auto* node = new (storage) ExecuteWmSetCloudShadowPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetCloudShadowPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetDemoPaletteForTimeline* ExecuteWmSetDemoPaletteForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetDemoPaletteForTimeline), heap, alignof(ExecuteWmSetDemoPaletteForTimeline));
    auto* node = new (storage) ExecuteWmSetDemoPaletteForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetDemoPaletteForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetLunarAgeForTimeline* ExecuteWmSetLunarAgeForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetLunarAgeForTimeline), heap, alignof(ExecuteWmSetLunarAgeForTimeline));
    auto* node = new (storage) ExecuteWmSetLunarAgeForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetLunarAgeForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetWorldShadowForTimeline* ExecuteWmSetWorldShadowForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetWorldShadowForTimeline), heap, alignof(ExecuteWmSetWorldShadowForTimeline));
    auto* node = new (storage) ExecuteWmSetWorldShadowForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetWorldShadowForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddIntegratedValueItem* OneShotAddIntegratedValueItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddIntegratedValueItem), heap, alignof(OneShotAddIntegratedValueItem));
    auto* node = new (storage) OneShotAddIntegratedValueItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddIntegratedValueItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddUseScrubBusiness* OneShotAddUseScrubBusiness::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddUseScrubBusiness), heap, alignof(OneShotAddUseScrubBusiness));
    auto* node = new (storage) OneShotAddUseScrubBusiness;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddUseScrubBusiness;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAutoSaveMgrRequestTemporarySave* OneShotAutoSaveMgrRequestTemporarySave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAutoSaveMgrRequestTemporarySave), heap, alignof(OneShotAutoSaveMgrRequestTemporarySave));
    auto* node = new (storage) OneShotAutoSaveMgrRequestTemporarySave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAutoSaveMgrRequestTemporarySave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCctChangeRotation* OneShotCctChangeRotation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCctChangeRotation), heap, alignof(OneShotCctChangeRotation));
    auto* node = new (storage) OneShotCctChangeRotation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotCctChangeRotation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChangeIsCauseDurabilityDamageOnTgHit* OneShotChangeIsCauseDurabilityDamageOnTgHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChangeIsCauseDurabilityDamageOnTgHit), heap, alignof(OneShotChangeIsCauseDurabilityDamageOnTgHit));
    auto* node = new (storage) OneShotChangeIsCauseDurabilityDamageOnTgHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotChangeIsCauseDurabilityDamageOnTgHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonMgrTwistCorridorRelocate* OneShotDungeonMgrTwistCorridorRelocate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonMgrTwistCorridorRelocate), heap, alignof(OneShotDungeonMgrTwistCorridorRelocate));
    auto* node = new (storage) OneShotDungeonMgrTwistCorridorRelocate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDungeonMgrTwistCorridorRelocate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonUseSmallKey* OneShotDungeonUseSmallKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonUseSmallKey), heap, alignof(OneShotDungeonUseSmallKey));
    auto* node = new (storage) OneShotDungeonUseSmallKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDungeonUseSmallKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEnableAreaCullingEvenDuringEvent* OneShotEnableAreaCullingEvenDuringEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEnableAreaCullingEvenDuringEvent), heap, alignof(OneShotEnableAreaCullingEvenDuringEvent));
    auto* node = new (storage) OneShotEnableAreaCullingEvenDuringEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEnableAreaCullingEvenDuringEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventDeleteShowItem* OneShotEventDeleteShowItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventDeleteShowItem), heap, alignof(OneShotEventDeleteShowItem));
    auto* node = new (storage) OneShotEventDeleteShowItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventDeleteShowItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerClearModelBindAndDependency* OneShotEventTriggerPlayerClearModelBindAndDependency::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerClearModelBindAndDependency), heap, alignof(OneShotEventTriggerPlayerClearModelBindAndDependency));
    auto* node = new (storage) OneShotEventTriggerPlayerClearModelBindAndDependency;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerClearModelBindAndDependency;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerSetCalcLiftActor* OneShotEventTriggerPlayerSetCalcLiftActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerSetCalcLiftActor), heap, alignof(OneShotEventTriggerPlayerSetCalcLiftActor));
    auto* node = new (storage) OneShotEventTriggerPlayerSetCalcLiftActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerSetCalcLiftActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerSetModelWarpEffect* OneShotEventTriggerPlayerSetModelWarpEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerSetModelWarpEffect), heap, alignof(OneShotEventTriggerPlayerSetModelWarpEffect));
    auto* node = new (storage) OneShotEventTriggerPlayerSetModelWarpEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerSetModelWarpEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerSetStickScaleFrame* OneShotEventTriggerPlayerSetStickScaleFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerSetStickScaleFrame), heap, alignof(OneShotEventTriggerPlayerSetStickScaleFrame));
    auto* node = new (storage) OneShotEventTriggerPlayerSetStickScaleFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerSetStickScaleFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameDataSetNaviDayTimeStruct* OneShotGameDataSetNaviDayTimeStruct::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameDataSetNaviDayTimeStruct), heap, alignof(OneShotGameDataSetNaviDayTimeStruct));
    auto* node = new (storage) OneShotGameDataSetNaviDayTimeStruct;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameDataSetNaviDayTimeStruct;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericRequestStopCameraShake* OneShotGenericRequestStopCameraShake::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericRequestStopCameraShake), heap, alignof(OneShotGenericRequestStopCameraShake));
    auto* node = new (storage) OneShotGenericRequestStopCameraShake;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGenericRequestStopCameraShake;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLodSetClothSkipDisable* OneShotLodSetClothSkipDisable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLodSetClothSkipDisable), heap, alignof(OneShotLodSetClothSkipDisable));
    auto* node = new (storage) OneShotLodSetClothSkipDisable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLodSetClothSkipDisable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMessageBeansHoleSendMessage* OneShotMessageBeansHoleSendMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMessageBeansHoleSendMessage), heap, alignof(OneShotMessageBeansHoleSendMessage));
    auto* node = new (storage) OneShotMessageBeansHoleSendMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMessageBeansHoleSendMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMessageSendRequestCuttableSignboardRepair* OneShotMessageSendRequestCuttableSignboardRepair::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMessageSendRequestCuttableSignboardRepair), heap, alignof(OneShotMessageSendRequestCuttableSignboardRepair));
    auto* node = new (storage) OneShotMessageSendRequestCuttableSignboardRepair;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMessageSendRequestCuttableSignboardRepair;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice* OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice), heap, alignof(OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice));
    auto* node = new (storage) OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMessageSendRequestSongOfTimeBlockSwitch* OneShotMessageSendRequestSongOfTimeBlockSwitch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMessageSendRequestSongOfTimeBlockSwitch), heap, alignof(OneShotMessageSendRequestSongOfTimeBlockSwitch));
    auto* node = new (storage) OneShotMessageSendRequestSongOfTimeBlockSwitch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMessageSendRequestSongOfTimeBlockSwitch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNaviOverrideAttentionType* OneShotNaviOverrideAttentionType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNaviOverrideAttentionType), heap, alignof(OneShotNaviOverrideAttentionType));
    auto* node = new (storage) OneShotNaviOverrideAttentionType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNaviOverrideAttentionType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcBlockerWarpToInitialPos* OneShotNpcBlockerWarpToInitialPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcBlockerWarpToInitialPos), heap, alignof(OneShotNpcBlockerWarpToInitialPos));
    auto* node = new (storage) OneShotNpcBlockerWarpToInitialPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNpcBlockerWarpToInitialPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenSystemWindow* OneShotOpenSystemWindow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenSystemWindow), heap, alignof(OneShotOpenSystemWindow));
    auto* node = new (storage) OneShotOpenSystemWindow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenSystemWindow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOwnedHorseCallOwnedHorse* OneShotOwnedHorseCallOwnedHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOwnedHorseCallOwnedHorse), heap, alignof(OneShotOwnedHorseCallOwnedHorse));
    auto* node = new (storage) OneShotOwnedHorseCallOwnedHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOwnedHorseCallOwnedHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOwnedHorseNotifyEponaSongListeners* OneShotOwnedHorseNotifyEponaSongListeners::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOwnedHorseNotifyEponaSongListeners), heap, alignof(OneShotOwnedHorseNotifyEponaSongListeners));
    auto* node = new (storage) OneShotOwnedHorseNotifyEponaSongListeners;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOwnedHorseNotifyEponaSongListeners;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPauseMgrRequestPause* OneShotPauseMgrRequestPause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPauseMgrRequestPause), heap, alignof(OneShotPauseMgrRequestPause));
    auto* node = new (storage) OneShotPauseMgrRequestPause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPauseMgrRequestPause;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsCctSetGravity* OneShotPhysicsCctSetGravity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsCctSetGravity), heap, alignof(OneShotPhysicsCctSetGravity));
    auto* node = new (storage) OneShotPhysicsCctSetGravity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsCctSetGravity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayAutoFixedTune* OneShotPlayAutoFixedTune::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayAutoFixedTune), heap, alignof(OneShotPlayAutoFixedTune));
    auto* node = new (storage) OneShotPlayAutoFixedTune;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayAutoFixedTune;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerCameraChangeConnectionTimingAfterEvent* OneShotPlayerCameraChangeConnectionTimingAfterEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerCameraChangeConnectionTimingAfterEvent), heap, alignof(OneShotPlayerCameraChangeConnectionTimingAfterEvent));
    auto* node = new (storage) OneShotPlayerCameraChangeConnectionTimingAfterEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerCameraChangeConnectionTimingAfterEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerEquipDynamicEquipmentFromGameData* OneShotPlayerEquipDynamicEquipmentFromGameData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerEquipDynamicEquipmentFromGameData), heap, alignof(OneShotPlayerEquipDynamicEquipmentFromGameData));
    auto* node = new (storage) OneShotPlayerEquipDynamicEquipmentFromGameData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerEquipDynamicEquipmentFromGameData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerEquipmentMasterSwordShine* OneShotPlayerEquipmentMasterSwordShine::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerEquipmentMasterSwordShine), heap, alignof(OneShotPlayerEquipmentMasterSwordShine));
    auto* node = new (storage) OneShotPlayerEquipmentMasterSwordShine;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerEquipmentMasterSwordShine;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRequestEquipmentDrawn* OneShotPlayerRequestEquipmentDrawn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRequestEquipmentDrawn), heap, alignof(OneShotPlayerRequestEquipmentDrawn));
    auto* node = new (storage) OneShotPlayerRequestEquipmentDrawn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerRequestEquipmentDrawn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetBattleMode* OneShotPlayerSetBattleMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetBattleMode), heap, alignof(OneShotPlayerSetBattleMode));
    auto* node = new (storage) OneShotPlayerSetBattleMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetBattleMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetPostSensorResetFlag* OneShotPlayerSetPostSensorResetFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetPostSensorResetFlag), heap, alignof(OneShotPlayerSetPostSensorResetFlag));
    auto* node = new (storage) OneShotPlayerSetPostSensorResetFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetPostSensorResetFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetSelectedItem* OneShotPlayerSetSelectedItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetSelectedItem), heap, alignof(OneShotPlayerSetSelectedItem));
    auto* node = new (storage) OneShotPlayerSetSelectedItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetSelectedItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetSubActionStatus* OneShotPlayerSetSubActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetSubActionStatus), heap, alignof(OneShotPlayerSetSubActionStatus));
    auto* node = new (storage) OneShotPlayerSetSubActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetSubActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetTimerInvalidDoAction* OneShotPlayerSetTimerInvalidDoAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetTimerInvalidDoAction), heap, alignof(OneShotPlayerSetTimerInvalidDoAction));
    auto* node = new (storage) OneShotPlayerSetTimerInvalidDoAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetTimerInvalidDoAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerTemporaryBootsChange* OneShotPlayerTemporaryBootsChange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerTemporaryBootsChange), heap, alignof(OneShotPlayerTemporaryBootsChange));
    auto* node = new (storage) OneShotPlayerTemporaryBootsChange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerTemporaryBootsChange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPreActorSetIsForbitDeleteForObjectSafeCheck* OneShotPreActorSetIsForbitDeleteForObjectSafeCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPreActorSetIsForbitDeleteForObjectSafeCheck), heap, alignof(OneShotPreActorSetIsForbitDeleteForObjectSafeCheck));
    auto* node = new (storage) OneShotPreActorSetIsForbitDeleteForObjectSafeCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPreActorSetIsForbitDeleteForObjectSafeCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPreparePlayExample* OneShotPreparePlayExample::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPreparePlayExample), heap, alignof(OneShotPreparePlayExample));
    auto* node = new (storage) OneShotPreparePlayExample;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPreparePlayExample;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPreparePlayExampleForSession* OneShotPreparePlayExampleForSession::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPreparePlayExampleForSession), heap, alignof(OneShotPreparePlayExampleForSession));
    auto* node = new (storage) OneShotPreparePlayExampleForSession;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPreparePlayExampleForSession;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPushbackToLimiterActorCountMgr* OneShotPushbackToLimiterActorCountMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPushbackToLimiterActorCountMgr), heap, alignof(OneShotPushbackToLimiterActorCountMgr));
    auto* node = new (storage) OneShotPushbackToLimiterActorCountMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPushbackToLimiterActorCountMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestCreateConditionSensor* OneShotRequestCreateConditionSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestCreateConditionSensor), heap, alignof(OneShotRequestCreateConditionSensor));
    auto* node = new (storage) OneShotRequestCreateConditionSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestCreateConditionSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestHorsesUpdateForceEquipSaddle* OneShotRequestHorsesUpdateForceEquipSaddle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestHorsesUpdateForceEquipSaddle), heap, alignof(OneShotRequestHorsesUpdateForceEquipSaddle));
    auto* node = new (storage) OneShotRequestHorsesUpdateForceEquipSaddle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestHorsesUpdateForceEquipSaddle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestOwnedHorseWarpToSafePositionIfInWater* OneShotRequestOwnedHorseWarpToSafePositionIfInWater::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestOwnedHorseWarpToSafePositionIfInWater), heap, alignof(OneShotRequestOwnedHorseWarpToSafePositionIfInWater));
    auto* node = new (storage) OneShotRequestOwnedHorseWarpToSafePositionIfInWater;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestOwnedHorseWarpToSafePositionIfInWater;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDungeonRoomDirect* OneShotSetDungeonRoomDirect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDungeonRoomDirect), heap, alignof(OneShotSetDungeonRoomDirect));
    auto* node = new (storage) OneShotSetDungeonRoomDirect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDungeonRoomDirect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDungeonRoomIDForWarpPoint* OneShotSetDungeonRoomIDForWarpPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDungeonRoomIDForWarpPoint), heap, alignof(OneShotSetDungeonRoomIDForWarpPoint));
    auto* node = new (storage) OneShotSetDungeonRoomIDForWarpPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDungeonRoomIDForWarpPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetFaroreWindPoint* OneShotSetFaroreWindPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetFaroreWindPoint), heap, alignof(OneShotSetFaroreWindPoint));
    auto* node = new (storage) OneShotSetFaroreWindPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetFaroreWindPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetTimerInvalidAttentionLockOn* OneShotSetTimerInvalidAttentionLockOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetTimerInvalidAttentionLockOn), heap, alignof(OneShotSetTimerInvalidAttentionLockOn));
    auto* node = new (storage) OneShotSetTimerInvalidAttentionLockOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetTimerInvalidAttentionLockOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetWaterTurbidityRatioForFlowchart* OneShotSetWaterTurbidityRatioForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetWaterTurbidityRatioForFlowchart), heap, alignof(OneShotSetWaterTurbidityRatioForFlowchart));
    auto* node = new (storage) OneShotSetWaterTurbidityRatioForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetWaterTurbidityRatioForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSimpleAddNPCTalkCount* OneShotSimpleAddNPCTalkCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSimpleAddNPCTalkCount), heap, alignof(OneShotSimpleAddNPCTalkCount));
    auto* node = new (storage) OneShotSimpleAddNPCTalkCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSimpleAddNPCTalkCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetFaroreWarpOn* OneShotSoundSetFaroreWarpOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetFaroreWarpOn), heap, alignof(OneShotSoundSetFaroreWarpOn));
    auto* node = new (storage) OneShotSoundSetFaroreWarpOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetFaroreWarpOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStartCameraAnimKey* OneShotSoundStartCameraAnimKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStartCameraAnimKey), heap, alignof(OneShotSoundStartCameraAnimKey));
    auto* node = new (storage) OneShotSoundStartCameraAnimKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStartCameraAnimKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotStartToPrepareForCallOwnedHorse* OneShotStartToPrepareForCallOwnedHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotStartToPrepareForCallOwnedHorse), heap, alignof(OneShotStartToPrepareForCallOwnedHorse));
    auto* node = new (storage) OneShotStartToPrepareForCallOwnedHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotStartToPrepareForCallOwnedHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmResetWeatherForFlowchart* OneShotWmResetWeatherForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmResetWeatherForFlowchart), heap, alignof(OneShotWmResetWeatherForFlowchart));
    auto* node = new (storage) OneShotWmResetWeatherForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotWmResetWeatherForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotEventPlayerResetBoneControl* OneshotEventPlayerResetBoneControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotEventPlayerResetBoneControl), heap, alignof(OneshotEventPlayerResetBoneControl));
    auto* node = new (storage) OneshotEventPlayerResetBoneControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotEventPlayerResetBoneControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotSetMessageAdditionalChoice* OneshotSetMessageAdditionalChoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotSetMessageAdditionalChoice), heap, alignof(OneshotSetMessageAdditionalChoice));
    auto* node = new (storage) OneshotSetMessageAdditionalChoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotSetMessageAdditionalChoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBancChangeIsLoaded* QueryBancChangeIsLoaded::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBancChangeIsLoaded), heap, alignof(QueryBancChangeIsLoaded));
    auto* node = new (storage) QueryBancChangeIsLoaded;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBancChangeIsLoaded;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBancLoadMgrIsStable* QueryBancLoadMgrIsStable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBancLoadMgrIsStable), heap, alignof(QueryBancLoadMgrIsStable));
    auto* node = new (storage) QueryBancLoadMgrIsStable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBancLoadMgrIsStable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBancParamIsDreamWorld* QueryBancParamIsDreamWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBancParamIsDreamWorld), heap, alignof(QueryBancParamIsDreamWorld));
    auto* node = new (storage) QueryBancParamIsDreamWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBancParamIsDreamWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBlueFishOnMovingElevator* QueryBlueFishOnMovingElevator::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBlueFishOnMovingElevator), heap, alignof(QueryBlueFishOnMovingElevator));
    auto* node = new (storage) QueryBlueFishOnMovingElevator;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBlueFishOnMovingElevator;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBoomerangIsContactEntityEnemy* QueryBoomerangIsContactEntityEnemy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBoomerangIsContactEntityEnemy), heap, alignof(QueryBoomerangIsContactEntityEnemy));
    auto* node = new (storage) QueryBoomerangIsContactEntityEnemy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBoomerangIsContactEntityEnemy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBoomerangIsSameRoomPlayer* QueryBoomerangIsSameRoomPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBoomerangIsSameRoomPlayer), heap, alignof(QueryBoomerangIsSameRoomPlayer));
    auto* node = new (storage) QueryBoomerangIsSameRoomPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBoomerangIsSameRoomPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCameraOutputCameraCollisionMode* QueryCameraOutputCameraCollisionMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCameraOutputCameraCollisionMode), heap, alignof(QueryCameraOutputCameraCollisionMode));
    auto* node = new (storage) QueryCameraOutputCameraCollisionMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCameraOutputCameraCollisionMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckForRecordingPierre* QueryCheckForRecordingPierre::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckForRecordingPierre), heap, alignof(QueryCheckForRecordingPierre));
    auto* node = new (storage) QueryCheckForRecordingPierre;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckForRecordingPierre;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckPorterSendRupeeLimit* QueryCheckPorterSendRupeeLimit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckPorterSendRupeeLimit), heap, alignof(QueryCheckPorterSendRupeeLimit));
    auto* node = new (storage) QueryCheckPorterSendRupeeLimit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckPorterSendRupeeLimit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckRayCastForBasedOnLookAt* QueryCheckRayCastForBasedOnLookAt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckRayCastForBasedOnLookAt), heap, alignof(QueryCheckRayCastForBasedOnLookAt));
    auto* node = new (storage) QueryCheckRayCastForBasedOnLookAt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckRayCastForBasedOnLookAt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDiveSwitchIsContactPlayerSwimming* QueryDiveSwitchIsContactPlayerSwimming::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDiveSwitchIsContactPlayerSwimming), heap, alignof(QueryDiveSwitchIsContactPlayerSwimming));
    auto* node = new (storage) QueryDiveSwitchIsContactPlayerSwimming;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDiveSwitchIsContactPlayerSwimming;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonGetNaviHelpHeaderType* QueryDungeonGetNaviHelpHeaderType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonGetNaviHelpHeaderType), heap, alignof(QueryDungeonGetNaviHelpHeaderType));
    auto* node = new (storage) QueryDungeonGetNaviHelpHeaderType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonGetNaviHelpHeaderType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonGetSmallKeyNum* QueryDungeonGetSmallKeyNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonGetSmallKeyNum), heap, alignof(QueryDungeonGetSmallKeyNum));
    auto* node = new (storage) QueryDungeonGetSmallKeyNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonGetSmallKeyNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonGetTotalGetSmallKeyNum* QueryDungeonGetTotalGetSmallKeyNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonGetTotalGetSmallKeyNum), heap, alignof(QueryDungeonGetTotalGetSmallKeyNum));
    auto* node = new (storage) QueryDungeonGetTotalGetSmallKeyNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonGetTotalGetSmallKeyNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonIsGetBossKey* QueryDungeonIsGetBossKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonIsGetBossKey), heap, alignof(QueryDungeonIsGetBossKey));
    auto* node = new (storage) QueryDungeonIsGetBossKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonIsGetBossKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonIsGetCompass* QueryDungeonIsGetCompass::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonIsGetCompass), heap, alignof(QueryDungeonIsGetCompass));
    auto* node = new (storage) QueryDungeonIsGetCompass;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonIsGetCompass;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonIsGetMap* QueryDungeonIsGetMap::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonIsGetMap), heap, alignof(QueryDungeonIsGetMap));
    auto* node = new (storage) QueryDungeonIsGetMap;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonIsGetMap;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonIsInDungeon* QueryDungeonIsInDungeon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonIsInDungeon), heap, alignof(QueryDungeonIsInDungeon));
    auto* node = new (storage) QueryDungeonIsInDungeon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonIsInDungeon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentIsEquiped* QueryEquipmentIsEquiped::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentIsEquiped), heap, alignof(QueryEquipmentIsEquiped));
    auto* node = new (storage) QueryEquipmentIsEquiped;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentIsEquiped;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentPlayerIsOnSubActionStatus* QueryEquipmentPlayerIsOnSubActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentPlayerIsOnSubActionStatus), heap, alignof(QueryEquipmentPlayerIsOnSubActionStatus));
    auto* node = new (storage) QueryEquipmentPlayerIsOnSubActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentPlayerIsOnSubActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot* QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot), heap, alignof(QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot));
    auto* node = new (storage) QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserTryGetHookshotHookState* QueryEquipmentUserTryGetHookshotHookState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserTryGetHookshotHookState), heap, alignof(QueryEquipmentUserTryGetHookshotHookState));
    auto* node = new (storage) QueryEquipmentUserTryGetHookshotHookState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserTryGetHookshotHookState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEventGreetTypeToHelloType* QueryEventGreetTypeToHelloType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEventGreetTypeToHelloType), heap, alignof(QueryEventGreetTypeToHelloType));
    auto* node = new (storage) QueryEventGreetTypeToHelloType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEventGreetTypeToHelloType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEventPlayerCheckStandUpType* QueryEventPlayerCheckStandUpType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEventPlayerCheckStandUpType), heap, alignof(QueryEventPlayerCheckStandUpType));
    auto* node = new (storage) QueryEventPlayerCheckStandUpType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEventPlayerCheckStandUpType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryExistEventStarter* QueryExistEventStarter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryExistEventStarter), heap, alignof(QueryExistEventStarter));
    auto* node = new (storage) QueryExistEventStarter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryExistEventStarter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishBlueFindTarget* QueryFishBlueFindTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishBlueFindTarget), heap, alignof(QueryFishBlueFindTarget));
    auto* node = new (storage) QueryFishBlueFindTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishBlueFindTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameDataGetHavePlayedNaviBalloonMessage* QueryGameDataGetHavePlayedNaviBalloonMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameDataGetHavePlayedNaviBalloonMessage), heap, alignof(QueryGameDataGetHavePlayedNaviBalloonMessage));
    auto* node = new (storage) QueryGameDataGetHavePlayedNaviBalloonMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameDataGetHavePlayedNaviBalloonMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericGetCameraEntityByID* QueryGenericGetCameraEntityByID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericGetCameraEntityByID), heap, alignof(QueryGenericGetCameraEntityByID));
    auto* node = new (storage) QueryGenericGetCameraEntityByID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericGetCameraEntityByID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericIsEventSkipedMostRecent* QueryGenericIsEventSkipedMostRecent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericIsEventSkipedMostRecent), heap, alignof(QueryGenericIsEventSkipedMostRecent));
    auto* node = new (storage) QueryGenericIsEventSkipedMostRecent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericIsEventSkipedMostRecent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericIsPlayerCameraEventAfterConnecting* QueryGenericIsPlayerCameraEventAfterConnecting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericIsPlayerCameraEventAfterConnecting), heap, alignof(QueryGenericIsPlayerCameraEventAfterConnecting));
    auto* node = new (storage) QueryGenericIsPlayerCameraEventAfterConnecting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericIsPlayerCameraEventAfterConnecting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericIsTalkCameraAndInterpolationEnd* QueryGenericIsTalkCameraAndInterpolationEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericIsTalkCameraAndInterpolationEnd), heap, alignof(QueryGenericIsTalkCameraAndInterpolationEnd));
    auto* node = new (storage) QueryGenericIsTalkCameraAndInterpolationEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericIsTalkCameraAndInterpolationEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetCameraForwardDir* QueryGetCameraForwardDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetCameraForwardDir), heap, alignof(QueryGetCameraForwardDir));
    auto* node = new (storage) QueryGetCameraForwardDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetCameraForwardDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetContactAreaCanCallPierre* QueryGetContactAreaCanCallPierre::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetContactAreaCanCallPierre), heap, alignof(QueryGetContactAreaCanCallPierre));
    auto* node = new (storage) QueryGetContactAreaCanCallPierre;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetContactAreaCanCallPierre;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetCurrentMenu* QueryGetCurrentMenu::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetCurrentMenu), heap, alignof(QueryGetCurrentMenu));
    auto* node = new (storage) QueryGetCurrentMenu;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetCurrentMenu;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetIsSunSongMakesMiddleTimeFromGameBancParam* QueryGetIsSunSongMakesMiddleTimeFromGameBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetIsSunSongMakesMiddleTimeFromGameBancParam), heap, alignof(QueryGetIsSunSongMakesMiddleTimeFromGameBancParam));
    auto* node = new (storage) QueryGetIsSunSongMakesMiddleTimeFromGameBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetIsSunSongMakesMiddleTimeFromGameBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetMenuActorDisplayType* QueryGetMenuActorDisplayType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetMenuActorDisplayType), heap, alignof(QueryGetMenuActorDisplayType));
    auto* node = new (storage) QueryGetMenuActorDisplayType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetMenuActorDisplayType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetMiniGameFailureReason* QueryGetMiniGameFailureReason::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetMiniGameFailureReason), heap, alignof(QueryGetMiniGameFailureReason));
    auto* node = new (storage) QueryGetMiniGameFailureReason;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetMiniGameFailureReason;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetNaviBalloonEventName* QueryGetNaviBalloonEventName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetNaviBalloonEventName), heap, alignof(QueryGetNaviBalloonEventName));
    auto* node = new (storage) QueryGetNaviBalloonEventName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetNaviBalloonEventName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSpeakerPos* QueryGetSpeakerPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSpeakerPos), heap, alignof(QueryGetSpeakerPos));
    auto* node = new (storage) QueryGetSpeakerPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSpeakerPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHasFaroreWindPoint* QueryHasFaroreWindPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHasFaroreWindPoint), heap, alignof(QueryHasFaroreWindPoint));
    auto* node = new (storage) QueryHasFaroreWindPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHasFaroreWindPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHookshotIsHitEntity* QueryHookshotIsHitEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHookshotIsHitEntity), heap, alignof(QueryHookshotIsHitEntity));
    auto* node = new (storage) QueryHookshotIsHitEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHookshotIsHitEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsActiveNaviHintSign* QueryIsActiveNaviHintSign::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsActiveNaviHintSign), heap, alignof(QueryIsActiveNaviHintSign));
    auto* node = new (storage) QueryIsActiveNaviHintSign;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsActiveNaviHintSign;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsActorWarped* QueryIsActorWarped::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsActorWarped), heap, alignof(QueryIsActorWarped));
    auto* node = new (storage) QueryIsActorWarped;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsActorWarped;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsAnyDependency* QueryIsAnyDependency::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsAnyDependency), heap, alignof(QueryIsAnyDependency));
    auto* node = new (storage) QueryIsAnyDependency;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsAnyDependency;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsAttentionLockOnNavi* QueryIsAttentionLockOnNavi::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsAttentionLockOnNavi), heap, alignof(QueryIsAttentionLockOnNavi));
    auto* node = new (storage) QueryIsAttentionLockOnNavi;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsAttentionLockOnNavi;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsCurrentSceneEnableRide* QueryIsCurrentSceneEnableRide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsCurrentSceneEnableRide), heap, alignof(QueryIsCurrentSceneEnableRide));
    auto* node = new (storage) QueryIsCurrentSceneEnableRide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsCurrentSceneEnableRide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsHorseEponaNear* QueryIsHorseEponaNear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsHorseEponaNear), heap, alignof(QueryIsHorseEponaNear));
    auto* node = new (storage) QueryIsHorseEponaNear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsHorseEponaNear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsNaviAreaHint* QueryIsNaviAreaHint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsNaviAreaHint), heap, alignof(QueryIsNaviAreaHint));
    auto* node = new (storage) QueryIsNaviAreaHint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsNaviAreaHint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsNaviAttentionEqualEventStarter* QueryIsNaviAttentionEqualEventStarter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsNaviAttentionEqualEventStarter), heap, alignof(QueryIsNaviAttentionEqualEventStarter));
    auto* node = new (storage) QueryIsNaviAttentionEqualEventStarter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsNaviAttentionEqualEventStarter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPlayedCurrentGradeSoundNumForSession* QueryIsPlayedCurrentGradeSoundNumForSession::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPlayedCurrentGradeSoundNumForSession), heap, alignof(QueryIsPlayedCurrentGradeSoundNumForSession));
    auto* node = new (storage) QueryIsPlayedCurrentGradeSoundNumForSession;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPlayedCurrentGradeSoundNumForSession;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPlayerAbyssForEvent* QueryIsPlayerAbyssForEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPlayerAbyssForEvent), heap, alignof(QueryIsPlayerAbyssForEvent));
    auto* node = new (storage) QueryIsPlayerAbyssForEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPlayerAbyssForEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPlayerOnGroundForEvent_80de7070* QueryIsPlayerOnGroundForEvent_80de7070::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPlayerOnGroundForEvent_80de7070), heap, alignof(QueryIsPlayerOnGroundForEvent_80de7070));
    auto* node = new (storage) QueryIsPlayerOnGroundForEvent_80de7070;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPlayerOnGroundForEvent_80de7070;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPlayerRagdollStableForEvent* QueryIsPlayerRagdollStableForEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPlayerRagdollStableForEvent), heap, alignof(QueryIsPlayerRagdollStableForEvent));
    auto* node = new (storage) QueryIsPlayerRagdollStableForEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPlayerRagdollStableForEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPlayerRagollDeadDownForEvent* QueryIsPlayerRagollDeadDownForEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPlayerRagollDeadDownForEvent), heap, alignof(QueryIsPlayerRagollDeadDownForEvent));
    auto* node = new (storage) QueryIsPlayerRagollDeadDownForEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPlayerRagollDeadDownForEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsRecommendedMelody* QueryIsRecommendedMelody::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsRecommendedMelody), heap, alignof(QueryIsRecommendedMelody));
    auto* node = new (storage) QueryIsRecommendedMelody;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsRecommendedMelody;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsSomeSafetyProcessing* QueryIsSomeSafetyProcessing::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsSomeSafetyProcessing), heap, alignof(QueryIsSomeSafetyProcessing));
    auto* node = new (storage) QueryIsSomeSafetyProcessing;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsSomeSafetyProcessing;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifterGetLiftGrade* QueryLifterGetLiftGrade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifterGetLiftGrade), heap, alignof(QueryLifterGetLiftGrade));
    auto* node = new (storage) QueryLifterGetLiftGrade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifterGetLiftGrade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifterIsEnableRequestPuttingAway* QueryLifterIsEnableRequestPuttingAway::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifterIsEnableRequestPuttingAway), heap, alignof(QueryLifterIsEnableRequestPuttingAway));
    auto* node = new (storage) QueryLifterIsEnableRequestPuttingAway;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifterIsEnableRequestPuttingAway;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAngleRadToSignedDeg* QueryMathAngleRadToSignedDeg::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAngleRadToSignedDeg), heap, alignof(QueryMathAngleRadToSignedDeg));
    auto* node = new (storage) QueryMathAngleRadToSignedDeg;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAngleRadToSignedDeg;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathRoundAngle* QueryMathRoundAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathRoundAngle), heap, alignof(QueryMathRoundAngle));
    auto* node = new (storage) QueryMathRoundAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathRoundAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviDecideTargetPos* QueryNaviDecideTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviDecideTargetPos), heap, alignof(QueryNaviDecideTargetPos));
    auto* node = new (storage) QueryNaviDecideTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviDecideTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetArrivedPositionDiff_80d443e0* QueryNaviGetArrivedPositionDiff_80d443e0::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetArrivedPositionDiff_80d443e0), heap, alignof(QueryNaviGetArrivedPositionDiff_80d443e0));
    auto* node = new (storage) QueryNaviGetArrivedPositionDiff_80d443e0;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetArrivedPositionDiff_80d443e0;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetExtensionMessageId* QueryNaviGetExtensionMessageId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetExtensionMessageId), heap, alignof(QueryNaviGetExtensionMessageId));
    auto* node = new (storage) QueryNaviGetExtensionMessageId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetExtensionMessageId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetGrabASCommand* QueryNaviGetGrabASCommand::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetGrabASCommand), heap, alignof(QueryNaviGetGrabASCommand));
    auto* node = new (storage) QueryNaviGetGrabASCommand;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetGrabASCommand;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetWaitPositionCenterLeftRight* QueryNaviGetWaitPositionCenterLeftRight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetWaitPositionCenterLeftRight), heap, alignof(QueryNaviGetWaitPositionCenterLeftRight));
    auto* node = new (storage) QueryNaviGetWaitPositionCenterLeftRight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetWaitPositionCenterLeftRight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviIsLockOnCursorFromBottom* QueryNaviIsLockOnCursorFromBottom::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviIsLockOnCursorFromBottom), heap, alignof(QueryNaviIsLockOnCursorFromBottom));
    auto* node = new (storage) QueryNaviIsLockOnCursorFromBottom;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviIsLockOnCursorFromBottom;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviIsPlayerActionVerbAttr* QueryNaviIsPlayerActionVerbAttr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviIsPlayerActionVerbAttr), heap, alignof(QueryNaviIsPlayerActionVerbAttr));
    auto* node = new (storage) QueryNaviIsPlayerActionVerbAttr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviIsPlayerActionVerbAttr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviIsWaitPlayerStateDrawnFishingRod* QueryNaviIsWaitPlayerStateDrawnFishingRod::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviIsWaitPlayerStateDrawnFishingRod), heap, alignof(QueryNaviIsWaitPlayerStateDrawnFishingRod));
    auto* node = new (storage) QueryNaviIsWaitPlayerStateDrawnFishingRod;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviIsWaitPlayerStateDrawnFishingRod;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNavmeshGetCharacterRadius* QueryNavmeshGetCharacterRadius::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNavmeshGetCharacterRadius), heap, alignof(QueryNavmeshGetCharacterRadius));
    auto* node = new (storage) QueryNavmeshGetCharacterRadius;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNavmeshGetCharacterRadius;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOcarinaMgrPlayingAutoNow* QueryOcarinaMgrPlayingAutoNow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOcarinaMgrPlayingAutoNow), heap, alignof(QueryOcarinaMgrPlayingAutoNow));
    auto* node = new (storage) QueryOcarinaMgrPlayingAutoNow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOcarinaMgrPlayingAutoNow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOwnedHorseHasOwnedHorse* QueryOwnedHorseHasOwnedHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOwnedHorseHasOwnedHorse), heap, alignof(QueryOwnedHorseHasOwnedHorse));
    auto* node = new (storage) QueryOwnedHorseHasOwnedHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOwnedHorseHasOwnedHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOwnedHorseIsOwnedHorseInCurrentScene* QueryOwnedHorseIsOwnedHorseInCurrentScene::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOwnedHorseIsOwnedHorseInCurrentScene), heap, alignof(QueryOwnedHorseIsOwnedHorseInCurrentScene));
    auto* node = new (storage) QueryOwnedHorseIsOwnedHorseInCurrentScene;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOwnedHorseIsOwnedHorseInCurrentScene;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOwnedHorseIsOwnedHorseValid* QueryOwnedHorseIsOwnedHorseValid::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOwnedHorseIsOwnedHorseValid), heap, alignof(QueryOwnedHorseIsOwnedHorseValid));
    auto* node = new (storage) QueryOwnedHorseIsOwnedHorseValid;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOwnedHorseIsOwnedHorseValid;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCheckContactPlayer* QueryPhysicsCheckContactPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCheckContactPlayer), heap, alignof(QueryPhysicsCheckContactPlayer));
    auto* node = new (storage) QueryPhysicsCheckContactPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCheckContactPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerCalcActorRelativeDigitalInput* QueryPlayerCalcActorRelativeDigitalInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerCalcActorRelativeDigitalInput), heap, alignof(QueryPlayerCalcActorRelativeDigitalInput));
    auto* node = new (storage) QueryPlayerCalcActorRelativeDigitalInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerCalcActorRelativeDigitalInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerCheckLeftStickLength* QueryPlayerCheckLeftStickLength::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerCheckLeftStickLength), heap, alignof(QueryPlayerCheckLeftStickLength));
    auto* node = new (storage) QueryPlayerCheckLeftStickLength;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerCheckLeftStickLength;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetCurrentGrabObjTypeForAS* QueryPlayerGetCurrentGrabObjTypeForAS::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetCurrentGrabObjTypeForAS), heap, alignof(QueryPlayerGetCurrentGrabObjTypeForAS));
    auto* node = new (storage) QueryPlayerGetCurrentGrabObjTypeForAS;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetCurrentGrabObjTypeForAS;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0* QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0), heap, alignof(QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0));
    auto* node = new (storage) QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetRideTargetPos* QueryPlayerGetRideTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetRideTargetPos), heap, alignof(QueryPlayerGetRideTargetPos));
    auto* node = new (storage) QueryPlayerGetRideTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetRideTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetSelectedBoots* QueryPlayerGetSelectedBoots::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetSelectedBoots), heap, alignof(QueryPlayerGetSelectedBoots));
    auto* node = new (storage) QueryPlayerGetSelectedBoots;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetSelectedBoots;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerGetSelectedItem* QueryPlayerGetSelectedItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerGetSelectedItem), heap, alignof(QueryPlayerGetSelectedItem));
    auto* node = new (storage) QueryPlayerGetSelectedItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerGetSelectedItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerHavePlayedPushPullFailEvent* QueryPlayerHavePlayedPushPullFailEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerHavePlayedPushPullFailEvent), heap, alignof(QueryPlayerHavePlayedPushPullFailEvent));
    auto* node = new (storage) QueryPlayerHavePlayedPushPullFailEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerHavePlayedPushPullFailEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsAbleWarp* QueryPlayerIsAbleWarp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsAbleWarp), heap, alignof(QueryPlayerIsAbleWarp));
    auto* node = new (storage) QueryPlayerIsAbleWarp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsAbleWarp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsCameraResetInterpolating* QueryPlayerIsCameraResetInterpolating::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsCameraResetInterpolating), heap, alignof(QueryPlayerIsCameraResetInterpolating));
    auto* node = new (storage) QueryPlayerIsCameraResetInterpolating;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsCameraResetInterpolating;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsEnoughMPFaroreWindWarp* QueryPlayerIsEnoughMPFaroreWindWarp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsEnoughMPFaroreWindWarp), heap, alignof(QueryPlayerIsEnoughMPFaroreWindWarp));
    auto* node = new (storage) QueryPlayerIsEnoughMPFaroreWindWarp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsEnoughMPFaroreWindWarp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsEquipMiniGameItem* QueryPlayerIsEquipMiniGameItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsEquipMiniGameItem), heap, alignof(QueryPlayerIsEquipMiniGameItem));
    auto* node = new (storage) QueryPlayerIsEquipMiniGameItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsEquipMiniGameItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsEquipSinkLure* QueryPlayerIsEquipSinkLure::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsEquipSinkLure), heap, alignof(QueryPlayerIsEquipSinkLure));
    auto* node = new (storage) QueryPlayerIsEquipSinkLure;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsEquipSinkLure;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsKeepLiftableDoorMove* QueryPlayerIsKeepLiftableDoorMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsKeepLiftableDoorMove), heap, alignof(QueryPlayerIsKeepLiftableDoorMove));
    auto* node = new (storage) QueryPlayerIsKeepLiftableDoorMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsKeepLiftableDoorMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsMainActionReaction* QueryPlayerIsMainActionReaction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsMainActionReaction), heap, alignof(QueryPlayerIsMainActionReaction));
    auto* node = new (storage) QueryPlayerIsMainActionReaction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsMainActionReaction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerShootableInAbilityChangeArea* QueryPlayerShootableInAbilityChangeArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerShootableInAbilityChangeArea), heap, alignof(QueryPlayerShootableInAbilityChangeArea));
    auto* node = new (storage) QueryPlayerShootableInAbilityChangeArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerShootableInAbilityChangeArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPouchPlayerASInfo* QueryPouchPlayerASInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPouchPlayerASInfo), heap, alignof(QueryPouchPlayerASInfo));
    auto* node = new (storage) QueryPouchPlayerASInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPouchPlayerASInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRagdollReactionIsStable* QueryRagdollReactionIsStable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRagdollReactionIsStable), heap, alignof(QueryRagdollReactionIsStable));
    auto* node = new (storage) QueryRagdollReactionIsStable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRagdollReactionIsStable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTBoxIsSensorCheckEnemy* QueryTBoxIsSensorCheckEnemy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTBoxIsSensorCheckEnemy), heap, alignof(QueryTBoxIsSensorCheckEnemy));
    auto* node = new (storage) QueryTBoxIsSensorCheckEnemy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTBoxIsSensorCheckEnemy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWarpMgrIsForbidWarpPointFaroreWind* QueryWarpMgrIsForbidWarpPointFaroreWind::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWarpMgrIsForbidWarpPointFaroreWind), heap, alignof(QueryWarpMgrIsForbidWarpPointFaroreWind));
    auto* node = new (storage) QueryWarpMgrIsForbidWarpPointFaroreWind;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWarpMgrIsForbidWarpPointFaroreWind;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWeather* QueryWeather::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWeather), heap, alignof(QueryWeather));
    auto* node = new (storage) QueryWeather;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWeather;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryZeldaNotesSendRupeeResult* QueryZeldaNotesSendRupeeResult::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryZeldaNotesSendRupeeResult), heap, alignof(QueryZeldaNotesSendRupeeResult));
    auto* node = new (storage) QueryZeldaNotesSendRupeeResult;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryZeldaNotesSendRupeeResult;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorEventQueryCheckPlayerAbyssType* SelectorEventQueryCheckPlayerAbyssType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorEventQueryCheckPlayerAbyssType), heap, alignof(SelectorEventQueryCheckPlayerAbyssType));
    auto* node = new (storage) SelectorEventQueryCheckPlayerAbyssType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorEventQueryCheckPlayerAbyssType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorEventQueryCheckPlayerState* SelectorEventQueryCheckPlayerState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorEventQueryCheckPlayerState), heap, alignof(SelectorEventQueryCheckPlayerState));
    auto* node = new (storage) SelectorEventQueryCheckPlayerState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorEventQueryCheckPlayerState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerClamber* SelectorPlayerSchedulerClamber::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerClamber), heap, alignof(SelectorPlayerSchedulerClamber));
    auto* node = new (storage) SelectorPlayerSchedulerClamber;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerClamber;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerCliffHoldJump* SelectorPlayerSchedulerCliffHoldJump::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerCliffHoldJump), heap, alignof(SelectorPlayerSchedulerCliffHoldJump));
    auto* node = new (storage) SelectorPlayerSchedulerCliffHoldJump;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerCliffHoldJump;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerClimbLadder* SelectorPlayerSchedulerClimbLadder::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerClimbLadder), heap, alignof(SelectorPlayerSchedulerClimbLadder));
    auto* node = new (storage) SelectorPlayerSchedulerClimbLadder;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerClimbLadder;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerReactionCrouchGuard* SelectorPlayerSchedulerReactionCrouchGuard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerReactionCrouchGuard), heap, alignof(SelectorPlayerSchedulerReactionCrouchGuard));
    auto* node = new (storage) SelectorPlayerSchedulerReactionCrouchGuard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerReactionCrouchGuard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSpSchedulerMain* SelectorPlayerSpSchedulerMain::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSpSchedulerMain), heap, alignof(SelectorPlayerSpSchedulerMain));
    auto* node = new (storage) SelectorPlayerSpSchedulerMain;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSpSchedulerMain;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSubSchedulerDrawn* SelectorPlayerSubSchedulerDrawn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSubSchedulerDrawn), heap, alignof(SelectorPlayerSubSchedulerDrawn));
    auto* node = new (storage) SelectorPlayerSubSchedulerDrawn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSubSchedulerDrawn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSubSchedulerFailAction* SelectorPlayerSubSchedulerFailAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSubSchedulerFailAction), heap, alignof(SelectorPlayerSubSchedulerFailAction));
    auto* node = new (storage) SelectorPlayerSubSchedulerFailAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSubSchedulerFailAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSubSchedulerNone* SelectorPlayerSubSchedulerNone::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSubSchedulerNone), heap, alignof(SelectorPlayerSubSchedulerNone));
    auto* node = new (storage) SelectorPlayerSubSchedulerNone;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSubSchedulerNone;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSubSchedulerPutAway* SelectorPlayerSubSchedulerPutAway::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSubSchedulerPutAway), heap, alignof(SelectorPlayerSubSchedulerPutAway));
    auto* node = new (storage) SelectorPlayerSubSchedulerPutAway;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSubSchedulerPutAway;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOneShotRequestGameScreenCapture* ExecuteOneShotRequestGameScreenCapture::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOneShotRequestGameScreenCapture), heap, alignof(ExecuteOneShotRequestGameScreenCapture));
    auto* node = new (storage) ExecuteOneShotRequestGameScreenCapture;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOneShotRequestGameScreenCapture;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteApplyEnableBakeSetting* SeqExecuteApplyEnableBakeSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteApplyEnableBakeSetting), heap, alignof(SeqExecuteApplyEnableBakeSetting));
    auto* node = new (storage) SeqExecuteApplyEnableBakeSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteApplyEnableBakeSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteApplyEnableLodSetting* SeqExecuteApplyEnableLodSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteApplyEnableLodSetting), heap, alignof(SeqExecuteApplyEnableLodSetting));
    auto* node = new (storage) SeqExecuteApplyEnableLodSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteApplyEnableLodSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteApplyLocationalLightScenePlacement* SeqExecuteApplyLocationalLightScenePlacement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteApplyLocationalLightScenePlacement), heap, alignof(SeqExecuteApplyLocationalLightScenePlacement));
    auto* node = new (storage) SeqExecuteApplyLocationalLightScenePlacement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteApplyLocationalLightScenePlacement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteFadeOutLoadingIcon* SeqExecuteFadeOutLoadingIcon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteFadeOutLoadingIcon), heap, alignof(SeqExecuteFadeOutLoadingIcon));
    auto* node = new (storage) SeqExecuteFadeOutLoadingIcon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteFadeOutLoadingIcon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteInitializeActorPresenceJudge* SeqExecuteInitializeActorPresenceJudge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteInitializeActorPresenceJudge), heap, alignof(SeqExecuteInitializeActorPresenceJudge));
    auto* node = new (storage) SeqExecuteInitializeActorPresenceJudge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteInitializeActorPresenceJudge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecutePorterShowAppGuide* SeqExecutePorterShowAppGuide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecutePorterShowAppGuide), heap, alignof(SeqExecutePorterShowAppGuide));
    auto* node = new (storage) SeqExecutePorterShowAppGuide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecutePorterShowAppGuide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteResetGameDataAllForDebug* SeqExecuteResetGameDataAllForDebug::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteResetGameDataAllForDebug), heap, alignof(SeqExecuteResetGameDataAllForDebug));
    auto* node = new (storage) SeqExecuteResetGameDataAllForDebug;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteResetGameDataAllForDebug;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteSetupBancLoadMgr* SeqExecuteSetupBancLoadMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteSetupBancLoadMgr), heap, alignof(SeqExecuteSetupBancLoadMgr));
    auto* node = new (storage) SeqExecuteSetupBancLoadMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteSetupBancLoadMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitResidentEventLoaded* SeqExecuteWaitResidentEventLoaded::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitResidentEventLoaded), heap, alignof(SeqExecuteWaitResidentEventLoaded));
    auto* node = new (storage) SeqExecuteWaitResidentEventLoaded;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteWaitResidentEventLoaded;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitVolumeStatsStable* SeqExecuteWaitVolumeStatsStable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitVolumeStatsStable), heap, alignof(SeqExecuteWaitVolumeStatsStable));
    auto* node = new (storage) SeqExecuteWaitVolumeStatsStable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteWaitVolumeStatsStable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAfterBancLoadOptimizeChangeBanc* SeqOneShotAfterBancLoadOptimizeChangeBanc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAfterBancLoadOptimizeChangeBanc), heap, alignof(SeqOneShotAfterBancLoadOptimizeChangeBanc));
    auto* node = new (storage) SeqOneShotAfterBancLoadOptimizeChangeBanc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAfterBancLoadOptimizeChangeBanc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAutoSaveMgrRequestAutoSave* SeqOneShotAutoSaveMgrRequestAutoSave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAutoSaveMgrRequestAutoSave), heap, alignof(SeqOneShotAutoSaveMgrRequestAutoSave));
    auto* node = new (storage) SeqOneShotAutoSaveMgrRequestAutoSave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAutoSaveMgrRequestAutoSave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotBootupBackgroundWorkMgrSetStartState* SeqOneShotBootupBackgroundWorkMgrSetStartState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotBootupBackgroundWorkMgrSetStartState), heap, alignof(SeqOneShotBootupBackgroundWorkMgrSetStartState));
    auto* node = new (storage) SeqOneShotBootupBackgroundWorkMgrSetStartState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotBootupBackgroundWorkMgrSetStartState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotChangeChallengeMenuMode* SeqOneShotChangeChallengeMenuMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotChangeChallengeMenuMode), heap, alignof(SeqOneShotChangeChallengeMenuMode));
    auto* node = new (storage) SeqOneShotChangeChallengeMenuMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotChangeChallengeMenuMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotCreateImpoetantMenuActor* SeqOneShotCreateImpoetantMenuActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotCreateImpoetantMenuActor), heap, alignof(SeqOneShotCreateImpoetantMenuActor));
    auto* node = new (storage) SeqOneShotCreateImpoetantMenuActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotCreateImpoetantMenuActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotCreateTapestry* SeqOneShotCreateTapestry::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotCreateTapestry), heap, alignof(SeqOneShotCreateTapestry));
    auto* node = new (storage) SeqOneShotCreateTapestry;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotCreateTapestry;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotCreateUICamera* SeqOneShotCreateUICamera::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotCreateUICamera), heap, alignof(SeqOneShotCreateUICamera));
    auto* node = new (storage) SeqOneShotCreateUICamera;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotCreateUICamera;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeDebugSignBoard* SeqOneShotInitializeDebugSignBoard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeDebugSignBoard), heap, alignof(SeqOneShotInitializeDebugSignBoard));
    auto* node = new (storage) SeqOneShotInitializeDebugSignBoard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeDebugSignBoard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeEnvAnimalMgr* SeqOneShotInitializeEnvAnimalMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeEnvAnimalMgr), heap, alignof(SeqOneShotInitializeEnvAnimalMgr));
    auto* node = new (storage) SeqOneShotInitializeEnvAnimalMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeEnvAnimalMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeFoliageScene* SeqOneShotInitializeFoliageScene::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeFoliageScene), heap, alignof(SeqOneShotInitializeFoliageScene));
    auto* node = new (storage) SeqOneShotInitializeFoliageScene;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeFoliageScene;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializePhiveVolumeStatsMgr* SeqOneShotInitializePhiveVolumeStatsMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializePhiveVolumeStatsMgr), heap, alignof(SeqOneShotInitializePhiveVolumeStatsMgr));
    auto* node = new (storage) SeqOneShotInitializePhiveVolumeStatsMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializePhiveVolumeStatsMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeStaticCompoundBodyMgr* SeqOneShotInitializeStaticCompoundBodyMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeStaticCompoundBodyMgr), heap, alignof(SeqOneShotInitializeStaticCompoundBodyMgr));
    auto* node = new (storage) SeqOneShotInitializeStaticCompoundBodyMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeStaticCompoundBodyMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotInitializeWorldMgr* SeqOneShotInitializeWorldMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotInitializeWorldMgr), heap, alignof(SeqOneShotInitializeWorldMgr));
    auto* node = new (storage) SeqOneShotInitializeWorldMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotInitializeWorldMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotLoadAutoPlacementMgrParam* SeqOneShotLoadAutoPlacementMgrParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotLoadAutoPlacementMgrParam), heap, alignof(SeqOneShotLoadAutoPlacementMgrParam));
    auto* node = new (storage) SeqOneShotLoadAutoPlacementMgrParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotLoadAutoPlacementMgrParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotLuaScript* SeqOneShotLuaScript::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotLuaScript), heap, alignof(SeqOneShotLuaScript));
    auto* node = new (storage) SeqOneShotLuaScript;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotLuaScript;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotManualSsetCaptionData* SeqOneShotManualSsetCaptionData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotManualSsetCaptionData), heap, alignof(SeqOneShotManualSsetCaptionData));
    auto* node = new (storage) SeqOneShotManualSsetCaptionData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotManualSsetCaptionData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotNotifyLoadStart* SeqOneShotNotifyLoadStart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotNotifyLoadStart), heap, alignof(SeqOneShotNotifyLoadStart));
    auto* node = new (storage) SeqOneShotNotifyLoadStart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotNotifyLoadStart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotOnLoadCheckBancOptimize* SeqOneShotOnLoadCheckBancOptimize::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotOnLoadCheckBancOptimize), heap, alignof(SeqOneShotOnLoadCheckBancOptimize));
    auto* node = new (storage) SeqOneShotOnLoadCheckBancOptimize;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotOnLoadCheckBancOptimize;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotOnLoadListBancOptimize* SeqOneShotOnLoadListBancOptimize::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotOnLoadListBancOptimize), heap, alignof(SeqOneShotOnLoadListBancOptimize));
    auto* node = new (storage) SeqOneShotOnLoadListBancOptimize;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotOnLoadListBancOptimize;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotOnTitleBancOptimize* SeqOneShotOnTitleBancOptimize::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotOnTitleBancOptimize), heap, alignof(SeqOneShotOnTitleBancOptimize));
    auto* node = new (storage) SeqOneShotOnTitleBancOptimize;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotOnTitleBancOptimize;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSendMessageToPlayer* SeqOneShotSendMessageToPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSendMessageToPlayer), heap, alignof(SeqOneShotSendMessageToPlayer));
    auto* node = new (storage) SeqOneShotSendMessageToPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSendMessageToPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetBaseLocation* SeqOneShotSetBaseLocation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetBaseLocation), heap, alignof(SeqOneShotSetBaseLocation));
    auto* node = new (storage) SeqOneShotSetBaseLocation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetBaseLocation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetCaptionMgrLatestIndex* SeqOneShotSetCaptionMgrLatestIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetCaptionMgrLatestIndex), heap, alignof(SeqOneShotSetCaptionMgrLatestIndex));
    auto* node = new (storage) SeqOneShotSetCaptionMgrLatestIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetCaptionMgrLatestIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetControllerSupportAppletAutoOpen* SeqOneShotSetControllerSupportAppletAutoOpen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetControllerSupportAppletAutoOpen), heap, alignof(SeqOneShotSetControllerSupportAppletAutoOpen));
    auto* node = new (storage) SeqOneShotSetControllerSupportAppletAutoOpen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetControllerSupportAppletAutoOpen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetForceTraverseInterval* SeqOneShotSetForceTraverseInterval::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetForceTraverseInterval), heap, alignof(SeqOneShotSetForceTraverseInterval));
    auto* node = new (storage) SeqOneShotSetForceTraverseInterval;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetForceTraverseInterval;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGravityMasterScale* SeqOneShotSetGravityMasterScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGravityMasterScale), heap, alignof(SeqOneShotSetGravityMasterScale));
    auto* node = new (storage) SeqOneShotSetGravityMasterScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGravityMasterScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetIsEnableMessageDialogCtrl* SeqOneShotSetIsEnableMessageDialogCtrl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetIsEnableMessageDialogCtrl), heap, alignof(SeqOneShotSetIsEnableMessageDialogCtrl));
    auto* node = new (storage) SeqOneShotSetIsEnableMessageDialogCtrl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetIsEnableMessageDialogCtrl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetIsEndFromSystemActionOpenTiming* SeqOneShotSetIsEndFromSystemActionOpenTiming::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetIsEndFromSystemActionOpenTiming), heap, alignof(SeqOneShotSetIsEndFromSystemActionOpenTiming));
    auto* node = new (storage) SeqOneShotSetIsEndFromSystemActionOpenTiming;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetIsEndFromSystemActionOpenTiming;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetMapTypeToScreen* SeqOneShotSetMapTypeToScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetMapTypeToScreen), heap, alignof(SeqOneShotSetMapTypeToScreen));
    auto* node = new (storage) SeqOneShotSetMapTypeToScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetMapTypeToScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetNavMeshMgrLoadBasePos* SeqOneShotSetNavMeshMgrLoadBasePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetNavMeshMgrLoadBasePos), heap, alignof(SeqOneShotSetNavMeshMgrLoadBasePos));
    auto* node = new (storage) SeqOneShotSetNavMeshMgrLoadBasePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetNavMeshMgrLoadBasePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetOcclusionCullingFieldType* SeqOneShotSetOcclusionCullingFieldType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetOcclusionCullingFieldType), heap, alignof(SeqOneShotSetOcclusionCullingFieldType));
    auto* node = new (storage) SeqOneShotSetOcclusionCullingFieldType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetOcclusionCullingFieldType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetPlayerPos* SeqOneShotSetPlayerPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetPlayerPos), heap, alignof(SeqOneShotSetPlayerPos));
    auto* node = new (storage) SeqOneShotSetPlayerPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetPlayerPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetRenderingMode* SeqOneShotSetRenderingMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetRenderingMode), heap, alignof(SeqOneShotSetRenderingMode));
    auto* node = new (storage) SeqOneShotSetRenderingMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetRenderingMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetRenderingModeUI* SeqOneShotSetRenderingModeUI::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetRenderingModeUI), heap, alignof(SeqOneShotSetRenderingModeUI));
    auto* node = new (storage) SeqOneShotSetRenderingModeUI;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetRenderingModeUI;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu* SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu), heap, alignof(SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu));
    auto* node = new (storage) SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetVisibleNumDisplayScreenForMenu* SeqOneShotSetVisibleNumDisplayScreenForMenu::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetVisibleNumDisplayScreenForMenu), heap, alignof(SeqOneShotSetVisibleNumDisplayScreenForMenu));
    auto* node = new (storage) SeqOneShotSetVisibleNumDisplayScreenForMenu;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetVisibleNumDisplayScreenForMenu;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqSyncPlayerEquipmentAndGameData* SeqSyncPlayerEquipmentAndGameData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqSyncPlayerEquipmentAndGameData), heap, alignof(SeqSyncPlayerEquipmentAndGameData));
    auto* node = new (storage) SeqSyncPlayerEquipmentAndGameData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqSyncPlayerEquipmentAndGameData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqGetPlayerPos* SeqGetPlayerPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqGetPlayerPos), heap, alignof(SeqGetPlayerPos));
    auto* node = new (storage) SeqGetPlayerPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqGetPlayerPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryCheckEnableUseAmiibo* SeqQueryCheckEnableUseAmiibo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryCheckEnableUseAmiibo), heap, alignof(SeqQueryCheckEnableUseAmiibo));
    auto* node = new (storage) SeqQueryCheckEnableUseAmiibo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryCheckEnableUseAmiibo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGameDataGetManualSaveIndex* SeqQueryGameDataGetManualSaveIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGameDataGetManualSaveIndex), heap, alignof(SeqQueryGameDataGetManualSaveIndex));
    auto* node = new (storage) SeqQueryGameDataGetManualSaveIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGameDataGetManualSaveIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetButtonInputDirection* SeqQueryGetButtonInputDirection::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetButtonInputDirection), heap, alignof(SeqQueryGetButtonInputDirection));
    auto* node = new (storage) SeqQueryGetButtonInputDirection;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetButtonInputDirection;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetCurrentActionGuideType* SeqQueryGetCurrentActionGuideType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetCurrentActionGuideType), heap, alignof(SeqQueryGetCurrentActionGuideType));
    auto* node = new (storage) SeqQueryGetCurrentActionGuideType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetCurrentActionGuideType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetCurrentWorldMgrParam* SeqQueryGetCurrentWorldMgrParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetCurrentWorldMgrParam), heap, alignof(SeqQueryGetCurrentWorldMgrParam));
    auto* node = new (storage) SeqQueryGetCurrentWorldMgrParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetCurrentWorldMgrParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetDocMinimalPathFromGameBancParamForDebug* SeqQueryGetDocMinimalPathFromGameBancParamForDebug::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetDocMinimalPathFromGameBancParamForDebug), heap, alignof(SeqQueryGetDocMinimalPathFromGameBancParamForDebug));
    auto* node = new (storage) SeqQueryGetDocMinimalPathFromGameBancParamForDebug;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetDocMinimalPathFromGameBancParamForDebug;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetGameFrameStepRate* SeqQueryGetGameFrameStepRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetGameFrameStepRate), heap, alignof(SeqQueryGetGameFrameStepRate));
    auto* node = new (storage) SeqQueryGetGameFrameStepRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetGameFrameStepRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetIsPlayerRiding* SeqQueryGetIsPlayerRiding::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetIsPlayerRiding), heap, alignof(SeqQueryGetIsPlayerRiding));
    auto* node = new (storage) SeqQueryGetIsPlayerRiding;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetIsPlayerRiding;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetIsPlayerRidingTargetGearLimited* SeqQueryGetIsPlayerRidingTargetGearLimited::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetIsPlayerRidingTargetGearLimited), heap, alignof(SeqQueryGetIsPlayerRidingTargetGearLimited));
    auto* node = new (storage) SeqQueryGetIsPlayerRidingTargetGearLimited;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetIsPlayerRidingTargetGearLimited;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetLatestSaveIndex* SeqQueryGetLatestSaveIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetLatestSaveIndex), heap, alignof(SeqQueryGetLatestSaveIndex));
    auto* node = new (storage) SeqQueryGetLatestSaveIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetLatestSaveIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetNaviLockOnHintName* SeqQueryGetNaviLockOnHintName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetNaviLockOnHintName), heap, alignof(SeqQueryGetNaviLockOnHintName));
    auto* node = new (storage) SeqQueryGetNaviLockOnHintName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetNaviLockOnHintName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetPlayerRidingTargetCurrentGear* SeqQueryGetPlayerRidingTargetCurrentGear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetPlayerRidingTargetCurrentGear), heap, alignof(SeqQueryGetPlayerRidingTargetCurrentGear));
    auto* node = new (storage) SeqQueryGetPlayerRidingTargetCurrentGear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetPlayerRidingTargetCurrentGear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetSelectedOptionType* SeqQueryGetSelectedOptionType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetSelectedOptionType), heap, alignof(SeqQueryGetSelectedOptionType));
    auto* node = new (storage) SeqQueryGetSelectedOptionType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetSelectedOptionType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetShortCutBGRestFrame* SeqQueryGetShortCutBGRestFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetShortCutBGRestFrame), heap, alignof(SeqQueryGetShortCutBGRestFrame));
    auto* node = new (storage) SeqQueryGetShortCutBGRestFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetShortCutBGRestFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsClosableLoadListScreen* SeqQueryIsClosableLoadListScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsClosableLoadListScreen), heap, alignof(SeqQueryIsClosableLoadListScreen));
    auto* node = new (storage) SeqQueryIsClosableLoadListScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsClosableLoadListScreen;
    return node;
}
}  // namespace game::ai

