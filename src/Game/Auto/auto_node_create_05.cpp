#include "game/cls/autoNodeCreate05.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__ExecuteQuadrupedRequestControllerRumbleByASEvent[];
extern void* gVtable_game_ai__ExecuteQuadrupedRequestUpdateBrain[];
extern void* gVtable_game_ai__ExecuteRagdollReactionsetIsEnableAutoReaction[];
extern void* gVtable_game_ai__ExecuteRegisterLocatorPosLostWoodBgm[];
extern void* gVtable_game_ai__ExecuteRequestDeathInsideLava[];
extern void* gVtable_game_ai__ExecuteRidableRequestWaitingForEventStartInterval[];
extern void* gVtable_game_ai__ExecuteRiderSetDesiredGear[];
extern void* gVtable_game_ai__ExecuteRiderSetTargetPos[];
extern void* gVtable_game_ai__ExecuteRollingRockGerudoTrainingGroundAddImpulse[];
extern void* gVtable_game_ai__ExecuteRollingRockSpawnActorControl[];
extern void* gVtable_game_ai__ExecuteRupeeCounterView[];
extern void* gVtable_game_ai__ExecuteSensorHitSetupAttackForTailpasaran[];
extern void* gVtable_game_ai__ExecuteSetAgonyStoneDungeonRoomID[];
extern void* gVtable_game_ai__ExecuteSetOneTimeEnemyDamageColor[];
extern void* gVtable_game_ai__ExecuteSkullKidSetDirectionAngle[];
extern void* gVtable_game_ai__ExecuteSoundPortal[];
extern void* gVtable_game_ai__ExecuteSpringOutEnemyDelete[];
extern void* gVtable_game_ai__ExecuteSyncPlacementWithMaterialAnimation[];
extern void* gVtable_game_ai__ExecuteTargetRequestSpCameraAnmToSelf[];
extern void* gVtable_game_ai__ExecuteTektiteEdgeSlip[];
extern void* gVtable_game_ai__ExecuteTektiteJumpWaitPosition[];
extern void* gVtable_game_ai__ExecuteTestSample[];
extern void* gVtable_game_ai__ExecuteTwinrovaAnimeDrivenStop[];
extern void* gVtable_game_ai__ExecuteUpdateTorchSubtype[];
extern void* gVtable_game_ai__ExecuteVolvagiaCalcAnimeDrivenTurn[];
extern void* gVtable_game_ai__ExecuteWorldMgrThunderMgrOverwriteLightningRot[];
extern void* gVtable_game_ai__ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos[];
extern void* gVtable_game_ai__OnShotPhysicsCctEnableChainController[];
extern void* gVtable_game_ai__OnShotStartWindFlowRadial[];
extern void* gVtable_game_ai__OneShotAIScheduleChangePhysicsSettingBase[];
extern void* gVtable_game_ai__OneShotAIScheduleReflectSectionFlagChange[];
extern void* gVtable_game_ai__OneShotAIScheduleResetLastInterestReceiveInfo[];
extern void* gVtable_game_ai__OneShotAIScheduleSetAfterTerrorTimer[];
extern void* gVtable_game_ai__OneShotAIScheduleSetFlyMoveFirstRailPointIndex[];
extern void* gVtable_game_ai__OneShotAIScheduleSetReactionDelayTimer[];
extern void* gVtable_game_ai__OneShotAIScheduleTryResetCurrentRailTrace[];
extern void* gVtable_game_ai__OneShotASChangeKakashiDancePartialSetting[];
extern void* gVtable_game_ai__OneShotActorHolderTryConnectActorByKeyFromTargetInfo[];
extern void* gVtable_game_ai__OneShotActorPositionCalculatorResetOtherActorLookPos[];
extern void* gVtable_game_ai__OneShotActorRequestSleep[];
extern void* gVtable_game_ai__OneShotActorResetHomePosAndRot[];
extern void* gVtable_game_ai__OneShotActorSetLODDisableCounter[];
extern void* gVtable_game_ai__OneShotActorUpdatePreActorInstanceVisibilityAll[];
extern void* gVtable_game_ai__OneShotAddGameDataHashCalculatedBase[];
extern void* gVtable_game_ai__OneShotAnimeDrivenMoveSetASPartialSlot[];
extern void* gVtable_game_ai__OneShotAttentionReceiverChangeValid[];
extern void* gVtable_game_ai__OneShotAutoPlacementMgrAddGuaySpawnAnchorPos[];
extern void* gVtable_game_ai__OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos[];
extern void* gVtable_game_ai__Class_84df11a8[];
extern void* gVtable_game_ai__OneShotBarinadeJellyfishActivateAttackParam[];
extern void* gVtable_game_ai__OneShotBarinadeJellyfishEmitOmenLightning[];
extern void* gVtable_game_ai__OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard[];
extern void* gVtable_game_ai__OneShotBarinadeJellyfishStopEmitElectricity[];
extern void* gVtable_game_ai__OneShotBombFlowerFluitSendPickMessage[];
extern void* gVtable_game_ai__OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent[];
extern void* gVtable_game_ai__OneShotCameraSetDefaultProjectionParamater[];
extern void* gVtable_game_ai__OneShotCctSetBounceSuppressorType[];
extern void* gVtable_game_ai__OneShotChemicalRequestDetonate[];
extern void* gVtable_game_ai__OneShotChemicalRequestDry[];
extern void* gVtable_game_ai__OneShotChemicalRequestNotInteractWithWorld[];
extern void* gVtable_game_ai__OneShotChemicalRequestUnaffectedByElement[];
extern void* gVtable_game_ai__OneShotChemicalSetTemporaryNoLightRadiate[];
extern void* gVtable_game_ai__OneShotClearEnemyMessageData[];
extern void* gVtable_game_ai__OneShotClothResetGravity[];
extern void* gVtable_game_ai__OneShotConvTargetToShooter[];
extern void* gVtable_game_ai__OneShotCorrectPlacement[];
extern void* gVtable_game_ai__OneShotDamageCalculatorSetDisableCalcHeadShot[];
extern void* gVtable_game_ai__OneShotDarkLinkASPlayAllUpper[];
extern void* gVtable_game_ai__OneShotDarkLinkCalcKnockBackDegree[];
extern void* gVtable_game_ai__OneShotDarkLinkResetAttackCombo[];
extern void* gVtable_game_ai__OneShotDeathGuayOnProcedures[];
extern void* gVtable_game_ai__OneShotDeathRequestDeathToTargetActor[];
extern void* gVtable_game_ai__OneShotDestructionCreateShape[];
extern void* gVtable_game_ai__OneShotDestructionOverwriteTransform[];
extern void* gVtable_game_ai__OneShotDisableActorReverbAndDelaySoundEffect[];
extern void* gVtable_game_ai__OneShotDropReserveDropItemCreate[];
extern void* gVtable_game_ai__OneShotDungeonBossCommonRequestSpStepRateAtDie[];
extern void* gVtable_game_ai__OneShotDungeonBossGanondorfEmitEffectReflect[];
extern void* gVtable_game_ai__OneShotDungeonUnregisterEventProxyRequestActor[];
extern void* gVtable_game_ai__OneShotDyingMessageShadowTemple[];
extern void* gVtable_game_ai__OneShotEffectCloudDisplayControl[];
extern void* gVtable_game_ai__OneShotEmitDeathMountaionVolcanoEruption[];
extern void* gVtable_game_ai__OneShotEnableActorReverbAndDelaySoundEffect[];
extern void* gVtable_game_ai__OneShotEquipmentUserRemoveDynamicEquipment[];
extern void* gVtable_game_ai__OneShotEquipmentUserRemoveStaticEquipment[];
extern void* gVtable_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB[];
extern void* gVtable_game_ai__OneShotEquipmentUserRequestSetVisible[];
extern void* gVtable_game_ai__OneShotEquipmentUserRequestStaticEquipmentSetVisible[];
extern void* gVtable_game_ai__OneShotEquipmentUserShootArrow[];
extern void* gVtable_game_ai__OneShotEventMemberRequestEventBase[];
extern void* gVtable_game_ai__OneShotFishBattleMovementEnterLeave[];
extern void* gVtable_game_ai__OneShotFishChangePhysicsType[];
extern void* gVtable_game_ai__OneShotFishDoOneShotProcess[];
extern void* gVtable_game_ai__OneShotFishInterestMovementEnterLeave[];
extern void* gVtable_game_ai__OneShotFishSetJumpOutSpeedFromWater[];
extern void* gVtable_game_ai__OneShotFishSetJumpSpeedOnGround[];
extern void* gVtable_game_ai__OneShotFishSetNextStamina[];
extern void* gVtable_game_ai__OneShotFishSetTargetGearAndAccelerationPowerType[];
extern void* gVtable_game_ai__OneShotFittingModelToSlopeChangeEnable[];
extern void* gVtable_game_ai__OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime[];
extern void* gVtable_game_ai__OneShotGameBalanceReleaseReserveInteraction[];
extern void* gVtable_game_ai__OneShotGameBalanceReleaseReserveInteractionAll[];
extern void* gVtable_game_ai__OneShotGameBalanceRequestReserveInteraction[];
extern void* gVtable_game_ai__OneShotGameModelControllerEnableDepthShadowOnly[];
extern void* gVtable_game_ai__OneShotGameModelControllerInvalidateModelLod[];
extern void* gVtable_game_ai__OneShotGameModelControllerResetPropageteParam[];
extern void* gVtable_game_ai__OneShotGameModelControllerSetDirtEffectRatio[];
extern void* gVtable_game_ai__OneShotGameModelControllerSetIceEffect[];
extern void* gVtable_game_ai__OneShotGameModelControllerSetParent[];
extern void* gVtable_game_ai__OneShotGameModelControllerValidateModelLod[];
extern void* gVtable_game_ai__OneShotGameModelcontrollerChangeModelAlphaPropagationFlag[];
extern void* gVtable_game_ai__OneShotGeneralCounterForceFinishCounter[];
extern void* gVtable_game_ai__OneShotGenericResetThisActor[];
extern void* gVtable_game_ai__OneShotGoldTokenDeadAfter[];
extern void* gVtable_game_ai__OneShotGoronLargePotDeleteAndResevePrizeHolderData[];
extern void* gVtable_game_ai__OneShotHorseAddFamiliarity[];
extern void* gVtable_game_ai__OneShotHorseEnableEatHighTargetUpdate[];
extern void* gVtable_game_ai__OneShotHorseEnableEatTargetUpdate[];
extern void* gVtable_game_ai__OneShotIceBlockFloorSetUpConstraint[];
extern void* gVtable_game_ai__OneShotInitNoMoveAnimalRot[];
extern void* gVtable_game_ai__OneShotInstanceGameDataSetBool[];
extern void* gVtable_game_ai__OneShotKeeseRegisteredEnemyDictionary[];
extern void* gVtable_game_ai__OneShotLifeSetDisableWeakPoint[];
extern void* gVtable_game_ai__OneShotLifeSetIsDamagedWhileInvincibile[];
extern void* gVtable_game_ai__OneShotLifterExtinguishLiftable[];
extern void* gVtable_game_ai__OneShotLifterTryRequestFall[];
extern void* gVtable_game_ai__OneShotLoopEffectDispModelLink[];
extern void* gVtable_game_ai__OneShotManualSetBattlePresentation[];
extern void* gVtable_game_ai__OneShotMemoryDataToTarget[];
extern void* gVtable_game_ai__OneShotMiniGameActorReset[];
extern void* gVtable_game_ai__OneShotMiniGameDiggingHoleResetBalloonMessage[];
extern void* gVtable_game_ai__OneShotMiniGameDiggingHoleSoilMessageSend[];
extern void* gVtable_game_ai__OneShotMiniGameDivingRequestCreateActor[];
extern void* gVtable_game_ai__OneShotMiniGameDivingReset[];
extern void* gVtable_game_ai__OneShotModelNoStunIntensityForBarinade[];
extern void* gVtable_game_ai__OneShotMorphaSetRideIndex[];
extern void* gVtable_game_ai__OneShotMorphaSubTentacleEmitPosSet[];
extern void* gVtable_game_ai__OneShotNaviBattleAttentionPosChange[];
extern void* gVtable_game_ai__OneShotNaviResetNaviInfo[];
extern void* gVtable_game_ai__OneShotNaviSetExtensionMessageId[];
extern void* gVtable_game_ai__OneShotNestResetCustomTerritoryKey[];
extern void* gVtable_game_ai__OneShotNestSetCustomTerritoryKey[];
extern void* gVtable_game_ai__OneShotNpcDampe002SetDampeRaceParamIndex[];
extern void* gVtable_game_ai__OneShotNpcProcPhysicsSafetyWhenSleep[];
extern void* gVtable_game_ai__OneShotNpcResetVisitInterestSpotFlagAll[];
extern void* gVtable_game_ai__OneShotOcarinaPointBeforehandLoadEventRequestRegister[];
extern void* gVtable_game_ai__OneShotOwnedHorseRequestDisplayUICannotComeHorse[];
extern void* gVtable_game_ai__OneShotPalmTreeSendMessage[];
extern void* gVtable_game_ai__OneShotPathFindingChangeAvoidanceParameterType[];
extern void* gVtable_game_ai__OneShotPathFindingFinishStateInUserEdge[];
extern void* gVtable_game_ai__OneShotPathFindingSetVertexPullingDistance[];
extern void* gVtable_game_ai__OneShotPerceptionChangeDefaultFilterSense[];
extern void* gVtable_game_ai__OneShotPerceptionKeepSenseParam[];
extern void* gVtable_game_ai__OneShotPerceptionReceiverRegistIgnorePerceptionID[];
extern void* gVtable_game_ai__OneShotPerceptionReceiverSenseSetEnableOrDisable[];
extern void* gVtable_game_ai__OneShotPerceptionResetDefaultFilterSense[];
extern void* gVtable_game_ai__OneShotPerceptionResetSenseScale[];
extern void* gVtable_game_ai__OneShotPerceptionResetTracked[];
extern void* gVtable_game_ai__OneShotPersonalitySetIsTempProhibitLipSync[];
extern void* gVtable_game_ai__OneShotPersonalitySetOverwritePartialSlotFace[];
extern void* gVtable_game_ai__OneShotPhantomGanonRequestBattleStartDisappear[];
extern void* gVtable_game_ai__OneShotPhantomGanonRequestReturnToAppearPos[];
extern void* gVtable_game_ai__OneShotPhantomGanonRequestSendDisappearNotification[];
extern void* gVtable_game_ai__OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon[];
extern void* gVtable_game_ai__OneShotPhysicsAddConstraintToWorld[];
extern void* gVtable_game_ai__OneShotPhysicsAddLinearVelocity[];
extern void* gVtable_game_ai__OneShotPhysicsCctChangeWaterEffectiveHeight[];
extern void* gVtable_game_ai__OneShotPhysicsCctSetEasyToBePushed[];
extern void* gVtable_game_ai__OneShotPhysicsCctSetFollowSurfaceExtMode[];
extern void* gVtable_game_ai__OneShotPhysicsChangeBlockableSubLayerHitMaskEntity[];
extern void* gVtable_game_ai__OneShotPhysicsChangeRidableAll[];
extern void* gVtable_game_ai__OneShotPhysicsChangeRigidBodyLayerBitFlagSensor[];
extern void* gVtable_game_ai__OneShotPhysicsChangeShapeSphere[];
extern void* gVtable_game_ai__OneShotPhysicsConstraintSetEnableMotor[];
extern void* gVtable_game_ai__OneShotPhysicsConstraintSetMotorForce[];
extern void* gVtable_game_ai__OneShotPhysicsConstraintSetMotorVelocity[];
extern void* gVtable_game_ai__OneShotPhysicsMatterRigidBodySetContactMassScale[];
extern void* gVtable_game_ai__OneShotPhysicsResetSystemGroupID[];
extern void* gVtable_game_ai__OneShotPhysicsRigidBodyChangeEnableSubLayerMask[];
extern void* gVtable_game_ai__OneShotPhysicsRigidBodyChangeMotionProperties[];
extern void* gVtable_game_ai__OneShotPhysicsRigidBodyChangePositionAndRotation[];
extern void* gVtable_game_ai__OneShotPhysicsRigidBodySetLinearVelocityToMoveTo[];
extern void* gVtable_game_ai__OneShotPhysicsSetActivateTailBoneController[];
extern void* gVtable_game_ai__OneShotPhysicsSetBoneModifierPause[];
extern void* gVtable_game_ai__OneShotPhysicsSetEnableHandIK[];
extern void* gVtable_game_ai__OneShotPhysicsSetFrictionScale[];
extern void* gVtable_game_ai__OneShotPhysicsSpecificRigidBodyChangeShape[];
extern void* gVtable_game_ai__OneShotPhysicsTailBoneChangeCurrentParamVariationByName[];
extern void* gVtable_game_ai__OneShotPlayedNaviEvent[];
extern void* gVtable_game_ai__OneShotPlayerActionBase[];
extern void* gVtable_game_ai__OneShotPlayerOffMainActionStatus[];
extern void* gVtable_game_ai__OneShotPlayerOffSpActionStatus[];
extern void* gVtable_game_ai__OneShotPlayerOverwriteRequestModelMorphBuffer[];
extern void* gVtable_game_ai__OneShotPlayerRequestEquipmentSheathedOnly[];
extern void* gVtable_game_ai__OneShotPlayerResetRequestASInfo[];
extern void* gVtable_game_ai__OneShotPlayerRideMovableObj[];
extern void* gVtable_game_ai__OneShotPlayerSetF32ASBB[];
extern void* gVtable_game_ai__OneShotPlayerSetPostCalcResetFlag[];
extern void* gVtable_game_ai__OneShotPlayerSetPreCalcResetFlag[];
extern void* gVtable_game_ai__OneShotPlayerSetSpActionStatus[];
extern void* gVtable_game_ai__OneShotPoeBigInitGameDataProc[];
extern void* gVtable_game_ai__OneShotPoeBigRequestSetIsRespawnFlag[];
extern void* gVtable_game_ai__OneShotPoeBigSelectCurveParamKey[];
extern void* gVtable_game_ai__OneShotPoeBigSetCanAppear[];
extern void* gVtable_game_ai__OneShotPoeHyruleRaffleCurveParamKey[];
extern void* gVtable_game_ai__OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId[];
extern void* gVtable_game_ai__OneShotPoeMusicianSendToTombStoneOwnActorLink[];
extern void* gVtable_game_ai__OneShotPoeWarpTo[];
extern void* gVtable_game_ai__OneShotQuadrupedChangeCanRodeo[];
extern void* gVtable_game_ai__OneShotQuadrupedChangePartialSplitNeck[];
extern void* gVtable_game_ai__OneShotQuadrupedChangePartialToWholeBody[];
extern void* gVtable_game_ai__OneShotRagdollReactionChangeStateToIdle[];
extern void* gVtable_game_ai__OneShotRagdollReactionRequestDisableAutoReactionNext[];
extern void* gVtable_game_ai__OneShotRegisterChangeBancPoint[];
extern void* gVtable_game_ai__OneShotReqeustCheckAndSetBestTimeForTimeTrial[];
extern void* gVtable_game_ai__OneShotRequestHealConfusion[];
extern void* gVtable_game_ai__OneShotRequestLockOnForRider[];
extern void* gVtable_game_ai__OneShotRequestRotateActor[];
extern void* gVtable_game_ai__OneShotRequestSaveLoadIcon[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameDodongo[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameDodongoBombEat[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameFish[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameFlareDancerRideOff[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameGerudoThief[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameIronKnuckle[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameKeeseWait[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameLizalfos[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFramePoeChangeInvincible[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory[];
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory[];
}

namespace game::ai {
ExecuteQuadrupedRequestControllerRumbleByASEvent* ExecuteQuadrupedRequestControllerRumbleByASEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteQuadrupedRequestControllerRumbleByASEvent), heap, alignof(ExecuteQuadrupedRequestControllerRumbleByASEvent));
    auto* node = new (storage) ExecuteQuadrupedRequestControllerRumbleByASEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteQuadrupedRequestControllerRumbleByASEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteQuadrupedRequestUpdateBrain* ExecuteQuadrupedRequestUpdateBrain::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteQuadrupedRequestUpdateBrain), heap, alignof(ExecuteQuadrupedRequestUpdateBrain));
    auto* node = new (storage) ExecuteQuadrupedRequestUpdateBrain;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteQuadrupedRequestUpdateBrain;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRagdollReactionsetIsEnableAutoReaction* ExecuteRagdollReactionsetIsEnableAutoReaction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRagdollReactionsetIsEnableAutoReaction), heap, alignof(ExecuteRagdollReactionsetIsEnableAutoReaction));
    auto* node = new (storage) ExecuteRagdollReactionsetIsEnableAutoReaction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteRagdollReactionsetIsEnableAutoReaction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRegisterLocatorPosLostWoodBgm* ExecuteRegisterLocatorPosLostWoodBgm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRegisterLocatorPosLostWoodBgm), heap, alignof(ExecuteRegisterLocatorPosLostWoodBgm));
    auto* node = new (storage) ExecuteRegisterLocatorPosLostWoodBgm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteRegisterLocatorPosLostWoodBgm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRequestDeathInsideLava* ExecuteRequestDeathInsideLava::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRequestDeathInsideLava), heap, alignof(ExecuteRequestDeathInsideLava));
    auto* node = new (storage) ExecuteRequestDeathInsideLava;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRequestDeathInsideLava;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRidableRequestWaitingForEventStartInterval* ExecuteRidableRequestWaitingForEventStartInterval::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRidableRequestWaitingForEventStartInterval), heap, alignof(ExecuteRidableRequestWaitingForEventStartInterval));
    auto* node = new (storage) ExecuteRidableRequestWaitingForEventStartInterval;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteRidableRequestWaitingForEventStartInterval;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRiderSetDesiredGear* ExecuteRiderSetDesiredGear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRiderSetDesiredGear), heap, alignof(ExecuteRiderSetDesiredGear));
    auto* node = new (storage) ExecuteRiderSetDesiredGear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRiderSetDesiredGear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRiderSetTargetPos* ExecuteRiderSetTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRiderSetTargetPos), heap, alignof(ExecuteRiderSetTargetPos));
    auto* node = new (storage) ExecuteRiderSetTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRiderSetTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRollingRockGerudoTrainingGroundAddImpulse* ExecuteRollingRockGerudoTrainingGroundAddImpulse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRollingRockGerudoTrainingGroundAddImpulse), heap, alignof(ExecuteRollingRockGerudoTrainingGroundAddImpulse));
    auto* node = new (storage) ExecuteRollingRockGerudoTrainingGroundAddImpulse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRollingRockGerudoTrainingGroundAddImpulse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRollingRockSpawnActorControl* ExecuteRollingRockSpawnActorControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRollingRockSpawnActorControl), heap, alignof(ExecuteRollingRockSpawnActorControl));
    auto* node = new (storage) ExecuteRollingRockSpawnActorControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRollingRockSpawnActorControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteRupeeCounterView* ExecuteRupeeCounterView::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteRupeeCounterView), heap, alignof(ExecuteRupeeCounterView));
    auto* node = new (storage) ExecuteRupeeCounterView;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteRupeeCounterView;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSensorHitSetupAttackForTailpasaran* ExecuteSensorHitSetupAttackForTailpasaran::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSensorHitSetupAttackForTailpasaran), heap, alignof(ExecuteSensorHitSetupAttackForTailpasaran));
    auto* node = new (storage) ExecuteSensorHitSetupAttackForTailpasaran;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteSensorHitSetupAttackForTailpasaran;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSetAgonyStoneDungeonRoomID* ExecuteSetAgonyStoneDungeonRoomID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSetAgonyStoneDungeonRoomID), heap, alignof(ExecuteSetAgonyStoneDungeonRoomID));
    auto* node = new (storage) ExecuteSetAgonyStoneDungeonRoomID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteSetAgonyStoneDungeonRoomID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSetOneTimeEnemyDamageColor* ExecuteSetOneTimeEnemyDamageColor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSetOneTimeEnemyDamageColor), heap, alignof(ExecuteSetOneTimeEnemyDamageColor));
    auto* node = new (storage) ExecuteSetOneTimeEnemyDamageColor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSetOneTimeEnemyDamageColor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSkullKidSetDirectionAngle* ExecuteSkullKidSetDirectionAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSkullKidSetDirectionAngle), heap, alignof(ExecuteSkullKidSetDirectionAngle));
    auto* node = new (storage) ExecuteSkullKidSetDirectionAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSkullKidSetDirectionAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSoundPortal* ExecuteSoundPortal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSoundPortal), heap, alignof(ExecuteSoundPortal));
    auto* node = new (storage) ExecuteSoundPortal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSoundPortal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSpringOutEnemyDelete* ExecuteSpringOutEnemyDelete::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSpringOutEnemyDelete), heap, alignof(ExecuteSpringOutEnemyDelete));
    auto* node = new (storage) ExecuteSpringOutEnemyDelete;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteSpringOutEnemyDelete;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteSyncPlacementWithMaterialAnimation* ExecuteSyncPlacementWithMaterialAnimation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteSyncPlacementWithMaterialAnimation), heap, alignof(ExecuteSyncPlacementWithMaterialAnimation));
    auto* node = new (storage) ExecuteSyncPlacementWithMaterialAnimation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteSyncPlacementWithMaterialAnimation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTargetRequestSpCameraAnmToSelf* ExecuteTargetRequestSpCameraAnmToSelf::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTargetRequestSpCameraAnmToSelf), heap, alignof(ExecuteTargetRequestSpCameraAnmToSelf));
    auto* node = new (storage) ExecuteTargetRequestSpCameraAnmToSelf;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTargetRequestSpCameraAnmToSelf;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTektiteEdgeSlip* ExecuteTektiteEdgeSlip::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTektiteEdgeSlip), heap, alignof(ExecuteTektiteEdgeSlip));
    auto* node = new (storage) ExecuteTektiteEdgeSlip;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteTektiteEdgeSlip;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTektiteJumpWaitPosition* ExecuteTektiteJumpWaitPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTektiteJumpWaitPosition), heap, alignof(ExecuteTektiteJumpWaitPosition));
    auto* node = new (storage) ExecuteTektiteJumpWaitPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTektiteJumpWaitPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTestSample* ExecuteTestSample::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTestSample), heap, alignof(ExecuteTestSample));
    auto* node = new (storage) ExecuteTestSample;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteTestSample;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteTwinrovaAnimeDrivenStop* ExecuteTwinrovaAnimeDrivenStop::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteTwinrovaAnimeDrivenStop), heap, alignof(ExecuteTwinrovaAnimeDrivenStop));
    auto* node = new (storage) ExecuteTwinrovaAnimeDrivenStop;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteTwinrovaAnimeDrivenStop;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteUpdateTorchSubtype* ExecuteUpdateTorchSubtype::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteUpdateTorchSubtype), heap, alignof(ExecuteUpdateTorchSubtype));
    auto* node = new (storage) ExecuteUpdateTorchSubtype;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteUpdateTorchSubtype;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteVolvagiaCalcAnimeDrivenTurn* ExecuteVolvagiaCalcAnimeDrivenTurn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteVolvagiaCalcAnimeDrivenTurn), heap, alignof(ExecuteVolvagiaCalcAnimeDrivenTurn));
    auto* node = new (storage) ExecuteVolvagiaCalcAnimeDrivenTurn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteVolvagiaCalcAnimeDrivenTurn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteWorldMgrThunderMgrOverwriteLightningRot* ExecuteWorldMgrThunderMgrOverwriteLightningRot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteWorldMgrThunderMgrOverwriteLightningRot), heap, alignof(ExecuteWorldMgrThunderMgrOverwriteLightningRot));
    auto* node = new (storage) ExecuteWorldMgrThunderMgrOverwriteLightningRot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteWorldMgrThunderMgrOverwriteLightningRot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos* ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos), heap, alignof(ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos));
    auto* node = new (storage) ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OnShotPhysicsCctEnableChainController* OnShotPhysicsCctEnableChainController::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OnShotPhysicsCctEnableChainController), heap, alignof(OnShotPhysicsCctEnableChainController));
    auto* node = new (storage) OnShotPhysicsCctEnableChainController;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OnShotPhysicsCctEnableChainController;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OnShotStartWindFlowRadial* OnShotStartWindFlowRadial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OnShotStartWindFlowRadial), heap, alignof(OnShotStartWindFlowRadial));
    auto* node = new (storage) OnShotStartWindFlowRadial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OnShotStartWindFlowRadial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleChangePhysicsSettingBase* OneShotAIScheduleChangePhysicsSettingBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleChangePhysicsSettingBase), heap, alignof(OneShotAIScheduleChangePhysicsSettingBase));
    auto* node = new (storage) OneShotAIScheduleChangePhysicsSettingBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAIScheduleChangePhysicsSettingBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleReflectSectionFlagChange* OneShotAIScheduleReflectSectionFlagChange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleReflectSectionFlagChange), heap, alignof(OneShotAIScheduleReflectSectionFlagChange));
    auto* node = new (storage) OneShotAIScheduleReflectSectionFlagChange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAIScheduleReflectSectionFlagChange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleResetLastInterestReceiveInfo* OneShotAIScheduleResetLastInterestReceiveInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleResetLastInterestReceiveInfo), heap, alignof(OneShotAIScheduleResetLastInterestReceiveInfo));
    auto* node = new (storage) OneShotAIScheduleResetLastInterestReceiveInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAIScheduleResetLastInterestReceiveInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleSetAfterTerrorTimer* OneShotAIScheduleSetAfterTerrorTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleSetAfterTerrorTimer), heap, alignof(OneShotAIScheduleSetAfterTerrorTimer));
    auto* node = new (storage) OneShotAIScheduleSetAfterTerrorTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAIScheduleSetAfterTerrorTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleSetFlyMoveFirstRailPointIndex* OneShotAIScheduleSetFlyMoveFirstRailPointIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleSetFlyMoveFirstRailPointIndex), heap, alignof(OneShotAIScheduleSetFlyMoveFirstRailPointIndex));
    auto* node = new (storage) OneShotAIScheduleSetFlyMoveFirstRailPointIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAIScheduleSetFlyMoveFirstRailPointIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleSetReactionDelayTimer* OneShotAIScheduleSetReactionDelayTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleSetReactionDelayTimer), heap, alignof(OneShotAIScheduleSetReactionDelayTimer));
    auto* node = new (storage) OneShotAIScheduleSetReactionDelayTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAIScheduleSetReactionDelayTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAIScheduleTryResetCurrentRailTrace* OneShotAIScheduleTryResetCurrentRailTrace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAIScheduleTryResetCurrentRailTrace), heap, alignof(OneShotAIScheduleTryResetCurrentRailTrace));
    auto* node = new (storage) OneShotAIScheduleTryResetCurrentRailTrace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotAIScheduleTryResetCurrentRailTrace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotASChangeKakashiDancePartialSetting* OneShotASChangeKakashiDancePartialSetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotASChangeKakashiDancePartialSetting), heap, alignof(OneShotASChangeKakashiDancePartialSetting));
    auto* node = new (storage) OneShotASChangeKakashiDancePartialSetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotASChangeKakashiDancePartialSetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorHolderTryConnectActorByKeyFromTargetInfo* OneShotActorHolderTryConnectActorByKeyFromTargetInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorHolderTryConnectActorByKeyFromTargetInfo), heap, alignof(OneShotActorHolderTryConnectActorByKeyFromTargetInfo));
    auto* node = new (storage) OneShotActorHolderTryConnectActorByKeyFromTargetInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotActorHolderTryConnectActorByKeyFromTargetInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorPositionCalculatorResetOtherActorLookPos* OneShotActorPositionCalculatorResetOtherActorLookPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorPositionCalculatorResetOtherActorLookPos), heap, alignof(OneShotActorPositionCalculatorResetOtherActorLookPos));
    auto* node = new (storage) OneShotActorPositionCalculatorResetOtherActorLookPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotActorPositionCalculatorResetOtherActorLookPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorRequestSleep* OneShotActorRequestSleep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorRequestSleep), heap, alignof(OneShotActorRequestSleep));
    auto* node = new (storage) OneShotActorRequestSleep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotActorRequestSleep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorResetHomePosAndRot* OneShotActorResetHomePosAndRot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorResetHomePosAndRot), heap, alignof(OneShotActorResetHomePosAndRot));
    auto* node = new (storage) OneShotActorResetHomePosAndRot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotActorResetHomePosAndRot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorSetLODDisableCounter* OneShotActorSetLODDisableCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorSetLODDisableCounter), heap, alignof(OneShotActorSetLODDisableCounter));
    auto* node = new (storage) OneShotActorSetLODDisableCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotActorSetLODDisableCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotActorUpdatePreActorInstanceVisibilityAll* OneShotActorUpdatePreActorInstanceVisibilityAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotActorUpdatePreActorInstanceVisibilityAll), heap, alignof(OneShotActorUpdatePreActorInstanceVisibilityAll));
    auto* node = new (storage) OneShotActorUpdatePreActorInstanceVisibilityAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotActorUpdatePreActorInstanceVisibilityAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAddGameDataHashCalculatedBase* OneShotAddGameDataHashCalculatedBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAddGameDataHashCalculatedBase), heap, alignof(OneShotAddGameDataHashCalculatedBase));
    auto* node = new (storage) OneShotAddGameDataHashCalculatedBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAddGameDataHashCalculatedBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAnimeDrivenMoveSetASPartialSlot* OneShotAnimeDrivenMoveSetASPartialSlot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAnimeDrivenMoveSetASPartialSlot), heap, alignof(OneShotAnimeDrivenMoveSetASPartialSlot));
    auto* node = new (storage) OneShotAnimeDrivenMoveSetASPartialSlot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAnimeDrivenMoveSetASPartialSlot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAttentionReceiverChangeValid* OneShotAttentionReceiverChangeValid::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAttentionReceiverChangeValid), heap, alignof(OneShotAttentionReceiverChangeValid));
    auto* node = new (storage) OneShotAttentionReceiverChangeValid;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAttentionReceiverChangeValid;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAutoPlacementMgrAddGuaySpawnAnchorPos* OneShotAutoPlacementMgrAddGuaySpawnAnchorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAutoPlacementMgrAddGuaySpawnAnchorPos), heap, alignof(OneShotAutoPlacementMgrAddGuaySpawnAnchorPos));
    auto* node = new (storage) OneShotAutoPlacementMgrAddGuaySpawnAnchorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAutoPlacementMgrAddGuaySpawnAnchorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos* OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos), heap, alignof(OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos));
    auto* node = new (storage) OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84df11a8* Class_84df11a8::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84df11a8), heap, alignof(Class_84df11a8));
    auto* node = new (storage) Class_84df11a8;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84df11a8;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBarinadeJellyfishActivateAttackParam* OneShotBarinadeJellyfishActivateAttackParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBarinadeJellyfishActivateAttackParam), heap, alignof(OneShotBarinadeJellyfishActivateAttackParam));
    auto* node = new (storage) OneShotBarinadeJellyfishActivateAttackParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotBarinadeJellyfishActivateAttackParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBarinadeJellyfishEmitOmenLightning* OneShotBarinadeJellyfishEmitOmenLightning::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBarinadeJellyfishEmitOmenLightning), heap, alignof(OneShotBarinadeJellyfishEmitOmenLightning));
    auto* node = new (storage) OneShotBarinadeJellyfishEmitOmenLightning;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotBarinadeJellyfishEmitOmenLightning;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard* OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard), heap, alignof(OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard));
    auto* node = new (storage) OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBarinadeJellyfishStopEmitElectricity* OneShotBarinadeJellyfishStopEmitElectricity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBarinadeJellyfishStopEmitElectricity), heap, alignof(OneShotBarinadeJellyfishStopEmitElectricity));
    auto* node = new (storage) OneShotBarinadeJellyfishStopEmitElectricity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotBarinadeJellyfishStopEmitElectricity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBombFlowerFluitSendPickMessage* OneShotBombFlowerFluitSendPickMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBombFlowerFluitSendPickMessage), heap, alignof(OneShotBombFlowerFluitSendPickMessage));
    auto* node = new (storage) OneShotBombFlowerFluitSendPickMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotBombFlowerFluitSendPickMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent* OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent), heap, alignof(OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent));
    auto* node = new (storage) OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCameraSetDefaultProjectionParamater* OneShotCameraSetDefaultProjectionParamater::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCameraSetDefaultProjectionParamater), heap, alignof(OneShotCameraSetDefaultProjectionParamater));
    auto* node = new (storage) OneShotCameraSetDefaultProjectionParamater;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotCameraSetDefaultProjectionParamater;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCctSetBounceSuppressorType* OneShotCctSetBounceSuppressorType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCctSetBounceSuppressorType), heap, alignof(OneShotCctSetBounceSuppressorType));
    auto* node = new (storage) OneShotCctSetBounceSuppressorType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotCctSetBounceSuppressorType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChemicalRequestDetonate* OneShotChemicalRequestDetonate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChemicalRequestDetonate), heap, alignof(OneShotChemicalRequestDetonate));
    auto* node = new (storage) OneShotChemicalRequestDetonate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotChemicalRequestDetonate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChemicalRequestDry* OneShotChemicalRequestDry::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChemicalRequestDry), heap, alignof(OneShotChemicalRequestDry));
    auto* node = new (storage) OneShotChemicalRequestDry;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotChemicalRequestDry;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChemicalRequestNotInteractWithWorld* OneShotChemicalRequestNotInteractWithWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChemicalRequestNotInteractWithWorld), heap, alignof(OneShotChemicalRequestNotInteractWithWorld));
    auto* node = new (storage) OneShotChemicalRequestNotInteractWithWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotChemicalRequestNotInteractWithWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChemicalRequestUnaffectedByElement* OneShotChemicalRequestUnaffectedByElement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChemicalRequestUnaffectedByElement), heap, alignof(OneShotChemicalRequestUnaffectedByElement));
    auto* node = new (storage) OneShotChemicalRequestUnaffectedByElement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotChemicalRequestUnaffectedByElement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotChemicalSetTemporaryNoLightRadiate* OneShotChemicalSetTemporaryNoLightRadiate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotChemicalSetTemporaryNoLightRadiate), heap, alignof(OneShotChemicalSetTemporaryNoLightRadiate));
    auto* node = new (storage) OneShotChemicalSetTemporaryNoLightRadiate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotChemicalSetTemporaryNoLightRadiate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotClearEnemyMessageData* OneShotClearEnemyMessageData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotClearEnemyMessageData), heap, alignof(OneShotClearEnemyMessageData));
    auto* node = new (storage) OneShotClearEnemyMessageData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotClearEnemyMessageData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotClothResetGravity* OneShotClothResetGravity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotClothResetGravity), heap, alignof(OneShotClothResetGravity));
    auto* node = new (storage) OneShotClothResetGravity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotClothResetGravity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotConvTargetToShooter* OneShotConvTargetToShooter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotConvTargetToShooter), heap, alignof(OneShotConvTargetToShooter));
    auto* node = new (storage) OneShotConvTargetToShooter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotConvTargetToShooter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotCorrectPlacement* OneShotCorrectPlacement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotCorrectPlacement), heap, alignof(OneShotCorrectPlacement));
    auto* node = new (storage) OneShotCorrectPlacement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotCorrectPlacement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDamageCalculatorSetDisableCalcHeadShot* OneShotDamageCalculatorSetDisableCalcHeadShot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDamageCalculatorSetDisableCalcHeadShot), heap, alignof(OneShotDamageCalculatorSetDisableCalcHeadShot));
    auto* node = new (storage) OneShotDamageCalculatorSetDisableCalcHeadShot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDamageCalculatorSetDisableCalcHeadShot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDarkLinkASPlayAllUpper* OneShotDarkLinkASPlayAllUpper::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDarkLinkASPlayAllUpper), heap, alignof(OneShotDarkLinkASPlayAllUpper));
    auto* node = new (storage) OneShotDarkLinkASPlayAllUpper;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDarkLinkASPlayAllUpper;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDarkLinkCalcKnockBackDegree* OneShotDarkLinkCalcKnockBackDegree::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDarkLinkCalcKnockBackDegree), heap, alignof(OneShotDarkLinkCalcKnockBackDegree));
    auto* node = new (storage) OneShotDarkLinkCalcKnockBackDegree;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDarkLinkCalcKnockBackDegree;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDarkLinkResetAttackCombo* OneShotDarkLinkResetAttackCombo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDarkLinkResetAttackCombo), heap, alignof(OneShotDarkLinkResetAttackCombo));
    auto* node = new (storage) OneShotDarkLinkResetAttackCombo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDarkLinkResetAttackCombo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDeathGuayOnProcedures* OneShotDeathGuayOnProcedures::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDeathGuayOnProcedures), heap, alignof(OneShotDeathGuayOnProcedures));
    auto* node = new (storage) OneShotDeathGuayOnProcedures;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDeathGuayOnProcedures;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDeathRequestDeathToTargetActor* OneShotDeathRequestDeathToTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDeathRequestDeathToTargetActor), heap, alignof(OneShotDeathRequestDeathToTargetActor));
    auto* node = new (storage) OneShotDeathRequestDeathToTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDeathRequestDeathToTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDestructionCreateShape* OneShotDestructionCreateShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDestructionCreateShape), heap, alignof(OneShotDestructionCreateShape));
    auto* node = new (storage) OneShotDestructionCreateShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDestructionCreateShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDestructionOverwriteTransform* OneShotDestructionOverwriteTransform::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDestructionOverwriteTransform), heap, alignof(OneShotDestructionOverwriteTransform));
    auto* node = new (storage) OneShotDestructionOverwriteTransform;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDestructionOverwriteTransform;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDisableActorReverbAndDelaySoundEffect* OneShotDisableActorReverbAndDelaySoundEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDisableActorReverbAndDelaySoundEffect), heap, alignof(OneShotDisableActorReverbAndDelaySoundEffect));
    auto* node = new (storage) OneShotDisableActorReverbAndDelaySoundEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDisableActorReverbAndDelaySoundEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDropReserveDropItemCreate* OneShotDropReserveDropItemCreate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDropReserveDropItemCreate), heap, alignof(OneShotDropReserveDropItemCreate));
    auto* node = new (storage) OneShotDropReserveDropItemCreate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDropReserveDropItemCreate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonBossCommonRequestSpStepRateAtDie* OneShotDungeonBossCommonRequestSpStepRateAtDie::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonBossCommonRequestSpStepRateAtDie), heap, alignof(OneShotDungeonBossCommonRequestSpStepRateAtDie));
    auto* node = new (storage) OneShotDungeonBossCommonRequestSpStepRateAtDie;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonBossCommonRequestSpStepRateAtDie;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonBossGanondorfEmitEffectReflect* OneShotDungeonBossGanondorfEmitEffectReflect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonBossGanondorfEmitEffectReflect), heap, alignof(OneShotDungeonBossGanondorfEmitEffectReflect));
    auto* node = new (storage) OneShotDungeonBossGanondorfEmitEffectReflect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDungeonBossGanondorfEmitEffectReflect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDungeonUnregisterEventProxyRequestActor* OneShotDungeonUnregisterEventProxyRequestActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDungeonUnregisterEventProxyRequestActor), heap, alignof(OneShotDungeonUnregisterEventProxyRequestActor));
    auto* node = new (storage) OneShotDungeonUnregisterEventProxyRequestActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotDungeonUnregisterEventProxyRequestActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotDyingMessageShadowTemple* OneShotDyingMessageShadowTemple::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotDyingMessageShadowTemple), heap, alignof(OneShotDyingMessageShadowTemple));
    auto* node = new (storage) OneShotDyingMessageShadowTemple;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotDyingMessageShadowTemple;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEffectCloudDisplayControl* OneShotEffectCloudDisplayControl::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEffectCloudDisplayControl), heap, alignof(OneShotEffectCloudDisplayControl));
    auto* node = new (storage) OneShotEffectCloudDisplayControl;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEffectCloudDisplayControl;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEmitDeathMountaionVolcanoEruption* OneShotEmitDeathMountaionVolcanoEruption::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEmitDeathMountaionVolcanoEruption), heap, alignof(OneShotEmitDeathMountaionVolcanoEruption));
    auto* node = new (storage) OneShotEmitDeathMountaionVolcanoEruption;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEmitDeathMountaionVolcanoEruption;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEnableActorReverbAndDelaySoundEffect* OneShotEnableActorReverbAndDelaySoundEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEnableActorReverbAndDelaySoundEffect), heap, alignof(OneShotEnableActorReverbAndDelaySoundEffect));
    auto* node = new (storage) OneShotEnableActorReverbAndDelaySoundEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEnableActorReverbAndDelaySoundEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRemoveDynamicEquipment* OneShotEquipmentUserRemoveDynamicEquipment::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRemoveDynamicEquipment), heap, alignof(OneShotEquipmentUserRemoveDynamicEquipment));
    auto* node = new (storage) OneShotEquipmentUserRemoveDynamicEquipment;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRemoveDynamicEquipment;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRemoveStaticEquipment* OneShotEquipmentUserRemoveStaticEquipment::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRemoveStaticEquipment), heap, alignof(OneShotEquipmentUserRemoveStaticEquipment));
    auto* node = new (storage) OneShotEquipmentUserRemoveStaticEquipment;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRemoveStaticEquipment;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB* OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB), heap, alignof(OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB));
    auto* node = new (storage) OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRequestSetVisible* OneShotEquipmentUserRequestSetVisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRequestSetVisible), heap, alignof(OneShotEquipmentUserRequestSetVisible));
    auto* node = new (storage) OneShotEquipmentUserRequestSetVisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRequestSetVisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserRequestStaticEquipmentSetVisible* OneShotEquipmentUserRequestStaticEquipmentSetVisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserRequestStaticEquipmentSetVisible), heap, alignof(OneShotEquipmentUserRequestStaticEquipmentSetVisible));
    auto* node = new (storage) OneShotEquipmentUserRequestStaticEquipmentSetVisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserRequestStaticEquipmentSetVisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEquipmentUserShootArrow* OneShotEquipmentUserShootArrow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEquipmentUserShootArrow), heap, alignof(OneShotEquipmentUserShootArrow));
    auto* node = new (storage) OneShotEquipmentUserShootArrow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotEquipmentUserShootArrow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotEventMemberRequestEventBase* OneShotEventMemberRequestEventBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotEventMemberRequestEventBase), heap, alignof(OneShotEventMemberRequestEventBase));
    auto* node = new (storage) OneShotEventMemberRequestEventBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotEventMemberRequestEventBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishBattleMovementEnterLeave* OneShotFishBattleMovementEnterLeave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishBattleMovementEnterLeave), heap, alignof(OneShotFishBattleMovementEnterLeave));
    auto* node = new (storage) OneShotFishBattleMovementEnterLeave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishBattleMovementEnterLeave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishChangePhysicsType* OneShotFishChangePhysicsType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishChangePhysicsType), heap, alignof(OneShotFishChangePhysicsType));
    auto* node = new (storage) OneShotFishChangePhysicsType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishChangePhysicsType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishDoOneShotProcess* OneShotFishDoOneShotProcess::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishDoOneShotProcess), heap, alignof(OneShotFishDoOneShotProcess));
    auto* node = new (storage) OneShotFishDoOneShotProcess;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishDoOneShotProcess;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishInterestMovementEnterLeave* OneShotFishInterestMovementEnterLeave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishInterestMovementEnterLeave), heap, alignof(OneShotFishInterestMovementEnterLeave));
    auto* node = new (storage) OneShotFishInterestMovementEnterLeave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishInterestMovementEnterLeave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishSetJumpOutSpeedFromWater* OneShotFishSetJumpOutSpeedFromWater::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishSetJumpOutSpeedFromWater), heap, alignof(OneShotFishSetJumpOutSpeedFromWater));
    auto* node = new (storage) OneShotFishSetJumpOutSpeedFromWater;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishSetJumpOutSpeedFromWater;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishSetJumpSpeedOnGround* OneShotFishSetJumpSpeedOnGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishSetJumpSpeedOnGround), heap, alignof(OneShotFishSetJumpSpeedOnGround));
    auto* node = new (storage) OneShotFishSetJumpSpeedOnGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishSetJumpSpeedOnGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishSetNextStamina* OneShotFishSetNextStamina::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishSetNextStamina), heap, alignof(OneShotFishSetNextStamina));
    auto* node = new (storage) OneShotFishSetNextStamina;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotFishSetNextStamina;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFishSetTargetGearAndAccelerationPowerType* OneShotFishSetTargetGearAndAccelerationPowerType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFishSetTargetGearAndAccelerationPowerType), heap, alignof(OneShotFishSetTargetGearAndAccelerationPowerType));
    auto* node = new (storage) OneShotFishSetTargetGearAndAccelerationPowerType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFishSetTargetGearAndAccelerationPowerType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotFittingModelToSlopeChangeEnable* OneShotFittingModelToSlopeChangeEnable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotFittingModelToSlopeChangeEnable), heap, alignof(OneShotFittingModelToSlopeChangeEnable));
    auto* node = new (storage) OneShotFittingModelToSlopeChangeEnable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotFittingModelToSlopeChangeEnable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime* OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime), heap, alignof(OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime));
    auto* node = new (storage) OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameBalanceReleaseReserveInteraction* OneShotGameBalanceReleaseReserveInteraction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameBalanceReleaseReserveInteraction), heap, alignof(OneShotGameBalanceReleaseReserveInteraction));
    auto* node = new (storage) OneShotGameBalanceReleaseReserveInteraction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameBalanceReleaseReserveInteraction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameBalanceReleaseReserveInteractionAll* OneShotGameBalanceReleaseReserveInteractionAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameBalanceReleaseReserveInteractionAll), heap, alignof(OneShotGameBalanceReleaseReserveInteractionAll));
    auto* node = new (storage) OneShotGameBalanceReleaseReserveInteractionAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGameBalanceReleaseReserveInteractionAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameBalanceRequestReserveInteraction* OneShotGameBalanceRequestReserveInteraction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameBalanceRequestReserveInteraction), heap, alignof(OneShotGameBalanceRequestReserveInteraction));
    auto* node = new (storage) OneShotGameBalanceRequestReserveInteraction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameBalanceRequestReserveInteraction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerEnableDepthShadowOnly* OneShotGameModelControllerEnableDepthShadowOnly::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerEnableDepthShadowOnly), heap, alignof(OneShotGameModelControllerEnableDepthShadowOnly));
    auto* node = new (storage) OneShotGameModelControllerEnableDepthShadowOnly;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerEnableDepthShadowOnly;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerInvalidateModelLod* OneShotGameModelControllerInvalidateModelLod::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerInvalidateModelLod), heap, alignof(OneShotGameModelControllerInvalidateModelLod));
    auto* node = new (storage) OneShotGameModelControllerInvalidateModelLod;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerInvalidateModelLod;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerResetPropageteParam* OneShotGameModelControllerResetPropageteParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerResetPropageteParam), heap, alignof(OneShotGameModelControllerResetPropageteParam));
    auto* node = new (storage) OneShotGameModelControllerResetPropageteParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerResetPropageteParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerSetDirtEffectRatio* OneShotGameModelControllerSetDirtEffectRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerSetDirtEffectRatio), heap, alignof(OneShotGameModelControllerSetDirtEffectRatio));
    auto* node = new (storage) OneShotGameModelControllerSetDirtEffectRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerSetDirtEffectRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerSetIceEffect* OneShotGameModelControllerSetIceEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerSetIceEffect), heap, alignof(OneShotGameModelControllerSetIceEffect));
    auto* node = new (storage) OneShotGameModelControllerSetIceEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerSetIceEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerSetParent* OneShotGameModelControllerSetParent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerSetParent), heap, alignof(OneShotGameModelControllerSetParent));
    auto* node = new (storage) OneShotGameModelControllerSetParent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerSetParent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelControllerValidateModelLod* OneShotGameModelControllerValidateModelLod::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelControllerValidateModelLod), heap, alignof(OneShotGameModelControllerValidateModelLod));
    auto* node = new (storage) OneShotGameModelControllerValidateModelLod;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGameModelControllerValidateModelLod;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGameModelcontrollerChangeModelAlphaPropagationFlag* OneShotGameModelcontrollerChangeModelAlphaPropagationFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGameModelcontrollerChangeModelAlphaPropagationFlag), heap, alignof(OneShotGameModelcontrollerChangeModelAlphaPropagationFlag));
    auto* node = new (storage) OneShotGameModelcontrollerChangeModelAlphaPropagationFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGameModelcontrollerChangeModelAlphaPropagationFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGeneralCounterForceFinishCounter* OneShotGeneralCounterForceFinishCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGeneralCounterForceFinishCounter), heap, alignof(OneShotGeneralCounterForceFinishCounter));
    auto* node = new (storage) OneShotGeneralCounterForceFinishCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotGeneralCounterForceFinishCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGenericResetThisActor* OneShotGenericResetThisActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGenericResetThisActor), heap, alignof(OneShotGenericResetThisActor));
    auto* node = new (storage) OneShotGenericResetThisActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGenericResetThisActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGoldTokenDeadAfter* OneShotGoldTokenDeadAfter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGoldTokenDeadAfter), heap, alignof(OneShotGoldTokenDeadAfter));
    auto* node = new (storage) OneShotGoldTokenDeadAfter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGoldTokenDeadAfter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotGoronLargePotDeleteAndResevePrizeHolderData* OneShotGoronLargePotDeleteAndResevePrizeHolderData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotGoronLargePotDeleteAndResevePrizeHolderData), heap, alignof(OneShotGoronLargePotDeleteAndResevePrizeHolderData));
    auto* node = new (storage) OneShotGoronLargePotDeleteAndResevePrizeHolderData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotGoronLargePotDeleteAndResevePrizeHolderData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotHorseAddFamiliarity* OneShotHorseAddFamiliarity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotHorseAddFamiliarity), heap, alignof(OneShotHorseAddFamiliarity));
    auto* node = new (storage) OneShotHorseAddFamiliarity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotHorseAddFamiliarity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotHorseEnableEatHighTargetUpdate* OneShotHorseEnableEatHighTargetUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotHorseEnableEatHighTargetUpdate), heap, alignof(OneShotHorseEnableEatHighTargetUpdate));
    auto* node = new (storage) OneShotHorseEnableEatHighTargetUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotHorseEnableEatHighTargetUpdate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotHorseEnableEatTargetUpdate* OneShotHorseEnableEatTargetUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotHorseEnableEatTargetUpdate), heap, alignof(OneShotHorseEnableEatTargetUpdate));
    auto* node = new (storage) OneShotHorseEnableEatTargetUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotHorseEnableEatTargetUpdate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotIceBlockFloorSetUpConstraint* OneShotIceBlockFloorSetUpConstraint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotIceBlockFloorSetUpConstraint), heap, alignof(OneShotIceBlockFloorSetUpConstraint));
    auto* node = new (storage) OneShotIceBlockFloorSetUpConstraint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotIceBlockFloorSetUpConstraint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotInitNoMoveAnimalRot* OneShotInitNoMoveAnimalRot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotInitNoMoveAnimalRot), heap, alignof(OneShotInitNoMoveAnimalRot));
    auto* node = new (storage) OneShotInitNoMoveAnimalRot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotInitNoMoveAnimalRot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotInstanceGameDataSetBool* OneShotInstanceGameDataSetBool::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotInstanceGameDataSetBool), heap, alignof(OneShotInstanceGameDataSetBool));
    auto* node = new (storage) OneShotInstanceGameDataSetBool;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotInstanceGameDataSetBool;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotKeeseRegisteredEnemyDictionary* OneShotKeeseRegisteredEnemyDictionary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotKeeseRegisteredEnemyDictionary), heap, alignof(OneShotKeeseRegisteredEnemyDictionary));
    auto* node = new (storage) OneShotKeeseRegisteredEnemyDictionary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotKeeseRegisteredEnemyDictionary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLifeSetDisableWeakPoint* OneShotLifeSetDisableWeakPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLifeSetDisableWeakPoint), heap, alignof(OneShotLifeSetDisableWeakPoint));
    auto* node = new (storage) OneShotLifeSetDisableWeakPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLifeSetDisableWeakPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLifeSetIsDamagedWhileInvincibile* OneShotLifeSetIsDamagedWhileInvincibile::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLifeSetIsDamagedWhileInvincibile), heap, alignof(OneShotLifeSetIsDamagedWhileInvincibile));
    auto* node = new (storage) OneShotLifeSetIsDamagedWhileInvincibile;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLifeSetIsDamagedWhileInvincibile;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLifterExtinguishLiftable* OneShotLifterExtinguishLiftable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLifterExtinguishLiftable), heap, alignof(OneShotLifterExtinguishLiftable));
    auto* node = new (storage) OneShotLifterExtinguishLiftable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotLifterExtinguishLiftable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLifterTryRequestFall* OneShotLifterTryRequestFall::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLifterTryRequestFall), heap, alignof(OneShotLifterTryRequestFall));
    auto* node = new (storage) OneShotLifterTryRequestFall;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotLifterTryRequestFall;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotLoopEffectDispModelLink* OneShotLoopEffectDispModelLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotLoopEffectDispModelLink), heap, alignof(OneShotLoopEffectDispModelLink));
    auto* node = new (storage) OneShotLoopEffectDispModelLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotLoopEffectDispModelLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotManualSetBattlePresentation* OneShotManualSetBattlePresentation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotManualSetBattlePresentation), heap, alignof(OneShotManualSetBattlePresentation));
    auto* node = new (storage) OneShotManualSetBattlePresentation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotManualSetBattlePresentation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMemoryDataToTarget* OneShotMemoryDataToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMemoryDataToTarget), heap, alignof(OneShotMemoryDataToTarget));
    auto* node = new (storage) OneShotMemoryDataToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMemoryDataToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameActorReset* OneShotMiniGameActorReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameActorReset), heap, alignof(OneShotMiniGameActorReset));
    auto* node = new (storage) OneShotMiniGameActorReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotMiniGameActorReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameDiggingHoleResetBalloonMessage* OneShotMiniGameDiggingHoleResetBalloonMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameDiggingHoleResetBalloonMessage), heap, alignof(OneShotMiniGameDiggingHoleResetBalloonMessage));
    auto* node = new (storage) OneShotMiniGameDiggingHoleResetBalloonMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotMiniGameDiggingHoleResetBalloonMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameDiggingHoleSoilMessageSend* OneShotMiniGameDiggingHoleSoilMessageSend::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameDiggingHoleSoilMessageSend), heap, alignof(OneShotMiniGameDiggingHoleSoilMessageSend));
    auto* node = new (storage) OneShotMiniGameDiggingHoleSoilMessageSend;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMiniGameDiggingHoleSoilMessageSend;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameDivingRequestCreateActor* OneShotMiniGameDivingRequestCreateActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameDivingRequestCreateActor), heap, alignof(OneShotMiniGameDivingRequestCreateActor));
    auto* node = new (storage) OneShotMiniGameDivingRequestCreateActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMiniGameDivingRequestCreateActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMiniGameDivingReset* OneShotMiniGameDivingReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMiniGameDivingReset), heap, alignof(OneShotMiniGameDivingReset));
    auto* node = new (storage) OneShotMiniGameDivingReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotMiniGameDivingReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotModelNoStunIntensityForBarinade* OneShotModelNoStunIntensityForBarinade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotModelNoStunIntensityForBarinade), heap, alignof(OneShotModelNoStunIntensityForBarinade));
    auto* node = new (storage) OneShotModelNoStunIntensityForBarinade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotModelNoStunIntensityForBarinade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMorphaSetRideIndex* OneShotMorphaSetRideIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMorphaSetRideIndex), heap, alignof(OneShotMorphaSetRideIndex));
    auto* node = new (storage) OneShotMorphaSetRideIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMorphaSetRideIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotMorphaSubTentacleEmitPosSet* OneShotMorphaSubTentacleEmitPosSet::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotMorphaSubTentacleEmitPosSet), heap, alignof(OneShotMorphaSubTentacleEmitPosSet));
    auto* node = new (storage) OneShotMorphaSubTentacleEmitPosSet;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotMorphaSubTentacleEmitPosSet;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNaviBattleAttentionPosChange* OneShotNaviBattleAttentionPosChange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNaviBattleAttentionPosChange), heap, alignof(OneShotNaviBattleAttentionPosChange));
    auto* node = new (storage) OneShotNaviBattleAttentionPosChange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNaviBattleAttentionPosChange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNaviResetNaviInfo* OneShotNaviResetNaviInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNaviResetNaviInfo), heap, alignof(OneShotNaviResetNaviInfo));
    auto* node = new (storage) OneShotNaviResetNaviInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNaviResetNaviInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNaviSetExtensionMessageId* OneShotNaviSetExtensionMessageId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNaviSetExtensionMessageId), heap, alignof(OneShotNaviSetExtensionMessageId));
    auto* node = new (storage) OneShotNaviSetExtensionMessageId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNaviSetExtensionMessageId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNestResetCustomTerritoryKey* OneShotNestResetCustomTerritoryKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNestResetCustomTerritoryKey), heap, alignof(OneShotNestResetCustomTerritoryKey));
    auto* node = new (storage) OneShotNestResetCustomTerritoryKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNestResetCustomTerritoryKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNestSetCustomTerritoryKey* OneShotNestSetCustomTerritoryKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNestSetCustomTerritoryKey), heap, alignof(OneShotNestSetCustomTerritoryKey));
    auto* node = new (storage) OneShotNestSetCustomTerritoryKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNestSetCustomTerritoryKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcDampe002SetDampeRaceParamIndex* OneShotNpcDampe002SetDampeRaceParamIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcDampe002SetDampeRaceParamIndex), heap, alignof(OneShotNpcDampe002SetDampeRaceParamIndex));
    auto* node = new (storage) OneShotNpcDampe002SetDampeRaceParamIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNpcDampe002SetDampeRaceParamIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcProcPhysicsSafetyWhenSleep* OneShotNpcProcPhysicsSafetyWhenSleep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcProcPhysicsSafetyWhenSleep), heap, alignof(OneShotNpcProcPhysicsSafetyWhenSleep));
    auto* node = new (storage) OneShotNpcProcPhysicsSafetyWhenSleep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotNpcProcPhysicsSafetyWhenSleep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotNpcResetVisitInterestSpotFlagAll* OneShotNpcResetVisitInterestSpotFlagAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotNpcResetVisitInterestSpotFlagAll), heap, alignof(OneShotNpcResetVisitInterestSpotFlagAll));
    auto* node = new (storage) OneShotNpcResetVisitInterestSpotFlagAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotNpcResetVisitInterestSpotFlagAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOcarinaPointBeforehandLoadEventRequestRegister* OneShotOcarinaPointBeforehandLoadEventRequestRegister::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOcarinaPointBeforehandLoadEventRequestRegister), heap, alignof(OneShotOcarinaPointBeforehandLoadEventRequestRegister));
    auto* node = new (storage) OneShotOcarinaPointBeforehandLoadEventRequestRegister;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotOcarinaPointBeforehandLoadEventRequestRegister;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotOwnedHorseRequestDisplayUICannotComeHorse* OneShotOwnedHorseRequestDisplayUICannotComeHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotOwnedHorseRequestDisplayUICannotComeHorse), heap, alignof(OneShotOwnedHorseRequestDisplayUICannotComeHorse));
    auto* node = new (storage) OneShotOwnedHorseRequestDisplayUICannotComeHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotOwnedHorseRequestDisplayUICannotComeHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPalmTreeSendMessage* OneShotPalmTreeSendMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPalmTreeSendMessage), heap, alignof(OneShotPalmTreeSendMessage));
    auto* node = new (storage) OneShotPalmTreeSendMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPalmTreeSendMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPathFindingChangeAvoidanceParameterType* OneShotPathFindingChangeAvoidanceParameterType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPathFindingChangeAvoidanceParameterType), heap, alignof(OneShotPathFindingChangeAvoidanceParameterType));
    auto* node = new (storage) OneShotPathFindingChangeAvoidanceParameterType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPathFindingChangeAvoidanceParameterType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPathFindingFinishStateInUserEdge* OneShotPathFindingFinishStateInUserEdge::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPathFindingFinishStateInUserEdge), heap, alignof(OneShotPathFindingFinishStateInUserEdge));
    auto* node = new (storage) OneShotPathFindingFinishStateInUserEdge;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPathFindingFinishStateInUserEdge;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPathFindingSetVertexPullingDistance* OneShotPathFindingSetVertexPullingDistance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPathFindingSetVertexPullingDistance), heap, alignof(OneShotPathFindingSetVertexPullingDistance));
    auto* node = new (storage) OneShotPathFindingSetVertexPullingDistance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPathFindingSetVertexPullingDistance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionChangeDefaultFilterSense* OneShotPerceptionChangeDefaultFilterSense::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionChangeDefaultFilterSense), heap, alignof(OneShotPerceptionChangeDefaultFilterSense));
    auto* node = new (storage) OneShotPerceptionChangeDefaultFilterSense;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionChangeDefaultFilterSense;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionKeepSenseParam* OneShotPerceptionKeepSenseParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionKeepSenseParam), heap, alignof(OneShotPerceptionKeepSenseParam));
    auto* node = new (storage) OneShotPerceptionKeepSenseParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionKeepSenseParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionReceiverRegistIgnorePerceptionID* OneShotPerceptionReceiverRegistIgnorePerceptionID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionReceiverRegistIgnorePerceptionID), heap, alignof(OneShotPerceptionReceiverRegistIgnorePerceptionID));
    auto* node = new (storage) OneShotPerceptionReceiverRegistIgnorePerceptionID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionReceiverRegistIgnorePerceptionID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionReceiverSenseSetEnableOrDisable* OneShotPerceptionReceiverSenseSetEnableOrDisable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionReceiverSenseSetEnableOrDisable), heap, alignof(OneShotPerceptionReceiverSenseSetEnableOrDisable));
    auto* node = new (storage) OneShotPerceptionReceiverSenseSetEnableOrDisable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionReceiverSenseSetEnableOrDisable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionResetDefaultFilterSense* OneShotPerceptionResetDefaultFilterSense::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionResetDefaultFilterSense), heap, alignof(OneShotPerceptionResetDefaultFilterSense));
    auto* node = new (storage) OneShotPerceptionResetDefaultFilterSense;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionResetDefaultFilterSense;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionResetSenseScale* OneShotPerceptionResetSenseScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionResetSenseScale), heap, alignof(OneShotPerceptionResetSenseScale));
    auto* node = new (storage) OneShotPerceptionResetSenseScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionResetSenseScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPerceptionResetTracked* OneShotPerceptionResetTracked::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPerceptionResetTracked), heap, alignof(OneShotPerceptionResetTracked));
    auto* node = new (storage) OneShotPerceptionResetTracked;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPerceptionResetTracked;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPersonalitySetIsTempProhibitLipSync* OneShotPersonalitySetIsTempProhibitLipSync::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPersonalitySetIsTempProhibitLipSync), heap, alignof(OneShotPersonalitySetIsTempProhibitLipSync));
    auto* node = new (storage) OneShotPersonalitySetIsTempProhibitLipSync;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPersonalitySetIsTempProhibitLipSync;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPersonalitySetOverwritePartialSlotFace* OneShotPersonalitySetOverwritePartialSlotFace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPersonalitySetOverwritePartialSlotFace), heap, alignof(OneShotPersonalitySetOverwritePartialSlotFace));
    auto* node = new (storage) OneShotPersonalitySetOverwritePartialSlotFace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPersonalitySetOverwritePartialSlotFace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhantomGanonRequestBattleStartDisappear* OneShotPhantomGanonRequestBattleStartDisappear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhantomGanonRequestBattleStartDisappear), heap, alignof(OneShotPhantomGanonRequestBattleStartDisappear));
    auto* node = new (storage) OneShotPhantomGanonRequestBattleStartDisappear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPhantomGanonRequestBattleStartDisappear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhantomGanonRequestReturnToAppearPos* OneShotPhantomGanonRequestReturnToAppearPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhantomGanonRequestReturnToAppearPos), heap, alignof(OneShotPhantomGanonRequestReturnToAppearPos));
    auto* node = new (storage) OneShotPhantomGanonRequestReturnToAppearPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPhantomGanonRequestReturnToAppearPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhantomGanonRequestSendDisappearNotification* OneShotPhantomGanonRequestSendDisappearNotification::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhantomGanonRequestSendDisappearNotification), heap, alignof(OneShotPhantomGanonRequestSendDisappearNotification));
    auto* node = new (storage) OneShotPhantomGanonRequestSendDisappearNotification;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhantomGanonRequestSendDisappearNotification;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon* OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon), heap, alignof(OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon));
    auto* node = new (storage) OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsAddConstraintToWorld* OneShotPhysicsAddConstraintToWorld::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsAddConstraintToWorld), heap, alignof(OneShotPhysicsAddConstraintToWorld));
    auto* node = new (storage) OneShotPhysicsAddConstraintToWorld;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsAddConstraintToWorld;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsAddLinearVelocity* OneShotPhysicsAddLinearVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsAddLinearVelocity), heap, alignof(OneShotPhysicsAddLinearVelocity));
    auto* node = new (storage) OneShotPhysicsAddLinearVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsAddLinearVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsCctChangeWaterEffectiveHeight* OneShotPhysicsCctChangeWaterEffectiveHeight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsCctChangeWaterEffectiveHeight), heap, alignof(OneShotPhysicsCctChangeWaterEffectiveHeight));
    auto* node = new (storage) OneShotPhysicsCctChangeWaterEffectiveHeight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsCctChangeWaterEffectiveHeight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsCctSetEasyToBePushed* OneShotPhysicsCctSetEasyToBePushed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsCctSetEasyToBePushed), heap, alignof(OneShotPhysicsCctSetEasyToBePushed));
    auto* node = new (storage) OneShotPhysicsCctSetEasyToBePushed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsCctSetEasyToBePushed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsCctSetFollowSurfaceExtMode* OneShotPhysicsCctSetFollowSurfaceExtMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsCctSetFollowSurfaceExtMode), heap, alignof(OneShotPhysicsCctSetFollowSurfaceExtMode));
    auto* node = new (storage) OneShotPhysicsCctSetFollowSurfaceExtMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsCctSetFollowSurfaceExtMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsChangeBlockableSubLayerHitMaskEntity* OneShotPhysicsChangeBlockableSubLayerHitMaskEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsChangeBlockableSubLayerHitMaskEntity), heap, alignof(OneShotPhysicsChangeBlockableSubLayerHitMaskEntity));
    auto* node = new (storage) OneShotPhysicsChangeBlockableSubLayerHitMaskEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsChangeBlockableSubLayerHitMaskEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsChangeRidableAll* OneShotPhysicsChangeRidableAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsChangeRidableAll), heap, alignof(OneShotPhysicsChangeRidableAll));
    auto* node = new (storage) OneShotPhysicsChangeRidableAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsChangeRidableAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsChangeRigidBodyLayerBitFlagSensor* OneShotPhysicsChangeRigidBodyLayerBitFlagSensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsChangeRigidBodyLayerBitFlagSensor), heap, alignof(OneShotPhysicsChangeRigidBodyLayerBitFlagSensor));
    auto* node = new (storage) OneShotPhysicsChangeRigidBodyLayerBitFlagSensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsChangeRigidBodyLayerBitFlagSensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsChangeShapeSphere* OneShotPhysicsChangeShapeSphere::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsChangeShapeSphere), heap, alignof(OneShotPhysicsChangeShapeSphere));
    auto* node = new (storage) OneShotPhysicsChangeShapeSphere;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsChangeShapeSphere;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsConstraintSetEnableMotor* OneShotPhysicsConstraintSetEnableMotor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsConstraintSetEnableMotor), heap, alignof(OneShotPhysicsConstraintSetEnableMotor));
    auto* node = new (storage) OneShotPhysicsConstraintSetEnableMotor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsConstraintSetEnableMotor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsConstraintSetMotorForce* OneShotPhysicsConstraintSetMotorForce::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsConstraintSetMotorForce), heap, alignof(OneShotPhysicsConstraintSetMotorForce));
    auto* node = new (storage) OneShotPhysicsConstraintSetMotorForce;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsConstraintSetMotorForce;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsConstraintSetMotorVelocity* OneShotPhysicsConstraintSetMotorVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsConstraintSetMotorVelocity), heap, alignof(OneShotPhysicsConstraintSetMotorVelocity));
    auto* node = new (storage) OneShotPhysicsConstraintSetMotorVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsConstraintSetMotorVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsMatterRigidBodySetContactMassScale* OneShotPhysicsMatterRigidBodySetContactMassScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsMatterRigidBodySetContactMassScale), heap, alignof(OneShotPhysicsMatterRigidBodySetContactMassScale));
    auto* node = new (storage) OneShotPhysicsMatterRigidBodySetContactMassScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsMatterRigidBodySetContactMassScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsResetSystemGroupID* OneShotPhysicsResetSystemGroupID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsResetSystemGroupID), heap, alignof(OneShotPhysicsResetSystemGroupID));
    auto* node = new (storage) OneShotPhysicsResetSystemGroupID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPhysicsResetSystemGroupID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsRigidBodyChangeEnableSubLayerMask* OneShotPhysicsRigidBodyChangeEnableSubLayerMask::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsRigidBodyChangeEnableSubLayerMask), heap, alignof(OneShotPhysicsRigidBodyChangeEnableSubLayerMask));
    auto* node = new (storage) OneShotPhysicsRigidBodyChangeEnableSubLayerMask;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsRigidBodyChangeEnableSubLayerMask;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsRigidBodyChangeMotionProperties* OneShotPhysicsRigidBodyChangeMotionProperties::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsRigidBodyChangeMotionProperties), heap, alignof(OneShotPhysicsRigidBodyChangeMotionProperties));
    auto* node = new (storage) OneShotPhysicsRigidBodyChangeMotionProperties;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsRigidBodyChangeMotionProperties;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsRigidBodyChangePositionAndRotation* OneShotPhysicsRigidBodyChangePositionAndRotation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsRigidBodyChangePositionAndRotation), heap, alignof(OneShotPhysicsRigidBodyChangePositionAndRotation));
    auto* node = new (storage) OneShotPhysicsRigidBodyChangePositionAndRotation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsRigidBodyChangePositionAndRotation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsRigidBodySetLinearVelocityToMoveTo* OneShotPhysicsRigidBodySetLinearVelocityToMoveTo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsRigidBodySetLinearVelocityToMoveTo), heap, alignof(OneShotPhysicsRigidBodySetLinearVelocityToMoveTo));
    auto* node = new (storage) OneShotPhysicsRigidBodySetLinearVelocityToMoveTo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsRigidBodySetLinearVelocityToMoveTo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSetActivateTailBoneController* OneShotPhysicsSetActivateTailBoneController::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSetActivateTailBoneController), heap, alignof(OneShotPhysicsSetActivateTailBoneController));
    auto* node = new (storage) OneShotPhysicsSetActivateTailBoneController;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSetActivateTailBoneController;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSetBoneModifierPause* OneShotPhysicsSetBoneModifierPause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSetBoneModifierPause), heap, alignof(OneShotPhysicsSetBoneModifierPause));
    auto* node = new (storage) OneShotPhysicsSetBoneModifierPause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSetBoneModifierPause;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSetEnableHandIK* OneShotPhysicsSetEnableHandIK::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSetEnableHandIK), heap, alignof(OneShotPhysicsSetEnableHandIK));
    auto* node = new (storage) OneShotPhysicsSetEnableHandIK;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSetEnableHandIK;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSetFrictionScale* OneShotPhysicsSetFrictionScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSetFrictionScale), heap, alignof(OneShotPhysicsSetFrictionScale));
    auto* node = new (storage) OneShotPhysicsSetFrictionScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSetFrictionScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsSpecificRigidBodyChangeShape* OneShotPhysicsSpecificRigidBodyChangeShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsSpecificRigidBodyChangeShape), heap, alignof(OneShotPhysicsSpecificRigidBodyChangeShape));
    auto* node = new (storage) OneShotPhysicsSpecificRigidBodyChangeShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsSpecificRigidBodyChangeShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPhysicsTailBoneChangeCurrentParamVariationByName* OneShotPhysicsTailBoneChangeCurrentParamVariationByName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPhysicsTailBoneChangeCurrentParamVariationByName), heap, alignof(OneShotPhysicsTailBoneChangeCurrentParamVariationByName));
    auto* node = new (storage) OneShotPhysicsTailBoneChangeCurrentParamVariationByName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPhysicsTailBoneChangeCurrentParamVariationByName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayedNaviEvent* OneShotPlayedNaviEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayedNaviEvent), heap, alignof(OneShotPlayedNaviEvent));
    auto* node = new (storage) OneShotPlayedNaviEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayedNaviEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerActionBase* OneShotPlayerActionBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerActionBase), heap, alignof(OneShotPlayerActionBase));
    auto* node = new (storage) OneShotPlayerActionBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerActionBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerOffMainActionStatus* OneShotPlayerOffMainActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerOffMainActionStatus), heap, alignof(OneShotPlayerOffMainActionStatus));
    auto* node = new (storage) OneShotPlayerOffMainActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerOffMainActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerOffSpActionStatus* OneShotPlayerOffSpActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerOffSpActionStatus), heap, alignof(OneShotPlayerOffSpActionStatus));
    auto* node = new (storage) OneShotPlayerOffSpActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerOffSpActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerOverwriteRequestModelMorphBuffer* OneShotPlayerOverwriteRequestModelMorphBuffer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerOverwriteRequestModelMorphBuffer), heap, alignof(OneShotPlayerOverwriteRequestModelMorphBuffer));
    auto* node = new (storage) OneShotPlayerOverwriteRequestModelMorphBuffer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerOverwriteRequestModelMorphBuffer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRequestEquipmentSheathedOnly* OneShotPlayerRequestEquipmentSheathedOnly::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRequestEquipmentSheathedOnly), heap, alignof(OneShotPlayerRequestEquipmentSheathedOnly));
    auto* node = new (storage) OneShotPlayerRequestEquipmentSheathedOnly;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerRequestEquipmentSheathedOnly;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerResetRequestASInfo* OneShotPlayerResetRequestASInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerResetRequestASInfo), heap, alignof(OneShotPlayerResetRequestASInfo));
    auto* node = new (storage) OneShotPlayerResetRequestASInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerResetRequestASInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerRideMovableObj* OneShotPlayerRideMovableObj::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerRideMovableObj), heap, alignof(OneShotPlayerRideMovableObj));
    auto* node = new (storage) OneShotPlayerRideMovableObj;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPlayerRideMovableObj;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetF32ASBB* OneShotPlayerSetF32ASBB::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetF32ASBB), heap, alignof(OneShotPlayerSetF32ASBB));
    auto* node = new (storage) OneShotPlayerSetF32ASBB;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetF32ASBB;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetPostCalcResetFlag* OneShotPlayerSetPostCalcResetFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetPostCalcResetFlag), heap, alignof(OneShotPlayerSetPostCalcResetFlag));
    auto* node = new (storage) OneShotPlayerSetPostCalcResetFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetPostCalcResetFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetPreCalcResetFlag* OneShotPlayerSetPreCalcResetFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetPreCalcResetFlag), heap, alignof(OneShotPlayerSetPreCalcResetFlag));
    auto* node = new (storage) OneShotPlayerSetPreCalcResetFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetPreCalcResetFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPlayerSetSpActionStatus* OneShotPlayerSetSpActionStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPlayerSetSpActionStatus), heap, alignof(OneShotPlayerSetSpActionStatus));
    auto* node = new (storage) OneShotPlayerSetSpActionStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPlayerSetSpActionStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeBigInitGameDataProc* OneShotPoeBigInitGameDataProc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeBigInitGameDataProc), heap, alignof(OneShotPoeBigInitGameDataProc));
    auto* node = new (storage) OneShotPoeBigInitGameDataProc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPoeBigInitGameDataProc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeBigRequestSetIsRespawnFlag* OneShotPoeBigRequestSetIsRespawnFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeBigRequestSetIsRespawnFlag), heap, alignof(OneShotPoeBigRequestSetIsRespawnFlag));
    auto* node = new (storage) OneShotPoeBigRequestSetIsRespawnFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeBigRequestSetIsRespawnFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeBigSelectCurveParamKey* OneShotPoeBigSelectCurveParamKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeBigSelectCurveParamKey), heap, alignof(OneShotPoeBigSelectCurveParamKey));
    auto* node = new (storage) OneShotPoeBigSelectCurveParamKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeBigSelectCurveParamKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeBigSetCanAppear* OneShotPoeBigSetCanAppear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeBigSetCanAppear), heap, alignof(OneShotPoeBigSetCanAppear));
    auto* node = new (storage) OneShotPoeBigSetCanAppear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeBigSetCanAppear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeHyruleRaffleCurveParamKey* OneShotPoeHyruleRaffleCurveParamKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeHyruleRaffleCurveParamKey), heap, alignof(OneShotPoeHyruleRaffleCurveParamKey));
    auto* node = new (storage) OneShotPoeHyruleRaffleCurveParamKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPoeHyruleRaffleCurveParamKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId* OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId), heap, alignof(OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId));
    auto* node = new (storage) OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeMusicianSendToTombStoneOwnActorLink* OneShotPoeMusicianSendToTombStoneOwnActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeMusicianSendToTombStoneOwnActorLink), heap, alignof(OneShotPoeMusicianSendToTombStoneOwnActorLink));
    auto* node = new (storage) OneShotPoeMusicianSendToTombStoneOwnActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotPoeMusicianSendToTombStoneOwnActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotPoeWarpTo* OneShotPoeWarpTo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotPoeWarpTo), heap, alignof(OneShotPoeWarpTo));
    auto* node = new (storage) OneShotPoeWarpTo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotPoeWarpTo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotQuadrupedChangeCanRodeo* OneShotQuadrupedChangeCanRodeo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotQuadrupedChangeCanRodeo), heap, alignof(OneShotQuadrupedChangeCanRodeo));
    auto* node = new (storage) OneShotQuadrupedChangeCanRodeo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotQuadrupedChangeCanRodeo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotQuadrupedChangePartialSplitNeck* OneShotQuadrupedChangePartialSplitNeck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotQuadrupedChangePartialSplitNeck), heap, alignof(OneShotQuadrupedChangePartialSplitNeck));
    auto* node = new (storage) OneShotQuadrupedChangePartialSplitNeck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotQuadrupedChangePartialSplitNeck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotQuadrupedChangePartialToWholeBody* OneShotQuadrupedChangePartialToWholeBody::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotQuadrupedChangePartialToWholeBody), heap, alignof(OneShotQuadrupedChangePartialToWholeBody));
    auto* node = new (storage) OneShotQuadrupedChangePartialToWholeBody;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotQuadrupedChangePartialToWholeBody;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRagdollReactionChangeStateToIdle* OneShotRagdollReactionChangeStateToIdle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRagdollReactionChangeStateToIdle), heap, alignof(OneShotRagdollReactionChangeStateToIdle));
    auto* node = new (storage) OneShotRagdollReactionChangeStateToIdle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRagdollReactionChangeStateToIdle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRagdollReactionRequestDisableAutoReactionNext* OneShotRagdollReactionRequestDisableAutoReactionNext::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRagdollReactionRequestDisableAutoReactionNext), heap, alignof(OneShotRagdollReactionRequestDisableAutoReactionNext));
    auto* node = new (storage) OneShotRagdollReactionRequestDisableAutoReactionNext;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRagdollReactionRequestDisableAutoReactionNext;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRegisterChangeBancPoint* OneShotRegisterChangeBancPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRegisterChangeBancPoint), heap, alignof(OneShotRegisterChangeBancPoint));
    auto* node = new (storage) OneShotRegisterChangeBancPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRegisterChangeBancPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotReqeustCheckAndSetBestTimeForTimeTrial* OneShotReqeustCheckAndSetBestTimeForTimeTrial::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotReqeustCheckAndSetBestTimeForTimeTrial), heap, alignof(OneShotReqeustCheckAndSetBestTimeForTimeTrial));
    auto* node = new (storage) OneShotReqeustCheckAndSetBestTimeForTimeTrial;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotReqeustCheckAndSetBestTimeForTimeTrial;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestHealConfusion* OneShotRequestHealConfusion::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestHealConfusion), heap, alignof(OneShotRequestHealConfusion));
    auto* node = new (storage) OneShotRequestHealConfusion;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestHealConfusion;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestLockOnForRider* OneShotRequestLockOnForRider::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestLockOnForRider), heap, alignof(OneShotRequestLockOnForRider));
    auto* node = new (storage) OneShotRequestLockOnForRider;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestLockOnForRider;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestRotateActor* OneShotRequestRotateActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestRotateActor), heap, alignof(OneShotRequestRotateActor));
    auto* node = new (storage) OneShotRequestRotateActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestRotateActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestSaveLoadIcon* OneShotRequestSaveLoadIcon::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestSaveLoadIcon), heap, alignof(OneShotRequestSaveLoadIcon));
    auto* node = new (storage) OneShotRequestSaveLoadIcon;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRequestSaveLoadIcon;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameDodongo* OneShotRequestUpdateBrainNextFrameDodongo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameDodongo), heap, alignof(OneShotRequestUpdateBrainNextFrameDodongo));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameDodongo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameDodongo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameDodongoBombEat* OneShotRequestUpdateBrainNextFrameDodongoBombEat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameDodongoBombEat), heap, alignof(OneShotRequestUpdateBrainNextFrameDodongoBombEat));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameDodongoBombEat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameDodongoBombEat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp* OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp), heap, alignof(OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameFish* OneShotRequestUpdateBrainNextFrameFish::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameFish), heap, alignof(OneShotRequestUpdateBrainNextFrameFish));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameFish;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameFish;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameFlareDancerRideOff* OneShotRequestUpdateBrainNextFrameFlareDancerRideOff::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameFlareDancerRideOff), heap, alignof(OneShotRequestUpdateBrainNextFrameFlareDancerRideOff));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameFlareDancerRideOff;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameFlareDancerRideOff;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameGerudoThief* OneShotRequestUpdateBrainNextFrameGerudoThief::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameGerudoThief), heap, alignof(OneShotRequestUpdateBrainNextFrameGerudoThief));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameGerudoThief;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameGerudoThief;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameIronKnuckle* OneShotRequestUpdateBrainNextFrameIronKnuckle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameIronKnuckle), heap, alignof(OneShotRequestUpdateBrainNextFrameIronKnuckle));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameIronKnuckle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameIronKnuckle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameKeeseWait* OneShotRequestUpdateBrainNextFrameKeeseWait::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameKeeseWait), heap, alignof(OneShotRequestUpdateBrainNextFrameKeeseWait));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameKeeseWait;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameKeeseWait;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFrameLizalfos* OneShotRequestUpdateBrainNextFrameLizalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameLizalfos), heap, alignof(OneShotRequestUpdateBrainNextFrameLizalfos));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameLizalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameLizalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFramePoeChangeInvincible* OneShotRequestUpdateBrainNextFramePoeChangeInvincible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFramePoeChangeInvincible), heap, alignof(OneShotRequestUpdateBrainNextFramePoeChangeInvincible));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFramePoeChangeInvincible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFramePoeChangeInvincible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory* OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory), heap, alignof(OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory* OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory), heap, alignof(OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory;
    return node;
}
}  // namespace game::ai

