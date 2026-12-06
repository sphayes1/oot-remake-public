#include "game/cls/autoNodeCreate10.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__ExecuteChangeCurrentMatterRigidBody[];
extern void* gVtable_game_ai__ExecuteClothRequestExtraWind[];
extern void* gVtable_game_ai__ExecuteFoliageSetGrowthForTimeline[];
extern void* gVtable_game_ai__ExecuteFoliageSetWitherForTimeline[];
extern void* gVtable_game_ai__ExecutePhysicsRigidBodyRotateToYUp[];
extern void* gVtable_game_ai__ExecutePlayerAnimalGlide[];
extern void* gVtable_game__ai_80e37f70[];
extern void* gVtable_game_ai__ExecutePlayerRiderMovableBoxControl[];
extern void* gVtable_game_ai__ExecuteWmSetDepthShadowTransitionForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetWindForFlowchart[];
extern void* gVtable_game_ai__ExecuteWmSetWindForTimeline[];
extern void* gVtable_game_ai__OneShotAddNPCTalkCountNeedOtherFlag[];
extern void* gVtable_game_ai__OneShotPrepareScoreForFrog[];
extern void* gVtable_game_ai__OneShotRequestOwnedHorseForceChangeBanc[];
extern void* gVtable_game_ai__OneShotRequestVisualOnlyTime[];
extern void* gVtable_game_ai__OneShotShooterRequestSleep[];
extern void* gVtable_game_ai__OneShotWmSetWeatherForFlowchart[];
extern void* gVtable_game_ai__OneshotEventPlayerLookAtObject[];
extern void* gVtable_game_ai__QueryAIScheduleGetAnchorByActionType[];
extern void* gVtable_game_ai__QueryAttentionSystemLockOnCursorInfo[];
extern void* gVtable_game_ai__QueryCameraGetCameraWorldDirectionVector[];
extern void* gVtable_game_ai__QueryCheckActorName[];
extern void* gVtable_game_ai__QueryCheckTime[];
extern void* gVtable_game_ai__QueryGetMoonDir[];
extern void* gVtable_game_ai__QueryRiderGetRidingTargetVelocity[];
extern void* gVtable_game_ai__QueryShooterIsShootableState[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerReaction[];
extern void* gVtable_game_ai__SeqExecuteDeleteActorByResetGimmick[];
extern void* gVtable_game_ai__SeqQueryGetBoolFromWorldMgrParam[];
extern void* gVtable_game_ai__SeqQueryPlayerSearchSafetyPlace[];
extern void* gVtable_game_ai__ExecuteAutoSaveMgrTemporarySave[];
extern void* gVtable_game_ai__ExecuteEventPlayerPlayASForTimeline[];
extern void* gVtable_game_ai__ExecuteEventPlayerTurnAndLookNow[];
extern void* gVtable_game_ai__ExecuteWmSetCloudAlphaTransitionForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetEnvPaletteForFlowchart[];
extern void* gVtable_game_ai__ExecuteWmSetEnvPaletteForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetWindTransitionForTimeline[];
extern void* gVtable_game_ai__OneShotEventTriggerPlayerModelBindWithDependency[];
extern void* gVtable_game_ai__OneShotRequestSendDailyReportScreenShot[];
extern void* gVtable_game_ai__OneShotSetDreamWorldWarpPoint[];
extern void* gVtable_game_ai__OneShotStartVoice[];
extern void* gVtable_game_ai__OneShotWmSetDemoPaletteForFlowchart[];
extern void* gVtable_game_ai__QueryCameraCheckRayCastForMoveToTarget[];
extern void* gVtable_game_ai__QueryEnemyCheckEnableAttackFromPerceptionData[];
extern void* gVtable_game_ai__QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir[];
extern void* gVtable_game_ai__QueryGameDataCheckElapsedNaviTime[];
extern void* gVtable_game_ai__QueryGenericGetCameraCollisionLookAtActor[];
extern void* gVtable_game_ai__QueryGenericGetInputCameraEntityInfo[];
extern void* gVtable_game_ai__QueryGetPosMoveToEventStarterLinkAnchorFrontDir[];
extern void* gVtable_game_ai__QueryIsHitAbilityChangeAreaForSceneChange[];
extern void* gVtable_game_ai__QueryNaviGetAnchor[];
extern void* gVtable_game_ai__QueryNaviGetCautionLifePos[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerLockOnWait[];
extern void* gVtable_game_ai__SeqExecuteAddNonStructGameDataFloat[];
extern void* gVtable_game_ai__SeqExecuteAddNonStructGameDataInt[];
extern void* gVtable_game_ai__SeqExecuteUpdatePreActorFlag[];
extern void* gVtable_game_ai__SeqOneShotSetNonStructGameDataBinary[];
extern void* gVtable_game_ai__SeqOneShotSetSupportControllerStyle[];
extern void* gVtable_game_ai__SeqQueryGetNonStructGameDataFloat[];
extern void* gVtable_game_ai__SeqQueryIsPlayingAnim[];
extern void* gVtable_game_ai__SeqQueryStartPosByName[];
extern void* gVtable_game_ai__ExecuteWmSetDemoPaletteTransitionForTimeline[];
extern void* gVtable_game_ai__ExecuteWmSetEnvPaletteTransitionForTimeline[];
extern void* gVtable_game_ai__OneShotSoundStopInGameBgm[];
extern void* gVtable_game_ai__QueryBancStartPosByName[];
extern void* gVtable_game_ai__QueryCameraCalcFovyByTargetAABB[];
extern void* gVtable_game_ai__QueryNaviGetHintCameraTargetInfo[];
extern void* gVtable_game_ai__QueryNearAnchorPos[];
extern void* gVtable_game_ai__QuerySearchEventActorByNameAndGetActorPositionCalculatorPos[];
extern void* gVtable_game_ai__OneShotSoundSetBgmGlobalPropertyString[];
extern void* gVtable_game_ai__QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime[];
extern void* gVtable_game_ai__QueryPhysicsSliderConstraintGetSliderLimit[];
extern void* gVtable_game_ai__QueryStepSwitchIsOnGrabPushPullPlayer[];
extern void* gVtable_game_ai__QueryTargetIsPreDynamicEquipmentState[];
extern void* gVtable_game_ai__QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond[];
extern void* gVtable_game_ai__HoldWmSetIndoorFixedEnvPalette[];
extern void* gVtable_game_ai__OneShotPhysicsSliderConstraintSetSliderLimit[];
extern void* gVtable_game_ai__OneShotSoundSetBgmLocalPropertyString[];
extern void* gVtable_game_ai__QueryStepSwitchCanPlayerOnState[];
extern void* gVtable_game_ai__ExecuteSetPositionAndRotationConstraint[];
extern void* gVtable_game_ai__OneShotPhysicsRequestDeathContactActor[];
extern void* gVtable_game_ai__OneShotSoundReleaseDucking[];
extern void* gVtable_game_ai__QueryActorHolderGetBoolToBlackboard[];
extern void* gVtable_game_ai__OneShotChallengeProgressNextStep[];
extern void* gVtable_game_ai__OneShotGenericStopBgmSimple[];
extern void* gVtable_game_ai__OneShotSoundReleaseDuckingDirectReset[];
extern void* gVtable_game_ai__OneShotSoundStartInGameBgm[];
extern void* gVtable_game_ai__QueryGetIsF32BetweenMinAndMax[];
extern void* gVtable_game_ai__QueryIsExistInPouch[];
extern void* gVtable_game_ai__QueryPerceptionIsSetCustomSenseParameter[];
extern void* gVtable_game_ai__QueryXLinkIsValid[];
extern void* gVtable_game_ai__HoldWmSetGlobalWind[];
extern void* gVtable_game_ai__HoldWmSetWeather[];
extern void* gVtable_game_ai__OneShotAddNonStructGameDataFloat[];
extern void* gVtable_game_ai__OneShotBanEmitSpecificSLinkUser[];
extern void* gVtable_game_ai__OneShotExchangeEnemyMuseumPouchAndState[];
extern void* gVtable_game_ai__QueryBadConditionInfo[];
extern void* gVtable_game_ai__QueryGenericIsVisibleByOcclusionQuery[];
extern void* gVtable_game_ai__QueryGetBgmAnimationSyncInfo[];
extern void* gVtable_game_ai__HoldHasStockItem[];
extern void* gVtable_game_ai__ExecuteDeathXLinkEmitCounter[];
extern void* gVtable_game_ai__QueryReDeadGetPreGachaInfo[];
extern void* gVtable_game_ai__ExecuteEventFadeIn[];
extern void* gVtable_game_ai__ExecuteOpenOpeningTitle[];
extern void* gVtable_game_ai__ExecuteTerrainCalcCenter[];
extern void* gVtable_game_ai__QueryBossCommonGetEventStartParam[];
extern void* gVtable_game_ai__QueryGetPlayerInfoFromNpcMgr[];
extern void* gVtable_game_ai__QueryS32InRange[];
extern void* gVtable_game_ai__QueryMathMulS32[];
extern void* gVtable_game_ai__ExecuteOpenNumDisplay[];
extern void* gVtable_game_ai__ExecuteShowDemoNicknameUIForFlowchart[];
extern void* gVtable_game_ai__OneShotOpenNumDisplay[];
extern void* gVtable_game_ai__OneShotOpenNumDisplayForShop[];
extern void* gVtable_game_ai__OneShotPhysicsChangeLayerSensor[];
extern void* gVtable_game_ai__OneShotSoundSetBgmLocalPropertyFloat[];
extern void* gVtable_game_ai__OneShotSoundStopSound[];
extern void* gVtable_game_ai__QueryCompareGameDataFloat[];
extern void* gVtable_game_ai__QueryCompareGameDataInt[];
extern void* gVtable_game_ai__QueryGameDataCheckElapsedTime[];
extern void* gVtable_game__ai_81013260[];
extern void* gVtable_game_ai__QueryPerceptionGetInterestForFeverMask[];
extern void* gVtable_game_ai__QueryPouchContentGetType[];
extern void* gVtable_game_ai__HoldGameDataIsVisitLocation[];
extern void* gVtable_game_ai__OneShotSoundRequestDucking[];
extern void* gVtable_game_ai__QueryGetInfoFromMemoryData[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetOverwriteBone[];
extern void* gVtable_game_ai__ExecuteBarinadeJellyfishActionFallDown[];
extern void* gVtable_game_ai__ExecuteBigOctoDamageShabomShoot[];
extern void* gVtable_game_ai__ExecuteBlackboardSetToBase[];
extern void* gVtable_game_ai__ExecuteBongoBongoAlphaFade[];
extern void* gVtable_game_ai__ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling[];
extern void* gVtable_game_ai__ExecuteClothSetEnableCollidable[];
extern void* gVtable_game_ai__ExecuteControlHammerSlipPillarLandSE[];
extern void* gVtable_game_ai__ExecuteControlSliderSpringObject[];
extern void* gVtable_game_ai__ExecuteDarkLinkJumpOnSword[];
extern void* gVtable_game_ai__ExecuteDebugDrawBox[];
extern void* gVtable_game_ai__ExecuteDebugDrawBreakArea[];
extern void* gVtable_game_ai__ExecuteDebugDrawSphere[];
extern void* gVtable_game_ai__ExecuteDebugEntryCapsule[];
extern void* gVtable_game_ai__ExecuteDebugEntryCone[];
extern void* gVtable_game_ai__ExecuteDebugEntryCylinder[];
extern void* gVtable_game_ai__ExecuteDebugEntryRigidBodyShape[];
extern void* gVtable_game_ai__ExecuteDebugEntrySensorHit[];
extern void* gVtable_game_ai__ExecuteDebugEntrySphere[];
extern void* gVtable_game_ai__ExecuteDebugExecuteEntryArrowVector[];
extern void* gVtable_game_ai__ExecuteDebugExecutePrintInputf32[];
extern void* gVtable_game_ai__ExecuteDebugExecutePrintPropertyString[];
extern void* gVtable_game_ai__ExecuteEnemyCounterView[];
extern void* gVtable_game_ai__ExecuteEqsCalc[];
extern void* gVtable_game_ai__ExecuteFlyngPotTargetPos[];
extern void* gVtable_game_ai__ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor[];
extern void* gVtable_game_ai__ExecuteGenericCounterBase[];
extern void* gVtable_game_ai__ExecuteGuidePoeAlphaParamProc[];
extern void* gVtable_game_ai__ExecuteHoverEnemyCalcVerticalShakeSpeed[];
extern void* gVtable_game_ai__ExecuteInteractiveFloorDebug[];
extern void* gVtable_game_ai__ExecuteLifeTempraryOverwriteHitStopType[];
extern void* gVtable_game_ai__ExecuteLookIKArbiterActivateBase[];
extern void* gVtable_game_ai__ExecuteModelExtensionSetModelMimicly[];
extern void* gVtable_game_ai__ExecutePathfindingRequestPathWithLimitedAngle[];
extern void* gVtable_game_ai__ExecutePhysicsCctMoveBase[];
extern void* gVtable_game_ai__ExecutePhysicsRigidBodyChangePositionAndRotationByName[];
extern void* gVtable_game_ai__ExecutePhysicsRigidBodySetVelocityByAlias[];
extern void* gVtable_game_ai__ExecutePhysicsRigidBodySetVelocityInLocalSpace[];
extern void* gVtable_game_ai__ExecutePhysicsSetBoneAxisRotationSpeedFactor[];
extern void* gVtable_game_ai__ExecutePhysicsSetBoneAxisTranslationSpeedFactor[];
extern void* gVtable_game_ai__ExecutePlayerCameraAIBase[];
extern void* gVtable_game_ai__ExecutePoeBaseModelAlphaFadeInOutProc[];
extern void* gVtable_game_ai__ExecuteRequestTurnToActor[];
extern void* gVtable_game_ai__ExecuteSetAddDistanceSoundPortalByRange[];
extern void* gVtable_game_ai__ExecuteSetFilterThunderSLink[];
extern void* gVtable_game_ai__ExecuteShooterUpdateShootableActorDataOverrideStartPos[];
extern void* gVtable_game_ai__ExecuteSliderBoxControl[];
extern void* gVtable_game_ai__ExecuteTargetRequestCameraBehaviorAtFix[];
extern void* gVtable_game_ai__ExecuteTargetRequestSituationLockOnToSelf[];
extern void* gVtable_game_ai__ExecuteTorchSlugKnockBack[];
extern void* gVtable_game_ai__ExecuteUpDownLiftDeathCheckAndRequest[];
extern void* gVtable_game_ai__ExecuteUpdateFireTempleLavaSoundShape[];
extern void* gVtable_game_ai__PathFindingRequestPathIfGoalChangesWithTargetSlotModule[];
extern void* gVtable_game_ai__PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule[];
extern void* gVtable_game_ai___LocalModule_3141d4b9dbd3Module[];
extern void* gVtable_game_ai___LocalModule_9a4293976cceModule[];
extern void* gVtable_game_ai__executeDebugEntryString[];
extern void* gVtable_game_ai__ExecutePhysicsAliasSensorShapeCompoundChangeEnable[];
extern void* gVtable_game_ai__OneShotASControllerResetPartial[];
extern void* gVtable_game_ai__OneShotASPlayWithSkipUpdate[];
extern void* gVtable_game_ai__OneShotASSetFrame[];
extern void* gVtable_game_ai__OneShotActorHolderProcess[];
extern void* gVtable_game_ai__OneShotActorHolderTryConnectActor[];
extern void* gVtable_game_ai__OneShotAddGameDataBase[];
extern void* gVtable_game_ai__OneShotAddNonStructGameDataBase[];
extern void* gVtable_game_ai__OneShotAppProgrammerErrorActorfilename[];
extern void* gVtable_game_ai__OneShotDeleteSelectNameActor[];
extern void* gVtable_game_ai__OneShotDynamicShutterGroundConstraintSetting[];
extern void* gVtable_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped[];
extern void* gVtable_game_ai__OneShotEquipmentUserRequestDropAll[];
extern void* gVtable_game_ai__OneShotFireTempleRiseFloorSliderConstraintSetting[];
extern void* gVtable_game_ai__OneShotGoOffstageCouplerWithCombinedActor[];
extern void* gVtable_game_ai__OneShotGraphicsRequestSetAmplifierLightParam[];
extern void* gVtable_game_ai__OneShotLayerViewport[];
extern void* gVtable_game_ai__OneShotLifeReserveInvincibility[];
extern void* gVtable_game_ai__OneShotLocalDepthShadowChangeLayCastLayerSetting[];
extern void* gVtable_game_ai__OneShotMessageFallingRockSendMessage[];
extern void* gVtable_game_ai__OneShotModelBindSetBindActorHolder[];
extern void* gVtable_game_ai__OneShotMorphaCalcNextAction[];
extern void* gVtable_game_ai__OneShotNpcBlockerSetAirWall[];
extern void* gVtable_game_ai__OneShotPhysicsRigidBodyChangeShapeSpecific[];
extern void* gVtable_game_ai__OneShotPhysicsSetBoneRotationLimitModification[];
extern void* gVtable_game_ai__OneShotPoeMegSendSameMassgeToAllDummy[];
extern void* gVtable_game_ai__OneShotPoeSistersEmitXLinkEquipTorch[];
extern void* gVtable_game_ai__OneShotPoeSistersXLinkFadeByKeyEquipTorch[];
extern void* gVtable_game_ai__OneShotRemovePouchContentInEquip[];
extern void* gVtable_game_ai__OneShotRiderRide[];
extern void* gVtable_game_ai__OneShotScrubForestStageElderHoldItemDekuNutBag[];
extern void* gVtable_game_ai__OneShotScrubForestStageElderHoldItemDekuStickBag[];
extern void* gVtable_game_ai__OneShotSendEnemyCoopWriteBlackboardBoolMessage[];
extern void* gVtable_game_ai__OneShotSendEnemyCoopWriteBlackboardVec3fMessage[];
extern void* gVtable_game_ai__OneShotSetGameDataBase[];
extern void* gVtable_game_ai__OneShotSetGameDataEnum[];
extern void* gVtable_game_ai__OneShotSetGameDataInt[];
extern void* gVtable_game_ai__OneShotSetGameDataUInt[];
extern void* gVtable_game_ai__OneShotSetNonStructGameDataBase[];
extern void* gVtable_game_ai__OneShotSetNonStructGameDataUInt[];
extern void* gVtable_game_ai__OneShotShooterRequestChangeStateReflected[];
extern void* gVtable_game_ai__OneShotSliderConstraintSetting[];
extern void* gVtable_game_ai__OneShotSoundControlScenery[];
extern void* gVtable_game_ai__OneShotSoundOverrideFootstepParam[];
extern void* gVtable_game_ai__OneShotSoundRequestBgmEntryNode[];
extern void* gVtable_game_ai__OneShotSoundSetAllBgmLocalPropertyString[];
extern void* gVtable_game_ai__OneShotSweepOutSetRigidBodyForIgnoreCluster[];
extern void* gVtable_game_ai__OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast[];
extern void* gVtable_game_ai__OneShotTargetSetInfoFromTargetInfo[];
extern void* gVtable_game_ai__OneshotCctFollowSurfaceSetLinearKeepType[];
extern void* gVtable_game_ai__QueryAIScheduleGetRailDirectionAngle[];
extern void* gVtable_game_ai__QueryAIScheduleIsOverCurrentPointWaitFrame[];
extern void* gVtable_game_ai__QueryAIScheduleTryGetGatherActorLink[];
extern void* gVtable_game_ai__QueryASGetStartFrameAndLengthOfActiveHoldEvent[];
extern void* gVtable_game_ai__QueryActorCalcAlignHeightToBaseHeightLinearVelocity[];
extern void* gVtable_game_ai__QueryActorGetDotRightAndDirToTarget[];
extern void* gVtable_game_ai__QueryActorGetPreActorPlacementWorldPosition[];
extern void* gVtable_game_ai__QueryActorGetRailSumLength[];
extern void* gVtable_game_ai__QueryActorHolderGetEnableCancelSleepIndex[];
extern void* gVtable_game_ai__QueryActorHolderIsEnableConnectActorHolderData[];
extern void* gVtable_game_ai__QueryActorHolderIsExistEnableCancelSleepWithIndex[];
extern void* gVtable_game_ai__QueryActorHolderIsSleepState[];
extern void* gVtable_game_ai__QueryActorIsInVerticalRangeToTarget[];
extern void* gVtable_game_ai__QueryActorMovableBoxCalcMoveTargetPos[];
extern void* gVtable_game_ai__QueryActorMovingSpikeIsRefrect[];
extern void* gVtable_game_ai__QueryActorRailCalcLengthPosition[];
extern void* gVtable_game_ai__QueryAddVerticalVelocityToMaintainMinHeight[];
extern void* gVtable_game_ai__QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn[];
}

namespace game::ai {
ExecuteChangeCurrentMatterRigidBody* ExecuteChangeCurrentMatterRigidBody::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteChangeCurrentMatterRigidBody), heap, alignof(ExecuteChangeCurrentMatterRigidBody));
    auto* node = new (storage) ExecuteChangeCurrentMatterRigidBody;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteChangeCurrentMatterRigidBody;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteClothRequestExtraWind* ExecuteClothRequestExtraWind::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteClothRequestExtraWind), heap, alignof(ExecuteClothRequestExtraWind));
    auto* node = new (storage) ExecuteClothRequestExtraWind;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteClothRequestExtraWind;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageSetGrowthForTimeline* ExecuteFoliageSetGrowthForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageSetGrowthForTimeline), heap, alignof(ExecuteFoliageSetGrowthForTimeline));
    auto* node = new (storage) ExecuteFoliageSetGrowthForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFoliageSetGrowthForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFoliageSetWitherForTimeline* ExecuteFoliageSetWitherForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFoliageSetWitherForTimeline), heap, alignof(ExecuteFoliageSetWitherForTimeline));
    auto* node = new (storage) ExecuteFoliageSetWitherForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFoliageSetWitherForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsRigidBodyRotateToYUp* ExecutePhysicsRigidBodyRotateToYUp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsRigidBodyRotateToYUp), heap, alignof(ExecutePhysicsRigidBodyRotateToYUp));
    auto* node = new (storage) ExecutePhysicsRigidBodyRotateToYUp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsRigidBodyRotateToYUp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerAnimalGlide* ExecutePlayerAnimalGlide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerAnimalGlide), heap, alignof(ExecutePlayerAnimalGlide));
    auto* node = new (storage) ExecutePlayerAnimalGlide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerAnimalGlide;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80e37f70* ai_80e37f70::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80e37f70), heap, alignof(ai_80e37f70));
    auto* node = new (storage) ai_80e37f70;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game__ai_80e37f70;
    return node;
}
}  // namespace game

namespace game::ai {
ExecutePlayerRiderMovableBoxControl* ExecutePlayerRiderMovableBoxControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerRiderMovableBoxControl), heap, alignof(ExecutePlayerRiderMovableBoxControl));
    auto* node = new (storage) ExecutePlayerRiderMovableBoxControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerRiderMovableBoxControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetDepthShadowTransitionForTimeline* ExecuteWmSetDepthShadowTransitionForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetDepthShadowTransitionForTimeline), heap, alignof(ExecuteWmSetDepthShadowTransitionForTimeline));
    auto* node = new (storage) ExecuteWmSetDepthShadowTransitionForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetDepthShadowTransitionForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetWindForFlowchart* ExecuteWmSetWindForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetWindForFlowchart), heap, alignof(ExecuteWmSetWindForFlowchart));
    auto* node = new (storage) ExecuteWmSetWindForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetWindForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetWindForTimeline* ExecuteWmSetWindForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetWindForTimeline), heap, alignof(ExecuteWmSetWindForTimeline));
    auto* node = new (storage) ExecuteWmSetWindForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetWindForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddNPCTalkCountNeedOtherFlag* OneShotAddNPCTalkCountNeedOtherFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddNPCTalkCountNeedOtherFlag), heap, alignof(OneShotAddNPCTalkCountNeedOtherFlag));
    auto* node = new (storage) OneShotAddNPCTalkCountNeedOtherFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddNPCTalkCountNeedOtherFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPrepareScoreForFrog* OneShotPrepareScoreForFrog::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPrepareScoreForFrog), heap, alignof(OneShotPrepareScoreForFrog));
    auto* node = new (storage) OneShotPrepareScoreForFrog;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPrepareScoreForFrog;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestOwnedHorseForceChangeBanc* OneShotRequestOwnedHorseForceChangeBanc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestOwnedHorseForceChangeBanc), heap, alignof(OneShotRequestOwnedHorseForceChangeBanc));
    auto* node = new (storage) OneShotRequestOwnedHorseForceChangeBanc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestOwnedHorseForceChangeBanc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestVisualOnlyTime* OneShotRequestVisualOnlyTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestVisualOnlyTime), heap, alignof(OneShotRequestVisualOnlyTime));
    auto* node = new (storage) OneShotRequestVisualOnlyTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestVisualOnlyTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotShooterRequestSleep* OneShotShooterRequestSleep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotShooterRequestSleep), heap, alignof(OneShotShooterRequestSleep));
    auto* node = new (storage) OneShotShooterRequestSleep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotShooterRequestSleep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmSetWeatherForFlowchart* OneShotWmSetWeatherForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmSetWeatherForFlowchart), heap, alignof(OneShotWmSetWeatherForFlowchart));
    auto* node = new (storage) OneShotWmSetWeatherForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotWmSetWeatherForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotEventPlayerLookAtObject* OneshotEventPlayerLookAtObject::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotEventPlayerLookAtObject), heap, alignof(OneshotEventPlayerLookAtObject));
    auto* node = new (storage) OneshotEventPlayerLookAtObject;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotEventPlayerLookAtObject;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetAnchorByActionType* QueryAIScheduleGetAnchorByActionType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetAnchorByActionType), heap, alignof(QueryAIScheduleGetAnchorByActionType));
    auto* node = new (storage) QueryAIScheduleGetAnchorByActionType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetAnchorByActionType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAttentionSystemLockOnCursorInfo* QueryAttentionSystemLockOnCursorInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAttentionSystemLockOnCursorInfo), heap, alignof(QueryAttentionSystemLockOnCursorInfo));
    auto* node = new (storage) QueryAttentionSystemLockOnCursorInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAttentionSystemLockOnCursorInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCameraGetCameraWorldDirectionVector* QueryCameraGetCameraWorldDirectionVector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCameraGetCameraWorldDirectionVector), heap, alignof(QueryCameraGetCameraWorldDirectionVector));
    auto* node = new (storage) QueryCameraGetCameraWorldDirectionVector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCameraGetCameraWorldDirectionVector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckActorName* QueryCheckActorName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckActorName), heap, alignof(QueryCheckActorName));
    auto* node = new (storage) QueryCheckActorName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckActorName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckTime* QueryCheckTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckTime), heap, alignof(QueryCheckTime));
    auto* node = new (storage) QueryCheckTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetMoonDir* QueryGetMoonDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetMoonDir), heap, alignof(QueryGetMoonDir));
    auto* node = new (storage) QueryGetMoonDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetMoonDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderGetRidingTargetVelocity* QueryRiderGetRidingTargetVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderGetRidingTargetVelocity), heap, alignof(QueryRiderGetRidingTargetVelocity));
    auto* node = new (storage) QueryRiderGetRidingTargetVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderGetRidingTargetVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShooterIsShootableState* QueryShooterIsShootableState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShooterIsShootableState), heap, alignof(QueryShooterIsShootableState));
    auto* node = new (storage) QueryShooterIsShootableState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShooterIsShootableState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerReaction* SelectorPlayerSchedulerReaction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerReaction), heap, alignof(SelectorPlayerSchedulerReaction));
    auto* node = new (storage) SelectorPlayerSchedulerReaction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerReaction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteDeleteActorByResetGimmick* SeqExecuteDeleteActorByResetGimmick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteDeleteActorByResetGimmick), heap, alignof(SeqExecuteDeleteActorByResetGimmick));
    auto* node = new (storage) SeqExecuteDeleteActorByResetGimmick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteDeleteActorByResetGimmick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetBoolFromWorldMgrParam* SeqQueryGetBoolFromWorldMgrParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetBoolFromWorldMgrParam), heap, alignof(SeqQueryGetBoolFromWorldMgrParam));
    auto* node = new (storage) SeqQueryGetBoolFromWorldMgrParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetBoolFromWorldMgrParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryPlayerSearchSafetyPlace* SeqQueryPlayerSearchSafetyPlace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryPlayerSearchSafetyPlace), heap, alignof(SeqQueryPlayerSearchSafetyPlace));
    auto* node = new (storage) SeqQueryPlayerSearchSafetyPlace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryPlayerSearchSafetyPlace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteAutoSaveMgrTemporarySave* ExecuteAutoSaveMgrTemporarySave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteAutoSaveMgrTemporarySave), heap, alignof(ExecuteAutoSaveMgrTemporarySave));
    auto* node = new (storage) ExecuteAutoSaveMgrTemporarySave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteAutoSaveMgrTemporarySave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerPlayASForTimeline* ExecuteEventPlayerPlayASForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerPlayASForTimeline), heap, alignof(ExecuteEventPlayerPlayASForTimeline));
    auto* node = new (storage) ExecuteEventPlayerPlayASForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerPlayASForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerTurnAndLookNow* ExecuteEventPlayerTurnAndLookNow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerTurnAndLookNow), heap, alignof(ExecuteEventPlayerTurnAndLookNow));
    auto* node = new (storage) ExecuteEventPlayerTurnAndLookNow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerTurnAndLookNow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetCloudAlphaTransitionForTimeline* ExecuteWmSetCloudAlphaTransitionForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetCloudAlphaTransitionForTimeline), heap, alignof(ExecuteWmSetCloudAlphaTransitionForTimeline));
    auto* node = new (storage) ExecuteWmSetCloudAlphaTransitionForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetCloudAlphaTransitionForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetEnvPaletteForFlowchart* ExecuteWmSetEnvPaletteForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetEnvPaletteForFlowchart), heap, alignof(ExecuteWmSetEnvPaletteForFlowchart));
    auto* node = new (storage) ExecuteWmSetEnvPaletteForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetEnvPaletteForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetEnvPaletteForTimeline* ExecuteWmSetEnvPaletteForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetEnvPaletteForTimeline), heap, alignof(ExecuteWmSetEnvPaletteForTimeline));
    auto* node = new (storage) ExecuteWmSetEnvPaletteForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetEnvPaletteForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetWindTransitionForTimeline* ExecuteWmSetWindTransitionForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetWindTransitionForTimeline), heap, alignof(ExecuteWmSetWindTransitionForTimeline));
    auto* node = new (storage) ExecuteWmSetWindTransitionForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetWindTransitionForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventTriggerPlayerModelBindWithDependency* OneShotEventTriggerPlayerModelBindWithDependency::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventTriggerPlayerModelBindWithDependency), heap, alignof(OneShotEventTriggerPlayerModelBindWithDependency));
    auto* node = new (storage) OneShotEventTriggerPlayerModelBindWithDependency;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventTriggerPlayerModelBindWithDependency;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestSendDailyReportScreenShot* OneShotRequestSendDailyReportScreenShot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestSendDailyReportScreenShot), heap, alignof(OneShotRequestSendDailyReportScreenShot));
    auto* node = new (storage) OneShotRequestSendDailyReportScreenShot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestSendDailyReportScreenShot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDreamWorldWarpPoint* OneShotSetDreamWorldWarpPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDreamWorldWarpPoint), heap, alignof(OneShotSetDreamWorldWarpPoint));
    auto* node = new (storage) OneShotSetDreamWorldWarpPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDreamWorldWarpPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotStartVoice* OneShotStartVoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotStartVoice), heap, alignof(OneShotStartVoice));
    auto* node = new (storage) OneShotStartVoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotStartVoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmSetDemoPaletteForFlowchart* OneShotWmSetDemoPaletteForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmSetDemoPaletteForFlowchart), heap, alignof(OneShotWmSetDemoPaletteForFlowchart));
    auto* node = new (storage) OneShotWmSetDemoPaletteForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotWmSetDemoPaletteForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCameraCheckRayCastForMoveToTarget* QueryCameraCheckRayCastForMoveToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCameraCheckRayCastForMoveToTarget), heap, alignof(QueryCameraCheckRayCastForMoveToTarget));
    auto* node = new (storage) QueryCameraCheckRayCastForMoveToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCameraCheckRayCastForMoveToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEnemyCheckEnableAttackFromPerceptionData* QueryEnemyCheckEnableAttackFromPerceptionData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEnemyCheckEnableAttackFromPerceptionData), heap, alignof(QueryEnemyCheckEnableAttackFromPerceptionData));
    auto* node = new (storage) QueryEnemyCheckEnableAttackFromPerceptionData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEnemyCheckEnableAttackFromPerceptionData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir* QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir), heap, alignof(QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir));
    auto* node = new (storage) QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameDataCheckElapsedNaviTime* QueryGameDataCheckElapsedNaviTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameDataCheckElapsedNaviTime), heap, alignof(QueryGameDataCheckElapsedNaviTime));
    auto* node = new (storage) QueryGameDataCheckElapsedNaviTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameDataCheckElapsedNaviTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericGetCameraCollisionLookAtActor* QueryGenericGetCameraCollisionLookAtActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericGetCameraCollisionLookAtActor), heap, alignof(QueryGenericGetCameraCollisionLookAtActor));
    auto* node = new (storage) QueryGenericGetCameraCollisionLookAtActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericGetCameraCollisionLookAtActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericGetInputCameraEntityInfo* QueryGenericGetInputCameraEntityInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericGetInputCameraEntityInfo), heap, alignof(QueryGenericGetInputCameraEntityInfo));
    auto* node = new (storage) QueryGenericGetInputCameraEntityInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericGetInputCameraEntityInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetPosMoveToEventStarterLinkAnchorFrontDir* QueryGetPosMoveToEventStarterLinkAnchorFrontDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetPosMoveToEventStarterLinkAnchorFrontDir), heap, alignof(QueryGetPosMoveToEventStarterLinkAnchorFrontDir));
    auto* node = new (storage) QueryGetPosMoveToEventStarterLinkAnchorFrontDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetPosMoveToEventStarterLinkAnchorFrontDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsHitAbilityChangeAreaForSceneChange* QueryIsHitAbilityChangeAreaForSceneChange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsHitAbilityChangeAreaForSceneChange), heap, alignof(QueryIsHitAbilityChangeAreaForSceneChange));
    auto* node = new (storage) QueryIsHitAbilityChangeAreaForSceneChange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsHitAbilityChangeAreaForSceneChange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetAnchor* QueryNaviGetAnchor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetAnchor), heap, alignof(QueryNaviGetAnchor));
    auto* node = new (storage) QueryNaviGetAnchor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetAnchor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetCautionLifePos* QueryNaviGetCautionLifePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetCautionLifePos), heap, alignof(QueryNaviGetCautionLifePos));
    auto* node = new (storage) QueryNaviGetCautionLifePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetCautionLifePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerLockOnWait* SelectorPlayerSchedulerLockOnWait::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerLockOnWait), heap, alignof(SelectorPlayerSchedulerLockOnWait));
    auto* node = new (storage) SelectorPlayerSchedulerLockOnWait;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerLockOnWait;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddNonStructGameDataFloat* SeqExecuteAddNonStructGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddNonStructGameDataFloat), heap, alignof(SeqExecuteAddNonStructGameDataFloat));
    auto* node = new (storage) SeqExecuteAddNonStructGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddNonStructGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddNonStructGameDataInt* SeqExecuteAddNonStructGameDataInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddNonStructGameDataInt), heap, alignof(SeqExecuteAddNonStructGameDataInt));
    auto* node = new (storage) SeqExecuteAddNonStructGameDataInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddNonStructGameDataInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteUpdatePreActorFlag* SeqExecuteUpdatePreActorFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteUpdatePreActorFlag), heap, alignof(SeqExecuteUpdatePreActorFlag));
    auto* node = new (storage) SeqExecuteUpdatePreActorFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteUpdatePreActorFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetNonStructGameDataBinary* SeqOneShotSetNonStructGameDataBinary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetNonStructGameDataBinary), heap, alignof(SeqOneShotSetNonStructGameDataBinary));
    auto* node = new (storage) SeqOneShotSetNonStructGameDataBinary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetNonStructGameDataBinary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetSupportControllerStyle* SeqOneShotSetSupportControllerStyle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetSupportControllerStyle), heap, alignof(SeqOneShotSetSupportControllerStyle));
    auto* node = new (storage) SeqOneShotSetSupportControllerStyle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetSupportControllerStyle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetNonStructGameDataFloat* SeqQueryGetNonStructGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetNonStructGameDataFloat), heap, alignof(SeqQueryGetNonStructGameDataFloat));
    auto* node = new (storage) SeqQueryGetNonStructGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetNonStructGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsPlayingAnim* SeqQueryIsPlayingAnim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsPlayingAnim), heap, alignof(SeqQueryIsPlayingAnim));
    auto* node = new (storage) SeqQueryIsPlayingAnim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsPlayingAnim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryStartPosByName* SeqQueryStartPosByName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryStartPosByName), heap, alignof(SeqQueryStartPosByName));
    auto* node = new (storage) SeqQueryStartPosByName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryStartPosByName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetDemoPaletteTransitionForTimeline* ExecuteWmSetDemoPaletteTransitionForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetDemoPaletteTransitionForTimeline), heap, alignof(ExecuteWmSetDemoPaletteTransitionForTimeline));
    auto* node = new (storage) ExecuteWmSetDemoPaletteTransitionForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetDemoPaletteTransitionForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWmSetEnvPaletteTransitionForTimeline* ExecuteWmSetEnvPaletteTransitionForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWmSetEnvPaletteTransitionForTimeline), heap, alignof(ExecuteWmSetEnvPaletteTransitionForTimeline));
    auto* node = new (storage) ExecuteWmSetEnvPaletteTransitionForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWmSetEnvPaletteTransitionForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStopInGameBgm* OneShotSoundStopInGameBgm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStopInGameBgm), heap, alignof(OneShotSoundStopInGameBgm));
    auto* node = new (storage) OneShotSoundStopInGameBgm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStopInGameBgm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBancStartPosByName* QueryBancStartPosByName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBancStartPosByName), heap, alignof(QueryBancStartPosByName));
    auto* node = new (storage) QueryBancStartPosByName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBancStartPosByName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCameraCalcFovyByTargetAABB* QueryCameraCalcFovyByTargetAABB::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCameraCalcFovyByTargetAABB), heap, alignof(QueryCameraCalcFovyByTargetAABB));
    auto* node = new (storage) QueryCameraCalcFovyByTargetAABB;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCameraCalcFovyByTargetAABB;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetHintCameraTargetInfo* QueryNaviGetHintCameraTargetInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetHintCameraTargetInfo), heap, alignof(QueryNaviGetHintCameraTargetInfo));
    auto* node = new (storage) QueryNaviGetHintCameraTargetInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetHintCameraTargetInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNearAnchorPos* QueryNearAnchorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNearAnchorPos), heap, alignof(QueryNearAnchorPos));
    auto* node = new (storage) QueryNearAnchorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNearAnchorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySearchEventActorByNameAndGetActorPositionCalculatorPos* QuerySearchEventActorByNameAndGetActorPositionCalculatorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySearchEventActorByNameAndGetActorPositionCalculatorPos), heap, alignof(QuerySearchEventActorByNameAndGetActorPositionCalculatorPos));
    auto* node = new (storage) QuerySearchEventActorByNameAndGetActorPositionCalculatorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySearchEventActorByNameAndGetActorPositionCalculatorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetBgmGlobalPropertyString* OneShotSoundSetBgmGlobalPropertyString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetBgmGlobalPropertyString), heap, alignof(OneShotSoundSetBgmGlobalPropertyString));
    auto* node = new (storage) OneShotSoundSetBgmGlobalPropertyString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetBgmGlobalPropertyString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime* QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime), heap, alignof(QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime));
    auto* node = new (storage) QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsSliderConstraintGetSliderLimit* QueryPhysicsSliderConstraintGetSliderLimit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsSliderConstraintGetSliderLimit), heap, alignof(QueryPhysicsSliderConstraintGetSliderLimit));
    auto* node = new (storage) QueryPhysicsSliderConstraintGetSliderLimit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsSliderConstraintGetSliderLimit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryStepSwitchIsOnGrabPushPullPlayer* QueryStepSwitchIsOnGrabPushPullPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryStepSwitchIsOnGrabPushPullPlayer), heap, alignof(QueryStepSwitchIsOnGrabPushPullPlayer));
    auto* node = new (storage) QueryStepSwitchIsOnGrabPushPullPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryStepSwitchIsOnGrabPushPullPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsPreDynamicEquipmentState* QueryTargetIsPreDynamicEquipmentState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsPreDynamicEquipmentState), heap, alignof(QueryTargetIsPreDynamicEquipmentState));
    auto* node = new (storage) QueryTargetIsPreDynamicEquipmentState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsPreDynamicEquipmentState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond* QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond), heap, alignof(QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond));
    auto* node = new (storage) QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetIndoorFixedEnvPalette* HoldWmSetIndoorFixedEnvPalette::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetIndoorFixedEnvPalette), heap, alignof(HoldWmSetIndoorFixedEnvPalette));
    auto* node = new (storage) HoldWmSetIndoorFixedEnvPalette;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetIndoorFixedEnvPalette;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSliderConstraintSetSliderLimit* OneShotPhysicsSliderConstraintSetSliderLimit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSliderConstraintSetSliderLimit), heap, alignof(OneShotPhysicsSliderConstraintSetSliderLimit));
    auto* node = new (storage) OneShotPhysicsSliderConstraintSetSliderLimit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSliderConstraintSetSliderLimit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetBgmLocalPropertyString* OneShotSoundSetBgmLocalPropertyString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetBgmLocalPropertyString), heap, alignof(OneShotSoundSetBgmLocalPropertyString));
    auto* node = new (storage) OneShotSoundSetBgmLocalPropertyString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetBgmLocalPropertyString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryStepSwitchCanPlayerOnState* QueryStepSwitchCanPlayerOnState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryStepSwitchCanPlayerOnState), heap, alignof(QueryStepSwitchCanPlayerOnState));
    auto* node = new (storage) QueryStepSwitchCanPlayerOnState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryStepSwitchCanPlayerOnState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSetPositionAndRotationConstraint* ExecuteSetPositionAndRotationConstraint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSetPositionAndRotationConstraint), heap, alignof(ExecuteSetPositionAndRotationConstraint));
    auto* node = new (storage) ExecuteSetPositionAndRotationConstraint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSetPositionAndRotationConstraint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsRequestDeathContactActor* OneShotPhysicsRequestDeathContactActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsRequestDeathContactActor), heap, alignof(OneShotPhysicsRequestDeathContactActor));
    auto* node = new (storage) OneShotPhysicsRequestDeathContactActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsRequestDeathContactActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundReleaseDucking* OneShotSoundReleaseDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundReleaseDucking), heap, alignof(OneShotSoundReleaseDucking));
    auto* node = new (storage) OneShotSoundReleaseDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundReleaseDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderGetBoolToBlackboard* QueryActorHolderGetBoolToBlackboard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderGetBoolToBlackboard), heap, alignof(QueryActorHolderGetBoolToBlackboard));
    auto* node = new (storage) QueryActorHolderGetBoolToBlackboard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderGetBoolToBlackboard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChallengeProgressNextStep* OneShotChallengeProgressNextStep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChallengeProgressNextStep), heap, alignof(OneShotChallengeProgressNextStep));
    auto* node = new (storage) OneShotChallengeProgressNextStep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotChallengeProgressNextStep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericStopBgmSimple* OneShotGenericStopBgmSimple::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericStopBgmSimple), heap, alignof(OneShotGenericStopBgmSimple));
    auto* node = new (storage) OneShotGenericStopBgmSimple;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGenericStopBgmSimple;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundReleaseDuckingDirectReset* OneShotSoundReleaseDuckingDirectReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundReleaseDuckingDirectReset), heap, alignof(OneShotSoundReleaseDuckingDirectReset));
    auto* node = new (storage) OneShotSoundReleaseDuckingDirectReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundReleaseDuckingDirectReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStartInGameBgm* OneShotSoundStartInGameBgm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStartInGameBgm), heap, alignof(OneShotSoundStartInGameBgm));
    auto* node = new (storage) OneShotSoundStartInGameBgm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStartInGameBgm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetIsF32BetweenMinAndMax* QueryGetIsF32BetweenMinAndMax::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetIsF32BetweenMinAndMax), heap, alignof(QueryGetIsF32BetweenMinAndMax));
    auto* node = new (storage) QueryGetIsF32BetweenMinAndMax;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetIsF32BetweenMinAndMax;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsExistInPouch* QueryIsExistInPouch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsExistInPouch), heap, alignof(QueryIsExistInPouch));
    auto* node = new (storage) QueryIsExistInPouch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsExistInPouch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionIsSetCustomSenseParameter* QueryPerceptionIsSetCustomSenseParameter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionIsSetCustomSenseParameter), heap, alignof(QueryPerceptionIsSetCustomSenseParameter));
    auto* node = new (storage) QueryPerceptionIsSetCustomSenseParameter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionIsSetCustomSenseParameter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryXLinkIsValid* QueryXLinkIsValid::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryXLinkIsValid), heap, alignof(QueryXLinkIsValid));
    auto* node = new (storage) QueryXLinkIsValid;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryXLinkIsValid;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetGlobalWind* HoldWmSetGlobalWind::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetGlobalWind), heap, alignof(HoldWmSetGlobalWind));
    auto* node = new (storage) HoldWmSetGlobalWind;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetGlobalWind;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetWeather* HoldWmSetWeather::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetWeather), heap, alignof(HoldWmSetWeather));
    auto* node = new (storage) HoldWmSetWeather;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetWeather;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddNonStructGameDataFloat* OneShotAddNonStructGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddNonStructGameDataFloat), heap, alignof(OneShotAddNonStructGameDataFloat));
    auto* node = new (storage) OneShotAddNonStructGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddNonStructGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBanEmitSpecificSLinkUser* OneShotBanEmitSpecificSLinkUser::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBanEmitSpecificSLinkUser), heap, alignof(OneShotBanEmitSpecificSLinkUser));
    auto* node = new (storage) OneShotBanEmitSpecificSLinkUser;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotBanEmitSpecificSLinkUser;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotExchangeEnemyMuseumPouchAndState* OneShotExchangeEnemyMuseumPouchAndState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotExchangeEnemyMuseumPouchAndState), heap, alignof(OneShotExchangeEnemyMuseumPouchAndState));
    auto* node = new (storage) OneShotExchangeEnemyMuseumPouchAndState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotExchangeEnemyMuseumPouchAndState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBadConditionInfo* QueryBadConditionInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBadConditionInfo), heap, alignof(QueryBadConditionInfo));
    auto* node = new (storage) QueryBadConditionInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBadConditionInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericIsVisibleByOcclusionQuery* QueryGenericIsVisibleByOcclusionQuery::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericIsVisibleByOcclusionQuery), heap, alignof(QueryGenericIsVisibleByOcclusionQuery));
    auto* node = new (storage) QueryGenericIsVisibleByOcclusionQuery;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericIsVisibleByOcclusionQuery;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetBgmAnimationSyncInfo* QueryGetBgmAnimationSyncInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetBgmAnimationSyncInfo), heap, alignof(QueryGetBgmAnimationSyncInfo));
    auto* node = new (storage) QueryGetBgmAnimationSyncInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetBgmAnimationSyncInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldHasStockItem* HoldHasStockItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldHasStockItem), heap, alignof(HoldHasStockItem));
    auto* node = new (storage) HoldHasStockItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__HoldHasStockItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDeathXLinkEmitCounter* ExecuteDeathXLinkEmitCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDeathXLinkEmitCounter), heap, alignof(ExecuteDeathXLinkEmitCounter));
    auto* node = new (storage) ExecuteDeathXLinkEmitCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDeathXLinkEmitCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryReDeadGetPreGachaInfo* QueryReDeadGetPreGachaInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryReDeadGetPreGachaInfo), heap, alignof(QueryReDeadGetPreGachaInfo));
    auto* node = new (storage) QueryReDeadGetPreGachaInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryReDeadGetPreGachaInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventFadeIn* ExecuteEventFadeIn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventFadeIn), heap, alignof(ExecuteEventFadeIn));
    auto* node = new (storage) ExecuteEventFadeIn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventFadeIn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenOpeningTitle* ExecuteOpenOpeningTitle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenOpeningTitle), heap, alignof(ExecuteOpenOpeningTitle));
    auto* node = new (storage) ExecuteOpenOpeningTitle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOpenOpeningTitle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTerrainCalcCenter* ExecuteTerrainCalcCenter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTerrainCalcCenter), heap, alignof(ExecuteTerrainCalcCenter));
    auto* node = new (storage) ExecuteTerrainCalcCenter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTerrainCalcCenter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBossCommonGetEventStartParam* QueryBossCommonGetEventStartParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBossCommonGetEventStartParam), heap, alignof(QueryBossCommonGetEventStartParam));
    auto* node = new (storage) QueryBossCommonGetEventStartParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBossCommonGetEventStartParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetPlayerInfoFromNpcMgr* QueryGetPlayerInfoFromNpcMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetPlayerInfoFromNpcMgr), heap, alignof(QueryGetPlayerInfoFromNpcMgr));
    auto* node = new (storage) QueryGetPlayerInfoFromNpcMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetPlayerInfoFromNpcMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryS32InRange* QueryS32InRange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryS32InRange), heap, alignof(QueryS32InRange));
    auto* node = new (storage) QueryS32InRange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryS32InRange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathMulS32* QueryMathMulS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathMulS32), heap, alignof(QueryMathMulS32));
    auto* node = new (storage) QueryMathMulS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathMulS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenNumDisplay* ExecuteOpenNumDisplay::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenNumDisplay), heap, alignof(ExecuteOpenNumDisplay));
    auto* node = new (storage) ExecuteOpenNumDisplay;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOpenNumDisplay;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteShowDemoNicknameUIForFlowchart* ExecuteShowDemoNicknameUIForFlowchart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteShowDemoNicknameUIForFlowchart), heap, alignof(ExecuteShowDemoNicknameUIForFlowchart));
    auto* node = new (storage) ExecuteShowDemoNicknameUIForFlowchart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteShowDemoNicknameUIForFlowchart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenNumDisplay* OneShotOpenNumDisplay::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenNumDisplay), heap, alignof(OneShotOpenNumDisplay));
    auto* node = new (storage) OneShotOpenNumDisplay;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenNumDisplay;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOpenNumDisplayForShop* OneShotOpenNumDisplayForShop::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOpenNumDisplayForShop), heap, alignof(OneShotOpenNumDisplayForShop));
    auto* node = new (storage) OneShotOpenNumDisplayForShop;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOpenNumDisplayForShop;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsChangeLayerSensor* OneShotPhysicsChangeLayerSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsChangeLayerSensor), heap, alignof(OneShotPhysicsChangeLayerSensor));
    auto* node = new (storage) OneShotPhysicsChangeLayerSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsChangeLayerSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetBgmLocalPropertyFloat* OneShotSoundSetBgmLocalPropertyFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetBgmLocalPropertyFloat), heap, alignof(OneShotSoundSetBgmLocalPropertyFloat));
    auto* node = new (storage) OneShotSoundSetBgmLocalPropertyFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetBgmLocalPropertyFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStopSound* OneShotSoundStopSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStopSound), heap, alignof(OneShotSoundStopSound));
    auto* node = new (storage) OneShotSoundStopSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStopSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCompareGameDataFloat* QueryCompareGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCompareGameDataFloat), heap, alignof(QueryCompareGameDataFloat));
    auto* node = new (storage) QueryCompareGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCompareGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCompareGameDataInt* QueryCompareGameDataInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCompareGameDataInt), heap, alignof(QueryCompareGameDataInt));
    auto* node = new (storage) QueryCompareGameDataInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCompareGameDataInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameDataCheckElapsedTime* QueryGameDataCheckElapsedTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameDataCheckElapsedTime), heap, alignof(QueryGameDataCheckElapsedTime));
    auto* node = new (storage) QueryGameDataCheckElapsedTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameDataCheckElapsedTime;
    return node;
}
}  // namespace game::ai

namespace game {
ai_81013260* ai_81013260::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_81013260), heap, alignof(ai_81013260));
    auto* node = new (storage) ai_81013260;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game__ai_81013260;
    return node;
}
}  // namespace game

namespace game::ai {
QueryPerceptionGetInterestForFeverMask* QueryPerceptionGetInterestForFeverMask::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionGetInterestForFeverMask), heap, alignof(QueryPerceptionGetInterestForFeverMask));
    auto* node = new (storage) QueryPerceptionGetInterestForFeverMask;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionGetInterestForFeverMask;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPouchContentGetType* QueryPouchContentGetType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPouchContentGetType), heap, alignof(QueryPouchContentGetType));
    auto* node = new (storage) QueryPouchContentGetType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPouchContentGetType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldGameDataIsVisitLocation* HoldGameDataIsVisitLocation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldGameDataIsVisitLocation), heap, alignof(HoldGameDataIsVisitLocation));
    auto* node = new (storage) HoldGameDataIsVisitLocation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__HoldGameDataIsVisitLocation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundRequestDucking* OneShotSoundRequestDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundRequestDucking), heap, alignof(OneShotSoundRequestDucking));
    auto* node = new (storage) OneShotSoundRequestDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundRequestDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetInfoFromMemoryData* QueryGetInfoFromMemoryData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetInfoFromMemoryData), heap, alignof(QueryGetInfoFromMemoryData));
    auto* node = new (storage) QueryGetInfoFromMemoryData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetInfoFromMemoryData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetOverwriteBone* ExecuteActorPositionCalculatorSetOverwriteBone::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetOverwriteBone), heap, alignof(ExecuteActorPositionCalculatorSetOverwriteBone));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetOverwriteBone;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetOverwriteBone;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBarinadeJellyfishActionFallDown* ExecuteBarinadeJellyfishActionFallDown::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBarinadeJellyfishActionFallDown), heap, alignof(ExecuteBarinadeJellyfishActionFallDown));
    auto* node = new (storage) ExecuteBarinadeJellyfishActionFallDown;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBarinadeJellyfishActionFallDown;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBigOctoDamageShabomShoot* ExecuteBigOctoDamageShabomShoot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBigOctoDamageShabomShoot), heap, alignof(ExecuteBigOctoDamageShabomShoot));
    auto* node = new (storage) ExecuteBigOctoDamageShabomShoot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBigOctoDamageShabomShoot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBlackboardSetToBase* ExecuteBlackboardSetToBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBlackboardSetToBase), heap, alignof(ExecuteBlackboardSetToBase));
    auto* node = new (storage) ExecuteBlackboardSetToBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBlackboardSetToBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBongoBongoAlphaFade* ExecuteBongoBongoAlphaFade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBongoBongoAlphaFade), heap, alignof(ExecuteBongoBongoAlphaFade));
    auto* node = new (storage) ExecuteBongoBongoAlphaFade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBongoBongoAlphaFade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling* ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling), heap, alignof(ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling));
    auto* node = new (storage) ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteClothSetEnableCollidable* ExecuteClothSetEnableCollidable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteClothSetEnableCollidable), heap, alignof(ExecuteClothSetEnableCollidable));
    auto* node = new (storage) ExecuteClothSetEnableCollidable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteClothSetEnableCollidable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteControlHammerSlipPillarLandSE* ExecuteControlHammerSlipPillarLandSE::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteControlHammerSlipPillarLandSE), heap, alignof(ExecuteControlHammerSlipPillarLandSE));
    auto* node = new (storage) ExecuteControlHammerSlipPillarLandSE;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteControlHammerSlipPillarLandSE;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteControlSliderSpringObject* ExecuteControlSliderSpringObject::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteControlSliderSpringObject), heap, alignof(ExecuteControlSliderSpringObject));
    auto* node = new (storage) ExecuteControlSliderSpringObject;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteControlSliderSpringObject;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkJumpOnSword* ExecuteDarkLinkJumpOnSword::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkJumpOnSword), heap, alignof(ExecuteDarkLinkJumpOnSword));
    auto* node = new (storage) ExecuteDarkLinkJumpOnSword;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkJumpOnSword;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugDrawBox* ExecuteDebugDrawBox::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugDrawBox), heap, alignof(ExecuteDebugDrawBox));
    auto* node = new (storage) ExecuteDebugDrawBox;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugDrawBox;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugDrawBreakArea* ExecuteDebugDrawBreakArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugDrawBreakArea), heap, alignof(ExecuteDebugDrawBreakArea));
    auto* node = new (storage) ExecuteDebugDrawBreakArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugDrawBreakArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugDrawSphere* ExecuteDebugDrawSphere::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugDrawSphere), heap, alignof(ExecuteDebugDrawSphere));
    auto* node = new (storage) ExecuteDebugDrawSphere;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugDrawSphere;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntryCapsule* ExecuteDebugEntryCapsule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntryCapsule), heap, alignof(ExecuteDebugEntryCapsule));
    auto* node = new (storage) ExecuteDebugEntryCapsule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntryCapsule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntryCone* ExecuteDebugEntryCone::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntryCone), heap, alignof(ExecuteDebugEntryCone));
    auto* node = new (storage) ExecuteDebugEntryCone;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntryCone;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntryCylinder* ExecuteDebugEntryCylinder::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntryCylinder), heap, alignof(ExecuteDebugEntryCylinder));
    auto* node = new (storage) ExecuteDebugEntryCylinder;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntryCylinder;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntryRigidBodyShape* ExecuteDebugEntryRigidBodyShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntryRigidBodyShape), heap, alignof(ExecuteDebugEntryRigidBodyShape));
    auto* node = new (storage) ExecuteDebugEntryRigidBodyShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntryRigidBodyShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntrySensorHit* ExecuteDebugEntrySensorHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntrySensorHit), heap, alignof(ExecuteDebugEntrySensorHit));
    auto* node = new (storage) ExecuteDebugEntrySensorHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntrySensorHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntrySphere* ExecuteDebugEntrySphere::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntrySphere), heap, alignof(ExecuteDebugEntrySphere));
    auto* node = new (storage) ExecuteDebugEntrySphere;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntrySphere;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugExecuteEntryArrowVector* ExecuteDebugExecuteEntryArrowVector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugExecuteEntryArrowVector), heap, alignof(ExecuteDebugExecuteEntryArrowVector));
    auto* node = new (storage) ExecuteDebugExecuteEntryArrowVector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugExecuteEntryArrowVector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugExecutePrintInputf32* ExecuteDebugExecutePrintInputf32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugExecutePrintInputf32), heap, alignof(ExecuteDebugExecutePrintInputf32));
    auto* node = new (storage) ExecuteDebugExecutePrintInputf32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugExecutePrintInputf32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugExecutePrintPropertyString* ExecuteDebugExecutePrintPropertyString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugExecutePrintPropertyString), heap, alignof(ExecuteDebugExecutePrintPropertyString));
    auto* node = new (storage) ExecuteDebugExecutePrintPropertyString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugExecutePrintPropertyString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEnemyCounterView* ExecuteEnemyCounterView::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEnemyCounterView), heap, alignof(ExecuteEnemyCounterView));
    auto* node = new (storage) ExecuteEnemyCounterView;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEnemyCounterView;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEqsCalc* ExecuteEqsCalc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEqsCalc), heap, alignof(ExecuteEqsCalc));
    auto* node = new (storage) ExecuteEqsCalc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEqsCalc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFlyngPotTargetPos* ExecuteFlyngPotTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFlyngPotTargetPos), heap, alignof(ExecuteFlyngPotTargetPos));
    auto* node = new (storage) ExecuteFlyngPotTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFlyngPotTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor* ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor), heap, alignof(ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor));
    auto* node = new (storage) ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGenericCounterBase* ExecuteGenericCounterBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGenericCounterBase), heap, alignof(ExecuteGenericCounterBase));
    auto* node = new (storage) ExecuteGenericCounterBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGenericCounterBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGuidePoeAlphaParamProc* ExecuteGuidePoeAlphaParamProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGuidePoeAlphaParamProc), heap, alignof(ExecuteGuidePoeAlphaParamProc));
    auto* node = new (storage) ExecuteGuidePoeAlphaParamProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGuidePoeAlphaParamProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHoverEnemyCalcVerticalShakeSpeed* ExecuteHoverEnemyCalcVerticalShakeSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHoverEnemyCalcVerticalShakeSpeed), heap, alignof(ExecuteHoverEnemyCalcVerticalShakeSpeed));
    auto* node = new (storage) ExecuteHoverEnemyCalcVerticalShakeSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteHoverEnemyCalcVerticalShakeSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteInteractiveFloorDebug* ExecuteInteractiveFloorDebug::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteInteractiveFloorDebug), heap, alignof(ExecuteInteractiveFloorDebug));
    auto* node = new (storage) ExecuteInteractiveFloorDebug;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteInteractiveFloorDebug;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteLifeTempraryOverwriteHitStopType* ExecuteLifeTempraryOverwriteHitStopType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteLifeTempraryOverwriteHitStopType), heap, alignof(ExecuteLifeTempraryOverwriteHitStopType));
    auto* node = new (storage) ExecuteLifeTempraryOverwriteHitStopType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteLifeTempraryOverwriteHitStopType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteLookIKArbiterActivateBase* ExecuteLookIKArbiterActivateBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteLookIKArbiterActivateBase), heap, alignof(ExecuteLookIKArbiterActivateBase));
    auto* node = new (storage) ExecuteLookIKArbiterActivateBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteLookIKArbiterActivateBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteModelExtensionSetModelMimicly* ExecuteModelExtensionSetModelMimicly::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteModelExtensionSetModelMimicly), heap, alignof(ExecuteModelExtensionSetModelMimicly));
    auto* node = new (storage) ExecuteModelExtensionSetModelMimicly;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteModelExtensionSetModelMimicly;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePathfindingRequestPathWithLimitedAngle* ExecutePathfindingRequestPathWithLimitedAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePathfindingRequestPathWithLimitedAngle), heap, alignof(ExecutePathfindingRequestPathWithLimitedAngle));
    auto* node = new (storage) ExecutePathfindingRequestPathWithLimitedAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePathfindingRequestPathWithLimitedAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctMoveBase* ExecutePhysicsCctMoveBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctMoveBase), heap, alignof(ExecutePhysicsCctMoveBase));
    auto* node = new (storage) ExecutePhysicsCctMoveBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctMoveBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsRigidBodyChangePositionAndRotationByName* ExecutePhysicsRigidBodyChangePositionAndRotationByName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsRigidBodyChangePositionAndRotationByName), heap, alignof(ExecutePhysicsRigidBodyChangePositionAndRotationByName));
    auto* node = new (storage) ExecutePhysicsRigidBodyChangePositionAndRotationByName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsRigidBodyChangePositionAndRotationByName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsRigidBodySetVelocityByAlias* ExecutePhysicsRigidBodySetVelocityByAlias::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsRigidBodySetVelocityByAlias), heap, alignof(ExecutePhysicsRigidBodySetVelocityByAlias));
    auto* node = new (storage) ExecutePhysicsRigidBodySetVelocityByAlias;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsRigidBodySetVelocityByAlias;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsRigidBodySetVelocityInLocalSpace* ExecutePhysicsRigidBodySetVelocityInLocalSpace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsRigidBodySetVelocityInLocalSpace), heap, alignof(ExecutePhysicsRigidBodySetVelocityInLocalSpace));
    auto* node = new (storage) ExecutePhysicsRigidBodySetVelocityInLocalSpace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsRigidBodySetVelocityInLocalSpace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsSetBoneAxisRotationSpeedFactor* ExecutePhysicsSetBoneAxisRotationSpeedFactor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsSetBoneAxisRotationSpeedFactor), heap, alignof(ExecutePhysicsSetBoneAxisRotationSpeedFactor));
    auto* node = new (storage) ExecutePhysicsSetBoneAxisRotationSpeedFactor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsSetBoneAxisRotationSpeedFactor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsSetBoneAxisTranslationSpeedFactor* ExecutePhysicsSetBoneAxisTranslationSpeedFactor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsSetBoneAxisTranslationSpeedFactor), heap, alignof(ExecutePhysicsSetBoneAxisTranslationSpeedFactor));
    auto* node = new (storage) ExecutePhysicsSetBoneAxisTranslationSpeedFactor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsSetBoneAxisTranslationSpeedFactor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerCameraAIBase* ExecutePlayerCameraAIBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerCameraAIBase), heap, alignof(ExecutePlayerCameraAIBase));
    auto* node = new (storage) ExecutePlayerCameraAIBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerCameraAIBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePoeBaseModelAlphaFadeInOutProc* ExecutePoeBaseModelAlphaFadeInOutProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePoeBaseModelAlphaFadeInOutProc), heap, alignof(ExecutePoeBaseModelAlphaFadeInOutProc));
    auto* node = new (storage) ExecutePoeBaseModelAlphaFadeInOutProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePoeBaseModelAlphaFadeInOutProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRequestTurnToActor* ExecuteRequestTurnToActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRequestTurnToActor), heap, alignof(ExecuteRequestTurnToActor));
    auto* node = new (storage) ExecuteRequestTurnToActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRequestTurnToActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSetAddDistanceSoundPortalByRange* ExecuteSetAddDistanceSoundPortalByRange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSetAddDistanceSoundPortalByRange), heap, alignof(ExecuteSetAddDistanceSoundPortalByRange));
    auto* node = new (storage) ExecuteSetAddDistanceSoundPortalByRange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSetAddDistanceSoundPortalByRange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSetFilterThunderSLink* ExecuteSetFilterThunderSLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSetFilterThunderSLink), heap, alignof(ExecuteSetFilterThunderSLink));
    auto* node = new (storage) ExecuteSetFilterThunderSLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSetFilterThunderSLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteShooterUpdateShootableActorDataOverrideStartPos* ExecuteShooterUpdateShootableActorDataOverrideStartPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteShooterUpdateShootableActorDataOverrideStartPos), heap, alignof(ExecuteShooterUpdateShootableActorDataOverrideStartPos));
    auto* node = new (storage) ExecuteShooterUpdateShootableActorDataOverrideStartPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteShooterUpdateShootableActorDataOverrideStartPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSliderBoxControl* ExecuteSliderBoxControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSliderBoxControl), heap, alignof(ExecuteSliderBoxControl));
    auto* node = new (storage) ExecuteSliderBoxControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSliderBoxControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTargetRequestCameraBehaviorAtFix* ExecuteTargetRequestCameraBehaviorAtFix::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTargetRequestCameraBehaviorAtFix), heap, alignof(ExecuteTargetRequestCameraBehaviorAtFix));
    auto* node = new (storage) ExecuteTargetRequestCameraBehaviorAtFix;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTargetRequestCameraBehaviorAtFix;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTargetRequestSituationLockOnToSelf* ExecuteTargetRequestSituationLockOnToSelf::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTargetRequestSituationLockOnToSelf), heap, alignof(ExecuteTargetRequestSituationLockOnToSelf));
    auto* node = new (storage) ExecuteTargetRequestSituationLockOnToSelf;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTargetRequestSituationLockOnToSelf;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTorchSlugKnockBack* ExecuteTorchSlugKnockBack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTorchSlugKnockBack), heap, alignof(ExecuteTorchSlugKnockBack));
    auto* node = new (storage) ExecuteTorchSlugKnockBack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTorchSlugKnockBack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteUpDownLiftDeathCheckAndRequest* ExecuteUpDownLiftDeathCheckAndRequest::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteUpDownLiftDeathCheckAndRequest), heap, alignof(ExecuteUpDownLiftDeathCheckAndRequest));
    auto* node = new (storage) ExecuteUpDownLiftDeathCheckAndRequest;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteUpDownLiftDeathCheckAndRequest;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteUpdateFireTempleLavaSoundShape* ExecuteUpdateFireTempleLavaSoundShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteUpdateFireTempleLavaSoundShape), heap, alignof(ExecuteUpdateFireTempleLavaSoundShape));
    auto* node = new (storage) ExecuteUpdateFireTempleLavaSoundShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteUpdateFireTempleLavaSoundShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
PathFindingRequestPathIfGoalChangesWithTargetSlotModule* PathFindingRequestPathIfGoalChangesWithTargetSlotModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(PathFindingRequestPathIfGoalChangesWithTargetSlotModule), heap, alignof(PathFindingRequestPathIfGoalChangesWithTargetSlotModule));
    auto* node = new (storage) PathFindingRequestPathIfGoalChangesWithTargetSlotModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__PathFindingRequestPathIfGoalChangesWithTargetSlotModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule* PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule), heap, alignof(PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule));
    auto* node = new (storage) PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
_LocalModule_3141d4b9dbd3Module* _LocalModule_3141d4b9dbd3Module::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(_LocalModule_3141d4b9dbd3Module), heap, alignof(_LocalModule_3141d4b9dbd3Module));
    auto* node = new (storage) _LocalModule_3141d4b9dbd3Module;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai___LocalModule_3141d4b9dbd3Module;
    return node;
}
}  // namespace game::ai

namespace game::ai {
_LocalModule_9a4293976cceModule* _LocalModule_9a4293976cceModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(_LocalModule_9a4293976cceModule), heap, alignof(_LocalModule_9a4293976cceModule));
    auto* node = new (storage) _LocalModule_9a4293976cceModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai___LocalModule_9a4293976cceModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
executeDebugEntryString* executeDebugEntryString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(executeDebugEntryString), heap, alignof(executeDebugEntryString));
    auto* node = new (storage) executeDebugEntryString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__executeDebugEntryString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsAliasSensorShapeCompoundChangeEnable* ExecutePhysicsAliasSensorShapeCompoundChangeEnable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsAliasSensorShapeCompoundChangeEnable), heap, alignof(ExecutePhysicsAliasSensorShapeCompoundChangeEnable));
    auto* node = new (storage) ExecutePhysicsAliasSensorShapeCompoundChangeEnable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsAliasSensorShapeCompoundChangeEnable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotASControllerResetPartial* OneShotASControllerResetPartial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotASControllerResetPartial), heap, alignof(OneShotASControllerResetPartial));
    auto* node = new (storage) OneShotASControllerResetPartial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotASControllerResetPartial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotASPlayWithSkipUpdate* OneShotASPlayWithSkipUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotASPlayWithSkipUpdate), heap, alignof(OneShotASPlayWithSkipUpdate));
    auto* node = new (storage) OneShotASPlayWithSkipUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotASPlayWithSkipUpdate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotASSetFrame* OneShotASSetFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotASSetFrame), heap, alignof(OneShotASSetFrame));
    auto* node = new (storage) OneShotASSetFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotASSetFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorHolderProcess* OneShotActorHolderProcess::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorHolderProcess), heap, alignof(OneShotActorHolderProcess));
    auto* node = new (storage) OneShotActorHolderProcess;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotActorHolderProcess;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorHolderTryConnectActor* OneShotActorHolderTryConnectActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorHolderTryConnectActor), heap, alignof(OneShotActorHolderTryConnectActor));
    auto* node = new (storage) OneShotActorHolderTryConnectActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotActorHolderTryConnectActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddGameDataBase* OneShotAddGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddGameDataBase), heap, alignof(OneShotAddGameDataBase));
    auto* node = new (storage) OneShotAddGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddNonStructGameDataBase* OneShotAddNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddNonStructGameDataBase), heap, alignof(OneShotAddNonStructGameDataBase));
    auto* node = new (storage) OneShotAddNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAppProgrammerErrorActorfilename* OneShotAppProgrammerErrorActorfilename::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAppProgrammerErrorActorfilename), heap, alignof(OneShotAppProgrammerErrorActorfilename));
    auto* node = new (storage) OneShotAppProgrammerErrorActorfilename;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAppProgrammerErrorActorfilename;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDeleteSelectNameActor* OneShotDeleteSelectNameActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDeleteSelectNameActor), heap, alignof(OneShotDeleteSelectNameActor));
    auto* node = new (storage) OneShotDeleteSelectNameActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDeleteSelectNameActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDynamicShutterGroundConstraintSetting* OneShotDynamicShutterGroundConstraintSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDynamicShutterGroundConstraintSetting), heap, alignof(OneShotDynamicShutterGroundConstraintSetting));
    auto* node = new (storage) OneShotDynamicShutterGroundConstraintSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDynamicShutterGroundConstraintSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped* OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped), heap, alignof(OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped));
    auto* node = new (storage) OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRequestDropAll* OneShotEquipmentUserRequestDropAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRequestDropAll), heap, alignof(OneShotEquipmentUserRequestDropAll));
    auto* node = new (storage) OneShotEquipmentUserRequestDropAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRequestDropAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFireTempleRiseFloorSliderConstraintSetting* OneShotFireTempleRiseFloorSliderConstraintSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFireTempleRiseFloorSliderConstraintSetting), heap, alignof(OneShotFireTempleRiseFloorSliderConstraintSetting));
    auto* node = new (storage) OneShotFireTempleRiseFloorSliderConstraintSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFireTempleRiseFloorSliderConstraintSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGoOffstageCouplerWithCombinedActor* OneShotGoOffstageCouplerWithCombinedActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGoOffstageCouplerWithCombinedActor), heap, alignof(OneShotGoOffstageCouplerWithCombinedActor));
    auto* node = new (storage) OneShotGoOffstageCouplerWithCombinedActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGoOffstageCouplerWithCombinedActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGraphicsRequestSetAmplifierLightParam* OneShotGraphicsRequestSetAmplifierLightParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGraphicsRequestSetAmplifierLightParam), heap, alignof(OneShotGraphicsRequestSetAmplifierLightParam));
    auto* node = new (storage) OneShotGraphicsRequestSetAmplifierLightParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGraphicsRequestSetAmplifierLightParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLayerViewport* OneShotLayerViewport::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLayerViewport), heap, alignof(OneShotLayerViewport));
    auto* node = new (storage) OneShotLayerViewport;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLayerViewport;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLifeReserveInvincibility* OneShotLifeReserveInvincibility::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLifeReserveInvincibility), heap, alignof(OneShotLifeReserveInvincibility));
    auto* node = new (storage) OneShotLifeReserveInvincibility;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLifeReserveInvincibility;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLocalDepthShadowChangeLayCastLayerSetting* OneShotLocalDepthShadowChangeLayCastLayerSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLocalDepthShadowChangeLayCastLayerSetting), heap, alignof(OneShotLocalDepthShadowChangeLayCastLayerSetting));
    auto* node = new (storage) OneShotLocalDepthShadowChangeLayCastLayerSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLocalDepthShadowChangeLayCastLayerSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMessageFallingRockSendMessage* OneShotMessageFallingRockSendMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMessageFallingRockSendMessage), heap, alignof(OneShotMessageFallingRockSendMessage));
    auto* node = new (storage) OneShotMessageFallingRockSendMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMessageFallingRockSendMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotModelBindSetBindActorHolder* OneShotModelBindSetBindActorHolder::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotModelBindSetBindActorHolder), heap, alignof(OneShotModelBindSetBindActorHolder));
    auto* node = new (storage) OneShotModelBindSetBindActorHolder;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotModelBindSetBindActorHolder;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMorphaCalcNextAction* OneShotMorphaCalcNextAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMorphaCalcNextAction), heap, alignof(OneShotMorphaCalcNextAction));
    auto* node = new (storage) OneShotMorphaCalcNextAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMorphaCalcNextAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcBlockerSetAirWall* OneShotNpcBlockerSetAirWall::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcBlockerSetAirWall), heap, alignof(OneShotNpcBlockerSetAirWall));
    auto* node = new (storage) OneShotNpcBlockerSetAirWall;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNpcBlockerSetAirWall;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsRigidBodyChangeShapeSpecific* OneShotPhysicsRigidBodyChangeShapeSpecific::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsRigidBodyChangeShapeSpecific), heap, alignof(OneShotPhysicsRigidBodyChangeShapeSpecific));
    auto* node = new (storage) OneShotPhysicsRigidBodyChangeShapeSpecific;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsRigidBodyChangeShapeSpecific;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSetBoneRotationLimitModification* OneShotPhysicsSetBoneRotationLimitModification::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSetBoneRotationLimitModification), heap, alignof(OneShotPhysicsSetBoneRotationLimitModification));
    auto* node = new (storage) OneShotPhysicsSetBoneRotationLimitModification;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSetBoneRotationLimitModification;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeMegSendSameMassgeToAllDummy* OneShotPoeMegSendSameMassgeToAllDummy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeMegSendSameMassgeToAllDummy), heap, alignof(OneShotPoeMegSendSameMassgeToAllDummy));
    auto* node = new (storage) OneShotPoeMegSendSameMassgeToAllDummy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeMegSendSameMassgeToAllDummy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeSistersEmitXLinkEquipTorch* OneShotPoeSistersEmitXLinkEquipTorch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeSistersEmitXLinkEquipTorch), heap, alignof(OneShotPoeSistersEmitXLinkEquipTorch));
    auto* node = new (storage) OneShotPoeSistersEmitXLinkEquipTorch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeSistersEmitXLinkEquipTorch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeSistersXLinkFadeByKeyEquipTorch* OneShotPoeSistersXLinkFadeByKeyEquipTorch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeSistersXLinkFadeByKeyEquipTorch), heap, alignof(OneShotPoeSistersXLinkFadeByKeyEquipTorch));
    auto* node = new (storage) OneShotPoeSistersXLinkFadeByKeyEquipTorch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeSistersXLinkFadeByKeyEquipTorch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRemovePouchContentInEquip* OneShotRemovePouchContentInEquip::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRemovePouchContentInEquip), heap, alignof(OneShotRemovePouchContentInEquip));
    auto* node = new (storage) OneShotRemovePouchContentInEquip;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRemovePouchContentInEquip;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRiderRide* OneShotRiderRide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRiderRide), heap, alignof(OneShotRiderRide));
    auto* node = new (storage) OneShotRiderRide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRiderRide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotScrubForestStageElderHoldItemDekuNutBag* OneShotScrubForestStageElderHoldItemDekuNutBag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotScrubForestStageElderHoldItemDekuNutBag), heap, alignof(OneShotScrubForestStageElderHoldItemDekuNutBag));
    auto* node = new (storage) OneShotScrubForestStageElderHoldItemDekuNutBag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotScrubForestStageElderHoldItemDekuNutBag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotScrubForestStageElderHoldItemDekuStickBag* OneShotScrubForestStageElderHoldItemDekuStickBag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotScrubForestStageElderHoldItemDekuStickBag), heap, alignof(OneShotScrubForestStageElderHoldItemDekuStickBag));
    auto* node = new (storage) OneShotScrubForestStageElderHoldItemDekuStickBag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotScrubForestStageElderHoldItemDekuStickBag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSendEnemyCoopWriteBlackboardBoolMessage* OneShotSendEnemyCoopWriteBlackboardBoolMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSendEnemyCoopWriteBlackboardBoolMessage), heap, alignof(OneShotSendEnemyCoopWriteBlackboardBoolMessage));
    auto* node = new (storage) OneShotSendEnemyCoopWriteBlackboardBoolMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSendEnemyCoopWriteBlackboardBoolMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSendEnemyCoopWriteBlackboardVec3fMessage* OneShotSendEnemyCoopWriteBlackboardVec3fMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSendEnemyCoopWriteBlackboardVec3fMessage), heap, alignof(OneShotSendEnemyCoopWriteBlackboardVec3fMessage));
    auto* node = new (storage) OneShotSendEnemyCoopWriteBlackboardVec3fMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSendEnemyCoopWriteBlackboardVec3fMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetGameDataBase* OneShotSetGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetGameDataBase), heap, alignof(OneShotSetGameDataBase));
    auto* node = new (storage) OneShotSetGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetGameDataEnum* OneShotSetGameDataEnum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetGameDataEnum), heap, alignof(OneShotSetGameDataEnum));
    auto* node = new (storage) OneShotSetGameDataEnum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetGameDataEnum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetGameDataInt* OneShotSetGameDataInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetGameDataInt), heap, alignof(OneShotSetGameDataInt));
    auto* node = new (storage) OneShotSetGameDataInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetGameDataInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetGameDataUInt* OneShotSetGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetGameDataUInt), heap, alignof(OneShotSetGameDataUInt));
    auto* node = new (storage) OneShotSetGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetNonStructGameDataBase* OneShotSetNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetNonStructGameDataBase), heap, alignof(OneShotSetNonStructGameDataBase));
    auto* node = new (storage) OneShotSetNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetNonStructGameDataUInt* OneShotSetNonStructGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetNonStructGameDataUInt), heap, alignof(OneShotSetNonStructGameDataUInt));
    auto* node = new (storage) OneShotSetNonStructGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetNonStructGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotShooterRequestChangeStateReflected* OneShotShooterRequestChangeStateReflected::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotShooterRequestChangeStateReflected), heap, alignof(OneShotShooterRequestChangeStateReflected));
    auto* node = new (storage) OneShotShooterRequestChangeStateReflected;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotShooterRequestChangeStateReflected;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSliderConstraintSetting* OneShotSliderConstraintSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSliderConstraintSetting), heap, alignof(OneShotSliderConstraintSetting));
    auto* node = new (storage) OneShotSliderConstraintSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSliderConstraintSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundControlScenery* OneShotSoundControlScenery::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundControlScenery), heap, alignof(OneShotSoundControlScenery));
    auto* node = new (storage) OneShotSoundControlScenery;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundControlScenery;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundOverrideFootstepParam* OneShotSoundOverrideFootstepParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundOverrideFootstepParam), heap, alignof(OneShotSoundOverrideFootstepParam));
    auto* node = new (storage) OneShotSoundOverrideFootstepParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundOverrideFootstepParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundRequestBgmEntryNode* OneShotSoundRequestBgmEntryNode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundRequestBgmEntryNode), heap, alignof(OneShotSoundRequestBgmEntryNode));
    auto* node = new (storage) OneShotSoundRequestBgmEntryNode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundRequestBgmEntryNode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetAllBgmLocalPropertyString* OneShotSoundSetAllBgmLocalPropertyString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetAllBgmLocalPropertyString), heap, alignof(OneShotSoundSetAllBgmLocalPropertyString));
    auto* node = new (storage) OneShotSoundSetAllBgmLocalPropertyString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetAllBgmLocalPropertyString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSweepOutSetRigidBodyForIgnoreCluster* OneShotSweepOutSetRigidBodyForIgnoreCluster::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSweepOutSetRigidBodyForIgnoreCluster), heap, alignof(OneShotSweepOutSetRigidBodyForIgnoreCluster));
    auto* node = new (storage) OneShotSweepOutSetRigidBodyForIgnoreCluster;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSweepOutSetRigidBodyForIgnoreCluster;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast* OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast), heap, alignof(OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast));
    auto* node = new (storage) OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTargetSetInfoFromTargetInfo* OneShotTargetSetInfoFromTargetInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTargetSetInfoFromTargetInfo), heap, alignof(OneShotTargetSetInfoFromTargetInfo));
    auto* node = new (storage) OneShotTargetSetInfoFromTargetInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTargetSetInfoFromTargetInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotCctFollowSurfaceSetLinearKeepType* OneshotCctFollowSurfaceSetLinearKeepType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotCctFollowSurfaceSetLinearKeepType), heap, alignof(OneshotCctFollowSurfaceSetLinearKeepType));
    auto* node = new (storage) OneshotCctFollowSurfaceSetLinearKeepType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotCctFollowSurfaceSetLinearKeepType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetRailDirectionAngle* QueryAIScheduleGetRailDirectionAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetRailDirectionAngle), heap, alignof(QueryAIScheduleGetRailDirectionAngle));
    auto* node = new (storage) QueryAIScheduleGetRailDirectionAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetRailDirectionAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleIsOverCurrentPointWaitFrame* QueryAIScheduleIsOverCurrentPointWaitFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleIsOverCurrentPointWaitFrame), heap, alignof(QueryAIScheduleIsOverCurrentPointWaitFrame));
    auto* node = new (storage) QueryAIScheduleIsOverCurrentPointWaitFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleIsOverCurrentPointWaitFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleTryGetGatherActorLink* QueryAIScheduleTryGetGatherActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleTryGetGatherActorLink), heap, alignof(QueryAIScheduleTryGetGatherActorLink));
    auto* node = new (storage) QueryAIScheduleTryGetGatherActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleTryGetGatherActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASGetStartFrameAndLengthOfActiveHoldEvent* QueryASGetStartFrameAndLengthOfActiveHoldEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASGetStartFrameAndLengthOfActiveHoldEvent), heap, alignof(QueryASGetStartFrameAndLengthOfActiveHoldEvent));
    auto* node = new (storage) QueryASGetStartFrameAndLengthOfActiveHoldEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASGetStartFrameAndLengthOfActiveHoldEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorCalcAlignHeightToBaseHeightLinearVelocity* QueryActorCalcAlignHeightToBaseHeightLinearVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorCalcAlignHeightToBaseHeightLinearVelocity), heap, alignof(QueryActorCalcAlignHeightToBaseHeightLinearVelocity));
    auto* node = new (storage) QueryActorCalcAlignHeightToBaseHeightLinearVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorCalcAlignHeightToBaseHeightLinearVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetDotRightAndDirToTarget* QueryActorGetDotRightAndDirToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetDotRightAndDirToTarget), heap, alignof(QueryActorGetDotRightAndDirToTarget));
    auto* node = new (storage) QueryActorGetDotRightAndDirToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetDotRightAndDirToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetPreActorPlacementWorldPosition* QueryActorGetPreActorPlacementWorldPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetPreActorPlacementWorldPosition), heap, alignof(QueryActorGetPreActorPlacementWorldPosition));
    auto* node = new (storage) QueryActorGetPreActorPlacementWorldPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetPreActorPlacementWorldPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetRailSumLength* QueryActorGetRailSumLength::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetRailSumLength), heap, alignof(QueryActorGetRailSumLength));
    auto* node = new (storage) QueryActorGetRailSumLength;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetRailSumLength;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderGetEnableCancelSleepIndex* QueryActorHolderGetEnableCancelSleepIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderGetEnableCancelSleepIndex), heap, alignof(QueryActorHolderGetEnableCancelSleepIndex));
    auto* node = new (storage) QueryActorHolderGetEnableCancelSleepIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderGetEnableCancelSleepIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderIsEnableConnectActorHolderData* QueryActorHolderIsEnableConnectActorHolderData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderIsEnableConnectActorHolderData), heap, alignof(QueryActorHolderIsEnableConnectActorHolderData));
    auto* node = new (storage) QueryActorHolderIsEnableConnectActorHolderData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderIsEnableConnectActorHolderData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderIsExistEnableCancelSleepWithIndex* QueryActorHolderIsExistEnableCancelSleepWithIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderIsExistEnableCancelSleepWithIndex), heap, alignof(QueryActorHolderIsExistEnableCancelSleepWithIndex));
    auto* node = new (storage) QueryActorHolderIsExistEnableCancelSleepWithIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderIsExistEnableCancelSleepWithIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderIsSleepState* QueryActorHolderIsSleepState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderIsSleepState), heap, alignof(QueryActorHolderIsSleepState));
    auto* node = new (storage) QueryActorHolderIsSleepState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderIsSleepState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorIsInVerticalRangeToTarget* QueryActorIsInVerticalRangeToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorIsInVerticalRangeToTarget), heap, alignof(QueryActorIsInVerticalRangeToTarget));
    auto* node = new (storage) QueryActorIsInVerticalRangeToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorIsInVerticalRangeToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorMovableBoxCalcMoveTargetPos* QueryActorMovableBoxCalcMoveTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorMovableBoxCalcMoveTargetPos), heap, alignof(QueryActorMovableBoxCalcMoveTargetPos));
    auto* node = new (storage) QueryActorMovableBoxCalcMoveTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorMovableBoxCalcMoveTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorMovingSpikeIsRefrect* QueryActorMovingSpikeIsRefrect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorMovingSpikeIsRefrect), heap, alignof(QueryActorMovingSpikeIsRefrect));
    auto* node = new (storage) QueryActorMovingSpikeIsRefrect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorMovingSpikeIsRefrect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorRailCalcLengthPosition* QueryActorRailCalcLengthPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorRailCalcLengthPosition), heap, alignof(QueryActorRailCalcLengthPosition));
    auto* node = new (storage) QueryActorRailCalcLengthPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorRailCalcLengthPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAddVerticalVelocityToMaintainMinHeight* QueryAddVerticalVelocityToMaintainMinHeight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAddVerticalVelocityToMaintainMinHeight), heap, alignof(QueryAddVerticalVelocityToMaintainMinHeight));
    auto* node = new (storage) QueryAddVerticalVelocityToMaintainMinHeight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAddVerticalVelocityToMaintainMinHeight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn* QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn), heap, alignof(QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn));
    auto* node = new (storage) QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn;
    return node;
}
}  // namespace game::ai

