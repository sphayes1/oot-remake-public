#include "game/cls/autoNodeCreate08.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__QueryPerceptionLastTerrorEmitData[];
extern void* gVtable_game_ai__QueryPersonalityGetIsTempProhibitLipSync[];
extern void* gVtable_game_ai__QueryPhantomGanonHorseGetRideJumpCurveParam[];
extern void* gVtable_game_ai__QueryPhyicsGetSpreadSupportDepthIDFromActorLink[];
extern void* gVtable_game_ai__QueryPhysicsCctCheckAffordanceOnGround[];
extern void* gVtable_game_ai__QueryPhysicsCctGetForwardSpeedMpf[];
extern void* gVtable_game_ai__QueryPhysicsCctGetForwardSpeedMpsNotMerged[];
extern void* gVtable_game_ai__QueryPhysicsCctGetLinearVelocityFromActorLink[];
extern void* gVtable_game_ai__QueryPhysicsCctIsHitTargetActor[];
extern void* gVtable_game_ai__QueryPhysicsCctIsModelUnderWaterSurface[];
extern void* gVtable_game_ai__QueryPhysicsContactPlayer[];
extern void* gVtable_game_ai__QueryPhysicsFootIKGetCurrentOption[];
extern void* gVtable_game_ai__QueryPhysicsGetAngularVelocityInLocal[];
extern void* gVtable_game_ai__QueryPhysicsGetFootIKResultWaistOffset[];
extern void* gVtable_game_ai__QueryPhysicsGetLastGravity[];
extern void* gVtable_game_ai__QueryPhysicsGetLinearVelocityInLocal[];
extern void* gVtable_game_ai__QueryPhysicsGetLinkConstraintState[];
extern void* gVtable_game_ai__QueryPhysicsGetMainRigidBodyBoundingBoxCenter[];
extern void* gVtable_game_ai__QueryPhysicsGetMainRigidBodyInfoFromActorLink[];
extern void* gVtable_game_ai__QueryPhysicsGetRigidBodyInitialBuoyancyDensity[];
extern void* gVtable_game_ai__QueryPhysicsGetTailBoneControllerIsActive[];
extern void* gVtable_game_ai__QueryPhysicsIsAnyHitSensor[];
extern void* gVtable_game_ai__QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn[];
extern void* gVtable_game_ai__QueryPhysicsIsHitEntity[];
extern void* gVtable_game_ai__QueryPhysicsIsHitEntityAndFullyVelocityByContacted[];
extern void* gVtable_game_ai__QueryPhysicsIsInsideLava[];
extern void* gVtable_game_ai__QueryPhysicsIsMotionStable[];
extern void* gVtable_game_ai__QueryPhysicsIsOnTargetContactSurfaceMaterial[];
extern void* gVtable_game_ai__QueryPhysicsIsPlayerHitEntityInCliffHold[];
extern void* gVtable_game_ai__QueryPhysicsIsRepeledByOtherLeever[];
extern void* gVtable_game_ai__QueryPhysicsIsRigidBodyWithAtUserTagContact[];
extern void* gVtable_game_ai__QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer[];
extern void* gVtable_game_ai__QueryPhysicsMatterRigidBodyGetSubLayerEntity[];
extern void* gVtable_game_ai__QueryPhysicsOutputLayerSensor[];
extern void* gVtable_game_ai__QueryPhysicsRayCastIsInsideGround[];
extern void* gVtable_game_ai__QueryPhysicsRayCastSmokeToTargetLookPos[];
extern void* gVtable_game_ai__QueryPhysicsRigidBodyGetShape[];
extern void* gVtable_game_ai__QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity[];
extern void* gVtable_game_ai__QueryPhysicsSliderConstraintCalsLastSliderPosition[];
extern void* gVtable_game_ai__QueryPhysicsWorldGravity[];
extern void* gVtable_game_ai__QueryPlacementMotionIsBeingFixedPlacement[];
extern void* gVtable_game_ai__QueryPlacementMotionIsResourceBriedPlacement[];
extern void* gVtable_game_ai__QueryPlayerCalcActorRelativeDigitalInput2[];
extern void* gVtable_game_ai__QueryPlayerIsChild[];
extern void* gVtable_game_ai__QueryPlayerIsOnPostCalcResetFlag[];
extern void* gVtable_game_ai__QueryPlayerIsOnPostSensorResetFlag[];
extern void* gVtable_game_ai__QueryPlayerIsOnPreCalcResetFlag[];
extern void* gVtable_game_ai__QueryPlayerIsOnSpActionStatus[];
extern void* gVtable_game_ai__QueryPlayerIsOnSubActionStatus[];
extern void* gVtable_game_ai__QueryPoeCanteraIsOwnerSmashDie[];
extern void* gVtable_game_ai__QueryPoeCanteraIsOwnerSmashDieEnd[];
extern void* gVtable_game_ai__QueryPoeMegGetProvkeStartElapsedFrameParam[];
extern void* gVtable_game_ai__QueryPoeMegIsForceDisappear[];
extern void* gVtable_game_ai__QueryPoeSafeCheckAtDie[];
extern void* gVtable_game_ai__QueryPotContactRollingPlayer[];
extern void* gVtable_game_ai__QueryPouchContentIsRequestingGetEvent[];
extern void* gVtable_game_ai__QueryPreActorGetActorInfoByHash[];
extern void* gVtable_game_ai__QueryQuadrupedHasToBeCalmedDown[];
extern void* gVtable_game_ai__QueryRRCCalcDirectionAngle[];
extern void* gVtable_game_ai__QueryRRCCalcRecoverRootOffsetVector[];
extern void* gVtable_game_ai__QueryRayCastGetScalingFlow[];
extern void* gVtable_game_ai__QueryReflectBeamGetGuardBeamPowerRate[];
extern void* gVtable_game_ai__QueryRidableGetRidableType[];
extern void* gVtable_game_ai__QueryRidableGetRiderMoveState[];
extern void* gVtable_game_ai__QueryRidableGetRiderType[];
extern void* gVtable_game_ai__QueryRidableIsDemoInput[];
extern void* gVtable_game_ai__QueryRidableIsEventStartInterval[];
extern void* gVtable_game_ai__QueryRidableIsEventStartIntervalTrig[];
extern void* gVtable_game_ai__QueryRiderGetIsRideFrame[];
extern void* gVtable_game_ai__QueryRiderGetRidingQuadrupedASInput[];
extern void* gVtable_game_ai__QueryRiderIsPrevCheckEventStartInterval[];
extern void* gVtable_game_ai__QueryRiderIsRidableDeath[];
extern void* gVtable_game_ai__QueryRiderIsRideCapstan[];
extern void* gVtable_game_ai__QueryRigidBodyEntityIsContactHit[];
extern void* gVtable_game_ai__QueryScrubForestStageManagerSelectEventType[];
extern void* gVtable_game_ai__QuerySensorHitGanondorfChargeLightBallIsReflect[];
extern void* gVtable_game_ai__QuerySensorHitGetAttackerChemicalType[];
extern void* gVtable_game_ai__QuerySensorHitGetGuardInfoFromAtHitInfo[];
extern void* gVtable_game_ai__QuerySensorHitIsContactForbidAutoPlacementArea[];
extern void* gVtable_game_ai__QuerySensorHitIsGuardedByShieldWithSubType[];
extern void* gVtable_game_ai__QuerySheathParentIsShooterPrepared[];
extern void* gVtable_game_ai__QuerySheathParentIsWeaponStateDrawn[];
extern void* gVtable_game_ai__QueryShieldEquipedByPlayerChild[];
extern void* gVtable_game_ai__QueryShootableGetCreatorPos[];
extern void* gVtable_game_ai__QueryShootableGetInitVelocity[];
extern void* gVtable_game_ai__QueryShootableGetIsValidCreatorLink[];
extern void* gVtable_game_ai__QueryShootableTargetIsActiveLastAtSensor[];
extern void* gVtable_game_ai__QueryShooterGetMaxActorNum[];
extern void* gVtable_game_ai__QueryShooterGetPreparedActorPosition[];
extern void* gVtable_game_ai__QuerySkulltulaIsAttackRotEnd[];
extern void* gVtable_game_ai__QuerySmallKeyNum[];
extern void* gVtable_game_ai__QueryStepSwitchIsOnAffectObject[];
extern void* gVtable_game_ai__QueryStepSwitchIsOnAmosStatue[];
extern void* gVtable_game_ai__QueryTailpasaranGetGuardASCommand[];
extern void* gVtable_game_ai__QueryTargetActorHasAffordance[];
extern void* gVtable_game_ai__QueryTargetBallAttackIsGrace[];
extern void* gVtable_game_ai__QueryTargetEquippedBurnableShield[];
extern void* gVtable_game_ai__QueryTargetGetIsActiveSkipASEvent[];
extern void* gVtable_game_ai__QueryTargetGetLastLockOnCameraLookPos[];
extern void* gVtable_game_ai__QueryTargetGetTargetEquipedMirrorShieldAbsorbElement[];
extern void* gVtable_game_ai__QueryTargetGetTargetInfoPtr[];
extern void* gVtable_game_ai__QueryTargetInfoIsActiveLastAtSensor[];
extern void* gVtable_game_ai__QueryTargetIsAfterRevivalFairyInvincible[];
extern void* gVtable_game_ai__QueryTargetIsInAttackMotion[];
extern void* gVtable_game_ai__QueryTargetIsInAttackMotionLastFrame[];
extern void* gVtable_game_ai__QueryTargetIsInWater[];
extern void* gVtable_game_ai__QueryTargetIsLastLiftableOnGround[];
extern void* gVtable_game_ai__QueryTargetIsMatchTargetSlot[];
extern void* gVtable_game_ai__QueryTargetIsOnGround[];
extern void* gVtable_game_ai__QueryTargetIsSuspiciousFlagOn[];
extern void* gVtable_game_ai__QueryTargetIsSwim[];
extern void* gVtable_game_ai__QueryTargetIsUngettableInWater[];
extern void* gVtable_game_ai__QueryTektiteIsLand[];
extern void* gVtable_game_ai__QueryTektiteReturnHomePosition[];
extern void* gVtable_game_ai__QueryTentacleGetKnockBackDirection[];
extern void* gVtable_game_ai__QueryTestSample[];
extern void* gVtable_game_ai__QueryTombStoneExistsSpiritActor[];
extern void* gVtable_game_ai__QueryTwinrovaBeamIsHitGround[];
extern void* gVtable_game_ai__QueryTwinrovaBulletIsShootChemicalArea[];
extern void* gVtable_game_ai__QueryTwinrovaGetExpectedChargeBeamHitPos[];
extern void* gVtable_game_ai__QueryUserPerceptionGetDirX[];
extern void* gVtable_game_ai__QueryUserPerceptionGetDirZ[];
extern void* gVtable_game_ai__QueryVolumeStatsIsTargetPosIndoor[];
extern void* gVtable_game_ai__QueryVolumeStatsUserIsPlayerInFirstRoom[];
extern void* gVtable_game_ai__QueryVolvagiaGetAppearSignNumFromCurrentLife[];
extern void* gVtable_game_ai__QueryVolvagiaGetHolePos[];
extern void* gVtable_game_ai__QueryVolvagiaGetMoveTargetPosAndDir[];
extern void* gVtable_game_ai__QueryVolvagiaGetRoomCenterPos[];
extern void* gVtable_game_ai__QueryWallmasterGetIsTargetEnableGrab[];
extern void* gVtable_game_ai__QueryWallmasterGetWarpPosFromAnchor[];
extern void* gVtable_game_ai__QueryWallmasterSafetyCheckCeiling[];
extern void* gVtable_game_ai__QueryWorldInfoGetDungeonRoomID[];
extern void* gVtable_game_ai__QueryWorldInfoGetIsUnderRoof[];
extern void* gVtable_game_ai__QyeryMorphaTentacleContactCheck[];
extern void* gVtable_game_ai___LocalModule_8237c653e758Module[];
extern void* gVtable_game_ai__SelectorMiniGameCatchCuccoHint[];
extern void* gVtable_game_ai__SelectorPlayerMainSchedulerBase[];
extern void* gVtable_game_ai__SelectorPlayerSchedulerBase[];
extern void* gVtable_game_ai__SelectorPlayerSelectorBase[];
extern void* gVtable_game_ai__SelectorPlayerSubSchedulerBase[];
extern void* gVtable_game_ai__HoldCheckIsReticleDirectedToTheSun[];
extern void* gVtable_game_ai__HoldCheckScreenFade[];
extern void* gVtable_game_ai__HoldDungeonRoomQueryIsInCurrentSpace[];
extern void* gVtable_game_ai__HoldHountedWastelandOutArea[];
extern void* gVtable_game_ai__HoldPlayerGetPlayerStateBase[];
extern void* gVtable_game_ai__HoldPoeBigGetCanAppear[];
extern void* gVtable_game_ai__HoldSoundAddRoomReverbFusedGain[];
extern void* gVtable_game_ai__HoldSunEffect[];
extern void* gVtable_game_ai__HoldWmGetAppearanceDateTime[];
extern void* gVtable_game_ai__HoldWmSetEnvEffect[];
extern void* gVtable_game_ai__HoldWmSetEnvPaletteAreaUniqueDefault[];
extern void* gVtable_game_ai__HoldWmSetForceDefaultEnvPalette[];
extern void* gVtable_game_ai__HoldWmSetMultiBattleArea[];
extern void* gVtable_game_ai__HoldWmSunMoonInvisible[];
extern void* gVtable_game_ai__NodeBaseHold[];
extern void* gVtable_game_ai__NodeBaseOperate[];
extern void* gVtable_game_ai__NodeBaseTrigger[];
extern void* gVtable_game_ai__OperateMathLessThanS32[];
extern void* gVtable_game_ai__TriggerDarkLinkRoomInvisibleNextRoom[];
extern void* gVtable_game_ai__TriggerDarkLinkRoomInvisiblePrevRoom[];
extern void* gVtable_game_ai__TriggerDarkLinkRoomResetInvisible[];
extern void* gVtable_game_ai__TriggerGameSafetyStop[];
extern void* gVtable_game_ai__TriggerGeneralRequestOpenSimpleInfo[];
extern void* gVtable_game_ai__TriggerMiniGameTimerStart[];
extern void* gVtable_game_ai__ExecuteOneShotRequestGameScreenCaptureResize[];
extern void* gVtable_game_ai__SeqExecuteSetMenuBGTextureToPouchMgr[];
extern void* gVtable_game_ai__SeqExecuteWaitCullingReady[];
extern void* gVtable_game_ai__SeqExecuteWaitInitializeEventMgr[];
extern void* gVtable_game_ai__SeqExecuteWaitLoadEventSetting[];
extern void* gVtable_game_ai__SeqDestroyCaptionMgrSceneHeap[];
extern void* gVtable_game_ai__SeqOneShotAllocTextureForIconCapture[];
extern void* gVtable_game_ai__SeqOneShotClearLODJudgeLayer[];
extern void* gVtable_game_ai__SeqOneShotDungeonRequestSendMessageEventProxyRequestActor[];
extern void* gVtable_game_ai__SeqOneShotEnableRestoreBG[];
extern void* gVtable_game_ai__SeqOneShotEndMonitorRecord[];
extern void* gVtable_game_ai__SeqOneShotEventRequestForceSkip[];
extern void* gVtable_game_ai__SeqOneShotForbitNextOpenDirectSound[];
extern void* gVtable_game_ai__SeqOneShotFreeTextureForIconCapture[];
extern void* gVtable_game_ai__SeqOneShotPlayedNaviEvent[];
extern void* gVtable_game_ai__SeqOneShotRequestDucking[];
extern void* gVtable_game_ai__SeqOneShotRequestSaveLoadIcon[];
extern void* gVtable_game_ai__SeqOneShotResetForbidAutoTraverse[];
extern void* gVtable_game_ai__SeqOneShotResetForceIntervalFrame[];
extern void* gVtable_game_ai__SeqOneShotResetMenuInstantTips[];
extern void* gVtable_game_ai__SeqOneShotResetSound[];
extern void* gVtable_game_ai__SeqOneShotSceneRequestCreateResidentActors[];
extern void* gVtable_game_ai__SeqOneShotSetCaptionMgrCanReceiveLoadRequest[];
extern void* gVtable_game_ai__SeqOneShotSetForbidAutoTraverse[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataAppearScarecrowFalseAll[];
extern void* gVtable_game_ai__SeqOneShotSetLODJudgeLayer[];
extern void* gVtable_game_ai__SeqOneShotSetRenderingModeCamera[];
extern void* gVtable_game_ai__SeqOneShotSetUICurrentMapType[];
extern void* gVtable_game_ai__SeqOneShotSetVisibleForMiniGameOnEvent[];
extern void* gVtable_game_ai__SeqOneShotSetupForDevelopMonitorPlay[];
extern void* gVtable_game_ai__SeqOneShotStartMonitorRecord[];
extern void* gVtable_game_ai__SeqOneShotStopMessageVoice[];
extern void* gVtable_game_ai__SeqOneShotStopSongEstimate[];
extern void* gVtable_game_ai__SeqOneShotUnloadFile[];
extern void* gVtable_game_ai__SeqOneShotUnloadScreenByLifetimeGroup[];
extern void* gVtable_game_ai__SeqOneshotEnableAutoConnectSpy[];
extern void* gVtable_game_ai__SeqOneshotSetVisibleDebugTelop[];
extern void* gVtable_game_ai__SeqGetPrequelTimeDivision[];
extern void* gVtable_game_ai__SeqQueryGetCurrentLocation[];
extern void* gVtable_game_ai__SeqQueryGetDungeonHintName[];
extern void* gVtable_game_ai__SeqQueryGetIsPlayerRidingTargetPrepareJump[];
extern void* gVtable_game_ai__SeqQueryHasAoCMQ[];
extern void* gVtable_game_ai__SeqQueryIsClosablePouch[];
extern void* gVtable_game_ai__SeqQueryIsDisplayMiniMapOnEvent[];
extern void* gVtable_game_ai__SeqQueryIsEnableRandomPlayerStatus[];
extern void* gVtable_game_ai__SeqQueryIsInDungeon[];
extern void* gVtable_game_ai__SeqQueryIsLoadingPause[];
}

namespace game::ai {
QueryPerceptionLastTerrorEmitData* QueryPerceptionLastTerrorEmitData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionLastTerrorEmitData), heap, alignof(QueryPerceptionLastTerrorEmitData));
    auto* node = new (storage) QueryPerceptionLastTerrorEmitData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionLastTerrorEmitData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPersonalityGetIsTempProhibitLipSync* QueryPersonalityGetIsTempProhibitLipSync::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPersonalityGetIsTempProhibitLipSync), heap, alignof(QueryPersonalityGetIsTempProhibitLipSync));
    auto* node = new (storage) QueryPersonalityGetIsTempProhibitLipSync;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPersonalityGetIsTempProhibitLipSync;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhantomGanonHorseGetRideJumpCurveParam* QueryPhantomGanonHorseGetRideJumpCurveParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhantomGanonHorseGetRideJumpCurveParam), heap, alignof(QueryPhantomGanonHorseGetRideJumpCurveParam));
    auto* node = new (storage) QueryPhantomGanonHorseGetRideJumpCurveParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhantomGanonHorseGetRideJumpCurveParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhyicsGetSpreadSupportDepthIDFromActorLink* QueryPhyicsGetSpreadSupportDepthIDFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhyicsGetSpreadSupportDepthIDFromActorLink), heap, alignof(QueryPhyicsGetSpreadSupportDepthIDFromActorLink));
    auto* node = new (storage) QueryPhyicsGetSpreadSupportDepthIDFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhyicsGetSpreadSupportDepthIDFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCctCheckAffordanceOnGround* QueryPhysicsCctCheckAffordanceOnGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCctCheckAffordanceOnGround), heap, alignof(QueryPhysicsCctCheckAffordanceOnGround));
    auto* node = new (storage) QueryPhysicsCctCheckAffordanceOnGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCctCheckAffordanceOnGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCctGetForwardSpeedMpf* QueryPhysicsCctGetForwardSpeedMpf::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCctGetForwardSpeedMpf), heap, alignof(QueryPhysicsCctGetForwardSpeedMpf));
    auto* node = new (storage) QueryPhysicsCctGetForwardSpeedMpf;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCctGetForwardSpeedMpf;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCctGetForwardSpeedMpsNotMerged* QueryPhysicsCctGetForwardSpeedMpsNotMerged::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCctGetForwardSpeedMpsNotMerged), heap, alignof(QueryPhysicsCctGetForwardSpeedMpsNotMerged));
    auto* node = new (storage) QueryPhysicsCctGetForwardSpeedMpsNotMerged;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCctGetForwardSpeedMpsNotMerged;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCctGetLinearVelocityFromActorLink* QueryPhysicsCctGetLinearVelocityFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCctGetLinearVelocityFromActorLink), heap, alignof(QueryPhysicsCctGetLinearVelocityFromActorLink));
    auto* node = new (storage) QueryPhysicsCctGetLinearVelocityFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCctGetLinearVelocityFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCctIsHitTargetActor* QueryPhysicsCctIsHitTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCctIsHitTargetActor), heap, alignof(QueryPhysicsCctIsHitTargetActor));
    auto* node = new (storage) QueryPhysicsCctIsHitTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCctIsHitTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCctIsModelUnderWaterSurface* QueryPhysicsCctIsModelUnderWaterSurface::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCctIsModelUnderWaterSurface), heap, alignof(QueryPhysicsCctIsModelUnderWaterSurface));
    auto* node = new (storage) QueryPhysicsCctIsModelUnderWaterSurface;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCctIsModelUnderWaterSurface;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsContactPlayer* QueryPhysicsContactPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsContactPlayer), heap, alignof(QueryPhysicsContactPlayer));
    auto* node = new (storage) QueryPhysicsContactPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsContactPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsFootIKGetCurrentOption* QueryPhysicsFootIKGetCurrentOption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsFootIKGetCurrentOption), heap, alignof(QueryPhysicsFootIKGetCurrentOption));
    auto* node = new (storage) QueryPhysicsFootIKGetCurrentOption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsFootIKGetCurrentOption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetAngularVelocityInLocal* QueryPhysicsGetAngularVelocityInLocal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetAngularVelocityInLocal), heap, alignof(QueryPhysicsGetAngularVelocityInLocal));
    auto* node = new (storage) QueryPhysicsGetAngularVelocityInLocal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetAngularVelocityInLocal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetFootIKResultWaistOffset* QueryPhysicsGetFootIKResultWaistOffset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetFootIKResultWaistOffset), heap, alignof(QueryPhysicsGetFootIKResultWaistOffset));
    auto* node = new (storage) QueryPhysicsGetFootIKResultWaistOffset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetFootIKResultWaistOffset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetLastGravity* QueryPhysicsGetLastGravity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetLastGravity), heap, alignof(QueryPhysicsGetLastGravity));
    auto* node = new (storage) QueryPhysicsGetLastGravity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetLastGravity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetLinearVelocityInLocal* QueryPhysicsGetLinearVelocityInLocal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetLinearVelocityInLocal), heap, alignof(QueryPhysicsGetLinearVelocityInLocal));
    auto* node = new (storage) QueryPhysicsGetLinearVelocityInLocal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetLinearVelocityInLocal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetLinkConstraintState* QueryPhysicsGetLinkConstraintState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetLinkConstraintState), heap, alignof(QueryPhysicsGetLinkConstraintState));
    auto* node = new (storage) QueryPhysicsGetLinkConstraintState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetLinkConstraintState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetMainRigidBodyBoundingBoxCenter* QueryPhysicsGetMainRigidBodyBoundingBoxCenter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetMainRigidBodyBoundingBoxCenter), heap, alignof(QueryPhysicsGetMainRigidBodyBoundingBoxCenter));
    auto* node = new (storage) QueryPhysicsGetMainRigidBodyBoundingBoxCenter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetMainRigidBodyBoundingBoxCenter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetMainRigidBodyInfoFromActorLink* QueryPhysicsGetMainRigidBodyInfoFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetMainRigidBodyInfoFromActorLink), heap, alignof(QueryPhysicsGetMainRigidBodyInfoFromActorLink));
    auto* node = new (storage) QueryPhysicsGetMainRigidBodyInfoFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetMainRigidBodyInfoFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetRigidBodyInitialBuoyancyDensity* QueryPhysicsGetRigidBodyInitialBuoyancyDensity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetRigidBodyInitialBuoyancyDensity), heap, alignof(QueryPhysicsGetRigidBodyInitialBuoyancyDensity));
    auto* node = new (storage) QueryPhysicsGetRigidBodyInitialBuoyancyDensity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetRigidBodyInitialBuoyancyDensity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetTailBoneControllerIsActive* QueryPhysicsGetTailBoneControllerIsActive::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetTailBoneControllerIsActive), heap, alignof(QueryPhysicsGetTailBoneControllerIsActive));
    auto* node = new (storage) QueryPhysicsGetTailBoneControllerIsActive;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetTailBoneControllerIsActive;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsAnyHitSensor* QueryPhysicsIsAnyHitSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsAnyHitSensor), heap, alignof(QueryPhysicsIsAnyHitSensor));
    auto* node = new (storage) QueryPhysicsIsAnyHitSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsAnyHitSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn* QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn), heap, alignof(QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn));
    auto* node = new (storage) QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsHitEntity* QueryPhysicsIsHitEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsHitEntity), heap, alignof(QueryPhysicsIsHitEntity));
    auto* node = new (storage) QueryPhysicsIsHitEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsHitEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsHitEntityAndFullyVelocityByContacted* QueryPhysicsIsHitEntityAndFullyVelocityByContacted::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsHitEntityAndFullyVelocityByContacted), heap, alignof(QueryPhysicsIsHitEntityAndFullyVelocityByContacted));
    auto* node = new (storage) QueryPhysicsIsHitEntityAndFullyVelocityByContacted;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsHitEntityAndFullyVelocityByContacted;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsInsideLava* QueryPhysicsIsInsideLava::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsInsideLava), heap, alignof(QueryPhysicsIsInsideLava));
    auto* node = new (storage) QueryPhysicsIsInsideLava;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsInsideLava;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsMotionStable* QueryPhysicsIsMotionStable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsMotionStable), heap, alignof(QueryPhysicsIsMotionStable));
    auto* node = new (storage) QueryPhysicsIsMotionStable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsMotionStable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsOnTargetContactSurfaceMaterial* QueryPhysicsIsOnTargetContactSurfaceMaterial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsOnTargetContactSurfaceMaterial), heap, alignof(QueryPhysicsIsOnTargetContactSurfaceMaterial));
    auto* node = new (storage) QueryPhysicsIsOnTargetContactSurfaceMaterial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsOnTargetContactSurfaceMaterial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsPlayerHitEntityInCliffHold* QueryPhysicsIsPlayerHitEntityInCliffHold::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsPlayerHitEntityInCliffHold), heap, alignof(QueryPhysicsIsPlayerHitEntityInCliffHold));
    auto* node = new (storage) QueryPhysicsIsPlayerHitEntityInCliffHold;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsPlayerHitEntityInCliffHold;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsRepeledByOtherLeever* QueryPhysicsIsRepeledByOtherLeever::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsRepeledByOtherLeever), heap, alignof(QueryPhysicsIsRepeledByOtherLeever));
    auto* node = new (storage) QueryPhysicsIsRepeledByOtherLeever;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsRepeledByOtherLeever;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsRigidBodyWithAtUserTagContact* QueryPhysicsIsRigidBodyWithAtUserTagContact::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsRigidBodyWithAtUserTagContact), heap, alignof(QueryPhysicsIsRigidBodyWithAtUserTagContact));
    auto* node = new (storage) QueryPhysicsIsRigidBodyWithAtUserTagContact;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsRigidBodyWithAtUserTagContact;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer* QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer), heap, alignof(QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer));
    auto* node = new (storage) QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsMatterRigidBodyGetSubLayerEntity* QueryPhysicsMatterRigidBodyGetSubLayerEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsMatterRigidBodyGetSubLayerEntity), heap, alignof(QueryPhysicsMatterRigidBodyGetSubLayerEntity));
    auto* node = new (storage) QueryPhysicsMatterRigidBodyGetSubLayerEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsMatterRigidBodyGetSubLayerEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsOutputLayerSensor* QueryPhysicsOutputLayerSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsOutputLayerSensor), heap, alignof(QueryPhysicsOutputLayerSensor));
    auto* node = new (storage) QueryPhysicsOutputLayerSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsOutputLayerSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsRayCastIsInsideGround* QueryPhysicsRayCastIsInsideGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsRayCastIsInsideGround), heap, alignof(QueryPhysicsRayCastIsInsideGround));
    auto* node = new (storage) QueryPhysicsRayCastIsInsideGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsRayCastIsInsideGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsRayCastSmokeToTargetLookPos* QueryPhysicsRayCastSmokeToTargetLookPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsRayCastSmokeToTargetLookPos), heap, alignof(QueryPhysicsRayCastSmokeToTargetLookPos));
    auto* node = new (storage) QueryPhysicsRayCastSmokeToTargetLookPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsRayCastSmokeToTargetLookPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsRigidBodyGetShape* QueryPhysicsRigidBodyGetShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsRigidBodyGetShape), heap, alignof(QueryPhysicsRigidBodyGetShape));
    auto* node = new (storage) QueryPhysicsRigidBodyGetShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsRigidBodyGetShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity* QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity), heap, alignof(QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity));
    auto* node = new (storage) QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsSliderConstraintCalsLastSliderPosition* QueryPhysicsSliderConstraintCalsLastSliderPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsSliderConstraintCalsLastSliderPosition), heap, alignof(QueryPhysicsSliderConstraintCalsLastSliderPosition));
    auto* node = new (storage) QueryPhysicsSliderConstraintCalsLastSliderPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsSliderConstraintCalsLastSliderPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsWorldGravity* QueryPhysicsWorldGravity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsWorldGravity), heap, alignof(QueryPhysicsWorldGravity));
    auto* node = new (storage) QueryPhysicsWorldGravity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsWorldGravity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlacementMotionIsBeingFixedPlacement* QueryPlacementMotionIsBeingFixedPlacement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlacementMotionIsBeingFixedPlacement), heap, alignof(QueryPlacementMotionIsBeingFixedPlacement));
    auto* node = new (storage) QueryPlacementMotionIsBeingFixedPlacement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlacementMotionIsBeingFixedPlacement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlacementMotionIsResourceBriedPlacement* QueryPlacementMotionIsResourceBriedPlacement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlacementMotionIsResourceBriedPlacement), heap, alignof(QueryPlacementMotionIsResourceBriedPlacement));
    auto* node = new (storage) QueryPlacementMotionIsResourceBriedPlacement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlacementMotionIsResourceBriedPlacement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerCalcActorRelativeDigitalInput2* QueryPlayerCalcActorRelativeDigitalInput2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerCalcActorRelativeDigitalInput2), heap, alignof(QueryPlayerCalcActorRelativeDigitalInput2));
    auto* node = new (storage) QueryPlayerCalcActorRelativeDigitalInput2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerCalcActorRelativeDigitalInput2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsChild* QueryPlayerIsChild::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsChild), heap, alignof(QueryPlayerIsChild));
    auto* node = new (storage) QueryPlayerIsChild;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsChild;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsOnPostCalcResetFlag* QueryPlayerIsOnPostCalcResetFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsOnPostCalcResetFlag), heap, alignof(QueryPlayerIsOnPostCalcResetFlag));
    auto* node = new (storage) QueryPlayerIsOnPostCalcResetFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsOnPostCalcResetFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsOnPostSensorResetFlag* QueryPlayerIsOnPostSensorResetFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsOnPostSensorResetFlag), heap, alignof(QueryPlayerIsOnPostSensorResetFlag));
    auto* node = new (storage) QueryPlayerIsOnPostSensorResetFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsOnPostSensorResetFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsOnPreCalcResetFlag* QueryPlayerIsOnPreCalcResetFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsOnPreCalcResetFlag), heap, alignof(QueryPlayerIsOnPreCalcResetFlag));
    auto* node = new (storage) QueryPlayerIsOnPreCalcResetFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsOnPreCalcResetFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsOnSpActionStatus* QueryPlayerIsOnSpActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsOnSpActionStatus), heap, alignof(QueryPlayerIsOnSpActionStatus));
    auto* node = new (storage) QueryPlayerIsOnSpActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsOnSpActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPlayerIsOnSubActionStatus* QueryPlayerIsOnSubActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPlayerIsOnSubActionStatus), heap, alignof(QueryPlayerIsOnSubActionStatus));
    auto* node = new (storage) QueryPlayerIsOnSubActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPlayerIsOnSubActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeCanteraIsOwnerSmashDie* QueryPoeCanteraIsOwnerSmashDie::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeCanteraIsOwnerSmashDie), heap, alignof(QueryPoeCanteraIsOwnerSmashDie));
    auto* node = new (storage) QueryPoeCanteraIsOwnerSmashDie;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeCanteraIsOwnerSmashDie;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeCanteraIsOwnerSmashDieEnd* QueryPoeCanteraIsOwnerSmashDieEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeCanteraIsOwnerSmashDieEnd), heap, alignof(QueryPoeCanteraIsOwnerSmashDieEnd));
    auto* node = new (storage) QueryPoeCanteraIsOwnerSmashDieEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeCanteraIsOwnerSmashDieEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeMegGetProvkeStartElapsedFrameParam* QueryPoeMegGetProvkeStartElapsedFrameParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeMegGetProvkeStartElapsedFrameParam), heap, alignof(QueryPoeMegGetProvkeStartElapsedFrameParam));
    auto* node = new (storage) QueryPoeMegGetProvkeStartElapsedFrameParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeMegGetProvkeStartElapsedFrameParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeMegIsForceDisappear* QueryPoeMegIsForceDisappear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeMegIsForceDisappear), heap, alignof(QueryPoeMegIsForceDisappear));
    auto* node = new (storage) QueryPoeMegIsForceDisappear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeMegIsForceDisappear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeSafeCheckAtDie* QueryPoeSafeCheckAtDie::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeSafeCheckAtDie), heap, alignof(QueryPoeSafeCheckAtDie));
    auto* node = new (storage) QueryPoeSafeCheckAtDie;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeSafeCheckAtDie;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPotContactRollingPlayer* QueryPotContactRollingPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPotContactRollingPlayer), heap, alignof(QueryPotContactRollingPlayer));
    auto* node = new (storage) QueryPotContactRollingPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPotContactRollingPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPouchContentIsRequestingGetEvent* QueryPouchContentIsRequestingGetEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPouchContentIsRequestingGetEvent), heap, alignof(QueryPouchContentIsRequestingGetEvent));
    auto* node = new (storage) QueryPouchContentIsRequestingGetEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPouchContentIsRequestingGetEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPreActorGetActorInfoByHash* QueryPreActorGetActorInfoByHash::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPreActorGetActorInfoByHash), heap, alignof(QueryPreActorGetActorInfoByHash));
    auto* node = new (storage) QueryPreActorGetActorInfoByHash;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPreActorGetActorInfoByHash;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryQuadrupedHasToBeCalmedDown* QueryQuadrupedHasToBeCalmedDown::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryQuadrupedHasToBeCalmedDown), heap, alignof(QueryQuadrupedHasToBeCalmedDown));
    auto* node = new (storage) QueryQuadrupedHasToBeCalmedDown;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryQuadrupedHasToBeCalmedDown;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRRCCalcDirectionAngle* QueryRRCCalcDirectionAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRRCCalcDirectionAngle), heap, alignof(QueryRRCCalcDirectionAngle));
    auto* node = new (storage) QueryRRCCalcDirectionAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRRCCalcDirectionAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRRCCalcRecoverRootOffsetVector* QueryRRCCalcRecoverRootOffsetVector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRRCCalcRecoverRootOffsetVector), heap, alignof(QueryRRCCalcRecoverRootOffsetVector));
    auto* node = new (storage) QueryRRCCalcRecoverRootOffsetVector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRRCCalcRecoverRootOffsetVector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRayCastGetScalingFlow* QueryRayCastGetScalingFlow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRayCastGetScalingFlow), heap, alignof(QueryRayCastGetScalingFlow));
    auto* node = new (storage) QueryRayCastGetScalingFlow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRayCastGetScalingFlow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryReflectBeamGetGuardBeamPowerRate* QueryReflectBeamGetGuardBeamPowerRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryReflectBeamGetGuardBeamPowerRate), heap, alignof(QueryReflectBeamGetGuardBeamPowerRate));
    auto* node = new (storage) QueryReflectBeamGetGuardBeamPowerRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryReflectBeamGetGuardBeamPowerRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRidableGetRidableType* QueryRidableGetRidableType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRidableGetRidableType), heap, alignof(QueryRidableGetRidableType));
    auto* node = new (storage) QueryRidableGetRidableType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRidableGetRidableType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRidableGetRiderMoveState* QueryRidableGetRiderMoveState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRidableGetRiderMoveState), heap, alignof(QueryRidableGetRiderMoveState));
    auto* node = new (storage) QueryRidableGetRiderMoveState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRidableGetRiderMoveState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRidableGetRiderType* QueryRidableGetRiderType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRidableGetRiderType), heap, alignof(QueryRidableGetRiderType));
    auto* node = new (storage) QueryRidableGetRiderType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRidableGetRiderType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRidableIsDemoInput* QueryRidableIsDemoInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRidableIsDemoInput), heap, alignof(QueryRidableIsDemoInput));
    auto* node = new (storage) QueryRidableIsDemoInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRidableIsDemoInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRidableIsEventStartInterval* QueryRidableIsEventStartInterval::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRidableIsEventStartInterval), heap, alignof(QueryRidableIsEventStartInterval));
    auto* node = new (storage) QueryRidableIsEventStartInterval;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRidableIsEventStartInterval;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRidableIsEventStartIntervalTrig* QueryRidableIsEventStartIntervalTrig::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRidableIsEventStartIntervalTrig), heap, alignof(QueryRidableIsEventStartIntervalTrig));
    auto* node = new (storage) QueryRidableIsEventStartIntervalTrig;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRidableIsEventStartIntervalTrig;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderGetIsRideFrame* QueryRiderGetIsRideFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderGetIsRideFrame), heap, alignof(QueryRiderGetIsRideFrame));
    auto* node = new (storage) QueryRiderGetIsRideFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderGetIsRideFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderGetRidingQuadrupedASInput* QueryRiderGetRidingQuadrupedASInput::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderGetRidingQuadrupedASInput), heap, alignof(QueryRiderGetRidingQuadrupedASInput));
    auto* node = new (storage) QueryRiderGetRidingQuadrupedASInput;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderGetRidingQuadrupedASInput;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderIsPrevCheckEventStartInterval* QueryRiderIsPrevCheckEventStartInterval::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderIsPrevCheckEventStartInterval), heap, alignof(QueryRiderIsPrevCheckEventStartInterval));
    auto* node = new (storage) QueryRiderIsPrevCheckEventStartInterval;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderIsPrevCheckEventStartInterval;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderIsRidableDeath* QueryRiderIsRidableDeath::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderIsRidableDeath), heap, alignof(QueryRiderIsRidableDeath));
    auto* node = new (storage) QueryRiderIsRidableDeath;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderIsRidableDeath;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderIsRideCapstan* QueryRiderIsRideCapstan::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderIsRideCapstan), heap, alignof(QueryRiderIsRideCapstan));
    auto* node = new (storage) QueryRiderIsRideCapstan;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderIsRideCapstan;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRigidBodyEntityIsContactHit* QueryRigidBodyEntityIsContactHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRigidBodyEntityIsContactHit), heap, alignof(QueryRigidBodyEntityIsContactHit));
    auto* node = new (storage) QueryRigidBodyEntityIsContactHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRigidBodyEntityIsContactHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryScrubForestStageManagerSelectEventType* QueryScrubForestStageManagerSelectEventType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryScrubForestStageManagerSelectEventType), heap, alignof(QueryScrubForestStageManagerSelectEventType));
    auto* node = new (storage) QueryScrubForestStageManagerSelectEventType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryScrubForestStageManagerSelectEventType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitGanondorfChargeLightBallIsReflect* QuerySensorHitGanondorfChargeLightBallIsReflect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitGanondorfChargeLightBallIsReflect), heap, alignof(QuerySensorHitGanondorfChargeLightBallIsReflect));
    auto* node = new (storage) QuerySensorHitGanondorfChargeLightBallIsReflect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitGanondorfChargeLightBallIsReflect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitGetAttackerChemicalType* QuerySensorHitGetAttackerChemicalType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitGetAttackerChemicalType), heap, alignof(QuerySensorHitGetAttackerChemicalType));
    auto* node = new (storage) QuerySensorHitGetAttackerChemicalType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitGetAttackerChemicalType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitGetGuardInfoFromAtHitInfo* QuerySensorHitGetGuardInfoFromAtHitInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitGetGuardInfoFromAtHitInfo), heap, alignof(QuerySensorHitGetGuardInfoFromAtHitInfo));
    auto* node = new (storage) QuerySensorHitGetGuardInfoFromAtHitInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitGetGuardInfoFromAtHitInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitIsContactForbidAutoPlacementArea* QuerySensorHitIsContactForbidAutoPlacementArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitIsContactForbidAutoPlacementArea), heap, alignof(QuerySensorHitIsContactForbidAutoPlacementArea));
    auto* node = new (storage) QuerySensorHitIsContactForbidAutoPlacementArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitIsContactForbidAutoPlacementArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitIsGuardedByShieldWithSubType* QuerySensorHitIsGuardedByShieldWithSubType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitIsGuardedByShieldWithSubType), heap, alignof(QuerySensorHitIsGuardedByShieldWithSubType));
    auto* node = new (storage) QuerySensorHitIsGuardedByShieldWithSubType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitIsGuardedByShieldWithSubType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySheathParentIsShooterPrepared* QuerySheathParentIsShooterPrepared::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySheathParentIsShooterPrepared), heap, alignof(QuerySheathParentIsShooterPrepared));
    auto* node = new (storage) QuerySheathParentIsShooterPrepared;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySheathParentIsShooterPrepared;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySheathParentIsWeaponStateDrawn* QuerySheathParentIsWeaponStateDrawn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySheathParentIsWeaponStateDrawn), heap, alignof(QuerySheathParentIsWeaponStateDrawn));
    auto* node = new (storage) QuerySheathParentIsWeaponStateDrawn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySheathParentIsWeaponStateDrawn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShieldEquipedByPlayerChild* QueryShieldEquipedByPlayerChild::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShieldEquipedByPlayerChild), heap, alignof(QueryShieldEquipedByPlayerChild));
    auto* node = new (storage) QueryShieldEquipedByPlayerChild;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShieldEquipedByPlayerChild;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShootableGetCreatorPos* QueryShootableGetCreatorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShootableGetCreatorPos), heap, alignof(QueryShootableGetCreatorPos));
    auto* node = new (storage) QueryShootableGetCreatorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShootableGetCreatorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShootableGetInitVelocity* QueryShootableGetInitVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShootableGetInitVelocity), heap, alignof(QueryShootableGetInitVelocity));
    auto* node = new (storage) QueryShootableGetInitVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShootableGetInitVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShootableGetIsValidCreatorLink* QueryShootableGetIsValidCreatorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShootableGetIsValidCreatorLink), heap, alignof(QueryShootableGetIsValidCreatorLink));
    auto* node = new (storage) QueryShootableGetIsValidCreatorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShootableGetIsValidCreatorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShootableTargetIsActiveLastAtSensor* QueryShootableTargetIsActiveLastAtSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShootableTargetIsActiveLastAtSensor), heap, alignof(QueryShootableTargetIsActiveLastAtSensor));
    auto* node = new (storage) QueryShootableTargetIsActiveLastAtSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShootableTargetIsActiveLastAtSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShooterGetMaxActorNum* QueryShooterGetMaxActorNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShooterGetMaxActorNum), heap, alignof(QueryShooterGetMaxActorNum));
    auto* node = new (storage) QueryShooterGetMaxActorNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShooterGetMaxActorNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShooterGetPreparedActorPosition* QueryShooterGetPreparedActorPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShooterGetPreparedActorPosition), heap, alignof(QueryShooterGetPreparedActorPosition));
    auto* node = new (storage) QueryShooterGetPreparedActorPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShooterGetPreparedActorPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySkulltulaIsAttackRotEnd* QuerySkulltulaIsAttackRotEnd::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySkulltulaIsAttackRotEnd), heap, alignof(QuerySkulltulaIsAttackRotEnd));
    auto* node = new (storage) QuerySkulltulaIsAttackRotEnd;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySkulltulaIsAttackRotEnd;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySmallKeyNum* QuerySmallKeyNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySmallKeyNum), heap, alignof(QuerySmallKeyNum));
    auto* node = new (storage) QuerySmallKeyNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySmallKeyNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryStepSwitchIsOnAffectObject* QueryStepSwitchIsOnAffectObject::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryStepSwitchIsOnAffectObject), heap, alignof(QueryStepSwitchIsOnAffectObject));
    auto* node = new (storage) QueryStepSwitchIsOnAffectObject;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryStepSwitchIsOnAffectObject;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryStepSwitchIsOnAmosStatue* QueryStepSwitchIsOnAmosStatue::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryStepSwitchIsOnAmosStatue), heap, alignof(QueryStepSwitchIsOnAmosStatue));
    auto* node = new (storage) QueryStepSwitchIsOnAmosStatue;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryStepSwitchIsOnAmosStatue;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTailpasaranGetGuardASCommand* QueryTailpasaranGetGuardASCommand::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTailpasaranGetGuardASCommand), heap, alignof(QueryTailpasaranGetGuardASCommand));
    auto* node = new (storage) QueryTailpasaranGetGuardASCommand;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTailpasaranGetGuardASCommand;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetActorHasAffordance* QueryTargetActorHasAffordance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetActorHasAffordance), heap, alignof(QueryTargetActorHasAffordance));
    auto* node = new (storage) QueryTargetActorHasAffordance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetActorHasAffordance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetBallAttackIsGrace* QueryTargetBallAttackIsGrace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetBallAttackIsGrace), heap, alignof(QueryTargetBallAttackIsGrace));
    auto* node = new (storage) QueryTargetBallAttackIsGrace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetBallAttackIsGrace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetEquippedBurnableShield* QueryTargetEquippedBurnableShield::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetEquippedBurnableShield), heap, alignof(QueryTargetEquippedBurnableShield));
    auto* node = new (storage) QueryTargetEquippedBurnableShield;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetEquippedBurnableShield;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetGetIsActiveSkipASEvent* QueryTargetGetIsActiveSkipASEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetGetIsActiveSkipASEvent), heap, alignof(QueryTargetGetIsActiveSkipASEvent));
    auto* node = new (storage) QueryTargetGetIsActiveSkipASEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetGetIsActiveSkipASEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetGetLastLockOnCameraLookPos* QueryTargetGetLastLockOnCameraLookPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetGetLastLockOnCameraLookPos), heap, alignof(QueryTargetGetLastLockOnCameraLookPos));
    auto* node = new (storage) QueryTargetGetLastLockOnCameraLookPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetGetLastLockOnCameraLookPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetGetTargetEquipedMirrorShieldAbsorbElement* QueryTargetGetTargetEquipedMirrorShieldAbsorbElement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetGetTargetEquipedMirrorShieldAbsorbElement), heap, alignof(QueryTargetGetTargetEquipedMirrorShieldAbsorbElement));
    auto* node = new (storage) QueryTargetGetTargetEquipedMirrorShieldAbsorbElement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetGetTargetEquipedMirrorShieldAbsorbElement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetGetTargetInfoPtr* QueryTargetGetTargetInfoPtr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetGetTargetInfoPtr), heap, alignof(QueryTargetGetTargetInfoPtr));
    auto* node = new (storage) QueryTargetGetTargetInfoPtr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetGetTargetInfoPtr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetInfoIsActiveLastAtSensor* QueryTargetInfoIsActiveLastAtSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetInfoIsActiveLastAtSensor), heap, alignof(QueryTargetInfoIsActiveLastAtSensor));
    auto* node = new (storage) QueryTargetInfoIsActiveLastAtSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetInfoIsActiveLastAtSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsAfterRevivalFairyInvincible* QueryTargetIsAfterRevivalFairyInvincible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsAfterRevivalFairyInvincible), heap, alignof(QueryTargetIsAfterRevivalFairyInvincible));
    auto* node = new (storage) QueryTargetIsAfterRevivalFairyInvincible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsAfterRevivalFairyInvincible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsInAttackMotion* QueryTargetIsInAttackMotion::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsInAttackMotion), heap, alignof(QueryTargetIsInAttackMotion));
    auto* node = new (storage) QueryTargetIsInAttackMotion;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsInAttackMotion;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsInAttackMotionLastFrame* QueryTargetIsInAttackMotionLastFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsInAttackMotionLastFrame), heap, alignof(QueryTargetIsInAttackMotionLastFrame));
    auto* node = new (storage) QueryTargetIsInAttackMotionLastFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsInAttackMotionLastFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsInWater* QueryTargetIsInWater::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsInWater), heap, alignof(QueryTargetIsInWater));
    auto* node = new (storage) QueryTargetIsInWater;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsInWater;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsLastLiftableOnGround* QueryTargetIsLastLiftableOnGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsLastLiftableOnGround), heap, alignof(QueryTargetIsLastLiftableOnGround));
    auto* node = new (storage) QueryTargetIsLastLiftableOnGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsLastLiftableOnGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsMatchTargetSlot* QueryTargetIsMatchTargetSlot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsMatchTargetSlot), heap, alignof(QueryTargetIsMatchTargetSlot));
    auto* node = new (storage) QueryTargetIsMatchTargetSlot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsMatchTargetSlot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsOnGround* QueryTargetIsOnGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsOnGround), heap, alignof(QueryTargetIsOnGround));
    auto* node = new (storage) QueryTargetIsOnGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsOnGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsSuspiciousFlagOn* QueryTargetIsSuspiciousFlagOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsSuspiciousFlagOn), heap, alignof(QueryTargetIsSuspiciousFlagOn));
    auto* node = new (storage) QueryTargetIsSuspiciousFlagOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsSuspiciousFlagOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsSwim* QueryTargetIsSwim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsSwim), heap, alignof(QueryTargetIsSwim));
    auto* node = new (storage) QueryTargetIsSwim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsSwim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsUngettableInWater* QueryTargetIsUngettableInWater::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsUngettableInWater), heap, alignof(QueryTargetIsUngettableInWater));
    auto* node = new (storage) QueryTargetIsUngettableInWater;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsUngettableInWater;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTektiteIsLand* QueryTektiteIsLand::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTektiteIsLand), heap, alignof(QueryTektiteIsLand));
    auto* node = new (storage) QueryTektiteIsLand;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTektiteIsLand;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTektiteReturnHomePosition* QueryTektiteReturnHomePosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTektiteReturnHomePosition), heap, alignof(QueryTektiteReturnHomePosition));
    auto* node = new (storage) QueryTektiteReturnHomePosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTektiteReturnHomePosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTentacleGetKnockBackDirection* QueryTentacleGetKnockBackDirection::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTentacleGetKnockBackDirection), heap, alignof(QueryTentacleGetKnockBackDirection));
    auto* node = new (storage) QueryTentacleGetKnockBackDirection;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTentacleGetKnockBackDirection;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTestSample* QueryTestSample::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTestSample), heap, alignof(QueryTestSample));
    auto* node = new (storage) QueryTestSample;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTestSample;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTombStoneExistsSpiritActor* QueryTombStoneExistsSpiritActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTombStoneExistsSpiritActor), heap, alignof(QueryTombStoneExistsSpiritActor));
    auto* node = new (storage) QueryTombStoneExistsSpiritActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTombStoneExistsSpiritActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTwinrovaBeamIsHitGround* QueryTwinrovaBeamIsHitGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTwinrovaBeamIsHitGround), heap, alignof(QueryTwinrovaBeamIsHitGround));
    auto* node = new (storage) QueryTwinrovaBeamIsHitGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTwinrovaBeamIsHitGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTwinrovaBulletIsShootChemicalArea* QueryTwinrovaBulletIsShootChemicalArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTwinrovaBulletIsShootChemicalArea), heap, alignof(QueryTwinrovaBulletIsShootChemicalArea));
    auto* node = new (storage) QueryTwinrovaBulletIsShootChemicalArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTwinrovaBulletIsShootChemicalArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTwinrovaGetExpectedChargeBeamHitPos* QueryTwinrovaGetExpectedChargeBeamHitPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTwinrovaGetExpectedChargeBeamHitPos), heap, alignof(QueryTwinrovaGetExpectedChargeBeamHitPos));
    auto* node = new (storage) QueryTwinrovaGetExpectedChargeBeamHitPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTwinrovaGetExpectedChargeBeamHitPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryUserPerceptionGetDirX* QueryUserPerceptionGetDirX::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryUserPerceptionGetDirX), heap, alignof(QueryUserPerceptionGetDirX));
    auto* node = new (storage) QueryUserPerceptionGetDirX;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryUserPerceptionGetDirX;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryUserPerceptionGetDirZ* QueryUserPerceptionGetDirZ::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryUserPerceptionGetDirZ), heap, alignof(QueryUserPerceptionGetDirZ));
    auto* node = new (storage) QueryUserPerceptionGetDirZ;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryUserPerceptionGetDirZ;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolumeStatsIsTargetPosIndoor* QueryVolumeStatsIsTargetPosIndoor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolumeStatsIsTargetPosIndoor), heap, alignof(QueryVolumeStatsIsTargetPosIndoor));
    auto* node = new (storage) QueryVolumeStatsIsTargetPosIndoor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolumeStatsIsTargetPosIndoor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolumeStatsUserIsPlayerInFirstRoom* QueryVolumeStatsUserIsPlayerInFirstRoom::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolumeStatsUserIsPlayerInFirstRoom), heap, alignof(QueryVolumeStatsUserIsPlayerInFirstRoom));
    auto* node = new (storage) QueryVolumeStatsUserIsPlayerInFirstRoom;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolumeStatsUserIsPlayerInFirstRoom;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolvagiaGetAppearSignNumFromCurrentLife* QueryVolvagiaGetAppearSignNumFromCurrentLife::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolvagiaGetAppearSignNumFromCurrentLife), heap, alignof(QueryVolvagiaGetAppearSignNumFromCurrentLife));
    auto* node = new (storage) QueryVolvagiaGetAppearSignNumFromCurrentLife;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolvagiaGetAppearSignNumFromCurrentLife;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolvagiaGetHolePos* QueryVolvagiaGetHolePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolvagiaGetHolePos), heap, alignof(QueryVolvagiaGetHolePos));
    auto* node = new (storage) QueryVolvagiaGetHolePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolvagiaGetHolePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolvagiaGetMoveTargetPosAndDir* QueryVolvagiaGetMoveTargetPosAndDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolvagiaGetMoveTargetPosAndDir), heap, alignof(QueryVolvagiaGetMoveTargetPosAndDir));
    auto* node = new (storage) QueryVolvagiaGetMoveTargetPosAndDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolvagiaGetMoveTargetPosAndDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolvagiaGetRoomCenterPos* QueryVolvagiaGetRoomCenterPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolvagiaGetRoomCenterPos), heap, alignof(QueryVolvagiaGetRoomCenterPos));
    auto* node = new (storage) QueryVolvagiaGetRoomCenterPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolvagiaGetRoomCenterPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWallmasterGetIsTargetEnableGrab* QueryWallmasterGetIsTargetEnableGrab::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWallmasterGetIsTargetEnableGrab), heap, alignof(QueryWallmasterGetIsTargetEnableGrab));
    auto* node = new (storage) QueryWallmasterGetIsTargetEnableGrab;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWallmasterGetIsTargetEnableGrab;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWallmasterGetWarpPosFromAnchor* QueryWallmasterGetWarpPosFromAnchor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWallmasterGetWarpPosFromAnchor), heap, alignof(QueryWallmasterGetWarpPosFromAnchor));
    auto* node = new (storage) QueryWallmasterGetWarpPosFromAnchor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWallmasterGetWarpPosFromAnchor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWallmasterSafetyCheckCeiling* QueryWallmasterSafetyCheckCeiling::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWallmasterSafetyCheckCeiling), heap, alignof(QueryWallmasterSafetyCheckCeiling));
    auto* node = new (storage) QueryWallmasterSafetyCheckCeiling;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWallmasterSafetyCheckCeiling;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWorldInfoGetDungeonRoomID* QueryWorldInfoGetDungeonRoomID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWorldInfoGetDungeonRoomID), heap, alignof(QueryWorldInfoGetDungeonRoomID));
    auto* node = new (storage) QueryWorldInfoGetDungeonRoomID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWorldInfoGetDungeonRoomID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWorldInfoGetIsUnderRoof* QueryWorldInfoGetIsUnderRoof::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWorldInfoGetIsUnderRoof), heap, alignof(QueryWorldInfoGetIsUnderRoof));
    auto* node = new (storage) QueryWorldInfoGetIsUnderRoof;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWorldInfoGetIsUnderRoof;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QyeryMorphaTentacleContactCheck* QyeryMorphaTentacleContactCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QyeryMorphaTentacleContactCheck), heap, alignof(QyeryMorphaTentacleContactCheck));
    auto* node = new (storage) QyeryMorphaTentacleContactCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QyeryMorphaTentacleContactCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
_LocalModule_8237c653e758Module* _LocalModule_8237c653e758Module::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(_LocalModule_8237c653e758Module), heap, alignof(_LocalModule_8237c653e758Module));
    auto* node = new (storage) _LocalModule_8237c653e758Module;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai___LocalModule_8237c653e758Module;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorMiniGameCatchCuccoHint* SelectorMiniGameCatchCuccoHint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorMiniGameCatchCuccoHint), heap, alignof(SelectorMiniGameCatchCuccoHint));
    auto* node = new (storage) SelectorMiniGameCatchCuccoHint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SelectorMiniGameCatchCuccoHint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerMainSchedulerBase* SelectorPlayerMainSchedulerBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerMainSchedulerBase), heap, alignof(SelectorPlayerMainSchedulerBase));
    auto* node = new (storage) SelectorPlayerMainSchedulerBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SelectorPlayerMainSchedulerBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSchedulerBase* SelectorPlayerSchedulerBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSchedulerBase), heap, alignof(SelectorPlayerSchedulerBase));
    auto* node = new (storage) SelectorPlayerSchedulerBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SelectorPlayerSchedulerBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSelectorBase* SelectorPlayerSelectorBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSelectorBase), heap, alignof(SelectorPlayerSelectorBase));
    auto* node = new (storage) SelectorPlayerSelectorBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SelectorPlayerSelectorBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SelectorPlayerSubSchedulerBase* SelectorPlayerSubSchedulerBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SelectorPlayerSubSchedulerBase), heap, alignof(SelectorPlayerSubSchedulerBase));
    auto* node = new (storage) SelectorPlayerSubSchedulerBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SelectorPlayerSubSchedulerBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldCheckIsReticleDirectedToTheSun* HoldCheckIsReticleDirectedToTheSun::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldCheckIsReticleDirectedToTheSun), heap, alignof(HoldCheckIsReticleDirectedToTheSun));
    auto* node = new (storage) HoldCheckIsReticleDirectedToTheSun;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldCheckIsReticleDirectedToTheSun;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldCheckScreenFade* HoldCheckScreenFade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldCheckScreenFade), heap, alignof(HoldCheckScreenFade));
    auto* node = new (storage) HoldCheckScreenFade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldCheckScreenFade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldDungeonRoomQueryIsInCurrentSpace* HoldDungeonRoomQueryIsInCurrentSpace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldDungeonRoomQueryIsInCurrentSpace), heap, alignof(HoldDungeonRoomQueryIsInCurrentSpace));
    auto* node = new (storage) HoldDungeonRoomQueryIsInCurrentSpace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__HoldDungeonRoomQueryIsInCurrentSpace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldHountedWastelandOutArea* HoldHountedWastelandOutArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldHountedWastelandOutArea), heap, alignof(HoldHountedWastelandOutArea));
    auto* node = new (storage) HoldHountedWastelandOutArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldHountedWastelandOutArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldPlayerGetPlayerStateBase* HoldPlayerGetPlayerStateBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldPlayerGetPlayerStateBase), heap, alignof(HoldPlayerGetPlayerStateBase));
    auto* node = new (storage) HoldPlayerGetPlayerStateBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__HoldPlayerGetPlayerStateBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldPoeBigGetCanAppear* HoldPoeBigGetCanAppear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldPoeBigGetCanAppear), heap, alignof(HoldPoeBigGetCanAppear));
    auto* node = new (storage) HoldPoeBigGetCanAppear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldPoeBigGetCanAppear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldSoundAddRoomReverbFusedGain* HoldSoundAddRoomReverbFusedGain::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldSoundAddRoomReverbFusedGain), heap, alignof(HoldSoundAddRoomReverbFusedGain));
    auto* node = new (storage) HoldSoundAddRoomReverbFusedGain;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__HoldSoundAddRoomReverbFusedGain;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldSunEffect* HoldSunEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldSunEffect), heap, alignof(HoldSunEffect));
    auto* node = new (storage) HoldSunEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldSunEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmGetAppearanceDateTime* HoldWmGetAppearanceDateTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmGetAppearanceDateTime), heap, alignof(HoldWmGetAppearanceDateTime));
    auto* node = new (storage) HoldWmGetAppearanceDateTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmGetAppearanceDateTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetEnvEffect* HoldWmSetEnvEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetEnvEffect), heap, alignof(HoldWmSetEnvEffect));
    auto* node = new (storage) HoldWmSetEnvEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetEnvEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetEnvPaletteAreaUniqueDefault* HoldWmSetEnvPaletteAreaUniqueDefault::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetEnvPaletteAreaUniqueDefault), heap, alignof(HoldWmSetEnvPaletteAreaUniqueDefault));
    auto* node = new (storage) HoldWmSetEnvPaletteAreaUniqueDefault;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetEnvPaletteAreaUniqueDefault;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetForceDefaultEnvPalette* HoldWmSetForceDefaultEnvPalette::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetForceDefaultEnvPalette), heap, alignof(HoldWmSetForceDefaultEnvPalette));
    auto* node = new (storage) HoldWmSetForceDefaultEnvPalette;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetForceDefaultEnvPalette;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetMultiBattleArea* HoldWmSetMultiBattleArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetMultiBattleArea), heap, alignof(HoldWmSetMultiBattleArea));
    auto* node = new (storage) HoldWmSetMultiBattleArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetMultiBattleArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSunMoonInvisible* HoldWmSunMoonInvisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSunMoonInvisible), heap, alignof(HoldWmSunMoonInvisible));
    auto* node = new (storage) HoldWmSunMoonInvisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSunMoonInvisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
NodeBaseHold* NodeBaseHold::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(NodeBaseHold), heap, alignof(NodeBaseHold));
    auto* node = new (storage) NodeBaseHold;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__NodeBaseHold;
    return node;
}
}  // namespace game::ai

namespace game::ai {
NodeBaseOperate* NodeBaseOperate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(NodeBaseOperate), heap, alignof(NodeBaseOperate));
    auto* node = new (storage) NodeBaseOperate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__NodeBaseOperate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
NodeBaseTrigger* NodeBaseTrigger::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(NodeBaseTrigger), heap, alignof(NodeBaseTrigger));
    auto* node = new (storage) NodeBaseTrigger;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__NodeBaseTrigger;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OperateMathLessThanS32* OperateMathLessThanS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OperateMathLessThanS32), heap, alignof(OperateMathLessThanS32));
    auto* node = new (storage) OperateMathLessThanS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OperateMathLessThanS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerDarkLinkRoomInvisibleNextRoom* TriggerDarkLinkRoomInvisibleNextRoom::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerDarkLinkRoomInvisibleNextRoom), heap, alignof(TriggerDarkLinkRoomInvisibleNextRoom));
    auto* node = new (storage) TriggerDarkLinkRoomInvisibleNextRoom;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerDarkLinkRoomInvisibleNextRoom;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerDarkLinkRoomInvisiblePrevRoom* TriggerDarkLinkRoomInvisiblePrevRoom::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerDarkLinkRoomInvisiblePrevRoom), heap, alignof(TriggerDarkLinkRoomInvisiblePrevRoom));
    auto* node = new (storage) TriggerDarkLinkRoomInvisiblePrevRoom;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerDarkLinkRoomInvisiblePrevRoom;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerDarkLinkRoomResetInvisible* TriggerDarkLinkRoomResetInvisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerDarkLinkRoomResetInvisible), heap, alignof(TriggerDarkLinkRoomResetInvisible));
    auto* node = new (storage) TriggerDarkLinkRoomResetInvisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerDarkLinkRoomResetInvisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerGameSafetyStop* TriggerGameSafetyStop::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerGameSafetyStop), heap, alignof(TriggerGameSafetyStop));
    auto* node = new (storage) TriggerGameSafetyStop;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerGameSafetyStop;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerGeneralRequestOpenSimpleInfo* TriggerGeneralRequestOpenSimpleInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerGeneralRequestOpenSimpleInfo), heap, alignof(TriggerGeneralRequestOpenSimpleInfo));
    auto* node = new (storage) TriggerGeneralRequestOpenSimpleInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerGeneralRequestOpenSimpleInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerMiniGameTimerStart* TriggerMiniGameTimerStart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerMiniGameTimerStart), heap, alignof(TriggerMiniGameTimerStart));
    auto* node = new (storage) TriggerMiniGameTimerStart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerMiniGameTimerStart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteOneShotRequestGameScreenCaptureResize* ExecuteOneShotRequestGameScreenCaptureResize::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteOneShotRequestGameScreenCaptureResize), heap, alignof(ExecuteOneShotRequestGameScreenCaptureResize));
    auto* node = new (storage) ExecuteOneShotRequestGameScreenCaptureResize;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteOneShotRequestGameScreenCaptureResize;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteSetMenuBGTextureToPouchMgr* SeqExecuteSetMenuBGTextureToPouchMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteSetMenuBGTextureToPouchMgr), heap, alignof(SeqExecuteSetMenuBGTextureToPouchMgr));
    auto* node = new (storage) SeqExecuteSetMenuBGTextureToPouchMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteSetMenuBGTextureToPouchMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitCullingReady* SeqExecuteWaitCullingReady::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitCullingReady), heap, alignof(SeqExecuteWaitCullingReady));
    auto* node = new (storage) SeqExecuteWaitCullingReady;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqExecuteWaitCullingReady;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitInitializeEventMgr* SeqExecuteWaitInitializeEventMgr::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitInitializeEventMgr), heap, alignof(SeqExecuteWaitInitializeEventMgr));
    auto* node = new (storage) SeqExecuteWaitInitializeEventMgr;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteWaitInitializeEventMgr;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteWaitLoadEventSetting* SeqExecuteWaitLoadEventSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteWaitLoadEventSetting), heap, alignof(SeqExecuteWaitLoadEventSetting));
    auto* node = new (storage) SeqExecuteWaitLoadEventSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteWaitLoadEventSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqDestroyCaptionMgrSceneHeap* SeqDestroyCaptionMgrSceneHeap::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqDestroyCaptionMgrSceneHeap), heap, alignof(SeqDestroyCaptionMgrSceneHeap));
    auto* node = new (storage) SeqDestroyCaptionMgrSceneHeap;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqDestroyCaptionMgrSceneHeap;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAllocTextureForIconCapture* SeqOneShotAllocTextureForIconCapture::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAllocTextureForIconCapture), heap, alignof(SeqOneShotAllocTextureForIconCapture));
    auto* node = new (storage) SeqOneShotAllocTextureForIconCapture;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotAllocTextureForIconCapture;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotClearLODJudgeLayer* SeqOneShotClearLODJudgeLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotClearLODJudgeLayer), heap, alignof(SeqOneShotClearLODJudgeLayer));
    auto* node = new (storage) SeqOneShotClearLODJudgeLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotClearLODJudgeLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotDungeonRequestSendMessageEventProxyRequestActor* SeqOneShotDungeonRequestSendMessageEventProxyRequestActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotDungeonRequestSendMessageEventProxyRequestActor), heap, alignof(SeqOneShotDungeonRequestSendMessageEventProxyRequestActor));
    auto* node = new (storage) SeqOneShotDungeonRequestSendMessageEventProxyRequestActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotDungeonRequestSendMessageEventProxyRequestActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEnableRestoreBG* SeqOneShotEnableRestoreBG::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEnableRestoreBG), heap, alignof(SeqOneShotEnableRestoreBG));
    auto* node = new (storage) SeqOneShotEnableRestoreBG;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotEnableRestoreBG;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEndMonitorRecord* SeqOneShotEndMonitorRecord::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEndMonitorRecord), heap, alignof(SeqOneShotEndMonitorRecord));
    auto* node = new (storage) SeqOneShotEndMonitorRecord;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEndMonitorRecord;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotEventRequestForceSkip* SeqOneShotEventRequestForceSkip::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotEventRequestForceSkip), heap, alignof(SeqOneShotEventRequestForceSkip));
    auto* node = new (storage) SeqOneShotEventRequestForceSkip;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotEventRequestForceSkip;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotForbitNextOpenDirectSound* SeqOneShotForbitNextOpenDirectSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotForbitNextOpenDirectSound), heap, alignof(SeqOneShotForbitNextOpenDirectSound));
    auto* node = new (storage) SeqOneShotForbitNextOpenDirectSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotForbitNextOpenDirectSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotFreeTextureForIconCapture* SeqOneShotFreeTextureForIconCapture::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotFreeTextureForIconCapture), heap, alignof(SeqOneShotFreeTextureForIconCapture));
    auto* node = new (storage) SeqOneShotFreeTextureForIconCapture;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotFreeTextureForIconCapture;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotPlayedNaviEvent* SeqOneShotPlayedNaviEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotPlayedNaviEvent), heap, alignof(SeqOneShotPlayedNaviEvent));
    auto* node = new (storage) SeqOneShotPlayedNaviEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotPlayedNaviEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestDucking* SeqOneShotRequestDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestDucking), heap, alignof(SeqOneShotRequestDucking));
    auto* node = new (storage) SeqOneShotRequestDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotRequestDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotRequestSaveLoadIcon* SeqOneShotRequestSaveLoadIcon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotRequestSaveLoadIcon), heap, alignof(SeqOneShotRequestSaveLoadIcon));
    auto* node = new (storage) SeqOneShotRequestSaveLoadIcon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotRequestSaveLoadIcon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetForbidAutoTraverse* SeqOneShotResetForbidAutoTraverse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetForbidAutoTraverse), heap, alignof(SeqOneShotResetForbidAutoTraverse));
    auto* node = new (storage) SeqOneShotResetForbidAutoTraverse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetForbidAutoTraverse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetForceIntervalFrame* SeqOneShotResetForceIntervalFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetForceIntervalFrame), heap, alignof(SeqOneShotResetForceIntervalFrame));
    auto* node = new (storage) SeqOneShotResetForceIntervalFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetForceIntervalFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetMenuInstantTips* SeqOneShotResetMenuInstantTips::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetMenuInstantTips), heap, alignof(SeqOneShotResetMenuInstantTips));
    auto* node = new (storage) SeqOneShotResetMenuInstantTips;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetMenuInstantTips;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotResetSound* SeqOneShotResetSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotResetSound), heap, alignof(SeqOneShotResetSound));
    auto* node = new (storage) SeqOneShotResetSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotResetSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSceneRequestCreateResidentActors* SeqOneShotSceneRequestCreateResidentActors::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSceneRequestCreateResidentActors), heap, alignof(SeqOneShotSceneRequestCreateResidentActors));
    auto* node = new (storage) SeqOneShotSceneRequestCreateResidentActors;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSceneRequestCreateResidentActors;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetCaptionMgrCanReceiveLoadRequest* SeqOneShotSetCaptionMgrCanReceiveLoadRequest::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetCaptionMgrCanReceiveLoadRequest), heap, alignof(SeqOneShotSetCaptionMgrCanReceiveLoadRequest));
    auto* node = new (storage) SeqOneShotSetCaptionMgrCanReceiveLoadRequest;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetCaptionMgrCanReceiveLoadRequest;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetForbidAutoTraverse* SeqOneShotSetForbidAutoTraverse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetForbidAutoTraverse), heap, alignof(SeqOneShotSetForbidAutoTraverse));
    auto* node = new (storage) SeqOneShotSetForbidAutoTraverse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetForbidAutoTraverse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataAppearScarecrowFalseAll* SeqOneShotSetGameDataAppearScarecrowFalseAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataAppearScarecrowFalseAll), heap, alignof(SeqOneShotSetGameDataAppearScarecrowFalseAll));
    auto* node = new (storage) SeqOneShotSetGameDataAppearScarecrowFalseAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataAppearScarecrowFalseAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetLODJudgeLayer* SeqOneShotSetLODJudgeLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetLODJudgeLayer), heap, alignof(SeqOneShotSetLODJudgeLayer));
    auto* node = new (storage) SeqOneShotSetLODJudgeLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetLODJudgeLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetRenderingModeCamera* SeqOneShotSetRenderingModeCamera::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetRenderingModeCamera), heap, alignof(SeqOneShotSetRenderingModeCamera));
    auto* node = new (storage) SeqOneShotSetRenderingModeCamera;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetRenderingModeCamera;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetUICurrentMapType* SeqOneShotSetUICurrentMapType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetUICurrentMapType), heap, alignof(SeqOneShotSetUICurrentMapType));
    auto* node = new (storage) SeqOneShotSetUICurrentMapType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetUICurrentMapType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetVisibleForMiniGameOnEvent* SeqOneShotSetVisibleForMiniGameOnEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetVisibleForMiniGameOnEvent), heap, alignof(SeqOneShotSetVisibleForMiniGameOnEvent));
    auto* node = new (storage) SeqOneShotSetVisibleForMiniGameOnEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetVisibleForMiniGameOnEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetupForDevelopMonitorPlay* SeqOneShotSetupForDevelopMonitorPlay::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetupForDevelopMonitorPlay), heap, alignof(SeqOneShotSetupForDevelopMonitorPlay));
    auto* node = new (storage) SeqOneShotSetupForDevelopMonitorPlay;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotSetupForDevelopMonitorPlay;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotStartMonitorRecord* SeqOneShotStartMonitorRecord::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotStartMonitorRecord), heap, alignof(SeqOneShotStartMonitorRecord));
    auto* node = new (storage) SeqOneShotStartMonitorRecord;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotStartMonitorRecord;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotStopMessageVoice* SeqOneShotStopMessageVoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotStopMessageVoice), heap, alignof(SeqOneShotStopMessageVoice));
    auto* node = new (storage) SeqOneShotStopMessageVoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotStopMessageVoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotStopSongEstimate* SeqOneShotStopSongEstimate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotStopSongEstimate), heap, alignof(SeqOneShotStopSongEstimate));
    auto* node = new (storage) SeqOneShotStopSongEstimate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__SeqOneShotStopSongEstimate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUnloadFile* SeqOneShotUnloadFile::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUnloadFile), heap, alignof(SeqOneShotUnloadFile));
    auto* node = new (storage) SeqOneShotUnloadFile;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotUnloadFile;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotUnloadScreenByLifetimeGroup* SeqOneShotUnloadScreenByLifetimeGroup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotUnloadScreenByLifetimeGroup), heap, alignof(SeqOneShotUnloadScreenByLifetimeGroup));
    auto* node = new (storage) SeqOneShotUnloadScreenByLifetimeGroup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotUnloadScreenByLifetimeGroup;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneshotEnableAutoConnectSpy* SeqOneshotEnableAutoConnectSpy::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneshotEnableAutoConnectSpy), heap, alignof(SeqOneshotEnableAutoConnectSpy));
    auto* node = new (storage) SeqOneshotEnableAutoConnectSpy;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneshotEnableAutoConnectSpy;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneshotSetVisibleDebugTelop* SeqOneshotSetVisibleDebugTelop::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneshotSetVisibleDebugTelop), heap, alignof(SeqOneshotSetVisibleDebugTelop));
    auto* node = new (storage) SeqOneshotSetVisibleDebugTelop;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneshotSetVisibleDebugTelop;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqGetPrequelTimeDivision* SeqGetPrequelTimeDivision::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqGetPrequelTimeDivision), heap, alignof(SeqGetPrequelTimeDivision));
    auto* node = new (storage) SeqGetPrequelTimeDivision;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqGetPrequelTimeDivision;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetCurrentLocation* SeqQueryGetCurrentLocation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetCurrentLocation), heap, alignof(SeqQueryGetCurrentLocation));
    auto* node = new (storage) SeqQueryGetCurrentLocation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetCurrentLocation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetDungeonHintName* SeqQueryGetDungeonHintName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetDungeonHintName), heap, alignof(SeqQueryGetDungeonHintName));
    auto* node = new (storage) SeqQueryGetDungeonHintName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetDungeonHintName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetIsPlayerRidingTargetPrepareJump* SeqQueryGetIsPlayerRidingTargetPrepareJump::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetIsPlayerRidingTargetPrepareJump), heap, alignof(SeqQueryGetIsPlayerRidingTargetPrepareJump));
    auto* node = new (storage) SeqQueryGetIsPlayerRidingTargetPrepareJump;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetIsPlayerRidingTargetPrepareJump;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryHasAoCMQ* SeqQueryHasAoCMQ::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryHasAoCMQ), heap, alignof(SeqQueryHasAoCMQ));
    auto* node = new (storage) SeqQueryHasAoCMQ;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryHasAoCMQ;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsClosablePouch* SeqQueryIsClosablePouch::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsClosablePouch), heap, alignof(SeqQueryIsClosablePouch));
    auto* node = new (storage) SeqQueryIsClosablePouch;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsClosablePouch;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsDisplayMiniMapOnEvent* SeqQueryIsDisplayMiniMapOnEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsDisplayMiniMapOnEvent), heap, alignof(SeqQueryIsDisplayMiniMapOnEvent));
    auto* node = new (storage) SeqQueryIsDisplayMiniMapOnEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsDisplayMiniMapOnEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsEnableRandomPlayerStatus* SeqQueryIsEnableRandomPlayerStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsEnableRandomPlayerStatus), heap, alignof(SeqQueryIsEnableRandomPlayerStatus));
    auto* node = new (storage) SeqQueryIsEnableRandomPlayerStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsEnableRandomPlayerStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsInDungeon* SeqQueryIsInDungeon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsInDungeon), heap, alignof(SeqQueryIsInDungeon));
    auto* node = new (storage) SeqQueryIsInDungeon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsInDungeon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsLoadingPause* SeqQueryIsLoadingPause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsLoadingPause), heap, alignof(SeqQueryIsLoadingPause));
    auto* node = new (storage) SeqQueryIsLoadingPause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsLoadingPause;
    return node;
}
}  // namespace game::ai

