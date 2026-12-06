#include "game/cls/autoNodeCreate04.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__OneShotRemoveFromPouchWeaponKeepSheath[];
extern void* gVtable_game_ai__OneShotRemoveFromSpecificBottle[];
extern void* gVtable_game_ai__OneShotRequestOpenPickUpWindow[];
extern void* gVtable_game_ai__OneShotRunningManRunEffectSoundMessageSend[];
extern void* gVtable_game_ai__OneShotSetCurrentMenuCategory[];
extern void* gVtable_game_ai__OneShotSetDisplayBossKey[];
extern void* gVtable_game_ai__OneShotSetDisplayMiniMap[];
extern void* gVtable_game_ai__OneShotSetDisplaySmallKey[];
extern void* gVtable_game_ai__OneShotSetHavePlayedGetEvent[];
extern void* gVtable_game_ai__OneShotSetLastPlayedEventBgm[];
extern void* gVtable_game_ai__OneShotSetTimerUnvisibleEvent[];
extern void* gVtable_game_ai__OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty[];
extern void* gVtable_game_ai__OneShotSetUngrayoutEvent[];
extern void* gVtable_game_ai__OneShotSetVisibleForMiniGameOnEvent[];
extern void* gVtable_game_ai__OneShotSoundBeginForbidDialogDucking[];
extern void* gVtable_game_ai__OneShotSoundResetSuspendInfo[];
extern void* gVtable_game_ai__OneShotUnloadScreen[];
extern void* gVtable_game_ai__OneshotSetTargetToMemory[];
extern void* gVtable_game_ai__QueryActorGetModelAABB[];
extern void* gVtable_game_ai__QueryBSAActionVerbToString[];
extern void* gVtable_game_ai__QueryBSAGetCurrentFormChangeKey[];
extern void* gVtable_game_ai__QueryDamageCalculatorIsOnDamageTypeAny[];
extern void* gVtable_game_ai__QueryDungeonBossGohmaCalcWayPoint[];
extern void* gVtable_game_ai__Class_84e295d8[];
extern void* gVtable_game_ai__QueryGetActionGuideTypeText[];
extern void* gVtable_game_ai__QueryGetCurrentForm[];
extern void* gVtable_game_ai__QueryGetCurrentLocation[];
extern void* gVtable_game_ai__QueryGetHeartPieceNum[];
extern void* gVtable_game_ai__QueryGetInterestEmitTypeFromInterestReceiveParam[];
extern void* gVtable_game_ai__QueryGetLifeIsDamagedFromSongOfTheStorm[];
extern void* gVtable_game_ai__QueryGetNowDungeonFloorNum[];
extern void* gVtable_game_ai__QueryGetSelectedAssignableItem[];
extern void* gVtable_game_ai__QueryGetSpiritBogPoeNumInPouch[];
extern void* gVtable_game_ai__QueryGetTimeLimitForDreamWorld[];
extern void* gVtable_game_ai__QueryHasAnyBottle[];
extern void* gVtable_game_ai__QueryHasValidRail[];
extern void* gVtable_game_ai__QueryHaveOpenedActionGuide[];
extern void* gVtable_game_ai__QueryIsAllBottleEmpty[];
extern void* gVtable_game__ai_80ff6c50[];
extern void* gVtable_game_ai__QueryIsExistBottleItemInPouch[];
extern void* gVtable_game_ai__QueryIsNeedControllerRumbleForRollingRock[];
extern void* gVtable_game_ai__QueryIsRequestLoseRunningRaceAfterBancChanged[];
extern void* gVtable_game_ai__QueryIsRequestVanishExchangeItemAfterBancChanged[];
extern void* gVtable_game_ai__QueryMemoryHasComponent[];
extern void* gVtable_game_ai__QueryNpcKokiri006GetIsThreatEndAnim[];
extern void* gVtable_game_ai__QuerySoundIsInGameBgmSuspend[];
extern void* gVtable_game_ai__QuerySoundIsPlayableEventBGMPlaying[];
extern void* gVtable_game_ai__QueryTargetGetTargetAffiliation[];
extern void* gVtable_game_ai__QueryTargetIsGuarding[];
extern void* gVtable_game_ai__HoldDungeonRoomQueryIsInCurrentRoom[];
extern void* gVtable_game_ai__HoldWmPrimeFishingTime[];
extern void* gVtable_game_ai__TriggerRequestAutoSave[];
extern void* gVtable_game_ai__ExecuteEventFadeOutForTimeline[];
extern void* gVtable_game_ai__ExecuteOpenFinishUI[];
extern void* gVtable_game_ai__ExecuteWaitDisplayStaffRollEndNext[];
extern void* gVtable_game_ai__OneShotGenericStartBgmSimple[];
extern void* gVtable_game_ai__OneShotRecordBestTimeForDreamWorld[];
extern void* gVtable_game_ai__OneShotShowChallengeProgressUI[];
extern void* gVtable_game_ai__OneShotSoundChangeListenerPreset[];
extern void* gVtable_game_ai__OneShotSoundControlCurrentBgm[];
extern void* gVtable_game_ai__OneShotSoundSetAllBgmLocalPropertyInt[];
extern void* gVtable_game_ai__OneShotSoundSetBgmGlobalPropertyFloat[];
extern void* gVtable_game_ai__OneShotSoundStartSound[];
extern void* gVtable_game_ai__OneshotSelectChallenge[];
extern void* gVtable_game_ai__QueryAABBInScreen[];
extern void* gVtable_game_ai__QueryApcGetLookAtPosFromActorLink[];
extern void* gVtable_game_ai__QueryDungeonBossGohmaIsClimbWallCylinder[];
extern void* gVtable_game_ai__QueryFindStrayDogTakenAwayEnable[];
extern void* gVtable_game_ai__QueryGetHavePlayedGetEvent[];
extern void* gVtable_game_ai__QueryGetPouchContentNumByActorName[];
extern void* gVtable_game_ai__QueryIsFairy[];
extern void* gVtable_game_ai__QueryIsFeverMaskChallengeStep[];
extern void* gVtable_game_ai__QueryIsRecoverHeartOrMpActor[];
extern void* gVtable_game_ai__QueryIsRupee[];
extern void* gVtable_game_ai__QueryIsSmallKey[];
extern void* gVtable_game_ai__QueryPerceptionCheckTerrorEmitType[];
extern void* gVtable_game_ai__QuerySoundIsActiveBgm[];
extern void* gVtable_game_ai__QueryUserPerceptionIsFacingToActor[];
extern void* gVtable_game_ai__HoldPlayerCheckBoots[];
extern void* gVtable_game_ai__HoldRequestSetMuteCmaeraShakeGroup[];
extern void* gVtable_game__ai_8100ab50[];
extern void* gVtable_game_ai__HasDoActionClient[];
extern void* gVtable_game_ai__ChemicalMeltObjectControlNotInteractWithWorldModule[];
extern void* gVtable_game_ai__EnemyCommonCommonSendpressbreakobjectmessageModule[];
extern void* gVtable_game_ai__ExecuteActorChaseAngleVFR[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetAttackPosWorldOverride[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetAttentionPos[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride[];
extern void* gVtable_game_ai__ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride[];
extern void* gVtable_game_ai__ExecuteActorSetLODDisableCounterFromActorLink[];
extern void* gVtable_game_ai__ExecuteBSAActionInvokerBase[];
extern void* gVtable_game_ai__ExecuteBSADisableCrashedByObjectTemporary[];
extern void* gVtable_game_ai__ExecuteBSASetIsRequestedAvoidAimTerror[];
extern void* gVtable_game_ai__ExecuteBSASetIsRequestedGuard[];
extern void* gVtable_game_ai__ExecuteBSASetTargetPosToActionVerbArg[];
extern void* gVtable_game_ai__ExecuteBarinadeJellyfishActionCircleMove[];
extern void* gVtable_game_ai__ExecuteBarinadeJellyfishActionStick[];
extern void* gVtable_game_ai__ExecuteBattlePresentationUpdateGanonBattleState[];
extern void* gVtable_game_ai__ExecuteBigOctoStunForwardDir[];
extern void* gVtable_game_ai__ExecuteBigOctoWeakPointAttention[];
extern void* gVtable_game_ai__ExecuteBigOctoWeakPointMaterial[];
extern void* gVtable_game_ai__ExecuteBombFlowerFruitSetLiftedState[];
extern void* gVtable_game_ai__ExecuteBongoBongoAnimeDrivenMove[];
extern void* gVtable_game_ai__ExecuteBongoBongoBasicAttackAS[];
extern void* gVtable_game_ai__ExecuteBongoBongoUtilityPostSensor[];
extern void* gVtable_game_ai__ExecuteCctWaitUntilLanding[];
extern void* gVtable_game_ai__ExecuteChainControllerSetWorldBoxRange[];
extern void* gVtable_game_ai__ExecuteChangeDisableCollisionAvoidance[];
extern void* gVtable_game_ai__ExecuteChangeVoiceType[];
extern void* gVtable_game_ai__ExecuteChemicalSetLightSourceOn[];
extern void* gVtable_game_ai__ExecuteClothOverrideGravity[];
extern void* gVtable_game_ai__ExecuteControlDestuctionModel[];
extern void* gVtable_game_ai__ExecuteControlNpcSavedVoiceOnOff[];
extern void* gVtable_game_ai__ExecuteConvertTerrainTextureNameToIndex[];
extern void* gVtable_game_ai__ExecuteCreateAndSetEnemyNaviHintCameraDataId[];
extern void* gVtable_game_ai__ExecuteDamageKnockBackBase[];
extern void* gVtable_game_ai__ExecuteDarkLinkASPlayAllBodyAndArm[];
extern void* gVtable_game_ai__ExecuteDarkLinkCalcStick[];
extern void* gVtable_game_ai__ExecuteDarkLinkChargeActionChargeProc[];
extern void* gVtable_game_ai__ExecuteDarkLinkChargeMove[];
extern void* gVtable_game_ai__ExecuteDarkLinkChargeWaitAction[];
extern void* gVtable_game_ai__ExecuteDarkLinkDrawnMainAction[];
extern void* gVtable_game_ai__ExecuteDarkLinkLockOnMoveAction[];
extern void* gVtable_game_ai__ExecuteDarkLinkLockOnWaitAction[];
extern void* gVtable_game_ai__ExecuteDarkLinkPreBerserkAction[];
extern void* gVtable_game_ai__ExecuteDarkLinkRactionGuardBreak[];
extern void* gVtable_game_ai__ExecuteDarkLinkReactionBurning[];
extern void* gVtable_game_ai__ExecuteDarkLinkReactionFrozen[];
extern void* gVtable_game_ai__ExecuteDarkLinkReactionGuardJustRepelled[];
extern void* gVtable_game_ai__ExecuteDarkLinkReactionSmallHit[];
extern void* gVtable_game_ai__ExecuteDarkLinkSetASDefaultBBParameter[];
extern void* gVtable_game_ai__ExecuteDarkLinkSwordProc[];
extern void* gVtable_game_ai__ExecuteDarkLinkUpdateAttackExtraSpeed[];
extern void* gVtable_game_ai__ExecuteDarkLinkUpdateGroundInfo[];
extern void* gVtable_game_ai__ExecuteDarkLinkWaitAction[];
extern void* gVtable_game_ai__ExecuteDeadHandHandSetHandIKApplyRate[];
extern void* gVtable_game_ai__ExecuteDebugCheckProcessingTime[];
extern void* gVtable_game_ai__ExecuteDebugDrawRangeKeepMoveState[];
extern void* gVtable_game_ai__ExecuteDebugEntryDungeonBossDodongo[];
extern void* gVtable_game_ai__ExecuteDebugEntryPhysicsEntityShape[];
extern void* gVtable_game_ai__ExecuteDictionarySyncPartial[];
extern void* gVtable_game_ai__ExecuteDisableCharacterFollowSurfaceAutoReset[];
extern void* gVtable_game_ai__ExecuteDungeonBossGanonAttentionActorMove[];
extern void* gVtable_game_ai__ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter[];
extern void* gVtable_game_ai__ExecuteDynamicEquipmentEquipFromMemoryForStalfos[];
extern void* gVtable_game_ai__ExecuteEmitButterflyDisappearingEffect[];
extern void* gVtable_game_ai__ExecuteEnableTargetPosUpdateSkip[];
extern void* gVtable_game_ai__ExecuteEquipmentSyncASCommandWithEquipmentUser[];
extern void* gVtable_game_ai__ExecuteEquipmentUserUpdateHookshotAimInfo[];
extern void* gVtable_game_ai__ExecuteEventPlayerStandUpBase[];
extern void* gVtable_game_ai__ExecuteFireTrapAddRemovePhycial[];
extern void* gVtable_game_ai__ExecuteFireWallOnPlayerAddVelocity[];
extern void* gVtable_game_ai__ExecuteFireWallRequestDeathContactBomb[];
extern void* gVtable_game_ai__ExecuteFishAnchor[];
extern void* gVtable_game_ai__ExecuteFishHoldStatus[];
extern void* gVtable_game_ai__ExecuteFittingModelToSlopeRequestAnyLerp[];
extern void* gVtable_game_ai__ExecuteFittingModelToSlopeSetEnableTemp[];
extern void* gVtable_game_ai__ExecuteFittingModelToSlopeSetLerpRatioTemp[];
extern void* gVtable_game_ai__ExecuteFloatFloorImpulseControl[];
extern void* gVtable_game_ai__ExecuteForceUpdateGeneralCounterInLOD[];
extern void* gVtable_game_ai__ExecuteForestTemplePivotedFloorRequestDeathInPassage[];
extern void* gVtable_game_ai__ExecuteGanonOverwriteHitStopTypeProc[];
extern void* gVtable_game_ai__ExecuteGhostPicturePerfomerControl[];
extern void* gVtable_game_ai__ExecuteHammerSlipPillarSetGroundAttackPosition[];
extern void* gVtable_game_ai__ExecuteHandIKIsEnable[];
extern void* gVtable_game_ai__ExecuteHorseSwimToTargetActionBase[];
extern void* gVtable_game_ai__ExecuteHorseSwitchAttRide[];
extern void* gVtable_game_ai__ExecuteHorseTackUpdate[];
extern void* gVtable_game_ai__ExecuteHylianShieldOverwriteMirrorShieldState[];
extern void* gVtable_game_ai__ExecuteIgnoreLookoutSystemGroupID[];
extern void* gVtable_game_ai__ExecuteKeepStandingPosture[];
extern void* gVtable_game_ai__ExecuteKeeseDinFireChangeForm[];
extern void* gVtable_game_ai__ExecuteKotakeKoumeInjectionModelToSlope[];
extern void* gVtable_game_ai__ExecuteKotakeKoumeSetBeamPowerRateToBlackboard[];
extern void* gVtable_game_ai__ExecuteLODResetLODDisable[];
extern void* gVtable_game_ai__ExecuteLikeLikeAttackWallCheck[];
extern void* gVtable_game_ai__ExecuteLogicSetToBase[];
extern void* gVtable_game_ai__ExecuteMegTouchProc[];
extern void* gVtable_game_ai__ExecuteMirrorShieldCalcAbsorb[];
extern void* gVtable_game_ai__ExecuteMirrorShieldCalcReflect[];
extern void* gVtable_game_ai__ExecuteMirrorShieldControlReflectLight[];
extern void* gVtable_game_ai__ExecuteMirrorShieldUpdateReflectLightDir[];
extern void* gVtable_game_ai__ExecuteModelDamageRatio[];
extern void* gVtable_game_ai__ExecuteModelStunRatio[];
extern void* gVtable_game_ai__ExecuteModelUpdateHorizon[];
extern void* gVtable_game_ai__ExecuteMorphaAttentionMove[];
extern void* gVtable_game_ai__ExecuteMorphaSweepOutDir[];
extern void* gVtable_game_ai__ExecuteMorphaTentacleDictionaryMaterial[];
extern void* gVtable_game_ai__ExecuteNaviMoveLookAtObject[];
extern void* gVtable_game_ai__ExecuteNaviRequestInvalidEvent[];
extern void* gVtable_game_ai__ExecuteNpcFishmanHatEquipmentControl[];
extern void* gVtable_game_ai__ExecuteNpcImplementationProgress[];
extern void* gVtable_game_ai__ExecuteNpcSecurityGuardControlLanthanumState[];
extern void* gVtable_game_ai__ExecuteObjHatUpdateEntityLayer[];
extern void* gVtable_game_ai__ExecutePathfindingReduceCostOfRoad[];
extern void* gVtable_game_ai__ExecutePathfindingRequestChangeSilhouetteModeToTargetActor[];
extern void* gVtable_game_ai__ExecutePhantomGanonPaintingProc[];
extern void* gVtable_game_ai__ExecutePhantomGanonReceivedAppearNorification[];
extern void* gVtable_game_ai__ExecutePhantomGanonRequestAppearPointShuffle[];
extern void* gVtable_game_ai__ExecutePhantomGanonSetASBBKKeyInJumpAttackAction[];
extern void* gVtable_game_ai__ExecutePhantomGanonSetNaviExtensionMessageId[];
extern void* gVtable_game_ai__ExecutePhantomGanonSyncASFrame[];
extern void* gVtable_game_ai__ExecutePhysicsActivateHandIK[];
extern void* gVtable_game_ai__ExecutePhysicsBoneModifierEnableAll[];
extern void* gVtable_game_ai__ExecutePhysicsCctReduceJumpUpSpeed[];
extern void* gVtable_game_ai__ExecutePhysicsCctReduceVelocityBase[];
extern void* gVtable_game_ai__ExecutePhysicsCctSetForwardSpeedAndDir[];
extern void* gVtable_game_ai__ExecutePhysicsCctSetForwardSpeedMpf[];
extern void* gVtable_game_ai__ExecutePhysicsCctSetSpeedRateForLockOnMove[];
extern void* gVtable_game_ai__ExecutePhysicsCctSetVelocityToMoveTo[];
extern void* gVtable_game_ai__ExecutePhysicsDisableCalcImpactIntensityAutoReset[];
extern void* gVtable_game_ai__ExecutePhysicsSetBoneModifierPause[];
extern void* gVtable_game_ai__ExecutePhysicsSetNoRestitutionAutoReset[];
extern void* gVtable_game_ai__ExecutePhysicsShapePolytopeChangeScale[];
extern void* gVtable_game_ai__ExecutePhysicsSliderConstraintSetMortorVelocity[];
extern void* gVtable_game_ai__ExecutePlayWaitIfOnetimeAsEnd[];
extern void* gVtable_game_ai__ExecutePlayerAbyssBase[];
extern void* gVtable_game_ai__ExecutePlayerActionBase[];
extern void* gVtable_game_ai__ExecutePlayerBadConditionActionBase[];
extern void* gVtable_game_ai__ExecutePlayerCalcPreInput[];
extern void* gVtable_game_ai__ExecutePlayerHoldSpActionStatus[];
extern void* gVtable_game_ai__ExecutePlayerSetASDefaultBBParameter[];
extern void* gVtable_game_ai__ExecutePlayerUseItem[];
extern void* gVtable_game_ai__ExecutePoeAlphaParamProc[];
extern void* gVtable_game_ai__ExecutePoeBaseModelAlphaApplyProc[];
extern void* gVtable_game_ai__ExecutePoeCanteraAlphaProc[];
extern void* gVtable_game_ai__ExecutePoeCanteraFallProc[];
extern void* gVtable_game_ai__ExecutePushPerceiveDataListToMemory[];
}

namespace game::ai {
OneShotRemoveFromPouchWeaponKeepSheath* OneShotRemoveFromPouchWeaponKeepSheath::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRemoveFromPouchWeaponKeepSheath), heap, alignof(OneShotRemoveFromPouchWeaponKeepSheath));
    auto* node = new (storage) OneShotRemoveFromPouchWeaponKeepSheath;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRemoveFromPouchWeaponKeepSheath;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRemoveFromSpecificBottle* OneShotRemoveFromSpecificBottle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRemoveFromSpecificBottle), heap, alignof(OneShotRemoveFromSpecificBottle));
    auto* node = new (storage) OneShotRemoveFromSpecificBottle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRemoveFromSpecificBottle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestOpenPickUpWindow* OneShotRequestOpenPickUpWindow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestOpenPickUpWindow), heap, alignof(OneShotRequestOpenPickUpWindow));
    auto* node = new (storage) OneShotRequestOpenPickUpWindow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestOpenPickUpWindow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRunningManRunEffectSoundMessageSend* OneShotRunningManRunEffectSoundMessageSend::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRunningManRunEffectSoundMessageSend), heap, alignof(OneShotRunningManRunEffectSoundMessageSend));
    auto* node = new (storage) OneShotRunningManRunEffectSoundMessageSend;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRunningManRunEffectSoundMessageSend;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetCurrentMenuCategory* OneShotSetCurrentMenuCategory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetCurrentMenuCategory), heap, alignof(OneShotSetCurrentMenuCategory));
    auto* node = new (storage) OneShotSetCurrentMenuCategory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetCurrentMenuCategory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDisplayBossKey* OneShotSetDisplayBossKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDisplayBossKey), heap, alignof(OneShotSetDisplayBossKey));
    auto* node = new (storage) OneShotSetDisplayBossKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDisplayBossKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDisplayMiniMap* OneShotSetDisplayMiniMap::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDisplayMiniMap), heap, alignof(OneShotSetDisplayMiniMap));
    auto* node = new (storage) OneShotSetDisplayMiniMap;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDisplayMiniMap;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDisplaySmallKey* OneShotSetDisplaySmallKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDisplaySmallKey), heap, alignof(OneShotSetDisplaySmallKey));
    auto* node = new (storage) OneShotSetDisplaySmallKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetDisplaySmallKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetHavePlayedGetEvent* OneShotSetHavePlayedGetEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetHavePlayedGetEvent), heap, alignof(OneShotSetHavePlayedGetEvent));
    auto* node = new (storage) OneShotSetHavePlayedGetEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetHavePlayedGetEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetLastPlayedEventBgm* OneShotSetLastPlayedEventBgm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetLastPlayedEventBgm), heap, alignof(OneShotSetLastPlayedEventBgm));
    auto* node = new (storage) OneShotSetLastPlayedEventBgm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetLastPlayedEventBgm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetTimerUnvisibleEvent* OneShotSetTimerUnvisibleEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetTimerUnvisibleEvent), heap, alignof(OneShotSetTimerUnvisibleEvent));
    auto* node = new (storage) OneShotSetTimerUnvisibleEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetTimerUnvisibleEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty* OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty), heap, alignof(OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty));
    auto* node = new (storage) OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetUngrayoutEvent* OneShotSetUngrayoutEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetUngrayoutEvent), heap, alignof(OneShotSetUngrayoutEvent));
    auto* node = new (storage) OneShotSetUngrayoutEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetUngrayoutEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetVisibleForMiniGameOnEvent* OneShotSetVisibleForMiniGameOnEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetVisibleForMiniGameOnEvent), heap, alignof(OneShotSetVisibleForMiniGameOnEvent));
    auto* node = new (storage) OneShotSetVisibleForMiniGameOnEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetVisibleForMiniGameOnEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundBeginForbidDialogDucking* OneShotSoundBeginForbidDialogDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundBeginForbidDialogDucking), heap, alignof(OneShotSoundBeginForbidDialogDucking));
    auto* node = new (storage) OneShotSoundBeginForbidDialogDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundBeginForbidDialogDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundResetSuspendInfo* OneShotSoundResetSuspendInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundResetSuspendInfo), heap, alignof(OneShotSoundResetSuspendInfo));
    auto* node = new (storage) OneShotSoundResetSuspendInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundResetSuspendInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotUnloadScreen* OneShotUnloadScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotUnloadScreen), heap, alignof(OneShotUnloadScreen));
    auto* node = new (storage) OneShotUnloadScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotUnloadScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotSetTargetToMemory* OneshotSetTargetToMemory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotSetTargetToMemory), heap, alignof(OneshotSetTargetToMemory));
    auto* node = new (storage) OneshotSetTargetToMemory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotSetTargetToMemory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetModelAABB* QueryActorGetModelAABB::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetModelAABB), heap, alignof(QueryActorGetModelAABB));
    auto* node = new (storage) QueryActorGetModelAABB;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetModelAABB;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAActionVerbToString* QueryBSAActionVerbToString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAActionVerbToString), heap, alignof(QueryBSAActionVerbToString));
    auto* node = new (storage) QueryBSAActionVerbToString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAActionVerbToString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAGetCurrentFormChangeKey* QueryBSAGetCurrentFormChangeKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAGetCurrentFormChangeKey), heap, alignof(QueryBSAGetCurrentFormChangeKey));
    auto* node = new (storage) QueryBSAGetCurrentFormChangeKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAGetCurrentFormChangeKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDamageCalculatorIsOnDamageTypeAny* QueryDamageCalculatorIsOnDamageTypeAny::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDamageCalculatorIsOnDamageTypeAny), heap, alignof(QueryDamageCalculatorIsOnDamageTypeAny));
    auto* node = new (storage) QueryDamageCalculatorIsOnDamageTypeAny;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDamageCalculatorIsOnDamageTypeAny;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossGohmaCalcWayPoint* QueryDungeonBossGohmaCalcWayPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossGohmaCalcWayPoint), heap, alignof(QueryDungeonBossGohmaCalcWayPoint));
    auto* node = new (storage) QueryDungeonBossGohmaCalcWayPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossGohmaCalcWayPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e295d8* Class_84e295d8::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e295d8), heap, alignof(Class_84e295d8));
    auto* node = new (storage) Class_84e295d8;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e295d8;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetActionGuideTypeText* QueryGetActionGuideTypeText::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetActionGuideTypeText), heap, alignof(QueryGetActionGuideTypeText));
    auto* node = new (storage) QueryGetActionGuideTypeText;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetActionGuideTypeText;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetCurrentForm* QueryGetCurrentForm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetCurrentForm), heap, alignof(QueryGetCurrentForm));
    auto* node = new (storage) QueryGetCurrentForm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetCurrentForm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetCurrentLocation* QueryGetCurrentLocation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetCurrentLocation), heap, alignof(QueryGetCurrentLocation));
    auto* node = new (storage) QueryGetCurrentLocation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetCurrentLocation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetHeartPieceNum* QueryGetHeartPieceNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetHeartPieceNum), heap, alignof(QueryGetHeartPieceNum));
    auto* node = new (storage) QueryGetHeartPieceNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetHeartPieceNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetInterestEmitTypeFromInterestReceiveParam* QueryGetInterestEmitTypeFromInterestReceiveParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetInterestEmitTypeFromInterestReceiveParam), heap, alignof(QueryGetInterestEmitTypeFromInterestReceiveParam));
    auto* node = new (storage) QueryGetInterestEmitTypeFromInterestReceiveParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetInterestEmitTypeFromInterestReceiveParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetLifeIsDamagedFromSongOfTheStorm* QueryGetLifeIsDamagedFromSongOfTheStorm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetLifeIsDamagedFromSongOfTheStorm), heap, alignof(QueryGetLifeIsDamagedFromSongOfTheStorm));
    auto* node = new (storage) QueryGetLifeIsDamagedFromSongOfTheStorm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetLifeIsDamagedFromSongOfTheStorm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetNowDungeonFloorNum* QueryGetNowDungeonFloorNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetNowDungeonFloorNum), heap, alignof(QueryGetNowDungeonFloorNum));
    auto* node = new (storage) QueryGetNowDungeonFloorNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetNowDungeonFloorNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSelectedAssignableItem* QueryGetSelectedAssignableItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSelectedAssignableItem), heap, alignof(QueryGetSelectedAssignableItem));
    auto* node = new (storage) QueryGetSelectedAssignableItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSelectedAssignableItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSpiritBogPoeNumInPouch* QueryGetSpiritBogPoeNumInPouch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSpiritBogPoeNumInPouch), heap, alignof(QueryGetSpiritBogPoeNumInPouch));
    auto* node = new (storage) QueryGetSpiritBogPoeNumInPouch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSpiritBogPoeNumInPouch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetTimeLimitForDreamWorld* QueryGetTimeLimitForDreamWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetTimeLimitForDreamWorld), heap, alignof(QueryGetTimeLimitForDreamWorld));
    auto* node = new (storage) QueryGetTimeLimitForDreamWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetTimeLimitForDreamWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHasAnyBottle* QueryHasAnyBottle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHasAnyBottle), heap, alignof(QueryHasAnyBottle));
    auto* node = new (storage) QueryHasAnyBottle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHasAnyBottle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHasValidRail* QueryHasValidRail::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHasValidRail), heap, alignof(QueryHasValidRail));
    auto* node = new (storage) QueryHasValidRail;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHasValidRail;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHaveOpenedActionGuide* QueryHaveOpenedActionGuide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHaveOpenedActionGuide), heap, alignof(QueryHaveOpenedActionGuide));
    auto* node = new (storage) QueryHaveOpenedActionGuide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHaveOpenedActionGuide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsAllBottleEmpty* QueryIsAllBottleEmpty::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsAllBottleEmpty), heap, alignof(QueryIsAllBottleEmpty));
    auto* node = new (storage) QueryIsAllBottleEmpty;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsAllBottleEmpty;
    return node;
}
}  // namespace game::ai

namespace game {
ai_80ff6c50* ai_80ff6c50::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_80ff6c50), heap, alignof(ai_80ff6c50));
    auto* node = new (storage) ai_80ff6c50;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game__ai_80ff6c50;
    return node;
}
}  // namespace game

namespace game::ai {
QueryIsExistBottleItemInPouch* QueryIsExistBottleItemInPouch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsExistBottleItemInPouch), heap, alignof(QueryIsExistBottleItemInPouch));
    auto* node = new (storage) QueryIsExistBottleItemInPouch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsExistBottleItemInPouch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsNeedControllerRumbleForRollingRock* QueryIsNeedControllerRumbleForRollingRock::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsNeedControllerRumbleForRollingRock), heap, alignof(QueryIsNeedControllerRumbleForRollingRock));
    auto* node = new (storage) QueryIsNeedControllerRumbleForRollingRock;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsNeedControllerRumbleForRollingRock;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsRequestLoseRunningRaceAfterBancChanged* QueryIsRequestLoseRunningRaceAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsRequestLoseRunningRaceAfterBancChanged), heap, alignof(QueryIsRequestLoseRunningRaceAfterBancChanged));
    auto* node = new (storage) QueryIsRequestLoseRunningRaceAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsRequestLoseRunningRaceAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsRequestVanishExchangeItemAfterBancChanged* QueryIsRequestVanishExchangeItemAfterBancChanged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsRequestVanishExchangeItemAfterBancChanged), heap, alignof(QueryIsRequestVanishExchangeItemAfterBancChanged));
    auto* node = new (storage) QueryIsRequestVanishExchangeItemAfterBancChanged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsRequestVanishExchangeItemAfterBancChanged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMemoryHasComponent* QueryMemoryHasComponent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMemoryHasComponent), heap, alignof(QueryMemoryHasComponent));
    auto* node = new (storage) QueryMemoryHasComponent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMemoryHasComponent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcKokiri006GetIsThreatEndAnim* QueryNpcKokiri006GetIsThreatEndAnim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcKokiri006GetIsThreatEndAnim), heap, alignof(QueryNpcKokiri006GetIsThreatEndAnim));
    auto* node = new (storage) QueryNpcKokiri006GetIsThreatEndAnim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcKokiri006GetIsThreatEndAnim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySoundIsInGameBgmSuspend* QuerySoundIsInGameBgmSuspend::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySoundIsInGameBgmSuspend), heap, alignof(QuerySoundIsInGameBgmSuspend));
    auto* node = new (storage) QuerySoundIsInGameBgmSuspend;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySoundIsInGameBgmSuspend;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySoundIsPlayableEventBGMPlaying* QuerySoundIsPlayableEventBGMPlaying::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySoundIsPlayableEventBGMPlaying), heap, alignof(QuerySoundIsPlayableEventBGMPlaying));
    auto* node = new (storage) QuerySoundIsPlayableEventBGMPlaying;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySoundIsPlayableEventBGMPlaying;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetGetTargetAffiliation* QueryTargetGetTargetAffiliation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetGetTargetAffiliation), heap, alignof(QueryTargetGetTargetAffiliation));
    auto* node = new (storage) QueryTargetGetTargetAffiliation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetGetTargetAffiliation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsGuarding* QueryTargetIsGuarding::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsGuarding), heap, alignof(QueryTargetIsGuarding));
    auto* node = new (storage) QueryTargetIsGuarding;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsGuarding;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldDungeonRoomQueryIsInCurrentRoom* HoldDungeonRoomQueryIsInCurrentRoom::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldDungeonRoomQueryIsInCurrentRoom), heap, alignof(HoldDungeonRoomQueryIsInCurrentRoom));
    auto* node = new (storage) HoldDungeonRoomQueryIsInCurrentRoom;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__HoldDungeonRoomQueryIsInCurrentRoom;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmPrimeFishingTime* HoldWmPrimeFishingTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmPrimeFishingTime), heap, alignof(HoldWmPrimeFishingTime));
    auto* node = new (storage) HoldWmPrimeFishingTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmPrimeFishingTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerRequestAutoSave* TriggerRequestAutoSave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerRequestAutoSave), heap, alignof(TriggerRequestAutoSave));
    auto* node = new (storage) TriggerRequestAutoSave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerRequestAutoSave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventFadeOutForTimeline* ExecuteEventFadeOutForTimeline::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventFadeOutForTimeline), heap, alignof(ExecuteEventFadeOutForTimeline));
    auto* node = new (storage) ExecuteEventFadeOutForTimeline;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEventFadeOutForTimeline;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOpenFinishUI* ExecuteOpenFinishUI::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOpenFinishUI), heap, alignof(ExecuteOpenFinishUI));
    auto* node = new (storage) ExecuteOpenFinishUI;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOpenFinishUI;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWaitDisplayStaffRollEndNext* ExecuteWaitDisplayStaffRollEndNext::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWaitDisplayStaffRollEndNext), heap, alignof(ExecuteWaitDisplayStaffRollEndNext));
    auto* node = new (storage) ExecuteWaitDisplayStaffRollEndNext;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWaitDisplayStaffRollEndNext;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericStartBgmSimple* OneShotGenericStartBgmSimple::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericStartBgmSimple), heap, alignof(OneShotGenericStartBgmSimple));
    auto* node = new (storage) OneShotGenericStartBgmSimple;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGenericStartBgmSimple;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRecordBestTimeForDreamWorld* OneShotRecordBestTimeForDreamWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRecordBestTimeForDreamWorld), heap, alignof(OneShotRecordBestTimeForDreamWorld));
    auto* node = new (storage) OneShotRecordBestTimeForDreamWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRecordBestTimeForDreamWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotShowChallengeProgressUI* OneShotShowChallengeProgressUI::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotShowChallengeProgressUI), heap, alignof(OneShotShowChallengeProgressUI));
    auto* node = new (storage) OneShotShowChallengeProgressUI;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotShowChallengeProgressUI;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundChangeListenerPreset* OneShotSoundChangeListenerPreset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundChangeListenerPreset), heap, alignof(OneShotSoundChangeListenerPreset));
    auto* node = new (storage) OneShotSoundChangeListenerPreset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundChangeListenerPreset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundControlCurrentBgm* OneShotSoundControlCurrentBgm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundControlCurrentBgm), heap, alignof(OneShotSoundControlCurrentBgm));
    auto* node = new (storage) OneShotSoundControlCurrentBgm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundControlCurrentBgm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetAllBgmLocalPropertyInt* OneShotSoundSetAllBgmLocalPropertyInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetAllBgmLocalPropertyInt), heap, alignof(OneShotSoundSetAllBgmLocalPropertyInt));
    auto* node = new (storage) OneShotSoundSetAllBgmLocalPropertyInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetAllBgmLocalPropertyInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetBgmGlobalPropertyFloat* OneShotSoundSetBgmGlobalPropertyFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetBgmGlobalPropertyFloat), heap, alignof(OneShotSoundSetBgmGlobalPropertyFloat));
    auto* node = new (storage) OneShotSoundSetBgmGlobalPropertyFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetBgmGlobalPropertyFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStartSound* OneShotSoundStartSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStartSound), heap, alignof(OneShotSoundStartSound));
    auto* node = new (storage) OneShotSoundStartSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStartSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotSelectChallenge* OneshotSelectChallenge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotSelectChallenge), heap, alignof(OneshotSelectChallenge));
    auto* node = new (storage) OneshotSelectChallenge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotSelectChallenge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAABBInScreen* QueryAABBInScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAABBInScreen), heap, alignof(QueryAABBInScreen));
    auto* node = new (storage) QueryAABBInScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAABBInScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryApcGetLookAtPosFromActorLink* QueryApcGetLookAtPosFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryApcGetLookAtPosFromActorLink), heap, alignof(QueryApcGetLookAtPosFromActorLink));
    auto* node = new (storage) QueryApcGetLookAtPosFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryApcGetLookAtPosFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossGohmaIsClimbWallCylinder* QueryDungeonBossGohmaIsClimbWallCylinder::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossGohmaIsClimbWallCylinder), heap, alignof(QueryDungeonBossGohmaIsClimbWallCylinder));
    auto* node = new (storage) QueryDungeonBossGohmaIsClimbWallCylinder;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossGohmaIsClimbWallCylinder;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFindStrayDogTakenAwayEnable* QueryFindStrayDogTakenAwayEnable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFindStrayDogTakenAwayEnable), heap, alignof(QueryFindStrayDogTakenAwayEnable));
    auto* node = new (storage) QueryFindStrayDogTakenAwayEnable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFindStrayDogTakenAwayEnable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetHavePlayedGetEvent* QueryGetHavePlayedGetEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetHavePlayedGetEvent), heap, alignof(QueryGetHavePlayedGetEvent));
    auto* node = new (storage) QueryGetHavePlayedGetEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetHavePlayedGetEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetPouchContentNumByActorName* QueryGetPouchContentNumByActorName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetPouchContentNumByActorName), heap, alignof(QueryGetPouchContentNumByActorName));
    auto* node = new (storage) QueryGetPouchContentNumByActorName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetPouchContentNumByActorName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsFairy* QueryIsFairy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsFairy), heap, alignof(QueryIsFairy));
    auto* node = new (storage) QueryIsFairy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsFairy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsFeverMaskChallengeStep* QueryIsFeverMaskChallengeStep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsFeverMaskChallengeStep), heap, alignof(QueryIsFeverMaskChallengeStep));
    auto* node = new (storage) QueryIsFeverMaskChallengeStep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsFeverMaskChallengeStep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsRecoverHeartOrMpActor* QueryIsRecoverHeartOrMpActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsRecoverHeartOrMpActor), heap, alignof(QueryIsRecoverHeartOrMpActor));
    auto* node = new (storage) QueryIsRecoverHeartOrMpActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsRecoverHeartOrMpActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsRupee* QueryIsRupee::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsRupee), heap, alignof(QueryIsRupee));
    auto* node = new (storage) QueryIsRupee;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsRupee;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsSmallKey* QueryIsSmallKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsSmallKey), heap, alignof(QueryIsSmallKey));
    auto* node = new (storage) QueryIsSmallKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsSmallKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionCheckTerrorEmitType* QueryPerceptionCheckTerrorEmitType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionCheckTerrorEmitType), heap, alignof(QueryPerceptionCheckTerrorEmitType));
    auto* node = new (storage) QueryPerceptionCheckTerrorEmitType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionCheckTerrorEmitType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySoundIsActiveBgm* QuerySoundIsActiveBgm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySoundIsActiveBgm), heap, alignof(QuerySoundIsActiveBgm));
    auto* node = new (storage) QuerySoundIsActiveBgm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySoundIsActiveBgm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryUserPerceptionIsFacingToActor* QueryUserPerceptionIsFacingToActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryUserPerceptionIsFacingToActor), heap, alignof(QueryUserPerceptionIsFacingToActor));
    auto* node = new (storage) QueryUserPerceptionIsFacingToActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryUserPerceptionIsFacingToActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldPlayerCheckBoots* HoldPlayerCheckBoots::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldPlayerCheckBoots), heap, alignof(HoldPlayerCheckBoots));
    auto* node = new (storage) HoldPlayerCheckBoots;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldPlayerCheckBoots;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldRequestSetMuteCmaeraShakeGroup* HoldRequestSetMuteCmaeraShakeGroup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldRequestSetMuteCmaeraShakeGroup), heap, alignof(HoldRequestSetMuteCmaeraShakeGroup));
    auto* node = new (storage) HoldRequestSetMuteCmaeraShakeGroup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldRequestSetMuteCmaeraShakeGroup;
    return node;
}
}  // namespace game::ai

namespace game {
ai_8100ab50* ai_8100ab50::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_8100ab50), heap, alignof(ai_8100ab50));
    auto* node = new (storage) ai_8100ab50;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game__ai_8100ab50;
    return node;
}
}  // namespace game

namespace game::ai {
HasDoActionClient* HasDoActionClient::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HasDoActionClient), heap, alignof(HasDoActionClient));
    auto* node = new (storage) HasDoActionClient;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HasDoActionClient;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ChemicalMeltObjectControlNotInteractWithWorldModule* ChemicalMeltObjectControlNotInteractWithWorldModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ChemicalMeltObjectControlNotInteractWithWorldModule), heap, alignof(ChemicalMeltObjectControlNotInteractWithWorldModule));
    auto* node = new (storage) ChemicalMeltObjectControlNotInteractWithWorldModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ChemicalMeltObjectControlNotInteractWithWorldModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
EnemyCommonCommonSendpressbreakobjectmessageModule* EnemyCommonCommonSendpressbreakobjectmessageModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(EnemyCommonCommonSendpressbreakobjectmessageModule), heap, alignof(EnemyCommonCommonSendpressbreakobjectmessageModule));
    auto* node = new (storage) EnemyCommonCommonSendpressbreakobjectmessageModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__EnemyCommonCommonSendpressbreakobjectmessageModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorChaseAngleVFR* ExecuteActorChaseAngleVFR::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorChaseAngleVFR), heap, alignof(ExecuteActorChaseAngleVFR));
    auto* node = new (storage) ExecuteActorChaseAngleVFR;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorChaseAngleVFR;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos* ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos), heap, alignof(ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos));
    auto* node = new (storage) ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetAttackPosWorldOverride* ExecuteActorPositionCalculatorSetAttackPosWorldOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetAttackPosWorldOverride), heap, alignof(ExecuteActorPositionCalculatorSetAttackPosWorldOverride));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetAttackPosWorldOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetAttackPosWorldOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetAttentionPos* ExecuteActorPositionCalculatorSetAttentionPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetAttentionPos), heap, alignof(ExecuteActorPositionCalculatorSetAttentionPos));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetAttentionPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetAttentionPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride* ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride), heap, alignof(ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride* ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride), heap, alignof(ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride* ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride), heap, alignof(ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride* ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride), heap, alignof(ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride* ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride), heap, alignof(ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride));
    auto* node = new (storage) ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteActorSetLODDisableCounterFromActorLink* ExecuteActorSetLODDisableCounterFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteActorSetLODDisableCounterFromActorLink), heap, alignof(ExecuteActorSetLODDisableCounterFromActorLink));
    auto* node = new (storage) ExecuteActorSetLODDisableCounterFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteActorSetLODDisableCounterFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBSAActionInvokerBase* ExecuteBSAActionInvokerBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBSAActionInvokerBase), heap, alignof(ExecuteBSAActionInvokerBase));
    auto* node = new (storage) ExecuteBSAActionInvokerBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBSAActionInvokerBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBSADisableCrashedByObjectTemporary* ExecuteBSADisableCrashedByObjectTemporary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBSADisableCrashedByObjectTemporary), heap, alignof(ExecuteBSADisableCrashedByObjectTemporary));
    auto* node = new (storage) ExecuteBSADisableCrashedByObjectTemporary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBSADisableCrashedByObjectTemporary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBSASetIsRequestedAvoidAimTerror* ExecuteBSASetIsRequestedAvoidAimTerror::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBSASetIsRequestedAvoidAimTerror), heap, alignof(ExecuteBSASetIsRequestedAvoidAimTerror));
    auto* node = new (storage) ExecuteBSASetIsRequestedAvoidAimTerror;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBSASetIsRequestedAvoidAimTerror;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBSASetIsRequestedGuard* ExecuteBSASetIsRequestedGuard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBSASetIsRequestedGuard), heap, alignof(ExecuteBSASetIsRequestedGuard));
    auto* node = new (storage) ExecuteBSASetIsRequestedGuard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBSASetIsRequestedGuard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBSASetTargetPosToActionVerbArg* ExecuteBSASetTargetPosToActionVerbArg::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBSASetTargetPosToActionVerbArg), heap, alignof(ExecuteBSASetTargetPosToActionVerbArg));
    auto* node = new (storage) ExecuteBSASetTargetPosToActionVerbArg;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBSASetTargetPosToActionVerbArg;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBarinadeJellyfishActionCircleMove* ExecuteBarinadeJellyfishActionCircleMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBarinadeJellyfishActionCircleMove), heap, alignof(ExecuteBarinadeJellyfishActionCircleMove));
    auto* node = new (storage) ExecuteBarinadeJellyfishActionCircleMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBarinadeJellyfishActionCircleMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBarinadeJellyfishActionStick* ExecuteBarinadeJellyfishActionStick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBarinadeJellyfishActionStick), heap, alignof(ExecuteBarinadeJellyfishActionStick));
    auto* node = new (storage) ExecuteBarinadeJellyfishActionStick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBarinadeJellyfishActionStick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBattlePresentationUpdateGanonBattleState* ExecuteBattlePresentationUpdateGanonBattleState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBattlePresentationUpdateGanonBattleState), heap, alignof(ExecuteBattlePresentationUpdateGanonBattleState));
    auto* node = new (storage) ExecuteBattlePresentationUpdateGanonBattleState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBattlePresentationUpdateGanonBattleState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBigOctoStunForwardDir* ExecuteBigOctoStunForwardDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBigOctoStunForwardDir), heap, alignof(ExecuteBigOctoStunForwardDir));
    auto* node = new (storage) ExecuteBigOctoStunForwardDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBigOctoStunForwardDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBigOctoWeakPointAttention* ExecuteBigOctoWeakPointAttention::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBigOctoWeakPointAttention), heap, alignof(ExecuteBigOctoWeakPointAttention));
    auto* node = new (storage) ExecuteBigOctoWeakPointAttention;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBigOctoWeakPointAttention;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBigOctoWeakPointMaterial* ExecuteBigOctoWeakPointMaterial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBigOctoWeakPointMaterial), heap, alignof(ExecuteBigOctoWeakPointMaterial));
    auto* node = new (storage) ExecuteBigOctoWeakPointMaterial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBigOctoWeakPointMaterial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBombFlowerFruitSetLiftedState* ExecuteBombFlowerFruitSetLiftedState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBombFlowerFruitSetLiftedState), heap, alignof(ExecuteBombFlowerFruitSetLiftedState));
    auto* node = new (storage) ExecuteBombFlowerFruitSetLiftedState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBombFlowerFruitSetLiftedState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBongoBongoAnimeDrivenMove* ExecuteBongoBongoAnimeDrivenMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBongoBongoAnimeDrivenMove), heap, alignof(ExecuteBongoBongoAnimeDrivenMove));
    auto* node = new (storage) ExecuteBongoBongoAnimeDrivenMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBongoBongoAnimeDrivenMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBongoBongoBasicAttackAS* ExecuteBongoBongoBasicAttackAS::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBongoBongoBasicAttackAS), heap, alignof(ExecuteBongoBongoBasicAttackAS));
    auto* node = new (storage) ExecuteBongoBongoBasicAttackAS;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteBongoBongoBasicAttackAS;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteBongoBongoUtilityPostSensor* ExecuteBongoBongoUtilityPostSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteBongoBongoUtilityPostSensor), heap, alignof(ExecuteBongoBongoUtilityPostSensor));
    auto* node = new (storage) ExecuteBongoBongoUtilityPostSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteBongoBongoUtilityPostSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCctWaitUntilLanding* ExecuteCctWaitUntilLanding::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCctWaitUntilLanding), heap, alignof(ExecuteCctWaitUntilLanding));
    auto* node = new (storage) ExecuteCctWaitUntilLanding;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteCctWaitUntilLanding;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteChainControllerSetWorldBoxRange* ExecuteChainControllerSetWorldBoxRange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteChainControllerSetWorldBoxRange), heap, alignof(ExecuteChainControllerSetWorldBoxRange));
    auto* node = new (storage) ExecuteChainControllerSetWorldBoxRange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteChainControllerSetWorldBoxRange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteChangeDisableCollisionAvoidance* ExecuteChangeDisableCollisionAvoidance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteChangeDisableCollisionAvoidance), heap, alignof(ExecuteChangeDisableCollisionAvoidance));
    auto* node = new (storage) ExecuteChangeDisableCollisionAvoidance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteChangeDisableCollisionAvoidance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteChangeVoiceType* ExecuteChangeVoiceType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteChangeVoiceType), heap, alignof(ExecuteChangeVoiceType));
    auto* node = new (storage) ExecuteChangeVoiceType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteChangeVoiceType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteChemicalSetLightSourceOn* ExecuteChemicalSetLightSourceOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteChemicalSetLightSourceOn), heap, alignof(ExecuteChemicalSetLightSourceOn));
    auto* node = new (storage) ExecuteChemicalSetLightSourceOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteChemicalSetLightSourceOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteClothOverrideGravity* ExecuteClothOverrideGravity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteClothOverrideGravity), heap, alignof(ExecuteClothOverrideGravity));
    auto* node = new (storage) ExecuteClothOverrideGravity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteClothOverrideGravity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteControlDestuctionModel* ExecuteControlDestuctionModel::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteControlDestuctionModel), heap, alignof(ExecuteControlDestuctionModel));
    auto* node = new (storage) ExecuteControlDestuctionModel;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteControlDestuctionModel;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteControlNpcSavedVoiceOnOff* ExecuteControlNpcSavedVoiceOnOff::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteControlNpcSavedVoiceOnOff), heap, alignof(ExecuteControlNpcSavedVoiceOnOff));
    auto* node = new (storage) ExecuteControlNpcSavedVoiceOnOff;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteControlNpcSavedVoiceOnOff;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteConvertTerrainTextureNameToIndex* ExecuteConvertTerrainTextureNameToIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteConvertTerrainTextureNameToIndex), heap, alignof(ExecuteConvertTerrainTextureNameToIndex));
    auto* node = new (storage) ExecuteConvertTerrainTextureNameToIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteConvertTerrainTextureNameToIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteCreateAndSetEnemyNaviHintCameraDataId* ExecuteCreateAndSetEnemyNaviHintCameraDataId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteCreateAndSetEnemyNaviHintCameraDataId), heap, alignof(ExecuteCreateAndSetEnemyNaviHintCameraDataId));
    auto* node = new (storage) ExecuteCreateAndSetEnemyNaviHintCameraDataId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteCreateAndSetEnemyNaviHintCameraDataId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDamageKnockBackBase* ExecuteDamageKnockBackBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDamageKnockBackBase), heap, alignof(ExecuteDamageKnockBackBase));
    auto* node = new (storage) ExecuteDamageKnockBackBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDamageKnockBackBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkASPlayAllBodyAndArm* ExecuteDarkLinkASPlayAllBodyAndArm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkASPlayAllBodyAndArm), heap, alignof(ExecuteDarkLinkASPlayAllBodyAndArm));
    auto* node = new (storage) ExecuteDarkLinkASPlayAllBodyAndArm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkASPlayAllBodyAndArm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkCalcStick* ExecuteDarkLinkCalcStick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkCalcStick), heap, alignof(ExecuteDarkLinkCalcStick));
    auto* node = new (storage) ExecuteDarkLinkCalcStick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkCalcStick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkChargeActionChargeProc* ExecuteDarkLinkChargeActionChargeProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkChargeActionChargeProc), heap, alignof(ExecuteDarkLinkChargeActionChargeProc));
    auto* node = new (storage) ExecuteDarkLinkChargeActionChargeProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkChargeActionChargeProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkChargeMove* ExecuteDarkLinkChargeMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkChargeMove), heap, alignof(ExecuteDarkLinkChargeMove));
    auto* node = new (storage) ExecuteDarkLinkChargeMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkChargeMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkChargeWaitAction* ExecuteDarkLinkChargeWaitAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkChargeWaitAction), heap, alignof(ExecuteDarkLinkChargeWaitAction));
    auto* node = new (storage) ExecuteDarkLinkChargeWaitAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkChargeWaitAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkDrawnMainAction* ExecuteDarkLinkDrawnMainAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkDrawnMainAction), heap, alignof(ExecuteDarkLinkDrawnMainAction));
    auto* node = new (storage) ExecuteDarkLinkDrawnMainAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkDrawnMainAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkLockOnMoveAction* ExecuteDarkLinkLockOnMoveAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkLockOnMoveAction), heap, alignof(ExecuteDarkLinkLockOnMoveAction));
    auto* node = new (storage) ExecuteDarkLinkLockOnMoveAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkLockOnMoveAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkLockOnWaitAction* ExecuteDarkLinkLockOnWaitAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkLockOnWaitAction), heap, alignof(ExecuteDarkLinkLockOnWaitAction));
    auto* node = new (storage) ExecuteDarkLinkLockOnWaitAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkLockOnWaitAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkPreBerserkAction* ExecuteDarkLinkPreBerserkAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkPreBerserkAction), heap, alignof(ExecuteDarkLinkPreBerserkAction));
    auto* node = new (storage) ExecuteDarkLinkPreBerserkAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkPreBerserkAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkRactionGuardBreak* ExecuteDarkLinkRactionGuardBreak::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkRactionGuardBreak), heap, alignof(ExecuteDarkLinkRactionGuardBreak));
    auto* node = new (storage) ExecuteDarkLinkRactionGuardBreak;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkRactionGuardBreak;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkReactionBurning* ExecuteDarkLinkReactionBurning::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkReactionBurning), heap, alignof(ExecuteDarkLinkReactionBurning));
    auto* node = new (storage) ExecuteDarkLinkReactionBurning;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkReactionBurning;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkReactionFrozen* ExecuteDarkLinkReactionFrozen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkReactionFrozen), heap, alignof(ExecuteDarkLinkReactionFrozen));
    auto* node = new (storage) ExecuteDarkLinkReactionFrozen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkReactionFrozen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkReactionGuardJustRepelled* ExecuteDarkLinkReactionGuardJustRepelled::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkReactionGuardJustRepelled), heap, alignof(ExecuteDarkLinkReactionGuardJustRepelled));
    auto* node = new (storage) ExecuteDarkLinkReactionGuardJustRepelled;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkReactionGuardJustRepelled;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkReactionSmallHit* ExecuteDarkLinkReactionSmallHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkReactionSmallHit), heap, alignof(ExecuteDarkLinkReactionSmallHit));
    auto* node = new (storage) ExecuteDarkLinkReactionSmallHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkReactionSmallHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkSetASDefaultBBParameter* ExecuteDarkLinkSetASDefaultBBParameter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkSetASDefaultBBParameter), heap, alignof(ExecuteDarkLinkSetASDefaultBBParameter));
    auto* node = new (storage) ExecuteDarkLinkSetASDefaultBBParameter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkSetASDefaultBBParameter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkSwordProc* ExecuteDarkLinkSwordProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkSwordProc), heap, alignof(ExecuteDarkLinkSwordProc));
    auto* node = new (storage) ExecuteDarkLinkSwordProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkSwordProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkUpdateAttackExtraSpeed* ExecuteDarkLinkUpdateAttackExtraSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkUpdateAttackExtraSpeed), heap, alignof(ExecuteDarkLinkUpdateAttackExtraSpeed));
    auto* node = new (storage) ExecuteDarkLinkUpdateAttackExtraSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkUpdateAttackExtraSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkUpdateGroundInfo* ExecuteDarkLinkUpdateGroundInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkUpdateGroundInfo), heap, alignof(ExecuteDarkLinkUpdateGroundInfo));
    auto* node = new (storage) ExecuteDarkLinkUpdateGroundInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkUpdateGroundInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDarkLinkWaitAction* ExecuteDarkLinkWaitAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDarkLinkWaitAction), heap, alignof(ExecuteDarkLinkWaitAction));
    auto* node = new (storage) ExecuteDarkLinkWaitAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDarkLinkWaitAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDeadHandHandSetHandIKApplyRate* ExecuteDeadHandHandSetHandIKApplyRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDeadHandHandSetHandIKApplyRate), heap, alignof(ExecuteDeadHandHandSetHandIKApplyRate));
    auto* node = new (storage) ExecuteDeadHandHandSetHandIKApplyRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDeadHandHandSetHandIKApplyRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugCheckProcessingTime* ExecuteDebugCheckProcessingTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugCheckProcessingTime), heap, alignof(ExecuteDebugCheckProcessingTime));
    auto* node = new (storage) ExecuteDebugCheckProcessingTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDebugCheckProcessingTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugDrawRangeKeepMoveState* ExecuteDebugDrawRangeKeepMoveState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugDrawRangeKeepMoveState), heap, alignof(ExecuteDebugDrawRangeKeepMoveState));
    auto* node = new (storage) ExecuteDebugDrawRangeKeepMoveState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugDrawRangeKeepMoveState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntryDungeonBossDodongo* ExecuteDebugEntryDungeonBossDodongo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntryDungeonBossDodongo), heap, alignof(ExecuteDebugEntryDungeonBossDodongo));
    auto* node = new (storage) ExecuteDebugEntryDungeonBossDodongo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDebugEntryDungeonBossDodongo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDebugEntryPhysicsEntityShape* ExecuteDebugEntryPhysicsEntityShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDebugEntryPhysicsEntityShape), heap, alignof(ExecuteDebugEntryPhysicsEntityShape));
    auto* node = new (storage) ExecuteDebugEntryPhysicsEntityShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDebugEntryPhysicsEntityShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDictionarySyncPartial* ExecuteDictionarySyncPartial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDictionarySyncPartial), heap, alignof(ExecuteDictionarySyncPartial));
    auto* node = new (storage) ExecuteDictionarySyncPartial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDictionarySyncPartial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDisableCharacterFollowSurfaceAutoReset* ExecuteDisableCharacterFollowSurfaceAutoReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDisableCharacterFollowSurfaceAutoReset), heap, alignof(ExecuteDisableCharacterFollowSurfaceAutoReset));
    auto* node = new (storage) ExecuteDisableCharacterFollowSurfaceAutoReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDisableCharacterFollowSurfaceAutoReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDungeonBossGanonAttentionActorMove* ExecuteDungeonBossGanonAttentionActorMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDungeonBossGanonAttentionActorMove), heap, alignof(ExecuteDungeonBossGanonAttentionActorMove));
    auto* node = new (storage) ExecuteDungeonBossGanonAttentionActorMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDungeonBossGanonAttentionActorMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter* ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter), heap, alignof(ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter));
    auto* node = new (storage) ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDynamicEquipmentEquipFromMemoryForStalfos* ExecuteDynamicEquipmentEquipFromMemoryForStalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDynamicEquipmentEquipFromMemoryForStalfos), heap, alignof(ExecuteDynamicEquipmentEquipFromMemoryForStalfos));
    auto* node = new (storage) ExecuteDynamicEquipmentEquipFromMemoryForStalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDynamicEquipmentEquipFromMemoryForStalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEmitButterflyDisappearingEffect* ExecuteEmitButterflyDisappearingEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEmitButterflyDisappearingEffect), heap, alignof(ExecuteEmitButterflyDisappearingEffect));
    auto* node = new (storage) ExecuteEmitButterflyDisappearingEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEmitButterflyDisappearingEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEnableTargetPosUpdateSkip* ExecuteEnableTargetPosUpdateSkip::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEnableTargetPosUpdateSkip), heap, alignof(ExecuteEnableTargetPosUpdateSkip));
    auto* node = new (storage) ExecuteEnableTargetPosUpdateSkip;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteEnableTargetPosUpdateSkip;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEquipmentSyncASCommandWithEquipmentUser* ExecuteEquipmentSyncASCommandWithEquipmentUser::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEquipmentSyncASCommandWithEquipmentUser), heap, alignof(ExecuteEquipmentSyncASCommandWithEquipmentUser));
    auto* node = new (storage) ExecuteEquipmentSyncASCommandWithEquipmentUser;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEquipmentSyncASCommandWithEquipmentUser;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEquipmentUserUpdateHookshotAimInfo* ExecuteEquipmentUserUpdateHookshotAimInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEquipmentUserUpdateHookshotAimInfo), heap, alignof(ExecuteEquipmentUserUpdateHookshotAimInfo));
    auto* node = new (storage) ExecuteEquipmentUserUpdateHookshotAimInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEquipmentUserUpdateHookshotAimInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteEventPlayerStandUpBase* ExecuteEventPlayerStandUpBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteEventPlayerStandUpBase), heap, alignof(ExecuteEventPlayerStandUpBase));
    auto* node = new (storage) ExecuteEventPlayerStandUpBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteEventPlayerStandUpBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFireTrapAddRemovePhycial* ExecuteFireTrapAddRemovePhycial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFireTrapAddRemovePhycial), heap, alignof(ExecuteFireTrapAddRemovePhycial));
    auto* node = new (storage) ExecuteFireTrapAddRemovePhycial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFireTrapAddRemovePhycial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFireWallOnPlayerAddVelocity* ExecuteFireWallOnPlayerAddVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFireWallOnPlayerAddVelocity), heap, alignof(ExecuteFireWallOnPlayerAddVelocity));
    auto* node = new (storage) ExecuteFireWallOnPlayerAddVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFireWallOnPlayerAddVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFireWallRequestDeathContactBomb* ExecuteFireWallRequestDeathContactBomb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFireWallRequestDeathContactBomb), heap, alignof(ExecuteFireWallRequestDeathContactBomb));
    auto* node = new (storage) ExecuteFireWallRequestDeathContactBomb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFireWallRequestDeathContactBomb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFishAnchor* ExecuteFishAnchor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFishAnchor), heap, alignof(ExecuteFishAnchor));
    auto* node = new (storage) ExecuteFishAnchor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFishAnchor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFishHoldStatus* ExecuteFishHoldStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFishHoldStatus), heap, alignof(ExecuteFishHoldStatus));
    auto* node = new (storage) ExecuteFishHoldStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFishHoldStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFittingModelToSlopeRequestAnyLerp* ExecuteFittingModelToSlopeRequestAnyLerp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFittingModelToSlopeRequestAnyLerp), heap, alignof(ExecuteFittingModelToSlopeRequestAnyLerp));
    auto* node = new (storage) ExecuteFittingModelToSlopeRequestAnyLerp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFittingModelToSlopeRequestAnyLerp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFittingModelToSlopeSetEnableTemp* ExecuteFittingModelToSlopeSetEnableTemp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFittingModelToSlopeSetEnableTemp), heap, alignof(ExecuteFittingModelToSlopeSetEnableTemp));
    auto* node = new (storage) ExecuteFittingModelToSlopeSetEnableTemp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteFittingModelToSlopeSetEnableTemp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFittingModelToSlopeSetLerpRatioTemp* ExecuteFittingModelToSlopeSetLerpRatioTemp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFittingModelToSlopeSetLerpRatioTemp), heap, alignof(ExecuteFittingModelToSlopeSetLerpRatioTemp));
    auto* node = new (storage) ExecuteFittingModelToSlopeSetLerpRatioTemp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFittingModelToSlopeSetLerpRatioTemp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteFloatFloorImpulseControl* ExecuteFloatFloorImpulseControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteFloatFloorImpulseControl), heap, alignof(ExecuteFloatFloorImpulseControl));
    auto* node = new (storage) ExecuteFloatFloorImpulseControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteFloatFloorImpulseControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteForceUpdateGeneralCounterInLOD* ExecuteForceUpdateGeneralCounterInLOD::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteForceUpdateGeneralCounterInLOD), heap, alignof(ExecuteForceUpdateGeneralCounterInLOD));
    auto* node = new (storage) ExecuteForceUpdateGeneralCounterInLOD;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteForceUpdateGeneralCounterInLOD;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteForestTemplePivotedFloorRequestDeathInPassage* ExecuteForestTemplePivotedFloorRequestDeathInPassage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteForestTemplePivotedFloorRequestDeathInPassage), heap, alignof(ExecuteForestTemplePivotedFloorRequestDeathInPassage));
    auto* node = new (storage) ExecuteForestTemplePivotedFloorRequestDeathInPassage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteForestTemplePivotedFloorRequestDeathInPassage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGanonOverwriteHitStopTypeProc* ExecuteGanonOverwriteHitStopTypeProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGanonOverwriteHitStopTypeProc), heap, alignof(ExecuteGanonOverwriteHitStopTypeProc));
    auto* node = new (storage) ExecuteGanonOverwriteHitStopTypeProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteGanonOverwriteHitStopTypeProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGhostPicturePerfomerControl* ExecuteGhostPicturePerfomerControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGhostPicturePerfomerControl), heap, alignof(ExecuteGhostPicturePerfomerControl));
    auto* node = new (storage) ExecuteGhostPicturePerfomerControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGhostPicturePerfomerControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHammerSlipPillarSetGroundAttackPosition* ExecuteHammerSlipPillarSetGroundAttackPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHammerSlipPillarSetGroundAttackPosition), heap, alignof(ExecuteHammerSlipPillarSetGroundAttackPosition));
    auto* node = new (storage) ExecuteHammerSlipPillarSetGroundAttackPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteHammerSlipPillarSetGroundAttackPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHandIKIsEnable* ExecuteHandIKIsEnable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHandIKIsEnable), heap, alignof(ExecuteHandIKIsEnable));
    auto* node = new (storage) ExecuteHandIKIsEnable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteHandIKIsEnable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHorseSwimToTargetActionBase* ExecuteHorseSwimToTargetActionBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHorseSwimToTargetActionBase), heap, alignof(ExecuteHorseSwimToTargetActionBase));
    auto* node = new (storage) ExecuteHorseSwimToTargetActionBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteHorseSwimToTargetActionBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHorseSwitchAttRide* ExecuteHorseSwitchAttRide::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHorseSwitchAttRide), heap, alignof(ExecuteHorseSwitchAttRide));
    auto* node = new (storage) ExecuteHorseSwitchAttRide;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteHorseSwitchAttRide;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHorseTackUpdate* ExecuteHorseTackUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHorseTackUpdate), heap, alignof(ExecuteHorseTackUpdate));
    auto* node = new (storage) ExecuteHorseTackUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteHorseTackUpdate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteHylianShieldOverwriteMirrorShieldState* ExecuteHylianShieldOverwriteMirrorShieldState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteHylianShieldOverwriteMirrorShieldState), heap, alignof(ExecuteHylianShieldOverwriteMirrorShieldState));
    auto* node = new (storage) ExecuteHylianShieldOverwriteMirrorShieldState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteHylianShieldOverwriteMirrorShieldState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteIgnoreLookoutSystemGroupID* ExecuteIgnoreLookoutSystemGroupID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteIgnoreLookoutSystemGroupID), heap, alignof(ExecuteIgnoreLookoutSystemGroupID));
    auto* node = new (storage) ExecuteIgnoreLookoutSystemGroupID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteIgnoreLookoutSystemGroupID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteKeepStandingPosture* ExecuteKeepStandingPosture::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteKeepStandingPosture), heap, alignof(ExecuteKeepStandingPosture));
    auto* node = new (storage) ExecuteKeepStandingPosture;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteKeepStandingPosture;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteKeeseDinFireChangeForm* ExecuteKeeseDinFireChangeForm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteKeeseDinFireChangeForm), heap, alignof(ExecuteKeeseDinFireChangeForm));
    auto* node = new (storage) ExecuteKeeseDinFireChangeForm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteKeeseDinFireChangeForm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteKotakeKoumeInjectionModelToSlope* ExecuteKotakeKoumeInjectionModelToSlope::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteKotakeKoumeInjectionModelToSlope), heap, alignof(ExecuteKotakeKoumeInjectionModelToSlope));
    auto* node = new (storage) ExecuteKotakeKoumeInjectionModelToSlope;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteKotakeKoumeInjectionModelToSlope;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteKotakeKoumeSetBeamPowerRateToBlackboard* ExecuteKotakeKoumeSetBeamPowerRateToBlackboard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteKotakeKoumeSetBeamPowerRateToBlackboard), heap, alignof(ExecuteKotakeKoumeSetBeamPowerRateToBlackboard));
    auto* node = new (storage) ExecuteKotakeKoumeSetBeamPowerRateToBlackboard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteKotakeKoumeSetBeamPowerRateToBlackboard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteLODResetLODDisable* ExecuteLODResetLODDisable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteLODResetLODDisable), heap, alignof(ExecuteLODResetLODDisable));
    auto* node = new (storage) ExecuteLODResetLODDisable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteLODResetLODDisable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteLikeLikeAttackWallCheck* ExecuteLikeLikeAttackWallCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteLikeLikeAttackWallCheck), heap, alignof(ExecuteLikeLikeAttackWallCheck));
    auto* node = new (storage) ExecuteLikeLikeAttackWallCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteLikeLikeAttackWallCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteLogicSetToBase* ExecuteLogicSetToBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteLogicSetToBase), heap, alignof(ExecuteLogicSetToBase));
    auto* node = new (storage) ExecuteLogicSetToBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteLogicSetToBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMegTouchProc* ExecuteMegTouchProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMegTouchProc), heap, alignof(ExecuteMegTouchProc));
    auto* node = new (storage) ExecuteMegTouchProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteMegTouchProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMirrorShieldCalcAbsorb* ExecuteMirrorShieldCalcAbsorb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMirrorShieldCalcAbsorb), heap, alignof(ExecuteMirrorShieldCalcAbsorb));
    auto* node = new (storage) ExecuteMirrorShieldCalcAbsorb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteMirrorShieldCalcAbsorb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMirrorShieldCalcReflect* ExecuteMirrorShieldCalcReflect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMirrorShieldCalcReflect), heap, alignof(ExecuteMirrorShieldCalcReflect));
    auto* node = new (storage) ExecuteMirrorShieldCalcReflect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteMirrorShieldCalcReflect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMirrorShieldControlReflectLight* ExecuteMirrorShieldControlReflectLight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMirrorShieldControlReflectLight), heap, alignof(ExecuteMirrorShieldControlReflectLight));
    auto* node = new (storage) ExecuteMirrorShieldControlReflectLight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteMirrorShieldControlReflectLight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMirrorShieldUpdateReflectLightDir* ExecuteMirrorShieldUpdateReflectLightDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMirrorShieldUpdateReflectLightDir), heap, alignof(ExecuteMirrorShieldUpdateReflectLightDir));
    auto* node = new (storage) ExecuteMirrorShieldUpdateReflectLightDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteMirrorShieldUpdateReflectLightDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteModelDamageRatio* ExecuteModelDamageRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteModelDamageRatio), heap, alignof(ExecuteModelDamageRatio));
    auto* node = new (storage) ExecuteModelDamageRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteModelDamageRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteModelStunRatio* ExecuteModelStunRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteModelStunRatio), heap, alignof(ExecuteModelStunRatio));
    auto* node = new (storage) ExecuteModelStunRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteModelStunRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteModelUpdateHorizon* ExecuteModelUpdateHorizon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteModelUpdateHorizon), heap, alignof(ExecuteModelUpdateHorizon));
    auto* node = new (storage) ExecuteModelUpdateHorizon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteModelUpdateHorizon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMorphaAttentionMove* ExecuteMorphaAttentionMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMorphaAttentionMove), heap, alignof(ExecuteMorphaAttentionMove));
    auto* node = new (storage) ExecuteMorphaAttentionMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteMorphaAttentionMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMorphaSweepOutDir* ExecuteMorphaSweepOutDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMorphaSweepOutDir), heap, alignof(ExecuteMorphaSweepOutDir));
    auto* node = new (storage) ExecuteMorphaSweepOutDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteMorphaSweepOutDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteMorphaTentacleDictionaryMaterial* ExecuteMorphaTentacleDictionaryMaterial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteMorphaTentacleDictionaryMaterial), heap, alignof(ExecuteMorphaTentacleDictionaryMaterial));
    auto* node = new (storage) ExecuteMorphaTentacleDictionaryMaterial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteMorphaTentacleDictionaryMaterial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviMoveLookAtObject* ExecuteNaviMoveLookAtObject::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviMoveLookAtObject), heap, alignof(ExecuteNaviMoveLookAtObject));
    auto* node = new (storage) ExecuteNaviMoveLookAtObject;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteNaviMoveLookAtObject;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNaviRequestInvalidEvent* ExecuteNaviRequestInvalidEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNaviRequestInvalidEvent), heap, alignof(ExecuteNaviRequestInvalidEvent));
    auto* node = new (storage) ExecuteNaviRequestInvalidEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNaviRequestInvalidEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNpcFishmanHatEquipmentControl* ExecuteNpcFishmanHatEquipmentControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNpcFishmanHatEquipmentControl), heap, alignof(ExecuteNpcFishmanHatEquipmentControl));
    auto* node = new (storage) ExecuteNpcFishmanHatEquipmentControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteNpcFishmanHatEquipmentControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNpcImplementationProgress* ExecuteNpcImplementationProgress::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNpcImplementationProgress), heap, alignof(ExecuteNpcImplementationProgress));
    auto* node = new (storage) ExecuteNpcImplementationProgress;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNpcImplementationProgress;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteNpcSecurityGuardControlLanthanumState* ExecuteNpcSecurityGuardControlLanthanumState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteNpcSecurityGuardControlLanthanumState), heap, alignof(ExecuteNpcSecurityGuardControlLanthanumState));
    auto* node = new (storage) ExecuteNpcSecurityGuardControlLanthanumState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteNpcSecurityGuardControlLanthanumState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteObjHatUpdateEntityLayer* ExecuteObjHatUpdateEntityLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteObjHatUpdateEntityLayer), heap, alignof(ExecuteObjHatUpdateEntityLayer));
    auto* node = new (storage) ExecuteObjHatUpdateEntityLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteObjHatUpdateEntityLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePathfindingReduceCostOfRoad* ExecutePathfindingReduceCostOfRoad::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePathfindingReduceCostOfRoad), heap, alignof(ExecutePathfindingReduceCostOfRoad));
    auto* node = new (storage) ExecutePathfindingReduceCostOfRoad;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePathfindingReduceCostOfRoad;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePathfindingRequestChangeSilhouetteModeToTargetActor* ExecutePathfindingRequestChangeSilhouetteModeToTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePathfindingRequestChangeSilhouetteModeToTargetActor), heap, alignof(ExecutePathfindingRequestChangeSilhouetteModeToTargetActor));
    auto* node = new (storage) ExecutePathfindingRequestChangeSilhouetteModeToTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePathfindingRequestChangeSilhouetteModeToTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhantomGanonPaintingProc* ExecutePhantomGanonPaintingProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhantomGanonPaintingProc), heap, alignof(ExecutePhantomGanonPaintingProc));
    auto* node = new (storage) ExecutePhantomGanonPaintingProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhantomGanonPaintingProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhantomGanonReceivedAppearNorification* ExecutePhantomGanonReceivedAppearNorification::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhantomGanonReceivedAppearNorification), heap, alignof(ExecutePhantomGanonReceivedAppearNorification));
    auto* node = new (storage) ExecutePhantomGanonReceivedAppearNorification;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhantomGanonReceivedAppearNorification;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhantomGanonRequestAppearPointShuffle* ExecutePhantomGanonRequestAppearPointShuffle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhantomGanonRequestAppearPointShuffle), heap, alignof(ExecutePhantomGanonRequestAppearPointShuffle));
    auto* node = new (storage) ExecutePhantomGanonRequestAppearPointShuffle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhantomGanonRequestAppearPointShuffle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhantomGanonSetASBBKKeyInJumpAttackAction* ExecutePhantomGanonSetASBBKKeyInJumpAttackAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhantomGanonSetASBBKKeyInJumpAttackAction), heap, alignof(ExecutePhantomGanonSetASBBKKeyInJumpAttackAction));
    auto* node = new (storage) ExecutePhantomGanonSetASBBKKeyInJumpAttackAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhantomGanonSetASBBKKeyInJumpAttackAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhantomGanonSetNaviExtensionMessageId* ExecutePhantomGanonSetNaviExtensionMessageId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhantomGanonSetNaviExtensionMessageId), heap, alignof(ExecutePhantomGanonSetNaviExtensionMessageId));
    auto* node = new (storage) ExecutePhantomGanonSetNaviExtensionMessageId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhantomGanonSetNaviExtensionMessageId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhantomGanonSyncASFrame* ExecutePhantomGanonSyncASFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhantomGanonSyncASFrame), heap, alignof(ExecutePhantomGanonSyncASFrame));
    auto* node = new (storage) ExecutePhantomGanonSyncASFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhantomGanonSyncASFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsActivateHandIK* ExecutePhysicsActivateHandIK::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsActivateHandIK), heap, alignof(ExecutePhysicsActivateHandIK));
    auto* node = new (storage) ExecutePhysicsActivateHandIK;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhysicsActivateHandIK;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsBoneModifierEnableAll* ExecutePhysicsBoneModifierEnableAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsBoneModifierEnableAll), heap, alignof(ExecutePhysicsBoneModifierEnableAll));
    auto* node = new (storage) ExecutePhysicsBoneModifierEnableAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsBoneModifierEnableAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctReduceJumpUpSpeed* ExecutePhysicsCctReduceJumpUpSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctReduceJumpUpSpeed), heap, alignof(ExecutePhysicsCctReduceJumpUpSpeed));
    auto* node = new (storage) ExecutePhysicsCctReduceJumpUpSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctReduceJumpUpSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctReduceVelocityBase* ExecutePhysicsCctReduceVelocityBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctReduceVelocityBase), heap, alignof(ExecutePhysicsCctReduceVelocityBase));
    auto* node = new (storage) ExecutePhysicsCctReduceVelocityBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctReduceVelocityBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctSetForwardSpeedAndDir* ExecutePhysicsCctSetForwardSpeedAndDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctSetForwardSpeedAndDir), heap, alignof(ExecutePhysicsCctSetForwardSpeedAndDir));
    auto* node = new (storage) ExecutePhysicsCctSetForwardSpeedAndDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctSetForwardSpeedAndDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctSetForwardSpeedMpf* ExecutePhysicsCctSetForwardSpeedMpf::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctSetForwardSpeedMpf), heap, alignof(ExecutePhysicsCctSetForwardSpeedMpf));
    auto* node = new (storage) ExecutePhysicsCctSetForwardSpeedMpf;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctSetForwardSpeedMpf;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctSetSpeedRateForLockOnMove* ExecutePhysicsCctSetSpeedRateForLockOnMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctSetSpeedRateForLockOnMove), heap, alignof(ExecutePhysicsCctSetSpeedRateForLockOnMove));
    auto* node = new (storage) ExecutePhysicsCctSetSpeedRateForLockOnMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctSetSpeedRateForLockOnMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsCctSetVelocityToMoveTo* ExecutePhysicsCctSetVelocityToMoveTo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsCctSetVelocityToMoveTo), heap, alignof(ExecutePhysicsCctSetVelocityToMoveTo));
    auto* node = new (storage) ExecutePhysicsCctSetVelocityToMoveTo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsCctSetVelocityToMoveTo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsDisableCalcImpactIntensityAutoReset* ExecutePhysicsDisableCalcImpactIntensityAutoReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsDisableCalcImpactIntensityAutoReset), heap, alignof(ExecutePhysicsDisableCalcImpactIntensityAutoReset));
    auto* node = new (storage) ExecutePhysicsDisableCalcImpactIntensityAutoReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhysicsDisableCalcImpactIntensityAutoReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsSetBoneModifierPause* ExecutePhysicsSetBoneModifierPause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsSetBoneModifierPause), heap, alignof(ExecutePhysicsSetBoneModifierPause));
    auto* node = new (storage) ExecutePhysicsSetBoneModifierPause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePhysicsSetBoneModifierPause;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsSetNoRestitutionAutoReset* ExecutePhysicsSetNoRestitutionAutoReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsSetNoRestitutionAutoReset), heap, alignof(ExecutePhysicsSetNoRestitutionAutoReset));
    auto* node = new (storage) ExecutePhysicsSetNoRestitutionAutoReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsSetNoRestitutionAutoReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsShapePolytopeChangeScale* ExecutePhysicsShapePolytopeChangeScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsShapePolytopeChangeScale), heap, alignof(ExecutePhysicsShapePolytopeChangeScale));
    auto* node = new (storage) ExecutePhysicsShapePolytopeChangeScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsShapePolytopeChangeScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePhysicsSliderConstraintSetMortorVelocity* ExecutePhysicsSliderConstraintSetMortorVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePhysicsSliderConstraintSetMortorVelocity), heap, alignof(ExecutePhysicsSliderConstraintSetMortorVelocity));
    auto* node = new (storage) ExecutePhysicsSliderConstraintSetMortorVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePhysicsSliderConstraintSetMortorVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayWaitIfOnetimeAsEnd* ExecutePlayWaitIfOnetimeAsEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayWaitIfOnetimeAsEnd), heap, alignof(ExecutePlayWaitIfOnetimeAsEnd));
    auto* node = new (storage) ExecutePlayWaitIfOnetimeAsEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayWaitIfOnetimeAsEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerAbyssBase* ExecutePlayerAbyssBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerAbyssBase), heap, alignof(ExecutePlayerAbyssBase));
    auto* node = new (storage) ExecutePlayerAbyssBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerAbyssBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerActionBase* ExecutePlayerActionBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerActionBase), heap, alignof(ExecutePlayerActionBase));
    auto* node = new (storage) ExecutePlayerActionBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerActionBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerBadConditionActionBase* ExecutePlayerBadConditionActionBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerBadConditionActionBase), heap, alignof(ExecutePlayerBadConditionActionBase));
    auto* node = new (storage) ExecutePlayerBadConditionActionBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerBadConditionActionBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerCalcPreInput* ExecutePlayerCalcPreInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerCalcPreInput), heap, alignof(ExecutePlayerCalcPreInput));
    auto* node = new (storage) ExecutePlayerCalcPreInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerCalcPreInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerHoldSpActionStatus* ExecutePlayerHoldSpActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerHoldSpActionStatus), heap, alignof(ExecutePlayerHoldSpActionStatus));
    auto* node = new (storage) ExecutePlayerHoldSpActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerHoldSpActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerSetASDefaultBBParameter* ExecutePlayerSetASDefaultBBParameter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerSetASDefaultBBParameter), heap, alignof(ExecutePlayerSetASDefaultBBParameter));
    auto* node = new (storage) ExecutePlayerSetASDefaultBBParameter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePlayerSetASDefaultBBParameter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePlayerUseItem* ExecutePlayerUseItem::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePlayerUseItem), heap, alignof(ExecutePlayerUseItem));
    auto* node = new (storage) ExecutePlayerUseItem;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePlayerUseItem;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePoeAlphaParamProc* ExecutePoeAlphaParamProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePoeAlphaParamProc), heap, alignof(ExecutePoeAlphaParamProc));
    auto* node = new (storage) ExecutePoeAlphaParamProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePoeAlphaParamProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePoeBaseModelAlphaApplyProc* ExecutePoeBaseModelAlphaApplyProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePoeBaseModelAlphaApplyProc), heap, alignof(ExecutePoeBaseModelAlphaApplyProc));
    auto* node = new (storage) ExecutePoeBaseModelAlphaApplyProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePoeBaseModelAlphaApplyProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePoeCanteraAlphaProc* ExecutePoeCanteraAlphaProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePoeCanteraAlphaProc), heap, alignof(ExecutePoeCanteraAlphaProc));
    auto* node = new (storage) ExecutePoeCanteraAlphaProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecutePoeCanteraAlphaProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePoeCanteraFallProc* ExecutePoeCanteraFallProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePoeCanteraFallProc), heap, alignof(ExecutePoeCanteraFallProc));
    auto* node = new (storage) ExecutePoeCanteraFallProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePoeCanteraFallProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecutePushPerceiveDataListToMemory* ExecutePushPerceiveDataListToMemory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecutePushPerceiveDataListToMemory), heap, alignof(ExecutePushPerceiveDataListToMemory));
    auto* node = new (storage) ExecutePushPerceiveDataListToMemory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecutePushPerceiveDataListToMemory;
    return node;
}
}  // namespace game::ai

