#include "game/cls/autoNodeDestroy02.h"

extern "C" {
void finalize_game_cls__Class_84c94e68(void* node);
void finalize_game_cls__StaticCompoundBodyMgr(void* node);
void finalize_game_cls__Class_84c83238(void* node);
void finalize_game_cls__Class_84c83358(void* node);
void finalize_game_cls__Class_84c83318(void* node);
void finalize_game_cls__Class_84c288a0(void* node);
void finalize_game_cls__Class_84c832b8(void* node);
void finalize_game_cls__Class_84b46858(void* node);
void finalize_game_cls__Class_84dfe7a0(void* node);
void finalize_game_cls__Class_84ea5840(void* node);
void finalize_game_cls__Class_84b41598(void* node);
void finalize_game_cls__Class_84ea5590(void* node);
void finalize_game_cls__Class_84c49eb8(void* node);
void finalize_game_cls__Class_84eb1708(void* node);
void finalize_game_cls__Class_84e97e70(void* node);
void finalize_game_cls__Class_84c2a1e0(void* node);
void finalize_game_cls__Class_84c53938(void* node);
void finalize_game_cls__Class_84ea8570(void* node);
void finalize_game_cls__Class_84c4d1c0(void* node);
void finalize_game_cls__Class_84e64160(void* node);
void finalize_game_cls__Class_84e64150(void* node);
void finalize_game_cls__Class_84e64190(void* node);
void finalize_game_cls__Class_84e64180(void* node);
void finalize_game_cls__Class_84b6d828(void* node);
void finalize_game_cls__Class_84e43928(void* node);
void finalize_game_cls__Class_84ea5558(void* node);
void finalize_game_cls__Class_84ea8730(void* node);
void finalize_game_cls__Class_84c78b50(void* node);
void finalize_game_cls__Class_84c78e70(void* node);
void finalize_game_cls__Class_84c54388(void* node);
void finalize_game_cls__Class_84ea8710(void* node);
void finalize_game_cls__Class_84c72ab8(void* node);
void finalize_game_cls__Class_84ea7f38(void* node);
void finalize_game_cls__Class_84e8c928(void* node);
void finalize_game_cls__Class_84e492e8(void* node);
void finalize_game_cls__Class_84ea76c8(void* node);
void finalize_game_cls__Class_84eb0f38(void* node);
void finalize_game_cls__Class_84e41180(void* node);
void finalize_game_cls__Class_84eb6ac8(void* node);
void finalize_game_cls__AmiiboMgr(void* node);
void finalize_game_cls__Class_84b6e4d8(void* node);
void finalize_game_cls__Class_84b6e4b0(void* node);
void finalize_game_cls__Class_84c70ad8(void* node);
void finalize_game_cls__Class_84c4ceb0(void* node);
void finalize_game_cls__Class_84c4cd60(void* node);
void finalize_game_cls__Class_84c4dc18(void* node);
void finalize_game_cls__Class_84c4d050(void* node);
void finalize_game_cls__ResidentActorMgr(void* node);
void finalize_game_cls__OcarinaCreationMgr(void* node);
void finalize_game_cls__Class_84c79c48(void* node);
void finalize_game_cls__Class_84c79c28(void* node);
void finalize_game_cls__BakeLoadMgr(void* node);
void finalize_game_cls__DungeonMgr(void* node);
void finalize_game_cls__EventSubstituteStarterMgr(void* node);
void finalize_game_cls__OptimizeChangeBancMgr(void* node);
void finalize_game_cls__OwnedHorseMgr(void* node);
void finalize_game_cls__Class_84e98e18(void* node);
void finalize_game_cls__AgonyStoneTargetMgr(void* node);
void finalize_game_cls__AreaCullingMgr(void* node);
void finalize_game_cls__Class_84c934e0(void* node);
void finalize_game_cls__Class_84c4db88(void* node);
void finalize_game_cls__Class_84c4db28(void* node);
void finalize_game_cls__Class_84c72db8(void* node);
void finalize_game_cls__Class_84c729d8(void* node);
void finalize_game_ai__ExecutePlayerCameraHorseRevolve(void* node);
void finalize_game_ai__ExecutePlayerCameraHorse(void* node);
void finalize_game_ai__ExecutePlayerCameraEventSingle(void* node);
void finalize_game_ai__ExecutePlayerCameraEventMovePos(void* node);
void finalize_game_ai__ExecutePlayerCalcHookshotUpperAnim(void* node);
void finalize_game_ai__ExecutePlayerBreakFrozen(void* node);
void finalize_game_ai__ExecutePlayerBackFlipLand(void* node);
void finalize_game_ai__ExecutePlayerAnimalGlide(void* node);
void finalize_game_ai__ExecutePhysicsRigidBodyRotateToYUp(void* node);
void finalize_game_ai__ExecutePerceptionEmitNoise(void* node);
void finalize_game_ai__ExecuteNaviUpdateTimer(void* node);
void finalize_game_ai__ExecuteNaviSetBBHeadToCursorBone(void* node);
void finalize_game__ai_849cf2f0(void* node);
void finalize_game_ai__ExecuteGimmickSetIsHitEffectiveAtackFlag(void* node);
void finalize_game_ai__ExecuteGenericSetEventCameraChasePlayerCameraInGame(void* node);
void finalize_game_ai__ExecuteGenericCounterWithConditionAndAnytimeReset(void* node);
void finalize_game_ai__ExecuteFishingRodUpdateAS(void* node);
void finalize_game_ai__ExecuteFishSwimAction(void* node);
void finalize_game_ai__ExecuteExterminatorDeleteActor(void* node);
void finalize_game_ai__ExecuteEventPlayerTurnAndLookNow(void* node);
void finalize_game_ai__ExecuteEventPlayerStopInAir(void* node);
void finalize_game_ai__ExecuteEventPlayerSetItemForMiniGame(void* node);
void finalize_game_ai__ExecuteEventPlayerPutAway(void* node);
void finalize_game_ai__ExecuteEventPlayerPlayASForTimeline(void* node);
void finalize_game_ai__ExecuteEventPlayerOffStopMode(void* node);
void finalize_game_ai__ExecuteEventPlayerLiftDrop(void* node);
void finalize_game_ai__ExecuteEventPlayerImmediateRagdollDown(void* node);
void finalize_game_ai__ExecuteEventPlayerFullBottleDrawn(void* node);
void finalize_game_ai__ExecuteEventPlayerFishingKeep(void* node);
void finalize_game_ai__ExecuteEventPlayerDrown(void* node);
void finalize_game_ai__ExecuteEventPlayerDrawn(void* node);
void finalize_game_ai__ExecuteEventPlayerAbyss(void* node);
void finalize_game_ai__ExecuteEventApplyWeaponLScaleToShowItem(void* node);
void finalize_game_ai__ExecuteEquipmentUserUpdateHookshotShootableActorData(void* node);
void finalize_game_ai__ExecuteDekuStickUpdateAS(void* node);
void finalize_game_ai__ExecuteChangeCurrentMatterRigidBody(void* node);
void finalize_game_ai__ExecuteCameraEnvEffect(void* node);
void finalize_game_ai__ExecuteCameraCalcGameCameraShake(void* node);
void finalize_game_ai__ExecuteCameraBustShot(void* node);
void finalize_game_ai__ExecuteCameraAbyss(void* node);
void finalize_game_ai__ExecuteBoomerangReceiveMessage(void* node);
void finalize_game_ai__ExecuteBlueFireMove(void* node);
void finalize_game_ai__SelectorAttentionSenderIsPlayerReservedDoAction(void* node);
void finalize_game_ai__QueryRagdollReactionIsStable(void* node);
void finalize_game_ai__QueryNpcBlockerBalloonMessageParamGetMstxtLabel(void* node);
void finalize_game_ai__QueryMathAngleRadToSignedDeg(void* node);
void finalize_game_ai__QueryEnemyCheckEnableAttackFromPerceptionData(void* node);
void finalize_game_ai__GetNextLinearVelocity(void* node);
void finalize_game_ai__OneShotWmSetSunActor(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameReDeadWait(void* node);
void finalize_game_ai__OneShotPhysicsFootIKForceApply(void* node);
void finalize_game_ai__OneShotNpcBlockerWarpToInitialPos(void* node);
void finalize_game_ai__OneShotNavMeshObjectRequestAddToWorldAll(void* node);
void finalize_game_ai__OneShotLodSetClothSkipDisable(void* node);
void finalize_game_ai__OneShotEventSubstituteAddActor(void* node);
void finalize_game_ai__OneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride(void* node);
void finalize_game_ai__ExecuteASTryPlayByPlug(void* node);
void finalize_game_ai__CommonExecuteAnimeDrivenASPlayModule(void* node);
void finalize_game_ai__QueryMemoryHasComponent(void* node);
void finalize_game_ai__QueryActorGetScale(void* node);
void finalize_game_ai__ExecutePerceptionAdvancedEmitTerror(void* node);
void finalize_game_ai__OneShotHorseSetEnableIgnorePlayerOnEscape(void* node);
void finalize_game_ai__ExecutePathfindingSetLocalSteeringGoalPos(void* node);
void finalize_game_ai__OneShotHorseSetIsCalcSkipProhibited(void* node);
void finalize_game_ai__QueryGetNearestMemoryData(void* node);
void finalize_game_ai__OneshotSetTargetToMemory(void* node);
void finalize_game_ai__QueryGetInfoFromMemoryData(void* node);
void finalize_game__ai_84b1e160(void* node);
void finalize_game_ai__ExecuteASApproachStickX(void* node);
void finalize_game_ai__ExecutePhysicsRigidBodySensorChangeScale(void* node);
void finalize_game_ai__OneShotChangeIsCauseDurabilityDamageOnTgHit(void* node);
void finalize_game_ai__OneShotEventSubstituteRemoveActor(void* node);
void finalize_game_ai__OneShotMessageBeansHoleSendMessage(void* node);
void finalize_game_ai__OneShotNavMeshObjectRequestRemoveFromWorldAll(void* node);
void finalize_game_ai__OneShotPhysicsElasticBodyOperationApplySphereForceImmediate(void* node);
void finalize_game_ai__OneShotRequestDestruction(void* node);
void finalize_game_ai__OneShotScrubBusinessWriteGameDataLeastItemName(void* node);
void finalize_game_ai__OneshotHandIKSetExternalTarget(void* node);
void finalize_game_ai__QueryDiveSwitchIsContactPlayerSwimming(void* node);
void finalize_game_ai__QueryGetTrueCountFromGameDataStructBool(void* node);
void finalize_game_ai__QueryNavmeshGetCharacterRadius(void* node);
void finalize_game_ai__QueryPhysicsHasContactWithinCertainAngle(void* node);
void finalize_game_ai__QueryTBoxIsSensorCheckEnemy(void* node);
void finalize_game__ai_849a11b0(void* node);
void finalize_game_ai__ExecuteBoomerangCalcHitInfoEntity(void* node);
void finalize_game_ai__ExecuteBoomrangUpdateModelParent(void* node);
void finalize_game_ai__ExecuteCameraBasedOnImaginaryLine(void* node);
void finalize_game_ai__ExecuteCameraCalcGameCameraCollision(void* node);
void finalize_game_ai__ExecuteCameraEffectControl(void* node);
void finalize_game_ai__ExecuteCameraUpdateGameCameraAlpha(void* node);
void finalize_game_ai__ExecuteChasePlayerCameraForDoor(void* node);
void finalize_game_ai__ExecuteEnvironmentalAnimalBirdSwarmTree(void* node);
void finalize_game_ai__ExecuteEventApplyScaleToShowItem(void* node);
void finalize_game_ai__ExecuteEventIgnitionShowItem(void* node);
void finalize_game_ai__ExecuteEventPlayerClimbOff(void* node);
void finalize_game_ai__ExecuteEventPlayerDrawnShieldAfterUseBottle(void* node);
void finalize_game_ai__ExecuteEventPlayerFishingCatch(void* node);
void finalize_game_ai__ExecuteEventPlayerFishingRelease(void* node);
void finalize_game_ai__ExecuteEventPlayerHorseGetOff(void* node);
void finalize_game_ai__ExecuteEventPlayerJumpOut(void* node);
void finalize_game_ai__ExecuteEventPlayerLiftInstantly(void* node);
void finalize_game_ai__ExecuteEventPlayerOnStopMode(void* node);
void finalize_game_ai__ExecuteEventPlayerPostAbyss(void* node);
void finalize_game_ai__ExecuteEventPlayerSetItemBeforeMiniGame(void* node);
void finalize_game_ai__ExecuteEventPlayerStandUp(void* node);
void finalize_game_ai__ExecuteEventPlayerSwimStandUp(void* node);
void finalize_game_ai__ExecuteEventPlayerUseFaroreWind(void* node);
void finalize_game_ai__ExecuteFishMove(void* node);
void finalize_game_ai__ExecuteFishWaitAction(void* node);
void finalize_game_ai__ExecuteFishingRodUpdateLookIK(void* node);
void finalize_game_ai__ExecuteGenericCounterWithConditionByPlug(void* node);
void finalize_game_ai__ExecuteGenericWaitFramByPlugWithStepRate(void* node);
void finalize_game_ai__ExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor(void* node);
void finalize_game_ai__ExecuteNaviOpenUICannotCallNavi(void* node);
void finalize_game_ai__ExecuteNaviSetBBLockOnPosition(void* node);
void finalize_game_ai__ExecuteNpcNaviOpenMessageReceiver(void* node);
void finalize_game_ai__ExecutePerceptionSetInterestEmitType(void* node);
void finalize_game_ai__ExecutePhysicsSetEnableSlopeLimit(void* node);
void finalize_game_ai__ExecutePlayerBackFlip(void* node);
void finalize_game_ai__ExecutePlayerBasicAttack(void* node);
void finalize_game_ai__ExecutePlayerCalcHookshotShootAnime(void* node);
void finalize_game_ai__ExecutePlayerCameraAbyss(void* node);
void finalize_game_ai__ExecutePlayerCameraEventReturnSavePoint(void* node);
void finalize_game__ai_849df170(void* node);
void finalize_game_ai__ExecutePlayerCameraHorseLockOnEmpty(void* node);
void finalize_game_cls__Class_84b7bfa8(void* node);
void finalize_game_cls__Class_84b7bf80(void* node);
void finalize_game_cls__Class_84e41ac0(void* node);
void finalize_game_cls__Class_84c49ed8(void* node);
void finalize_game_cls__Class_84e9f200(void* node);
void finalize_game_cls__Class_84e9f260(void* node);
void finalize_game_cls__Class_84e435b8(void* node);
void finalize_game_cls__Class_84eb1768(void* node);
void finalize_game_ai__ExecuteNaviAreaHintRegist(void* node);
void finalize_game_ai__OneShotPushAirWallSetup(void* node);
void finalize_game_cls__CharacterExternalPlayerClimbLadder(void* node);
void finalize_game_cls__CharacterExternalPlayerRagdoll(void* node);
void finalize_game_cls__CharacterUpdateFloatWaterExtension(void* node);
void finalize_game_cls__Class_84c289e8(void* node);
void finalize_game_cls__Class_84eb0b30(void* node);
void finalize_game_player__BottleHeal(void* node);
void finalize_game_player__BombchuParam(void* node);
void finalize_game_physics__GameClothParam(void* node);
void finalize_game_physics__CctComponentPlayerRagdollParam(void* node);
void finalize_game_ocarina__MelodyScoreBook(void* node);
void finalize_game_object__FallPlayerContactReactionParam(void* node);
void finalize_game_navi__NaviMgrGlobalParam(void* node);
void finalize_game_navi__NaviAreaHintParam(void* node);
void finalize_game_life__KnockBackParam(void* node);
void finalize_game_horse__HorseEquipmentObjects(void* node);
void finalize_game_event__EventGlobalParam(void* node);
void finalize_game_enemy__ScrubLeafParamObjectMembers(void* node);
void finalize_game_enemy__EnemyGlobalParam(void* node);
void finalize_game_drop__DropGlobalParamObjectMembers(void* node);
void finalize_game_collision__ImpulseGlobalSetting(void* node);
void finalize_game_actor__ExpansionAbilityActor(void* node);
void finalize_game__VolumeStatsAABB(void* node);
void finalize_game_sound__ScarecrowSongForEndingInfo(void* node);
void finalize_game_sequence__CompleteGameDataParam(void* node);
void finalize_game_player__PlayerGameParam(void* node);
void finalize_game_pa__DetectorWallCheckParamMultiSphereShapeCast(void* node);
void finalize_game_pa__DetectorWallCheckParamMultiCylinderShapeCast(void* node);
void finalize_game_pa__DetectorWallCheckParamCylinderCastBaseDirObjectMembers(void* node);
void finalize_game_pa__DetectorParamWallAndUpperEdge(void* node);
void finalize_game_pa__DetectorParamGroundAndSlope(void* node);
void finalize_game_pa__DetectorParamCliffRayCast(void* node);
void finalize_game__DetectorCheckParamGroundCctContactResult__vfn_0(void* node);
void finalize_game_param__Class_84e52428(void* node);
void finalize_game_life__DamageGlobalParam(void* node);
void finalize_game_drop__DropLotteryMasterDataObjectMembers(void* node);
void finalize_game_cls__DropAreaUniqueSetting__vfn_0(void* node);
void finalize_game_component__SwordBlurParam(void* node);
void finalize_game_component__ShieldParam(void* node);
void finalize_game_component__RiderParamObjectMembers(void* node);
void finalize_game_cls__PlayerLifterParam__vfn_0(void* node);
void finalize_game_component__HorseParam(void* node);
void finalize_game_cls__FishingLineParam__vfn_0(void* node);
void finalize_game_component__BowParam(void* node);
void finalize_game_cls__AreaRendererParam__vfn_0(void* node);
void finalize_game_bake__SceneLayerConfigObjectMembers(void* node);
void finalize_game_bsa__EventOverrideGuardReactionSetting(void* node);
void finalize_game_bsa__ConditionNaviMoveFollowPlayer(void* node);
void finalize_game_bsa__ActionSeq_RailMoveToDefaultRegistration(void* node);
void finalize_game_animal__FishBlueParam(void* node);
void finalize_game_foliage__ResFoliageScene(void* node);
void finalize_game_camera__KeepCameraFields(void* node);
}

namespace game::cls {
void Class_84c94e68::destroy() {
    finalize_game_cls__Class_84c94e68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void StaticCompoundBodyMgr::destroy() {
    finalize_game_cls__StaticCompoundBodyMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c83238::destroy() {
    finalize_game_cls__Class_84c83238(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c83358::destroy() {
    finalize_game_cls__Class_84c83358(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c83318::destroy() {
    finalize_game_cls__Class_84c83318(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c288a0::destroy() {
    finalize_game_cls__Class_84c288a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c832b8::destroy() {
    finalize_game_cls__Class_84c832b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b46858::destroy() {
    finalize_game_cls__Class_84b46858(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfe7a0::destroy() {
    finalize_game_cls__Class_84dfe7a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea5840::destroy() {
    finalize_game_cls__Class_84ea5840(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b41598::destroy() {
    finalize_game_cls__Class_84b41598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea5590::destroy() {
    finalize_game_cls__Class_84ea5590(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c49eb8::destroy() {
    finalize_game_cls__Class_84c49eb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb1708::destroy() {
    finalize_game_cls__Class_84eb1708(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e97e70::destroy() {
    finalize_game_cls__Class_84e97e70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c2a1e0::destroy() {
    finalize_game_cls__Class_84c2a1e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c53938::destroy() {
    finalize_game_cls__Class_84c53938(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8570::destroy() {
    finalize_game_cls__Class_84ea8570(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4d1c0::destroy() {
    finalize_game_cls__Class_84c4d1c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e64160::destroy() {
    finalize_game_cls__Class_84e64160(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e64150::destroy() {
    finalize_game_cls__Class_84e64150(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e64190::destroy() {
    finalize_game_cls__Class_84e64190(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e64180::destroy() {
    finalize_game_cls__Class_84e64180(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b6d828::destroy() {
    finalize_game_cls__Class_84b6d828(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e43928::destroy() {
    finalize_game_cls__Class_84e43928(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea5558::destroy() {
    finalize_game_cls__Class_84ea5558(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8730::destroy() {
    finalize_game_cls__Class_84ea8730(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c78b50::destroy() {
    finalize_game_cls__Class_84c78b50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c78e70::destroy() {
    finalize_game_cls__Class_84c78e70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c54388::destroy() {
    finalize_game_cls__Class_84c54388(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8710::destroy() {
    finalize_game_cls__Class_84ea8710(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c72ab8::destroy() {
    finalize_game_cls__Class_84c72ab8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea7f38::destroy() {
    finalize_game_cls__Class_84ea7f38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8c928::destroy() {
    finalize_game_cls__Class_84e8c928(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e492e8::destroy() {
    finalize_game_cls__Class_84e492e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea76c8::destroy() {
    finalize_game_cls__Class_84ea76c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0f38::destroy() {
    finalize_game_cls__Class_84eb0f38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e41180::destroy() {
    finalize_game_cls__Class_84e41180(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb6ac8::destroy() {
    finalize_game_cls__Class_84eb6ac8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void AmiiboMgr::destroy() {
    finalize_game_cls__AmiiboMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b6e4d8::destroy() {
    finalize_game_cls__Class_84b6e4d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b6e4b0::destroy() {
    finalize_game_cls__Class_84b6e4b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c70ad8::destroy() {
    finalize_game_cls__Class_84c70ad8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4ceb0::destroy() {
    finalize_game_cls__Class_84c4ceb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4cd60::destroy() {
    finalize_game_cls__Class_84c4cd60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4dc18::destroy() {
    finalize_game_cls__Class_84c4dc18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4d050::destroy() {
    finalize_game_cls__Class_84c4d050(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResidentActorMgr::destroy() {
    finalize_game_cls__ResidentActorMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OcarinaCreationMgr::destroy() {
    finalize_game_cls__OcarinaCreationMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79c48::destroy() {
    finalize_game_cls__Class_84c79c48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79c28::destroy() {
    finalize_game_cls__Class_84c79c28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void BakeLoadMgr::destroy() {
    finalize_game_cls__BakeLoadMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void DungeonMgr::destroy() {
    finalize_game_cls__DungeonMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void EventSubstituteStarterMgr::destroy() {
    finalize_game_cls__EventSubstituteStarterMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OptimizeChangeBancMgr::destroy() {
    finalize_game_cls__OptimizeChangeBancMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OwnedHorseMgr::destroy() {
    finalize_game_cls__OwnedHorseMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e98e18::destroy() {
    finalize_game_cls__Class_84e98e18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void AgonyStoneTargetMgr::destroy() {
    finalize_game_cls__AgonyStoneTargetMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void AreaCullingMgr::destroy() {
    finalize_game_cls__AreaCullingMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c934e0::destroy() {
    finalize_game_cls__Class_84c934e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4db88::destroy() {
    finalize_game_cls__Class_84c4db88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4db28::destroy() {
    finalize_game_cls__Class_84c4db28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c72db8::destroy() {
    finalize_game_cls__Class_84c72db8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c729d8::destroy() {
    finalize_game_cls__Class_84c729d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecutePlayerCameraHorseRevolve::destroy() {
    finalize_game_ai__ExecutePlayerCameraHorseRevolve(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraHorse::destroy() {
    finalize_game_ai__ExecutePlayerCameraHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventSingle::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventSingle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventMovePos::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventMovePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCalcHookshotUpperAnim::destroy() {
    finalize_game_ai__ExecutePlayerCalcHookshotUpperAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerBreakFrozen::destroy() {
    finalize_game_ai__ExecutePlayerBreakFrozen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerBackFlipLand::destroy() {
    finalize_game_ai__ExecutePlayerBackFlipLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerAnimalGlide::destroy() {
    finalize_game_ai__ExecutePlayerAnimalGlide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsRigidBodyRotateToYUp::destroy() {
    finalize_game_ai__ExecutePhysicsRigidBodyRotateToYUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePerceptionEmitNoise::destroy() {
    finalize_game_ai__ExecutePerceptionEmitNoise(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNaviUpdateTimer::destroy() {
    finalize_game_ai__ExecuteNaviUpdateTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNaviSetBBHeadToCursorBone::destroy() {
    finalize_game_ai__ExecuteNaviSetBBHeadToCursorBone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849cf2f0::destroy() {
    finalize_game__ai_849cf2f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteGimmickSetIsHitEffectiveAtackFlag::destroy() {
    finalize_game_ai__ExecuteGimmickSetIsHitEffectiveAtackFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericSetEventCameraChasePlayerCameraInGame::destroy() {
    finalize_game_ai__ExecuteGenericSetEventCameraChasePlayerCameraInGame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterWithConditionAndAnytimeReset::destroy() {
    finalize_game_ai__ExecuteGenericCounterWithConditionAndAnytimeReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishingRodUpdateAS::destroy() {
    finalize_game_ai__ExecuteFishingRodUpdateAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishSwimAction::destroy() {
    finalize_game_ai__ExecuteFishSwimAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteExterminatorDeleteActor::destroy() {
    finalize_game_ai__ExecuteExterminatorDeleteActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerTurnAndLookNow::destroy() {
    finalize_game_ai__ExecuteEventPlayerTurnAndLookNow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerStopInAir::destroy() {
    finalize_game_ai__ExecuteEventPlayerStopInAir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerSetItemForMiniGame::destroy() {
    finalize_game_ai__ExecuteEventPlayerSetItemForMiniGame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerPutAway::destroy() {
    finalize_game_ai__ExecuteEventPlayerPutAway(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerPlayASForTimeline::destroy() {
    finalize_game_ai__ExecuteEventPlayerPlayASForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerOffStopMode::destroy() {
    finalize_game_ai__ExecuteEventPlayerOffStopMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerLiftDrop::destroy() {
    finalize_game_ai__ExecuteEventPlayerLiftDrop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerImmediateRagdollDown::destroy() {
    finalize_game_ai__ExecuteEventPlayerImmediateRagdollDown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerFullBottleDrawn::destroy() {
    finalize_game_ai__ExecuteEventPlayerFullBottleDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerFishingKeep::destroy() {
    finalize_game_ai__ExecuteEventPlayerFishingKeep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerDrown::destroy() {
    finalize_game_ai__ExecuteEventPlayerDrown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerDrawn::destroy() {
    finalize_game_ai__ExecuteEventPlayerDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerAbyss::destroy() {
    finalize_game_ai__ExecuteEventPlayerAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventApplyWeaponLScaleToShowItem::destroy() {
    finalize_game_ai__ExecuteEventApplyWeaponLScaleToShowItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEquipmentUserUpdateHookshotShootableActorData::destroy() {
    finalize_game_ai__ExecuteEquipmentUserUpdateHookshotShootableActorData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDekuStickUpdateAS::destroy() {
    finalize_game_ai__ExecuteDekuStickUpdateAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChangeCurrentMatterRigidBody::destroy() {
    finalize_game_ai__ExecuteChangeCurrentMatterRigidBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraEnvEffect::destroy() {
    finalize_game_ai__ExecuteCameraEnvEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraCalcGameCameraShake::destroy() {
    finalize_game_ai__ExecuteCameraCalcGameCameraShake(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraBustShot::destroy() {
    finalize_game_ai__ExecuteCameraBustShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraAbyss::destroy() {
    finalize_game_ai__ExecuteCameraAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBoomerangReceiveMessage::destroy() {
    finalize_game_ai__ExecuteBoomerangReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBlueFireMove::destroy() {
    finalize_game_ai__ExecuteBlueFireMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorAttentionSenderIsPlayerReservedDoAction::destroy() {
    finalize_game_ai__SelectorAttentionSenderIsPlayerReservedDoAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRagdollReactionIsStable::destroy() {
    finalize_game_ai__QueryRagdollReactionIsStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcBlockerBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcBlockerBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathAngleRadToSignedDeg::destroy() {
    finalize_game_ai__QueryMathAngleRadToSignedDeg(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryEnemyCheckEnableAttackFromPerceptionData::destroy() {
    finalize_game_ai__QueryEnemyCheckEnableAttackFromPerceptionData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void GetNextLinearVelocity::destroy() {
    finalize_game_ai__GetNextLinearVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotWmSetSunActor::destroy() {
    finalize_game_ai__OneShotWmSetSunActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameReDeadWait::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameReDeadWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsFootIKForceApply::destroy() {
    finalize_game_ai__OneShotPhysicsFootIKForceApply(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcBlockerWarpToInitialPos::destroy() {
    finalize_game_ai__OneShotNpcBlockerWarpToInitialPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNavMeshObjectRequestAddToWorldAll::destroy() {
    finalize_game_ai__OneShotNavMeshObjectRequestAddToWorldAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotLodSetClothSkipDisable::destroy() {
    finalize_game_ai__OneShotLodSetClothSkipDisable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventSubstituteAddActor::destroy() {
    finalize_game_ai__OneShotEventSubstituteAddActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride::destroy() {
    finalize_game_ai__OneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteASTryPlayByPlug::destroy() {
    finalize_game_ai__ExecuteASTryPlayByPlug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void CommonExecuteAnimeDrivenASPlayModule::destroy() {
    finalize_game_ai__CommonExecuteAnimeDrivenASPlayModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMemoryHasComponent::destroy() {
    finalize_game_ai__QueryMemoryHasComponent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetScale::destroy() {
    finalize_game_ai__QueryActorGetScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePerceptionAdvancedEmitTerror::destroy() {
    finalize_game_ai__ExecutePerceptionAdvancedEmitTerror(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHorseSetEnableIgnorePlayerOnEscape::destroy() {
    finalize_game_ai__OneShotHorseSetEnableIgnorePlayerOnEscape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingSetLocalSteeringGoalPos::destroy() {
    finalize_game_ai__ExecutePathfindingSetLocalSteeringGoalPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotHorseSetIsCalcSkipProhibited::destroy() {
    finalize_game_ai__OneShotHorseSetIsCalcSkipProhibited(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetNearestMemoryData::destroy() {
    finalize_game_ai__QueryGetNearestMemoryData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotSetTargetToMemory::destroy() {
    finalize_game_ai__OneshotSetTargetToMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetInfoFromMemoryData::destroy() {
    finalize_game_ai__QueryGetInfoFromMemoryData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84b1e160::destroy() {
    finalize_game__ai_84b1e160(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteASApproachStickX::destroy() {
    finalize_game_ai__ExecuteASApproachStickX(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsRigidBodySensorChangeScale::destroy() {
    finalize_game_ai__ExecutePhysicsRigidBodySensorChangeScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotChangeIsCauseDurabilityDamageOnTgHit::destroy() {
    finalize_game_ai__OneShotChangeIsCauseDurabilityDamageOnTgHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventSubstituteRemoveActor::destroy() {
    finalize_game_ai__OneShotEventSubstituteRemoveActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMessageBeansHoleSendMessage::destroy() {
    finalize_game_ai__OneShotMessageBeansHoleSendMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNavMeshObjectRequestRemoveFromWorldAll::destroy() {
    finalize_game_ai__OneShotNavMeshObjectRequestRemoveFromWorldAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsElasticBodyOperationApplySphereForceImmediate::destroy() {
    finalize_game_ai__OneShotPhysicsElasticBodyOperationApplySphereForceImmediate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestDestruction::destroy() {
    finalize_game_ai__OneShotRequestDestruction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotScrubBusinessWriteGameDataLeastItemName::destroy() {
    finalize_game_ai__OneShotScrubBusinessWriteGameDataLeastItemName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneshotHandIKSetExternalTarget::destroy() {
    finalize_game_ai__OneshotHandIKSetExternalTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryDiveSwitchIsContactPlayerSwimming::destroy() {
    finalize_game_ai__QueryDiveSwitchIsContactPlayerSwimming(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetTrueCountFromGameDataStructBool::destroy() {
    finalize_game_ai__QueryGetTrueCountFromGameDataStructBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNavmeshGetCharacterRadius::destroy() {
    finalize_game_ai__QueryNavmeshGetCharacterRadius(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsHasContactWithinCertainAngle::destroy() {
    finalize_game_ai__QueryPhysicsHasContactWithinCertainAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTBoxIsSensorCheckEnemy::destroy() {
    finalize_game_ai__QueryTBoxIsSensorCheckEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849a11b0::destroy() {
    finalize_game__ai_849a11b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteBoomerangCalcHitInfoEntity::destroy() {
    finalize_game_ai__ExecuteBoomerangCalcHitInfoEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBoomrangUpdateModelParent::destroy() {
    finalize_game_ai__ExecuteBoomrangUpdateModelParent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraBasedOnImaginaryLine::destroy() {
    finalize_game_ai__ExecuteCameraBasedOnImaginaryLine(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraCalcGameCameraCollision::destroy() {
    finalize_game_ai__ExecuteCameraCalcGameCameraCollision(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraEffectControl::destroy() {
    finalize_game_ai__ExecuteCameraEffectControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCameraUpdateGameCameraAlpha::destroy() {
    finalize_game_ai__ExecuteCameraUpdateGameCameraAlpha(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChasePlayerCameraForDoor::destroy() {
    finalize_game_ai__ExecuteChasePlayerCameraForDoor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnvironmentalAnimalBirdSwarmTree::destroy() {
    finalize_game_ai__ExecuteEnvironmentalAnimalBirdSwarmTree(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventApplyScaleToShowItem::destroy() {
    finalize_game_ai__ExecuteEventApplyScaleToShowItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventIgnitionShowItem::destroy() {
    finalize_game_ai__ExecuteEventIgnitionShowItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerClimbOff::destroy() {
    finalize_game_ai__ExecuteEventPlayerClimbOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerDrawnShieldAfterUseBottle::destroy() {
    finalize_game_ai__ExecuteEventPlayerDrawnShieldAfterUseBottle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerFishingCatch::destroy() {
    finalize_game_ai__ExecuteEventPlayerFishingCatch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerFishingRelease::destroy() {
    finalize_game_ai__ExecuteEventPlayerFishingRelease(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerHorseGetOff::destroy() {
    finalize_game_ai__ExecuteEventPlayerHorseGetOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerJumpOut::destroy() {
    finalize_game_ai__ExecuteEventPlayerJumpOut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerLiftInstantly::destroy() {
    finalize_game_ai__ExecuteEventPlayerLiftInstantly(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerOnStopMode::destroy() {
    finalize_game_ai__ExecuteEventPlayerOnStopMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerPostAbyss::destroy() {
    finalize_game_ai__ExecuteEventPlayerPostAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerSetItemBeforeMiniGame::destroy() {
    finalize_game_ai__ExecuteEventPlayerSetItemBeforeMiniGame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerStandUp::destroy() {
    finalize_game_ai__ExecuteEventPlayerStandUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerSwimStandUp::destroy() {
    finalize_game_ai__ExecuteEventPlayerSwimStandUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerUseFaroreWind::destroy() {
    finalize_game_ai__ExecuteEventPlayerUseFaroreWind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishMove::destroy() {
    finalize_game_ai__ExecuteFishMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishWaitAction::destroy() {
    finalize_game_ai__ExecuteFishWaitAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishingRodUpdateLookIK::destroy() {
    finalize_game_ai__ExecuteFishingRodUpdateLookIK(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterWithConditionByPlug::destroy() {
    finalize_game_ai__ExecuteGenericCounterWithConditionByPlug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericWaitFramByPlugWithStepRate::destroy() {
    finalize_game_ai__ExecuteGenericWaitFramByPlugWithStepRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor::destroy() {
    finalize_game_ai__ExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNaviOpenUICannotCallNavi::destroy() {
    finalize_game_ai__ExecuteNaviOpenUICannotCallNavi(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNaviSetBBLockOnPosition::destroy() {
    finalize_game_ai__ExecuteNaviSetBBLockOnPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcNaviOpenMessageReceiver::destroy() {
    finalize_game_ai__ExecuteNpcNaviOpenMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePerceptionSetInterestEmitType::destroy() {
    finalize_game_ai__ExecutePerceptionSetInterestEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsSetEnableSlopeLimit::destroy() {
    finalize_game_ai__ExecutePhysicsSetEnableSlopeLimit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerBackFlip::destroy() {
    finalize_game_ai__ExecutePlayerBackFlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerBasicAttack::destroy() {
    finalize_game_ai__ExecutePlayerBasicAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCalcHookshotShootAnime::destroy() {
    finalize_game_ai__ExecutePlayerCalcHookshotShootAnime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraAbyss::destroy() {
    finalize_game_ai__ExecutePlayerCameraAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventReturnSavePoint::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventReturnSavePoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849df170::destroy() {
    finalize_game__ai_849df170(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecutePlayerCameraHorseLockOnEmpty::destroy() {
    finalize_game_ai__ExecutePlayerCameraHorseLockOnEmpty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84b7bfa8::destroy() {
    finalize_game_cls__Class_84b7bfa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b7bf80::destroy() {
    finalize_game_cls__Class_84b7bf80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e41ac0::destroy() {
    finalize_game_cls__Class_84e41ac0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c49ed8::destroy() {
    finalize_game_cls__Class_84c49ed8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f200::destroy() {
    finalize_game_cls__Class_84e9f200(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f260::destroy() {
    finalize_game_cls__Class_84e9f260(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e435b8::destroy() {
    finalize_game_cls__Class_84e435b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb1768::destroy() {
    finalize_game_cls__Class_84eb1768(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteNaviAreaHintRegist::destroy() {
    finalize_game_ai__ExecuteNaviAreaHintRegist(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPushAirWallSetup::destroy() {
    finalize_game_ai__OneShotPushAirWallSetup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void CharacterExternalPlayerClimbLadder::destroy() {
    finalize_game_cls__CharacterExternalPlayerClimbLadder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void CharacterExternalPlayerRagdoll::destroy() {
    finalize_game_cls__CharacterExternalPlayerRagdoll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void CharacterUpdateFloatWaterExtension::destroy() {
    finalize_game_cls__CharacterUpdateFloatWaterExtension(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c289e8::destroy() {
    finalize_game_cls__Class_84c289e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0b30::destroy() {
    finalize_game_cls__Class_84eb0b30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::player {
void BottleHeal::destroy() {
    finalize_game_player__BottleHeal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::player

namespace game::player {
void BombchuParam::destroy() {
    finalize_game_player__BombchuParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::player

namespace game::physics {
void GameClothParam::destroy() {
    finalize_game_physics__GameClothParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game::physics {
void CctComponentPlayerRagdollParam::destroy() {
    finalize_game_physics__CctComponentPlayerRagdollParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game::ocarina {
void MelodyScoreBook::destroy() {
    finalize_game_ocarina__MelodyScoreBook(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ocarina

namespace game::object {
void FallPlayerContactReactionParam::destroy() {
    finalize_game_object__FallPlayerContactReactionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::navi {
void NaviMgrGlobalParam::destroy() {
    finalize_game_navi__NaviMgrGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::navi

namespace game::navi {
void NaviAreaHintParam::destroy() {
    finalize_game_navi__NaviAreaHintParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::navi

namespace game::life {
void KnockBackParam::destroy() {
    finalize_game_life__KnockBackParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::life

namespace game::horse {
void HorseEquipmentObjects::destroy() {
    finalize_game_horse__HorseEquipmentObjects(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::horse

namespace game::event {
void EventGlobalParam::destroy() {
    finalize_game_event__EventGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::enemy {
void ScrubLeafParamObjectMembers::destroy() {
    finalize_game_enemy__ScrubLeafParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void EnemyGlobalParam::destroy() {
    finalize_game_enemy__EnemyGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::drop {
void DropGlobalParamObjectMembers::destroy() {
    finalize_game_drop__DropGlobalParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::drop

namespace game::collision {
void ImpulseGlobalSetting::destroy() {
    finalize_game_collision__ImpulseGlobalSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::collision

namespace game::actor {
void ExpansionAbilityActor::destroy() {
    finalize_game_actor__ExpansionAbilityActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game {
void VolumeStatsAABB::destroy() {
    finalize_game__VolumeStatsAABB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::sound {
void ScarecrowSongForEndingInfo::destroy() {
    finalize_game_sound__ScarecrowSongForEndingInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sequence {
void CompleteGameDataParam::destroy() {
    finalize_game_sequence__CompleteGameDataParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sequence

namespace game::player {
void PlayerGameParam::destroy() {
    finalize_game_player__PlayerGameParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::player

namespace game::pa {
void DetectorWallCheckParamMultiSphereShapeCast::destroy() {
    finalize_game_pa__DetectorWallCheckParamMultiSphereShapeCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorWallCheckParamMultiCylinderShapeCast::destroy() {
    finalize_game_pa__DetectorWallCheckParamMultiCylinderShapeCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorWallCheckParamCylinderCastBaseDirObjectMembers::destroy() {
    finalize_game_pa__DetectorWallCheckParamCylinderCastBaseDirObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamWallAndUpperEdge::destroy() {
    finalize_game_pa__DetectorParamWallAndUpperEdge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamGroundAndSlope::destroy() {
    finalize_game_pa__DetectorParamGroundAndSlope(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamCliffRayCast::destroy() {
    finalize_game_pa__DetectorParamCliffRayCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game {
void DetectorCheckParamGroundCctContactResult__vfn_0::destroy() {
    finalize_game__DetectorCheckParamGroundCctContactResult__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::param {
void Class_84e52428::destroy() {
    finalize_game_param__Class_84e52428(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::life {
void DamageGlobalParam::destroy() {
    finalize_game_life__DamageGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::life

namespace game::drop {
void DropLotteryMasterDataObjectMembers::destroy() {
    finalize_game_drop__DropLotteryMasterDataObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::drop

namespace game::cls {
void DropAreaUniqueSetting__vfn_0::destroy() {
    finalize_game_cls__DropAreaUniqueSetting__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::component {
void SwordBlurParam::destroy() {
    finalize_game_component__SwordBlurParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void ShieldParam::destroy() {
    finalize_game_component__ShieldParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void RiderParamObjectMembers::destroy() {
    finalize_game_component__RiderParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::cls {
void PlayerLifterParam__vfn_0::destroy() {
    finalize_game_cls__PlayerLifterParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::component {
void HorseParam::destroy() {
    finalize_game_component__HorseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::cls {
void FishingLineParam__vfn_0::destroy() {
    finalize_game_cls__FishingLineParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::component {
void BowParam::destroy() {
    finalize_game_component__BowParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::cls {
void AreaRendererParam__vfn_0::destroy() {
    finalize_game_cls__AreaRendererParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bake {
void SceneLayerConfigObjectMembers::destroy() {
    finalize_game_bake__SceneLayerConfigObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bake

namespace game::bsa {
void EventOverrideGuardReactionSetting::destroy() {
    finalize_game_bsa__EventOverrideGuardReactionSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionNaviMoveFollowPlayer::destroy() {
    finalize_game_bsa__ConditionNaviMoveFollowPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_RailMoveToDefaultRegistration::destroy() {
    finalize_game_bsa__ActionSeq_RailMoveToDefaultRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::animal {
void FishBlueParam::destroy() {
    finalize_game_animal__FishBlueParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::foliage {
void ResFoliageScene::destroy() {
    finalize_game_foliage__ResFoliageScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::camera {
void KeepCameraFields::destroy() {
    finalize_game_camera__KeepCameraFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera
