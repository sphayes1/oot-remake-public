#include "game/cls/autoNodeDestroy03.h"

extern "C" {
void finalize_game_camera__PlayerCameraParamHorseLockOnEmpty(void* node);
void finalize_game_camera__PlayerCameraParamEventTalkAIRet(void* node);
void finalize_game_camera__PlayerCameraAIParamObjectMembers(void* node);
void finalize_phive__HandTwoBoneIKSolverParam(void* node);
void finalize_phive__ChainControllerConstraintsParam(void* node);
void finalize_game_scene__GlobalGameParameterTableParam(void* node);
void finalize_game_object__ReactionForHammerAttack(void* node);
void finalize_game__npc_84b9e780(void* node);
void finalize_game_enemy__EnemyDictionarySyncASElement(void* node);
void finalize_game_ocarina__OcarinaParam(void* node);
void finalize_game_life__HealParameters(void* node);
void finalize_game_component__SnapshotParam(void* node);
void finalize_game_component__MemoryRef(void* node);
void finalize_game__bsa_84b58430(void* node);
void finalize_game_bsa__MovementControlSequnceParametersObjectMembers(void* node);
void finalize_game_bsa__ConditionAIScheduleState(void* node);
void finalize_game_bsa__ActionVerbPickConditionAngle(void* node);
void finalize_game_bsa__ActionVerbContainerObjectMembers(void* node);
void finalize_game_apc__AttackPoint(void* node);
void finalize_game_pa__DetectorParamGroundSlopeCliff(void* node);
void finalize_game_pa__DetectorParamPCAWallAngle(void* node);
void finalize_game_component__BgmAnimationSyncInfoParam(void* node);
void finalize_game_component__PosVibrateCheckerRef(void* node);
void finalize_game_component__GameDestructionExtraParam(void* node);
void finalize_game_life__LifeGameDataSyncParam(void* node);
void finalize_game_actor__PlayerEquipmentActor(void* node);
void finalize_game_enemy__SkullwalltulaParam(void* node);
void finalize_game_object__DoorBaseParam(void* node);
void finalize_game_gfx__LocationalLightGroupSetting(void* node);
void finalize_phive__ChainControllerConstraintsUnitParam(void* node);
void finalize_game_cls__ChainControllerParam__vfn_0(void* node);
void finalize_game_cls__ResidentEventList__vfn_0(void* node);
void finalize_game_camera__PlayerCameraParamAbyss(void* node);
void finalize_game_camera__TalkReturnCameraFields(void* node);
void finalize_game_camera__PlayerCameraParamHorseRevolve(void* node);
void finalize_game_camera__PlayerCameraRidingParamObjectMembers(void* node);
void finalize_game_apc__LockOnCameraFramingPos(void* node);
void finalize_game_bsa__ActionSeq_NoPathToTargetDefault(void* node);
void finalize_game_cls__ActionVerbContainerSelector__vfn_0(void* node);
void finalize_game_bsa__ConditionPathfindingState(void* node);
void finalize_game_bsa__EventOverrideReactionSetting(void* node);
void finalize_game_capture__CaptureLight(void* node);
void finalize_game_component__BattlePresentationParamObjectMembers(void* node);
void finalize_game_component__EmotionParam(void* node);
void finalize_game_component__GroundControlParam(void* node);
void finalize_game_component__LifterParam(void* node);
void finalize_game_cls__PlayerParam__vfn_0(void* node);
void finalize_game_component__SheathParam(void* node);
void finalize_game_apc__SubAttention(void* node);
void finalize_game_cls__TerrainParam__vfn_0(void* node);
void finalize_game_drop__DropBoundParam(void* node);
void finalize_game_gamedata__GameDataGlobalParam(void* node);
void finalize_game_life__EntityMaterialDamageSettings(void* node);
void finalize_game_lifter__LiftThrowParamElement(void* node);
void finalize_game_cls__DetectorParamCliff__vfn_0(void* node);
void finalize_game__pa_84b898d0(void* node);
void finalize_game_cls__DetectorParamHit__vfn_0(void* node);
void finalize_game_pa__DetectorWallCheckParamCctContactResultAndCylinderShapeCast(void* node);
void finalize_game_pa__DetectorWallCheckParamLiftable(void* node);
void finalize_game_pa__DetectorWallCheckParamMultiRayCast(void* node);
void finalize_game_physics__CharacterUpdateInteractWithRagdollParam(void* node);
void finalize_game_player__PlayerGuardBeam(void* node);
void finalize_game_shop__ItemPutInPouchParam(void* node);
void finalize_game_sweepout__SweepOutCheckBoneToBoneCapsule(void* node);
void finalize_game_actor__ASParam(void* node);
void finalize_game_animal__AnimalInsectParam(void* node);
void finalize_game_condition__ConditionMasterParam(void* node);
void finalize_game_enemy__DekubabaParam(void* node);
void finalize_game_enemy__ScrubBusinessParam(void* node);
void finalize_game_enemy__ScrubParam(void* node);
void finalize_game_event__GetDemoParam(void* node);
void finalize_game_cls__InsectParam__vfn_0(void* node);
void finalize_game_npc__BlockerParamObjectMembers(void* node);
void finalize_game_navi__NaviParamObjectMembers(void* node);
void finalize_game_cls__BlueFire__vfn_0(void* node);
void finalize_game_object__HorseJumpableObject(void* node);
void finalize_game_physics__CctComponentPlayerClimbParam(void* node);
void finalize_game_physics__ElasticBodyParam(void* node);
void finalize_game_physics__GamePhysicsGlobalParam(void* node);
void finalize_game__player_84ba4118(void* node);
void finalize_game_player__DinFireParam(void* node);
void finalize_game_cls__Class_84c93bf8(void* node);
void finalize_game_cls__Class_84eb0fb8(void* node);
void finalize_game_cls__Class_84dfac58(void* node);
void finalize_game_cls__Class_84e43bd8(void* node);
void finalize_game_cls__Class_84e43bb8(void* node);
void finalize_game_cls__Class_84e4dae0(void* node);
void finalize_game_cls__Class_84ea8a28(void* node);
void finalize_game_cls__GlobalGameParameterTable(void* node);
void finalize_game_cls__Class_84c21848(void* node);
void finalize_game_cls__AutoSaveMgr(void* node);
void finalize_game__ai_849f1e18(void* node);
void finalize_game_ai__ExecuteCurveRailMove(void* node);
void finalize_game_ai__ExecuteRailMove(void* node);
void finalize_game_ai__ExecutePlayerCameraInitialize(void* node);
void finalize_game__ai_849e09e8(void* node);
void finalize_game_ai__ExecutePlayerCameraPostUpdate(void* node);
void finalize_game_ai__ExecutePlayerCameraPreUpdate(void* node);
void finalize_game__ai_849e1170(void* node);
void finalize_game_ai__ExecutePlayerCameraTail(void* node);
void finalize_game__ai_849e1608(void* node);
void finalize_game_ai__ExecutePlayerChangeLure(void* node);
void finalize_game_ai__ExecutePlayerChargeMove(void* node);
void finalize_game_ai__ExecutePlayerChargeWait(void* node);
void finalize_game_ai__ExecutePlayerClamber(void* node);
void finalize_game_ai__ExecutePlayerClamberOutOfWater(void* node);
void finalize_game_ai__ExecutePlayerCliffHoldJump(void* node);
void finalize_game_ai__ExecutePlayerClimbLadder(void* node);
void finalize_game_ai__ExecutePlayerCommonDo(void* node);
void finalize_game_ai__ExecutePlayerControlMove(void* node);
void finalize_game_ai__ExecutePlayerCrawl(void* node);
void finalize_game_ai__ExecutePlayerCrouchGuard(void* node);
void finalize_game_ai__ExecutePlayerDebugMove(void* node);
void finalize_game_ai__ExecutePlayerDisplayBottleInShop(void* node);
void finalize_game_ai__ExecutePlayerDodgeAttack(void* node);
void finalize_game_ai__ExecutePlayerDrawn(void* node);
void finalize_game_ai__ExecutePlayerFailAction(void* node);
void finalize_game_ai__ExecutePlayerFall(void* node);
void finalize_game_ai__ExecutePlayerFishing(void* node);
void finalize_game_ai__ExecutePlayerGetOff(void* node);
void finalize_game_ai__ExecutePlayerGrabPushPullCommon(void* node);
void finalize_game_ai__ExecutePlayerHoldItem(void* node);
void finalize_game_ai__ExecutePlayerInsertBottle(void* node);
void finalize_game_ai__ExecutePlayerJump(void* node);
void finalize_game_ai__ExecutePlayerLDamageStandUp(void* node);
void finalize_game_ai__ExecutePlayerLand(void* node);
void finalize_game_ai__ExecutePlayerLift(void* node);
void finalize_game_ai__ExecutePlayerLiftDrop(void* node);
void finalize_game_ai__ExecutePlayerLiftFail(void* node);
void finalize_game_ai__ExecutePlayerLiftHugeRock(void* node);
void finalize_game_ai__ExecutePlayerLockOnMove(void* node);
void finalize_game_ai__ExecutePlayerLockOnWait(void* node);
void finalize_game_ai__ExecutePlayerMaskChange(void* node);
void finalize_game_ai__ExecutePlayerMove(void* node);
void finalize_game_ai__ExecutePlayerNoReactionHit(void* node);
void finalize_game_ai__ExecutePlayerNoneSub(void* node);
void finalize_game_ai__ExecutePlayerPickUp(void* node);
void finalize_game_ai__ExecutePlayerPlayMusic(void* node);
void finalize_game_ai__ExecutePlayerPreLift(void* node);
void finalize_game_ai__ExecutePlayerPutAway(void* node);
void finalize_game_ai__ExecutePlayerRangedAttack(void* node);
void finalize_game_ai__ExecutePlayerRangedAttackDekuNut(void* node);
void finalize_game_ai__ExecutePlayerReactionAttackCollide(void* node);
void finalize_game_ai__ExecutePlayerReactionBurning(void* node);
void finalize_game_ai__ExecutePlayerReactionCrouchGuard(void* node);
void finalize_game_ai__ExecutePlayerReactionEaten(void* node);
void finalize_game_ai__ExecutePlayerReactionFrozen(void* node);
void finalize_game_ai__ExecutePlayerReactionGuardBreak(void* node);
void finalize_game_ai__ExecutePlayerReactionGuardFaile(void* node);
void finalize_game_ai__ExecutePlayerReactionGuardJustRepelled(void* node);
void finalize_game_ai__ExecutePlayerReactionGustKnockBack(void* node);
void finalize_game_ai__ExecutePlayerReactionHugeHit(void* node);
void finalize_game_ai__ExecutePlayerReactionLandDamage(void* node);
void finalize_game_ai__ExecutePlayerReactionMediumHit(void* node);
void finalize_game_ai__ExecutePlayerReactionNayruLoveGuard(void* node);
void finalize_game_ai__ExecutePlayerReactionNayruLoveGuardBreak(void* node);
void finalize_game_ai__ExecutePlayerReactionParalyze(void* node);
void finalize_game_ai__ExecutePlayerReactionPreAbyss(void* node);
void finalize_game_ai__ExecutePlayerReactionPreEvent(void* node);
void finalize_game_ai__ExecutePlayerReactionRestraintRideOnSword(void* node);
void finalize_game_ai__ExecutePlayerReactionRidableEaten(void* node);
void finalize_game_ai__ExecutePlayerReactionSmallHit(void* node);
void finalize_game_ai__ExecutePlayerReactionSpecialGustKnockBack(void* node);
void finalize_game_ai__ExecutePlayerReactionWeakGust(void* node);
void finalize_game_ai__ExecutePlayerReleaseRestraint(void* node);
void finalize_game_ai__ExecutePlayerRide(void* node);
void finalize_game_ai__ExecutePlayerRideJump(void* node);
void finalize_game_ai__ExecutePlayerRideMovableObjSuccessHold(void* node);
void finalize_game_ai__ExecutePlayerRiderMovableBoxControl(void* node);
void finalize_game_ai__ExecutePlayerRolling(void* node);
void finalize_game_ai__ExecutePlayerSetAngularVelocityMoveToAimDir(void* node);
void finalize_game_ai__ExecutePlayerSheathed(void* node);
void finalize_game_ai__ExecutePlayerShowItem(void* node);
void finalize_game_ai__ExecutePlayerShutterMove(void* node);
void finalize_game_ai__ExecutePlayerSideStep(void* node);
void finalize_game_ai__ExecutePlayerSideStepLand(void* node);
void finalize_game_ai__ExecutePlayerSlide(void* node);
void finalize_game_ai__ExecutePlayerSlideLand(void* node);
void finalize_game_ai__ExecutePlayerSlippingDown(void* node);
void finalize_game_ai__ExecutePlayerSubDebugMove(void* node);
void finalize_game_ai__ExecutePlayerSwimDamage(void* node);
void finalize_game_ai__ExecutePlayerSwimDash(void* node);
void finalize_game_ai__ExecutePlayerSwimDive(void* node);
void finalize_game_ai__ExecutePlayerSwimMove(void* node);
void finalize_game_ai__ExecutePlayerSwimSink(void* node);
void finalize_game_ai__ExecutePlayerSwimStandUp(void* node);
void finalize_game_ai__ExecutePlayerSwimWait(void* node);
void finalize_game_ai__ExecutePlayerThrowObject(void* node);
void finalize_game_ai__ExecutePlayerThrowScrubBusinessSeed(void* node);
void finalize_game_ai__ExecutePlayerTransferToOwnedHorse(void* node);
void finalize_game_ai__ExecutePlayerUpdateAngularVelocity(void* node);
void finalize_game_ai__ExecutePlayerUpdateForwardSpeed(void* node);
void finalize_game_ai__ExecutePlayerUpdateSeatingOffsetForGrab(void* node);
void finalize_game_ai__ExecutePlayerUseDinFire(void* node);
void finalize_game_ai__ExecutePlayerUseNayruLove(void* node);
void finalize_game_ai__ExecutePlayerUseScrubBusinessSeed(void* node);
void finalize_game_ai__ExecutePlayerUseWarpItem(void* node);
void finalize_game_ai__ExecutePlayerWait(void* node);
void finalize_game_ai__ExecutePlayerWaitStabilityInWater(void* node);
void finalize_game_ai__ExecutePlayerWallHit(void* node);
void finalize_game_ai__ExecutePlayerWarpVanish(void* node);
void finalize_game_ai__ExecutePlayerWaterDive(void* node);
void finalize_game_ai__ExecuteSensorHitAttackIdIncrementEachFrame(void* node);
void finalize_game__ai_849f4c60(void* node);
void finalize_game_ai__ExecuteSetPositionAndRotationConstraint(void* node);
void finalize_game_ai__ExecuteUpdate3DUICamera(void* node);
void finalize_game_ai__ExecuteUpdateImportantMenuBaseActor(void* node);
void finalize_game_ai__ExecuteWaitInputTrue(void* node);
void finalize_game_ai__ExexutePlayerStepOn(void* node);
void finalize_game_ai__ExexutePlayerSwimStepOn(void* node);
void finalize_game_ai__NpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule(void* node);
void finalize_game_ai__OneShotBoomerangEmitEffectHitGround(void* node);
void finalize_game_ai__OneShotCameraSetDefaultNearFar(void* node);
void finalize_game_ai__OneShotCctChangeRotation(void* node);
void finalize_game_ai__OneShotDropDropUseAI(void* node);
void finalize_game_ai__OneShotEmitDoorFailureSE(void* node);
void finalize_game_ai__OneShotEquipmentUserShootHookShot(void* node);
void finalize_game_ai__OneShotEventDeleteShowItem(void* node);
void finalize_game_ai__OneShotEventPlayerReleaseMovableBox(void* node);
void finalize_game_ai__OneShotEventPlayerRequestBeginSnapshot(void* node);
void finalize_game_ai__OneShotEventPlayerRequestEndSnapshot(void* node);
void finalize_game_ai__OneShotEventPlayerRequestGravityPushForce(void* node);
void finalize_game_ai__OneShotEventPlayerSetInvincibleAfterReturnAbyss(void* node);
void finalize_game_ai__OneShotEventPlayerSetInvincibleAfterRevivalFairy(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerClearModelBindAndDependency(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerLockTemperatureNormal(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerModelBindWithDependency(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerRequestFallLiftActor(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerRequestNoAnmDie(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerRequestUseInGameAS(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerSetCalcLiftActor(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerSetModelWarpEffect(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerSetStickScaleFrame(void* node);
void finalize_game_ai__OneShotEventTriggerPlayerUnlockTemperatureNormal(void* node);
void finalize_game_ai__OneShotGameDataSetNaviDayTimeStruct(void* node);
void finalize_game_ai__OneShotGenericRequestStopCameraShake(void* node);
void finalize_game_ai__OneShotGenericSavePlayerCamera(void* node);
void finalize_game_ai__OneShotGenericSaveSpeaker(void* node);
void finalize_game_ai__OneShotGenericSendReserveNotRebootPlayerCamera(void* node);
void finalize_game_ai__OneShotMessageSendRequestCuttableSignboardRepair(void* node);
void finalize_game_ai__OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice(void* node);
void finalize_game_ai__OneShotMessageSendRequestSongOfTimeBlockSwitch(void* node);
void finalize_game_ai__OneShotNaviOverrideAttentionType(void* node);
void finalize_game_ai__OneShotNaviOverrideWaitState(void* node);
void finalize_game_ai__OneShotPhysicsCctSetGravity(void* node);
void finalize_game_ai__OneShotPhysicsRequestDeathContactActor(void* node);
void finalize_game_ai__OneShotPhysicsSliderConstraintSetSliderLimit(void* node);
void finalize_game_ai__OneShotPlayerCameraChangeConnectionTimingAfterEvent(void* node);
void finalize_game_ai__OneShotPlayerCameraDelayEventAfterConnect(void* node);
void finalize_game_ai__OneShotPlayerClearNeyruLove(void* node);
}

namespace game::camera {
void PlayerCameraParamHorseLockOnEmpty::destroy() {
    finalize_game_camera__PlayerCameraParamHorseLockOnEmpty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void PlayerCameraParamEventTalkAIRet::destroy() {
    finalize_game_camera__PlayerCameraParamEventTalkAIRet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void PlayerCameraAIParamObjectMembers::destroy() {
    finalize_game_camera__PlayerCameraAIParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace phive {
void HandTwoBoneIKSolverParam::destroy() {
    finalize_phive__HandTwoBoneIKSolverParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ChainControllerConstraintsParam::destroy() {
    finalize_phive__ChainControllerConstraintsParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::scene {
void GlobalGameParameterTableParam::destroy() {
    finalize_game_scene__GlobalGameParameterTableParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::object {
void ReactionForHammerAttack::destroy() {
    finalize_game_object__ReactionForHammerAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game {
void npc_84b9e780::destroy() {
    finalize_game__npc_84b9e780(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void EnemyDictionarySyncASElement::destroy() {
    finalize_game_enemy__EnemyDictionarySyncASElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::ocarina {
void OcarinaParam::destroy() {
    finalize_game_ocarina__OcarinaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ocarina

namespace game::life {
void HealParameters::destroy() {
    finalize_game_life__HealParameters(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::life

namespace game::component {
void SnapshotParam::destroy() {
    finalize_game_component__SnapshotParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void MemoryRef::destroy() {
    finalize_game_component__MemoryRef(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game {
void bsa_84b58430::destroy() {
    finalize_game__bsa_84b58430(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void MovementControlSequnceParametersObjectMembers::destroy() {
    finalize_game_bsa__MovementControlSequnceParametersObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleState::destroy() {
    finalize_game_bsa__ConditionAIScheduleState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionAngle::destroy() {
    finalize_game_bsa__ActionVerbPickConditionAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbContainerObjectMembers::destroy() {
    finalize_game_bsa__ActionVerbContainerObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::apc {
void AttackPoint::destroy() {
    finalize_game_apc__AttackPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::pa {
void DetectorParamGroundSlopeCliff::destroy() {
    finalize_game_pa__DetectorParamGroundSlopeCliff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamPCAWallAngle::destroy() {
    finalize_game_pa__DetectorParamPCAWallAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::component {
void BgmAnimationSyncInfoParam::destroy() {
    finalize_game_component__BgmAnimationSyncInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void PosVibrateCheckerRef::destroy() {
    finalize_game_component__PosVibrateCheckerRef(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void GameDestructionExtraParam::destroy() {
    finalize_game_component__GameDestructionExtraParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::life {
void LifeGameDataSyncParam::destroy() {
    finalize_game_life__LifeGameDataSyncParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::life

namespace game::actor {
void PlayerEquipmentActor::destroy() {
    finalize_game_actor__PlayerEquipmentActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::enemy {
void SkullwalltulaParam::destroy() {
    finalize_game_enemy__SkullwalltulaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::object {
void DoorBaseParam::destroy() {
    finalize_game_object__DoorBaseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::gfx {
void LocationalLightGroupSetting::destroy() {
    finalize_game_gfx__LocationalLightGroupSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace phive {
void ChainControllerConstraintsUnitParam::destroy() {
    finalize_phive__ChainControllerConstraintsUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void ChainControllerParam__vfn_0::destroy() {
    finalize_game_cls__ChainControllerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResidentEventList__vfn_0::destroy() {
    finalize_game_cls__ResidentEventList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::camera {
void PlayerCameraParamAbyss::destroy() {
    finalize_game_camera__PlayerCameraParamAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void TalkReturnCameraFields::destroy() {
    finalize_game_camera__TalkReturnCameraFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void PlayerCameraParamHorseRevolve::destroy() {
    finalize_game_camera__PlayerCameraParamHorseRevolve(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void PlayerCameraRidingParamObjectMembers::destroy() {
    finalize_game_camera__PlayerCameraRidingParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::apc {
void LockOnCameraFramingPos::destroy() {
    finalize_game_apc__LockOnCameraFramingPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::bsa {
void ActionSeq_NoPathToTargetDefault::destroy() {
    finalize_game_bsa__ActionSeq_NoPathToTargetDefault(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::cls {
void ActionVerbContainerSelector__vfn_0::destroy() {
    finalize_game_cls__ActionVerbContainerSelector__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bsa {
void ConditionPathfindingState::destroy() {
    finalize_game_bsa__ConditionPathfindingState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void EventOverrideReactionSetting::destroy() {
    finalize_game_bsa__EventOverrideReactionSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::capture {
void CaptureLight::destroy() {
    finalize_game_capture__CaptureLight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::component {
void BattlePresentationParamObjectMembers::destroy() {
    finalize_game_component__BattlePresentationParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void EmotionParam::destroy() {
    finalize_game_component__EmotionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void GroundControlParam::destroy() {
    finalize_game_component__GroundControlParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void LifterParam::destroy() {
    finalize_game_component__LifterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::cls {
void PlayerParam__vfn_0::destroy() {
    finalize_game_cls__PlayerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::component {
void SheathParam::destroy() {
    finalize_game_component__SheathParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::apc {
void SubAttention::destroy() {
    finalize_game_apc__SubAttention(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::cls {
void TerrainParam__vfn_0::destroy() {
    finalize_game_cls__TerrainParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::drop {
void DropBoundParam::destroy() {
    finalize_game_drop__DropBoundParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::drop

namespace game::gamedata {
void GameDataGlobalParam::destroy() {
    finalize_game_gamedata__GameDataGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gamedata

namespace game::life {
void EntityMaterialDamageSettings::destroy() {
    finalize_game_life__EntityMaterialDamageSettings(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::life

namespace game::lifter {
void LiftThrowParamElement::destroy() {
    finalize_game_lifter__LiftThrowParamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::lifter

namespace game::cls {
void DetectorParamCliff__vfn_0::destroy() {
    finalize_game_cls__DetectorParamCliff__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void pa_84b898d0::destroy() {
    finalize_game__pa_84b898d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::cls {
void DetectorParamHit__vfn_0::destroy() {
    finalize_game_cls__DetectorParamHit__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::pa {
void DetectorWallCheckParamCctContactResultAndCylinderShapeCast::destroy() {
    finalize_game_pa__DetectorWallCheckParamCctContactResultAndCylinderShapeCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorWallCheckParamLiftable::destroy() {
    finalize_game_pa__DetectorWallCheckParamLiftable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorWallCheckParamMultiRayCast::destroy() {
    finalize_game_pa__DetectorWallCheckParamMultiRayCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::physics {
void CharacterUpdateInteractWithRagdollParam::destroy() {
    finalize_game_physics__CharacterUpdateInteractWithRagdollParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game::player {
void PlayerGuardBeam::destroy() {
    finalize_game_player__PlayerGuardBeam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::player

namespace game::shop {
void ItemPutInPouchParam::destroy() {
    finalize_game_shop__ItemPutInPouchParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::shop

namespace game::sweepout {
void SweepOutCheckBoneToBoneCapsule::destroy() {
    finalize_game_sweepout__SweepOutCheckBoneToBoneCapsule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sweepout

namespace game::actor {
void ASParam::destroy() {
    finalize_game_actor__ASParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::animal {
void AnimalInsectParam::destroy() {
    finalize_game_animal__AnimalInsectParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::condition {
void ConditionMasterParam::destroy() {
    finalize_game_condition__ConditionMasterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::condition

namespace game::enemy {
void DekubabaParam::destroy() {
    finalize_game_enemy__DekubabaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubBusinessParam::destroy() {
    finalize_game_enemy__ScrubBusinessParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubParam::destroy() {
    finalize_game_enemy__ScrubParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::event {
void GetDemoParam::destroy() {
    finalize_game_event__GetDemoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::cls {
void InsectParam__vfn_0::destroy() {
    finalize_game_cls__InsectParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::npc {
void BlockerParamObjectMembers::destroy() {
    finalize_game_npc__BlockerParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::navi {
void NaviParamObjectMembers::destroy() {
    finalize_game_navi__NaviParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::navi

namespace game::cls {
void BlueFire__vfn_0::destroy() {
    finalize_game_cls__BlueFire__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::object {
void HorseJumpableObject::destroy() {
    finalize_game_object__HorseJumpableObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::physics {
void CctComponentPlayerClimbParam::destroy() {
    finalize_game_physics__CctComponentPlayerClimbParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game::physics {
void ElasticBodyParam::destroy() {
    finalize_game_physics__ElasticBodyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game::physics {
void GamePhysicsGlobalParam::destroy() {
    finalize_game_physics__GamePhysicsGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game {
void player_84ba4118::destroy() {
    finalize_game__player_84ba4118(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::player {
void DinFireParam::destroy() {
    finalize_game_player__DinFireParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::player

namespace game::cls {
void Class_84c93bf8::destroy() {
    finalize_game_cls__Class_84c93bf8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0fb8::destroy() {
    finalize_game_cls__Class_84eb0fb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfac58::destroy() {
    finalize_game_cls__Class_84dfac58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e43bd8::destroy() {
    finalize_game_cls__Class_84e43bd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e43bb8::destroy() {
    finalize_game_cls__Class_84e43bb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e4dae0::destroy() {
    finalize_game_cls__Class_84e4dae0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8a28::destroy() {
    finalize_game_cls__Class_84ea8a28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GlobalGameParameterTable::destroy() {
    finalize_game_cls__GlobalGameParameterTable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21848::destroy() {
    finalize_game_cls__Class_84c21848(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void AutoSaveMgr::destroy() {
    finalize_game_cls__AutoSaveMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void ai_849f1e18::destroy() {
    finalize_game__ai_849f1e18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteCurveRailMove::destroy() {
    finalize_game_ai__ExecuteCurveRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRailMove::destroy() {
    finalize_game_ai__ExecuteRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraInitialize::destroy() {
    finalize_game_ai__ExecutePlayerCameraInitialize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849e09e8::destroy() {
    finalize_game__ai_849e09e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecutePlayerCameraPostUpdate::destroy() {
    finalize_game_ai__ExecutePlayerCameraPostUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraPreUpdate::destroy() {
    finalize_game_ai__ExecutePlayerCameraPreUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849e1170::destroy() {
    finalize_game__ai_849e1170(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecutePlayerCameraTail::destroy() {
    finalize_game_ai__ExecutePlayerCameraTail(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849e1608::destroy() {
    finalize_game__ai_849e1608(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecutePlayerChangeLure::destroy() {
    finalize_game_ai__ExecutePlayerChangeLure(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerChargeMove::destroy() {
    finalize_game_ai__ExecutePlayerChargeMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerChargeWait::destroy() {
    finalize_game_ai__ExecutePlayerChargeWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerClamber::destroy() {
    finalize_game_ai__ExecutePlayerClamber(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerClamberOutOfWater::destroy() {
    finalize_game_ai__ExecutePlayerClamberOutOfWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCliffHoldJump::destroy() {
    finalize_game_ai__ExecutePlayerCliffHoldJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerClimbLadder::destroy() {
    finalize_game_ai__ExecutePlayerClimbLadder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCommonDo::destroy() {
    finalize_game_ai__ExecutePlayerCommonDo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerControlMove::destroy() {
    finalize_game_ai__ExecutePlayerControlMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCrawl::destroy() {
    finalize_game_ai__ExecutePlayerCrawl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCrouchGuard::destroy() {
    finalize_game_ai__ExecutePlayerCrouchGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerDebugMove::destroy() {
    finalize_game_ai__ExecutePlayerDebugMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerDisplayBottleInShop::destroy() {
    finalize_game_ai__ExecutePlayerDisplayBottleInShop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerDodgeAttack::destroy() {
    finalize_game_ai__ExecutePlayerDodgeAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerDrawn::destroy() {
    finalize_game_ai__ExecutePlayerDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerFailAction::destroy() {
    finalize_game_ai__ExecutePlayerFailAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerFall::destroy() {
    finalize_game_ai__ExecutePlayerFall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerFishing::destroy() {
    finalize_game_ai__ExecutePlayerFishing(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerGetOff::destroy() {
    finalize_game_ai__ExecutePlayerGetOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerGrabPushPullCommon::destroy() {
    finalize_game_ai__ExecutePlayerGrabPushPullCommon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerHoldItem::destroy() {
    finalize_game_ai__ExecutePlayerHoldItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerInsertBottle::destroy() {
    finalize_game_ai__ExecutePlayerInsertBottle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerJump::destroy() {
    finalize_game_ai__ExecutePlayerJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLDamageStandUp::destroy() {
    finalize_game_ai__ExecutePlayerLDamageStandUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLand::destroy() {
    finalize_game_ai__ExecutePlayerLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLift::destroy() {
    finalize_game_ai__ExecutePlayerLift(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLiftDrop::destroy() {
    finalize_game_ai__ExecutePlayerLiftDrop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLiftFail::destroy() {
    finalize_game_ai__ExecutePlayerLiftFail(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLiftHugeRock::destroy() {
    finalize_game_ai__ExecutePlayerLiftHugeRock(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLockOnMove::destroy() {
    finalize_game_ai__ExecutePlayerLockOnMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerLockOnWait::destroy() {
    finalize_game_ai__ExecutePlayerLockOnWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerMaskChange::destroy() {
    finalize_game_ai__ExecutePlayerMaskChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerMove::destroy() {
    finalize_game_ai__ExecutePlayerMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerNoReactionHit::destroy() {
    finalize_game_ai__ExecutePlayerNoReactionHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerNoneSub::destroy() {
    finalize_game_ai__ExecutePlayerNoneSub(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerPickUp::destroy() {
    finalize_game_ai__ExecutePlayerPickUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerPlayMusic::destroy() {
    finalize_game_ai__ExecutePlayerPlayMusic(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerPreLift::destroy() {
    finalize_game_ai__ExecutePlayerPreLift(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerPutAway::destroy() {
    finalize_game_ai__ExecutePlayerPutAway(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRangedAttack::destroy() {
    finalize_game_ai__ExecutePlayerRangedAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRangedAttackDekuNut::destroy() {
    finalize_game_ai__ExecutePlayerRangedAttackDekuNut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionAttackCollide::destroy() {
    finalize_game_ai__ExecutePlayerReactionAttackCollide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionBurning::destroy() {
    finalize_game_ai__ExecutePlayerReactionBurning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionCrouchGuard::destroy() {
    finalize_game_ai__ExecutePlayerReactionCrouchGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionEaten::destroy() {
    finalize_game_ai__ExecutePlayerReactionEaten(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionFrozen::destroy() {
    finalize_game_ai__ExecutePlayerReactionFrozen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionGuardBreak::destroy() {
    finalize_game_ai__ExecutePlayerReactionGuardBreak(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionGuardFaile::destroy() {
    finalize_game_ai__ExecutePlayerReactionGuardFaile(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionGuardJustRepelled::destroy() {
    finalize_game_ai__ExecutePlayerReactionGuardJustRepelled(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionGustKnockBack::destroy() {
    finalize_game_ai__ExecutePlayerReactionGustKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionHugeHit::destroy() {
    finalize_game_ai__ExecutePlayerReactionHugeHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionLandDamage::destroy() {
    finalize_game_ai__ExecutePlayerReactionLandDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionMediumHit::destroy() {
    finalize_game_ai__ExecutePlayerReactionMediumHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionNayruLoveGuard::destroy() {
    finalize_game_ai__ExecutePlayerReactionNayruLoveGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionNayruLoveGuardBreak::destroy() {
    finalize_game_ai__ExecutePlayerReactionNayruLoveGuardBreak(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionParalyze::destroy() {
    finalize_game_ai__ExecutePlayerReactionParalyze(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionPreAbyss::destroy() {
    finalize_game_ai__ExecutePlayerReactionPreAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionPreEvent::destroy() {
    finalize_game_ai__ExecutePlayerReactionPreEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionRestraintRideOnSword::destroy() {
    finalize_game_ai__ExecutePlayerReactionRestraintRideOnSword(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionRidableEaten::destroy() {
    finalize_game_ai__ExecutePlayerReactionRidableEaten(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionSmallHit::destroy() {
    finalize_game_ai__ExecutePlayerReactionSmallHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionSpecialGustKnockBack::destroy() {
    finalize_game_ai__ExecutePlayerReactionSpecialGustKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReactionWeakGust::destroy() {
    finalize_game_ai__ExecutePlayerReactionWeakGust(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerReleaseRestraint::destroy() {
    finalize_game_ai__ExecutePlayerReleaseRestraint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRide::destroy() {
    finalize_game_ai__ExecutePlayerRide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRideJump::destroy() {
    finalize_game_ai__ExecutePlayerRideJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRideMovableObjSuccessHold::destroy() {
    finalize_game_ai__ExecutePlayerRideMovableObjSuccessHold(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRiderMovableBoxControl::destroy() {
    finalize_game_ai__ExecutePlayerRiderMovableBoxControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerRolling::destroy() {
    finalize_game_ai__ExecutePlayerRolling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSetAngularVelocityMoveToAimDir::destroy() {
    finalize_game_ai__ExecutePlayerSetAngularVelocityMoveToAimDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSheathed::destroy() {
    finalize_game_ai__ExecutePlayerSheathed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerShowItem::destroy() {
    finalize_game_ai__ExecutePlayerShowItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerShutterMove::destroy() {
    finalize_game_ai__ExecutePlayerShutterMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSideStep::destroy() {
    finalize_game_ai__ExecutePlayerSideStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSideStepLand::destroy() {
    finalize_game_ai__ExecutePlayerSideStepLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSlide::destroy() {
    finalize_game_ai__ExecutePlayerSlide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSlideLand::destroy() {
    finalize_game_ai__ExecutePlayerSlideLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSlippingDown::destroy() {
    finalize_game_ai__ExecutePlayerSlippingDown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSubDebugMove::destroy() {
    finalize_game_ai__ExecutePlayerSubDebugMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimDamage::destroy() {
    finalize_game_ai__ExecutePlayerSwimDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimDash::destroy() {
    finalize_game_ai__ExecutePlayerSwimDash(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimDive::destroy() {
    finalize_game_ai__ExecutePlayerSwimDive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimMove::destroy() {
    finalize_game_ai__ExecutePlayerSwimMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimSink::destroy() {
    finalize_game_ai__ExecutePlayerSwimSink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimStandUp::destroy() {
    finalize_game_ai__ExecutePlayerSwimStandUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSwimWait::destroy() {
    finalize_game_ai__ExecutePlayerSwimWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerThrowObject::destroy() {
    finalize_game_ai__ExecutePlayerThrowObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerThrowScrubBusinessSeed::destroy() {
    finalize_game_ai__ExecutePlayerThrowScrubBusinessSeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerTransferToOwnedHorse::destroy() {
    finalize_game_ai__ExecutePlayerTransferToOwnedHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUpdateAngularVelocity::destroy() {
    finalize_game_ai__ExecutePlayerUpdateAngularVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUpdateForwardSpeed::destroy() {
    finalize_game_ai__ExecutePlayerUpdateForwardSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUpdateSeatingOffsetForGrab::destroy() {
    finalize_game_ai__ExecutePlayerUpdateSeatingOffsetForGrab(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUseDinFire::destroy() {
    finalize_game_ai__ExecutePlayerUseDinFire(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUseNayruLove::destroy() {
    finalize_game_ai__ExecutePlayerUseNayruLove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUseScrubBusinessSeed::destroy() {
    finalize_game_ai__ExecutePlayerUseScrubBusinessSeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUseWarpItem::destroy() {
    finalize_game_ai__ExecutePlayerUseWarpItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerWait::destroy() {
    finalize_game_ai__ExecutePlayerWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerWaitStabilityInWater::destroy() {
    finalize_game_ai__ExecutePlayerWaitStabilityInWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerWallHit::destroy() {
    finalize_game_ai__ExecutePlayerWallHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerWarpVanish::destroy() {
    finalize_game_ai__ExecutePlayerWarpVanish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerWaterDive::destroy() {
    finalize_game_ai__ExecutePlayerWaterDive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSensorHitAttackIdIncrementEachFrame::destroy() {
    finalize_game_ai__ExecuteSensorHitAttackIdIncrementEachFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849f4c60::destroy() {
    finalize_game__ai_849f4c60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteSetPositionAndRotationConstraint::destroy() {
    finalize_game_ai__ExecuteSetPositionAndRotationConstraint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpdate3DUICamera::destroy() {
    finalize_game_ai__ExecuteUpdate3DUICamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpdateImportantMenuBaseActor::destroy() {
    finalize_game_ai__ExecuteUpdateImportantMenuBaseActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitInputTrue::destroy() {
    finalize_game_ai__ExecuteWaitInputTrue(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExexutePlayerStepOn::destroy() {
    finalize_game_ai__ExexutePlayerStepOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExexutePlayerSwimStepOn::destroy() {
    finalize_game_ai__ExexutePlayerSwimStepOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void NpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule::destroy() {
    finalize_game_ai__NpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotBoomerangEmitEffectHitGround::destroy() {
    finalize_game_ai__OneShotBoomerangEmitEffectHitGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCameraSetDefaultNearFar::destroy() {
    finalize_game_ai__OneShotCameraSetDefaultNearFar(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotCctChangeRotation::destroy() {
    finalize_game_ai__OneShotCctChangeRotation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDropDropUseAI::destroy() {
    finalize_game_ai__OneShotDropDropUseAI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEmitDoorFailureSE::destroy() {
    finalize_game_ai__OneShotEmitDoorFailureSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEquipmentUserShootHookShot::destroy() {
    finalize_game_ai__OneShotEquipmentUserShootHookShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventDeleteShowItem::destroy() {
    finalize_game_ai__OneShotEventDeleteShowItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventPlayerReleaseMovableBox::destroy() {
    finalize_game_ai__OneShotEventPlayerReleaseMovableBox(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventPlayerRequestBeginSnapshot::destroy() {
    finalize_game_ai__OneShotEventPlayerRequestBeginSnapshot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventPlayerRequestEndSnapshot::destroy() {
    finalize_game_ai__OneShotEventPlayerRequestEndSnapshot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventPlayerRequestGravityPushForce::destroy() {
    finalize_game_ai__OneShotEventPlayerRequestGravityPushForce(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventPlayerSetInvincibleAfterReturnAbyss::destroy() {
    finalize_game_ai__OneShotEventPlayerSetInvincibleAfterReturnAbyss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventPlayerSetInvincibleAfterRevivalFairy::destroy() {
    finalize_game_ai__OneShotEventPlayerSetInvincibleAfterRevivalFairy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerClearModelBindAndDependency::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerClearModelBindAndDependency(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerLockTemperatureNormal::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerLockTemperatureNormal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerModelBindWithDependency::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerModelBindWithDependency(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerRequestFallLiftActor::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerRequestFallLiftActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerRequestNoAnmDie::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerRequestNoAnmDie(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerRequestUseInGameAS::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerRequestUseInGameAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerSetCalcLiftActor::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerSetCalcLiftActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerSetModelWarpEffect::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerSetModelWarpEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerSetStickScaleFrame::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerSetStickScaleFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotEventTriggerPlayerUnlockTemperatureNormal::destroy() {
    finalize_game_ai__OneShotEventTriggerPlayerUnlockTemperatureNormal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGameDataSetNaviDayTimeStruct::destroy() {
    finalize_game_ai__OneShotGameDataSetNaviDayTimeStruct(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericRequestStopCameraShake::destroy() {
    finalize_game_ai__OneShotGenericRequestStopCameraShake(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericSavePlayerCamera::destroy() {
    finalize_game_ai__OneShotGenericSavePlayerCamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericSaveSpeaker::destroy() {
    finalize_game_ai__OneShotGenericSaveSpeaker(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotGenericSendReserveNotRebootPlayerCamera::destroy() {
    finalize_game_ai__OneShotGenericSendReserveNotRebootPlayerCamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMessageSendRequestCuttableSignboardRepair::destroy() {
    finalize_game_ai__OneShotMessageSendRequestCuttableSignboardRepair(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice::destroy() {
    finalize_game_ai__OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotMessageSendRequestSongOfTimeBlockSwitch::destroy() {
    finalize_game_ai__OneShotMessageSendRequestSongOfTimeBlockSwitch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNaviOverrideAttentionType::destroy() {
    finalize_game_ai__OneShotNaviOverrideAttentionType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNaviOverrideWaitState::destroy() {
    finalize_game_ai__OneShotNaviOverrideWaitState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsCctSetGravity::destroy() {
    finalize_game_ai__OneShotPhysicsCctSetGravity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRequestDeathContactActor::destroy() {
    finalize_game_ai__OneShotPhysicsRequestDeathContactActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSliderConstraintSetSliderLimit::destroy() {
    finalize_game_ai__OneShotPhysicsSliderConstraintSetSliderLimit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerCameraChangeConnectionTimingAfterEvent::destroy() {
    finalize_game_ai__OneShotPlayerCameraChangeConnectionTimingAfterEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerCameraDelayEventAfterConnect::destroy() {
    finalize_game_ai__OneShotPlayerCameraDelayEventAfterConnect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerClearNeyruLove::destroy() {
    finalize_game_ai__OneShotPlayerClearNeyruLove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
