#include "game/cls/autoNodeDestroy16.h"

extern "C" {
void finalize_game_ai__QueryTargetGetAngularVelocity(void* node);
void finalize_game_ai__QueryTargetGetIsActiveSkipASEvent(void* node);
void finalize_game_ai__QueryTargetGetLastLockOnCameraLookPos(void* node);
void finalize_game_ai__QueryTargetGetTargetEquipedMirrorShieldAbsorbElement(void* node);
void finalize_game_ai__QueryTargetGetTargetInfoPtr(void* node);
void finalize_game_ai__QueryTargetInfoIsActiveLastAtSensor(void* node);
void finalize_game_ai__QueryTargetIsAfterRevivalFairyInvincible(void* node);
void finalize_game_ai__QueryTargetIsContactSurfaceMaterialAndSubMaterialOn(void* node);
void finalize_game_ai__QueryTargetIsInAttackMotion(void* node);
void finalize_game_ai__QueryTargetIsInAttackMotionLastFrame(void* node);
void finalize_game_ai__QueryTargetIsInWater(void* node);
void finalize_game_ai__QueryTargetIsLastLiftableOnGround(void* node);
void finalize_game_ai__QueryTargetIsMatchTargetSlot(void* node);
void finalize_game_ai__QueryTargetIsOnGround(void* node);
void finalize_game_ai__QueryTargetIsSuspiciousFlagOn(void* node);
void finalize_game_ai__QueryTargetIsSwim(void* node);
void finalize_game_ai__QueryTargetIsUngettableInWater(void* node);
void finalize_game_ai__QueryTargetIsValidTerrorEmitType(void* node);
void finalize_game_ai__QueryTektiteGetJumpHight(void* node);
void finalize_game_ai__QueryTektiteGetMoveTarget(void* node);
void finalize_game_ai__QueryTektiteIsLand(void* node);
void finalize_game_ai__QueryTektiteReturnHomePosition(void* node);
void finalize_game_ai__QueryTektiteWaitWaterCheck(void* node);
void finalize_game_ai__QueryTentacleGetKnockBackDirection(void* node);
void finalize_game_ai__QueryTerrorEmitActorDebugInfo(void* node);
void finalize_game_ai__QueryTestSample(void* node);
void finalize_game_ai__QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond(void* node);
void finalize_game_ai__QueryTombStoneExistsSpiritActor(void* node);
void finalize_game_ai__QueryTombstoneReceiveMoveEndMessage(void* node);
void finalize_game_ai__QueryTrickyDoorDestructionOverwrite(void* node);
void finalize_game_ai__QueryTwinrovaBeamIsHitGround(void* node);
void finalize_game_ai__QueryTwinrovaBulletIsShootChemicalArea(void* node);
void finalize_game_ai__QueryTwinrovaCalcTargetPosAfterRushAttack(void* node);
void finalize_game_ai__QueryTwinrovaGetExpectedChargeBeamHitPos(void* node);
void finalize_game_ai__QueryTwinrovaGetOppositeSidePos(void* node);
void finalize_game_ai__QueryTwinrovaSelectMoveTargetPos(void* node);
void finalize_game_ai__QueryUIMessageDialogGetState(void* node);
void finalize_game_ai__QueryUserPerceptionGetDirX(void* node);
void finalize_game_ai__QueryUserPerceptionGetDirZ(void* node);
void finalize_game_ai__QueryUserPerceptionIsInsideSphereAnyPos(void* node);
void finalize_game_ai__QueryVFRCounter(void* node);
void finalize_game_ai__QueryVolumeStatsIsTargetPosIndoor(void* node);
void finalize_game_ai__QueryVolumeStatsUserIsPlayerInFirstRoom(void* node);
void finalize_game_ai__QueryVolvagiaCalcCircleMoveTargetPos(void* node);
void finalize_game_ai__QueryVolvagiaGetAppearSignNumFromCurrentLife(void* node);
void finalize_game_ai__QueryVolvagiaGetHolePos(void* node);
void finalize_game_ai__QueryVolvagiaGetHolePosNearOrderByInputNumber(void* node);
void finalize_game_ai__QueryVolvagiaGetMoveTargetPosAndDir(void* node);
void finalize_game_ai__QueryVolvagiaGetRoomCenterPos(void* node);
void finalize_game_ai__QueryWallmasterGetIsTargetEnableGrab(void* node);
void finalize_game_ai__QueryWallmasterGetWarpPosFromAnchor(void* node);
void finalize_game_ai__QueryWallmasterSafetyCheckCeiling(void* node);
void finalize_game_ai__QueryWallmasterSafetyCheckFallAttackPosition(void* node);
void finalize_game_ai__QueryWarpMgrCanUseFaroreWind(void* node);
void finalize_game_ai__QueryWarpMgrIsForbidWarpPointFaroreWind(void* node);
void finalize_game_ai__QueryWeather(void* node);
void finalize_game_ai__QueryWorldInfoGetDungeonRoomID(void* node);
void finalize_game_ai__QueryWorldInfoGetIsUnderRoof(void* node);
void finalize_game_ai__QueryWorldInfoGetSpecialEnvironment(void* node);
void finalize_game_ai__QueryZeldaNotesSendRupeeResult(void* node);
void finalize_game_ai__QyeryMorphaTentacleContactCheck(void* node);
void finalize_game_ai___LocalModule_8237c653e758Module(void* node);
void finalize_game_cls__Class_84b169c0(void* node);
void finalize_game_ai___LocalModule_a8ae0c04cb08Module(void* node);
void finalize_game_cls__Class_84b16f70(void* node);
void finalize_game_ai__ActorCheckRotateModule(void* node);
void finalize_game_ai__EnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule(void* node);
void finalize_game_ai__EnemycommonCheckChangeToReturnFromDamageBrainModule(void* node);
void finalize_game_ai__RigidBodyCheckRotateModule(void* node);
void finalize_game_ai__SelectTektitePerceptionAttack(void* node);
void finalize_game_ai__SelectorAIScheduleCheckIsOwnerRidingNoAccessCheck(void* node);
void finalize_game_ai__SelectorActorInFrontOfTarget(void* node);
void finalize_game_ai__SelectorAddInactive(void* node);
void finalize_game_ai__SelectorAgonyStone(void* node);
void finalize_game_ai__SelectorBSAHorseLoopTargetAndWaitAI(void* node);
void finalize_game_ai__SelectorBSANoMoveAnimalInterruptAction(void* node);
void finalize_game_ai__SelectorBSAWanderDefault(void* node);
void finalize_game_ai__SelectorBSAWildHorseDefWanderAI(void* node);
void finalize_game_ai__SelectorDarkLinkBackFlip(void* node);
void finalize_game_ai__SelectorDarkLinkChargeSelector(void* node);
void finalize_game_ai__SelectorDarkLinkMirrorAction(void* node);
void finalize_game_ai__SelectorDarkLinkSideStep(void* node);
void finalize_game_ai__SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice(void* node);
void finalize_game_ai__SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice(void* node);
void finalize_game_ai__SelectorFishShouldTurn(void* node);
void finalize_game_ai__SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum(void* node);
void finalize_game_ai__SelectorGenericLoopChildSwitcher(void* node);
void finalize_game_ai__SelectorHorseDamageReaction(void* node);
void finalize_game_ai__SelectorHorseRidden(void* node);
void finalize_game_ai__SelectorHorseRoot(void* node);
void finalize_game_ai__SelectorJustAvoidForDinolfos(void* node);
void finalize_game_ai__SelectorKotaleKoumeLandBattle(void* node);
void finalize_game_ai__SelectorLifterLessLiftGrade(void* node);
void finalize_game_ai__SelectorLifterLessOrEqualLiftGrade(void* node);
void finalize_game_ai__SelectorMiniGameCatchCuccoHint(void* node);
void finalize_game_ai__SelectorMiniGameDiggingHoleJudgeNearPoint(void* node);
void finalize_game_ai__SelectorMiniGameDiggingHoleSimpleLotteryResult(void* node);
void finalize_game_ai__SelectorMiniGameDivingCheckClear(void* node);
void finalize_game_ai__SelectorMirrorShieldReflectAndAbsorb(void* node);
void finalize_game_ai__SelectorMorphaBattleFeeling(void* node);
void finalize_game_ai__SelectorNaviBlockState(void* node);
void finalize_game_ai__SelectorNaviSwimState(void* node);
void finalize_game_ai__SelectorNoAttackRangeKeepMove(void* node);
void finalize_game_ai__SelectorNoNavMeshBattle(void* node);
void finalize_game_ai__SelectorNpcSecurityGuardCheckCustomLOSDistance(void* node);
void finalize_game_ai__SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat(void* node);
void finalize_game_ai__SelectorNpcZoraRutoBSAInterruptAction(void* node);
void finalize_game_ai__SelectorPhantomGanonAppearPointActor(void* node);
void finalize_game_ai__SelectorPlayerMainSchedulerBase(void* node);
void finalize_game_ai__SelectorPlayerSchedulerBase(void* node);
void finalize_game_ai__SelectorPlayerSchedulerReactionEaten(void* node);
void finalize_game_ai__SelectorPlayerSchedulerWallJump(void* node);
void finalize_game_ai__SelectorPlayerSelectorBase(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerBase(void* node);
void finalize_game_ai__SelectorQuadrupedUpdateStatusRiddenByEnemy(void* node);
void finalize_game_ai__SelectorQuadrupedUpdateStatusRiddenByNPC(void* node);
void finalize_game_ai__SelectorScrubForestStageApproachTargetMessageReceiver(void* node);
void finalize_game_ai__SelectorSearchHorseEscapePositionRiddenByNPC(void* node);
void finalize_game_ai__SelectorSwitchStepOnOff(void* node);
void finalize_game_ai__SelectorSwitchStepOnOffForRuto(void* node);
void finalize_game_ai__SelectorTestSample(void* node);
void finalize_game_ai__SelectorTorchSlugWander(void* node);
void finalize_game_cls__Class_84b2eef0(void* node);
void finalize_game_ai__EnemyDiscoveryResponsePorts(void* node);
void finalize_game_ai___LocalModule_5a63495a8b35Module(void* node);
void finalize_game_cls__Class_84b30240(void* node);
void finalize_game_aischedule__ChasePlayer(void* node);
void finalize_game_aischedule__EachFrame(void* node);
void finalize_game_aischedule__EventEntryBase(void* node);
void finalize_game_aischedule__OnActorGathering(void* node);
void finalize_game_aischedule__OnStepStart(void* node);
void finalize_game_aischedule__ScheduleBaseObjectMembers(void* node);
void finalize_game_cls__Class_84b31988(void* node);
void finalize_game_cls__Class_84b319a8(void* node);
void finalize_game_autoplace__PlaceObj(void* node);
void finalize_game_cls__Class_84e40140(void* node);
void finalize_game_cls__Class_84e401a8(void* node);
void finalize_game_param__Class_84e40210(void* node);
void finalize_game_param__PlayerCameraParamAIBase__vfn_0(void* node);
void finalize_game_camera__CameraFinderFields(void* node);
void finalize_game_camera__PlayerCameraParamCommonRegistration(void* node);
void finalize_game__camera_84b32e08(void* node);
void finalize_game_param__PlayerCameraParamEventDefaultAIBase__vfn_0(void* node);
void finalize_game__camera_84b33320(void* node);
void finalize_game_camera__TalkCameraBaseFields(void* node);
void finalize_game_camera__PlayerCameraParamTarget(void* node);
void finalize_game_cls__Class_84b34428(void* node);
void finalize_game_cls__GameCamera(void* node);
void finalize_game_cls__Class_84b34738(void* node);
void finalize_game_cls__Class_84dfb510(void* node);
void finalize_game_cls__Class_84b35178(void* node);
void finalize_game_cls__ActingShockwave(void* node);
void finalize_game_cls__FlamethrowerObj(void* node);
void finalize_game_cls__Class_84b35f98(void* node);
void finalize_game_cls__Class_84e40e28(void* node);
void finalize_game_cls__Class_84e40e38(void* node);
void finalize_game_cls__Class_84e40e48(void* node);
void finalize_game_cls__Class_84e40e58(void* node);
void finalize_game_cls__Class_84e40e68(void* node);
void finalize_game_cls__Class_84e40e78(void* node);
void finalize_game_cls__Class_84e40e88(void* node);
void finalize_game_cls__Class_84e40e98(void* node);
void finalize_game_cls__Class_84e40ea8(void* node);
void finalize_game_cls__Class_84e40eb8(void* node);
void finalize_game_cls__Class_84e40ec8(void* node);
void finalize_game_cls__Class_84e40ed8(void* node);
void finalize_game_cls__Class_84e40ee8(void* node);
void finalize_game_cls__Class_84e40ef8(void* node);
void finalize_game_cls__Class_84e40f08(void* node);
void finalize_game_cls__Class_84e40f18(void* node);
void finalize_game_cls__Class_84e40f28(void* node);
void finalize_game_cls__Class_84e40f38(void* node);
void finalize_game_cls__Class_84e40f48(void* node);
void finalize_game_cls__Class_84e40f58(void* node);
void finalize_game_cls__Class_84e40f68(void* node);
void finalize_game_cls__Class_84e40f78(void* node);
void finalize_game_cls__Class_84e40f88(void* node);
void finalize_game_cls__Class_84e40f98(void* node);
void finalize_game_cls__Class_84b37cb8(void* node);
void finalize_game_cls__Class_84b37ce0(void* node);
void finalize_game_cls__Class_84b37d08(void* node);
void finalize_game_cls__Class_84b37d30(void* node);
void finalize_game_cls__Class_84b37d58(void* node);
void finalize_game_cls__Class_84b37d80(void* node);
void finalize_game_cls__Class_84b37da8(void* node);
void finalize_game_cls__Class_84b37dd0(void* node);
void finalize_game_cls__Class_84b37df8(void* node);
void finalize_game_cls__Class_84b37e20(void* node);
void finalize_game_cls__Class_84b37e48(void* node);
void finalize_game_cls__Class_84b37e70(void* node);
void finalize_game_cls__Class_84b37e98(void* node);
void finalize_game_cls__Class_84b37ec0(void* node);
void finalize_game_cls__Class_84b37ee8(void* node);
void finalize_game_cls__Class_84b37f10(void* node);
void finalize_game_cls__Class_84b37f38(void* node);
void finalize_game_cls__Class_84b37f60(void* node);
void finalize_game_cls__Class_84b37f88(void* node);
void finalize_game_cls__Class_84b37fb0(void* node);
void finalize_game_cls__Class_84b37fd8(void* node);
void finalize_game_cls__Class_84b38000(void* node);
void finalize_game_cls__Class_84b38028(void* node);
void finalize_game_cls__Class_84b38050(void* node);
void finalize_game_cls__Class_84e410d0(void* node);
void finalize_game_cls__Class_84b38900(void* node);
void finalize_game_cls__Class_84b38920(void* node);
void finalize_game_cls__Class_84e410e8(void* node);
void finalize_game_cls__Class_84e410f8(void* node);
void finalize_game_effect__EffectCloudRenderingParam(void* node);
void finalize_game_effect__EffectCloudWeatherParam(void* node);
void finalize_game_effect__EffectModuleParamObjectMembers(void* node);
void finalize_game_cls__Class_84b39660(void* node);
void finalize_game_cls__Class_84b3a640(void* node);
void finalize_game_cls__Class_84b3ae30(void* node);
void finalize_game_cls__Class_84b3b2c0(void* node);
void finalize_game_cls__Class_84b3b778(void* node);
void finalize_game_cls__Class_84b3c820(void* node);
void finalize_game_cls__Class_84b3d148(void* node);
void finalize_game_cls__Class_84b3da88(void* node);
void finalize_game_cls__Class_84b3de50(void* node);
void finalize_game_cls__Class_84b3e778(void* node);
void finalize_game_cls__Class_84b3ecd8(void* node);
void finalize_game_cls__Class_84b3f0a0(void* node);
void finalize_game_cls__Class_84b3fdd8(void* node);
void finalize_game_cls__Class_84b3fe70(void* node);
void finalize_game_cls__Class_84b40420(void* node);
void finalize_game_cls__DyingMessage(void* node);
void finalize_game_event__AdditionalMayaLocationParam(void* node);
void finalize_game_event__AdditionalTraversePos(void* node);
void finalize_game_event__CutChangeParam(void* node);
void finalize_game_event__FixedTerrainCalcCenter(void* node);
void finalize_game_cls__GameEventBaseSetting__vfn_0(void* node);
void finalize_game_event__GameEventEffectSetting(void* node);
void finalize_game_event__GameEventSoundSetting(void* node);
void finalize_game_event__GameFunctionSetting(void* node);
void finalize_game_event__MayaLocationParam(void* node);
void finalize_game_event__RecordMovieEventSetting(void* node);
void finalize_game_event__RecordedCameraInfoInAdvance(void* node);
void finalize_game_event__RecordedProfileInfoInAdvance(void* node);
void finalize_game_event__RecordedProfileInfoInAdvanceFrame(void* node);
void finalize_game_event__TerrainCalcCenterInfo(void* node);
void finalize_game_cls__Class_84b41738(void* node);
void finalize_game_cls__Class_84e40c10(void* node);
void finalize_game_cls__Class_84b41960(void* node);
void finalize_game_foliage__ResFlower(void* node);
void finalize_game_cls__ResForest__vfn_0(void* node);
void finalize_game_foliage__ResForestTex(void* node);
void finalize_game_foliage__ResModColor(void* node);
void finalize_game_foliage__ResMoss(void* node);
void finalize_game_cls__ResNodeTreeShootBranch__vfn_0(void* node);
void finalize_game_cls__ResNodeTreeShootLeaf__vfn_0(void* node);
}

namespace game::ai {
void QueryTargetGetAngularVelocity::destroy() {
    finalize_game_ai__QueryTargetGetAngularVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetGetIsActiveSkipASEvent::destroy() {
    finalize_game_ai__QueryTargetGetIsActiveSkipASEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetGetLastLockOnCameraLookPos::destroy() {
    finalize_game_ai__QueryTargetGetLastLockOnCameraLookPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetGetTargetEquipedMirrorShieldAbsorbElement::destroy() {
    finalize_game_ai__QueryTargetGetTargetEquipedMirrorShieldAbsorbElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetGetTargetInfoPtr::destroy() {
    finalize_game_ai__QueryTargetGetTargetInfoPtr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetInfoIsActiveLastAtSensor::destroy() {
    finalize_game_ai__QueryTargetInfoIsActiveLastAtSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsAfterRevivalFairyInvincible::destroy() {
    finalize_game_ai__QueryTargetIsAfterRevivalFairyInvincible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsContactSurfaceMaterialAndSubMaterialOn::destroy() {
    finalize_game_ai__QueryTargetIsContactSurfaceMaterialAndSubMaterialOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsInAttackMotion::destroy() {
    finalize_game_ai__QueryTargetIsInAttackMotion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsInAttackMotionLastFrame::destroy() {
    finalize_game_ai__QueryTargetIsInAttackMotionLastFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsInWater::destroy() {
    finalize_game_ai__QueryTargetIsInWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsLastLiftableOnGround::destroy() {
    finalize_game_ai__QueryTargetIsLastLiftableOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsMatchTargetSlot::destroy() {
    finalize_game_ai__QueryTargetIsMatchTargetSlot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsOnGround::destroy() {
    finalize_game_ai__QueryTargetIsOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsSuspiciousFlagOn::destroy() {
    finalize_game_ai__QueryTargetIsSuspiciousFlagOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsSwim::destroy() {
    finalize_game_ai__QueryTargetIsSwim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsUngettableInWater::destroy() {
    finalize_game_ai__QueryTargetIsUngettableInWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsValidTerrorEmitType::destroy() {
    finalize_game_ai__QueryTargetIsValidTerrorEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTektiteGetJumpHight::destroy() {
    finalize_game_ai__QueryTektiteGetJumpHight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTektiteGetMoveTarget::destroy() {
    finalize_game_ai__QueryTektiteGetMoveTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTektiteIsLand::destroy() {
    finalize_game_ai__QueryTektiteIsLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTektiteReturnHomePosition::destroy() {
    finalize_game_ai__QueryTektiteReturnHomePosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTektiteWaitWaterCheck::destroy() {
    finalize_game_ai__QueryTektiteWaitWaterCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTentacleGetKnockBackDirection::destroy() {
    finalize_game_ai__QueryTentacleGetKnockBackDirection(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTerrorEmitActorDebugInfo::destroy() {
    finalize_game_ai__QueryTerrorEmitActorDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTestSample::destroy() {
    finalize_game_ai__QueryTestSample(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond::destroy() {
    finalize_game_ai__QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTombStoneExistsSpiritActor::destroy() {
    finalize_game_ai__QueryTombStoneExistsSpiritActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTombstoneReceiveMoveEndMessage::destroy() {
    finalize_game_ai__QueryTombstoneReceiveMoveEndMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTrickyDoorDestructionOverwrite::destroy() {
    finalize_game_ai__QueryTrickyDoorDestructionOverwrite(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTwinrovaBeamIsHitGround::destroy() {
    finalize_game_ai__QueryTwinrovaBeamIsHitGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTwinrovaBulletIsShootChemicalArea::destroy() {
    finalize_game_ai__QueryTwinrovaBulletIsShootChemicalArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTwinrovaCalcTargetPosAfterRushAttack::destroy() {
    finalize_game_ai__QueryTwinrovaCalcTargetPosAfterRushAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTwinrovaGetExpectedChargeBeamHitPos::destroy() {
    finalize_game_ai__QueryTwinrovaGetExpectedChargeBeamHitPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTwinrovaGetOppositeSidePos::destroy() {
    finalize_game_ai__QueryTwinrovaGetOppositeSidePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTwinrovaSelectMoveTargetPos::destroy() {
    finalize_game_ai__QueryTwinrovaSelectMoveTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryUIMessageDialogGetState::destroy() {
    finalize_game_ai__QueryUIMessageDialogGetState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryUserPerceptionGetDirX::destroy() {
    finalize_game_ai__QueryUserPerceptionGetDirX(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryUserPerceptionGetDirZ::destroy() {
    finalize_game_ai__QueryUserPerceptionGetDirZ(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryUserPerceptionIsInsideSphereAnyPos::destroy() {
    finalize_game_ai__QueryUserPerceptionIsInsideSphereAnyPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVFRCounter::destroy() {
    finalize_game_ai__QueryVFRCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolumeStatsIsTargetPosIndoor::destroy() {
    finalize_game_ai__QueryVolumeStatsIsTargetPosIndoor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolumeStatsUserIsPlayerInFirstRoom::destroy() {
    finalize_game_ai__QueryVolumeStatsUserIsPlayerInFirstRoom(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolvagiaCalcCircleMoveTargetPos::destroy() {
    finalize_game_ai__QueryVolvagiaCalcCircleMoveTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolvagiaGetAppearSignNumFromCurrentLife::destroy() {
    finalize_game_ai__QueryVolvagiaGetAppearSignNumFromCurrentLife(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolvagiaGetHolePos::destroy() {
    finalize_game_ai__QueryVolvagiaGetHolePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolvagiaGetHolePosNearOrderByInputNumber::destroy() {
    finalize_game_ai__QueryVolvagiaGetHolePosNearOrderByInputNumber(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolvagiaGetMoveTargetPosAndDir::destroy() {
    finalize_game_ai__QueryVolvagiaGetMoveTargetPosAndDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryVolvagiaGetRoomCenterPos::destroy() {
    finalize_game_ai__QueryVolvagiaGetRoomCenterPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWallmasterGetIsTargetEnableGrab::destroy() {
    finalize_game_ai__QueryWallmasterGetIsTargetEnableGrab(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWallmasterGetWarpPosFromAnchor::destroy() {
    finalize_game_ai__QueryWallmasterGetWarpPosFromAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWallmasterSafetyCheckCeiling::destroy() {
    finalize_game_ai__QueryWallmasterSafetyCheckCeiling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWallmasterSafetyCheckFallAttackPosition::destroy() {
    finalize_game_ai__QueryWallmasterSafetyCheckFallAttackPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWarpMgrCanUseFaroreWind::destroy() {
    finalize_game_ai__QueryWarpMgrCanUseFaroreWind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWarpMgrIsForbidWarpPointFaroreWind::destroy() {
    finalize_game_ai__QueryWarpMgrIsForbidWarpPointFaroreWind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWeather::destroy() {
    finalize_game_ai__QueryWeather(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWorldInfoGetDungeonRoomID::destroy() {
    finalize_game_ai__QueryWorldInfoGetDungeonRoomID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWorldInfoGetIsUnderRoof::destroy() {
    finalize_game_ai__QueryWorldInfoGetIsUnderRoof(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryWorldInfoGetSpecialEnvironment::destroy() {
    finalize_game_ai__QueryWorldInfoGetSpecialEnvironment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryZeldaNotesSendRupeeResult::destroy() {
    finalize_game_ai__QueryZeldaNotesSendRupeeResult(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QyeryMorphaTentacleContactCheck::destroy() {
    finalize_game_ai__QyeryMorphaTentacleContactCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void _LocalModule_8237c653e758Module::destroy() {
    finalize_game_ai___LocalModule_8237c653e758Module(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84b169c0::destroy() {
    finalize_game_cls__Class_84b169c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void _LocalModule_a8ae0c04cb08Module::destroy() {
    finalize_game_ai___LocalModule_a8ae0c04cb08Module(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84b16f70::destroy() {
    finalize_game_cls__Class_84b16f70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ActorCheckRotateModule::destroy() {
    finalize_game_ai__ActorCheckRotateModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void EnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule::destroy() {
    finalize_game_ai__EnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void EnemycommonCheckChangeToReturnFromDamageBrainModule::destroy() {
    finalize_game_ai__EnemycommonCheckChangeToReturnFromDamageBrainModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void RigidBodyCheckRotateModule::destroy() {
    finalize_game_ai__RigidBodyCheckRotateModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectTektitePerceptionAttack::destroy() {
    finalize_game_ai__SelectTektitePerceptionAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorAIScheduleCheckIsOwnerRidingNoAccessCheck::destroy() {
    finalize_game_ai__SelectorAIScheduleCheckIsOwnerRidingNoAccessCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorActorInFrontOfTarget::destroy() {
    finalize_game_ai__SelectorActorInFrontOfTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorAddInactive::destroy() {
    finalize_game_ai__SelectorAddInactive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorAgonyStone::destroy() {
    finalize_game_ai__SelectorAgonyStone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorBSAHorseLoopTargetAndWaitAI::destroy() {
    finalize_game_ai__SelectorBSAHorseLoopTargetAndWaitAI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorBSANoMoveAnimalInterruptAction::destroy() {
    finalize_game_ai__SelectorBSANoMoveAnimalInterruptAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorBSAWanderDefault::destroy() {
    finalize_game_ai__SelectorBSAWanderDefault(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorBSAWildHorseDefWanderAI::destroy() {
    finalize_game_ai__SelectorBSAWildHorseDefWanderAI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorDarkLinkBackFlip::destroy() {
    finalize_game_ai__SelectorDarkLinkBackFlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorDarkLinkChargeSelector::destroy() {
    finalize_game_ai__SelectorDarkLinkChargeSelector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorDarkLinkMirrorAction::destroy() {
    finalize_game_ai__SelectorDarkLinkMirrorAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorDarkLinkSideStep::destroy() {
    finalize_game_ai__SelectorDarkLinkSideStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice::destroy() {
    finalize_game_ai__SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice::destroy() {
    finalize_game_ai__SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorFishShouldTurn::destroy() {
    finalize_game_ai__SelectorFishShouldTurn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum::destroy() {
    finalize_game_ai__SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorGenericLoopChildSwitcher::destroy() {
    finalize_game_ai__SelectorGenericLoopChildSwitcher(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorHorseDamageReaction::destroy() {
    finalize_game_ai__SelectorHorseDamageReaction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorHorseRidden::destroy() {
    finalize_game_ai__SelectorHorseRidden(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorHorseRoot::destroy() {
    finalize_game_ai__SelectorHorseRoot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorJustAvoidForDinolfos::destroy() {
    finalize_game_ai__SelectorJustAvoidForDinolfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorKotaleKoumeLandBattle::destroy() {
    finalize_game_ai__SelectorKotaleKoumeLandBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorLifterLessLiftGrade::destroy() {
    finalize_game_ai__SelectorLifterLessLiftGrade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorLifterLessOrEqualLiftGrade::destroy() {
    finalize_game_ai__SelectorLifterLessOrEqualLiftGrade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorMiniGameCatchCuccoHint::destroy() {
    finalize_game_ai__SelectorMiniGameCatchCuccoHint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorMiniGameDiggingHoleJudgeNearPoint::destroy() {
    finalize_game_ai__SelectorMiniGameDiggingHoleJudgeNearPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorMiniGameDiggingHoleSimpleLotteryResult::destroy() {
    finalize_game_ai__SelectorMiniGameDiggingHoleSimpleLotteryResult(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorMiniGameDivingCheckClear::destroy() {
    finalize_game_ai__SelectorMiniGameDivingCheckClear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorMirrorShieldReflectAndAbsorb::destroy() {
    finalize_game_ai__SelectorMirrorShieldReflectAndAbsorb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorMorphaBattleFeeling::destroy() {
    finalize_game_ai__SelectorMorphaBattleFeeling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNaviBlockState::destroy() {
    finalize_game_ai__SelectorNaviBlockState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNaviSwimState::destroy() {
    finalize_game_ai__SelectorNaviSwimState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNoAttackRangeKeepMove::destroy() {
    finalize_game_ai__SelectorNoAttackRangeKeepMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNoNavMeshBattle::destroy() {
    finalize_game_ai__SelectorNoNavMeshBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNpcSecurityGuardCheckCustomLOSDistance::destroy() {
    finalize_game_ai__SelectorNpcSecurityGuardCheckCustomLOSDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat::destroy() {
    finalize_game_ai__SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorNpcZoraRutoBSAInterruptAction::destroy() {
    finalize_game_ai__SelectorNpcZoraRutoBSAInterruptAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPhantomGanonAppearPointActor::destroy() {
    finalize_game_ai__SelectorPhantomGanonAppearPointActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerMainSchedulerBase::destroy() {
    finalize_game_ai__SelectorPlayerMainSchedulerBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerBase::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerReactionEaten::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerReactionEaten(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerWallJump::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerWallJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSelectorBase::destroy() {
    finalize_game_ai__SelectorPlayerSelectorBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerBase::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorQuadrupedUpdateStatusRiddenByEnemy::destroy() {
    finalize_game_ai__SelectorQuadrupedUpdateStatusRiddenByEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorQuadrupedUpdateStatusRiddenByNPC::destroy() {
    finalize_game_ai__SelectorQuadrupedUpdateStatusRiddenByNPC(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorScrubForestStageApproachTargetMessageReceiver::destroy() {
    finalize_game_ai__SelectorScrubForestStageApproachTargetMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorSearchHorseEscapePositionRiddenByNPC::destroy() {
    finalize_game_ai__SelectorSearchHorseEscapePositionRiddenByNPC(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorSwitchStepOnOff::destroy() {
    finalize_game_ai__SelectorSwitchStepOnOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorSwitchStepOnOffForRuto::destroy() {
    finalize_game_ai__SelectorSwitchStepOnOffForRuto(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorTestSample::destroy() {
    finalize_game_ai__SelectorTestSample(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorTorchSlugWander::destroy() {
    finalize_game_ai__SelectorTorchSlugWander(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84b2eef0::destroy() {
    finalize_game_cls__Class_84b2eef0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void EnemyDiscoveryResponsePorts::destroy() {
    finalize_game_ai__EnemyDiscoveryResponsePorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void _LocalModule_5a63495a8b35Module::destroy() {
    finalize_game_ai___LocalModule_5a63495a8b35Module(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84b30240::destroy() {
    finalize_game_cls__Class_84b30240(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::aischedule {
void ChasePlayer::destroy() {
    finalize_game_aischedule__ChasePlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::aischedule

namespace game::aischedule {
void EachFrame::destroy() {
    finalize_game_aischedule__EachFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::aischedule

namespace game::aischedule {
void EventEntryBase::destroy() {
    finalize_game_aischedule__EventEntryBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::aischedule

namespace game::aischedule {
void OnActorGathering::destroy() {
    finalize_game_aischedule__OnActorGathering(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::aischedule

namespace game::aischedule {
void OnStepStart::destroy() {
    finalize_game_aischedule__OnStepStart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::aischedule

namespace game::aischedule {
void ScheduleBaseObjectMembers::destroy() {
    finalize_game_aischedule__ScheduleBaseObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::aischedule

namespace game::cls {
void Class_84b31988::destroy() {
    finalize_game_cls__Class_84b31988(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b319a8::destroy() {
    finalize_game_cls__Class_84b319a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::autoplace {
void PlaceObj::destroy() {
    finalize_game_autoplace__PlaceObj(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::autoplace

namespace game::cls {
void Class_84e40140::destroy() {
    finalize_game_cls__Class_84e40140(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e401a8::destroy() {
    finalize_game_cls__Class_84e401a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void Class_84e40210::destroy() {
    finalize_game_param__Class_84e40210(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void PlayerCameraParamAIBase__vfn_0::destroy() {
    finalize_game_param__PlayerCameraParamAIBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::camera {
void CameraFinderFields::destroy() {
    finalize_game_camera__CameraFinderFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void PlayerCameraParamCommonRegistration::destroy() {
    finalize_game_camera__PlayerCameraParamCommonRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game {
void camera_84b32e08::destroy() {
    finalize_game__camera_84b32e08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::param {
void PlayerCameraParamEventDefaultAIBase__vfn_0::destroy() {
    finalize_game_param__PlayerCameraParamEventDefaultAIBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game {
void camera_84b33320::destroy() {
    finalize_game__camera_84b33320(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::camera {
void TalkCameraBaseFields::destroy() {
    finalize_game_camera__TalkCameraBaseFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::camera {
void PlayerCameraParamTarget::destroy() {
    finalize_game_camera__PlayerCameraParamTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::cls {
void Class_84b34428::destroy() {
    finalize_game_cls__Class_84b34428(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameCamera::destroy() {
    finalize_game_cls__GameCamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b34738::destroy() {
    finalize_game_cls__Class_84b34738(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84dfb510::destroy() {
    finalize_game_cls__Class_84dfb510(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b35178::destroy() {
    finalize_game_cls__Class_84b35178(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ActingShockwave::destroy() {
    finalize_game_cls__ActingShockwave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void FlamethrowerObj::destroy() {
    finalize_game_cls__FlamethrowerObj(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b35f98::destroy() {
    finalize_game_cls__Class_84b35f98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e28::destroy() {
    finalize_game_cls__Class_84e40e28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e38::destroy() {
    finalize_game_cls__Class_84e40e38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e48::destroy() {
    finalize_game_cls__Class_84e40e48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e58::destroy() {
    finalize_game_cls__Class_84e40e58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e68::destroy() {
    finalize_game_cls__Class_84e40e68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e78::destroy() {
    finalize_game_cls__Class_84e40e78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e88::destroy() {
    finalize_game_cls__Class_84e40e88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40e98::destroy() {
    finalize_game_cls__Class_84e40e98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40ea8::destroy() {
    finalize_game_cls__Class_84e40ea8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40eb8::destroy() {
    finalize_game_cls__Class_84e40eb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40ec8::destroy() {
    finalize_game_cls__Class_84e40ec8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40ed8::destroy() {
    finalize_game_cls__Class_84e40ed8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40ee8::destroy() {
    finalize_game_cls__Class_84e40ee8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40ef8::destroy() {
    finalize_game_cls__Class_84e40ef8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f08::destroy() {
    finalize_game_cls__Class_84e40f08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f18::destroy() {
    finalize_game_cls__Class_84e40f18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f28::destroy() {
    finalize_game_cls__Class_84e40f28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f38::destroy() {
    finalize_game_cls__Class_84e40f38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f48::destroy() {
    finalize_game_cls__Class_84e40f48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f58::destroy() {
    finalize_game_cls__Class_84e40f58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f68::destroy() {
    finalize_game_cls__Class_84e40f68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f78::destroy() {
    finalize_game_cls__Class_84e40f78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f88::destroy() {
    finalize_game_cls__Class_84e40f88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40f98::destroy() {
    finalize_game_cls__Class_84e40f98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37cb8::destroy() {
    finalize_game_cls__Class_84b37cb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37ce0::destroy() {
    finalize_game_cls__Class_84b37ce0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37d08::destroy() {
    finalize_game_cls__Class_84b37d08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37d30::destroy() {
    finalize_game_cls__Class_84b37d30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37d58::destroy() {
    finalize_game_cls__Class_84b37d58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37d80::destroy() {
    finalize_game_cls__Class_84b37d80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37da8::destroy() {
    finalize_game_cls__Class_84b37da8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37dd0::destroy() {
    finalize_game_cls__Class_84b37dd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37df8::destroy() {
    finalize_game_cls__Class_84b37df8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37e20::destroy() {
    finalize_game_cls__Class_84b37e20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37e48::destroy() {
    finalize_game_cls__Class_84b37e48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37e70::destroy() {
    finalize_game_cls__Class_84b37e70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37e98::destroy() {
    finalize_game_cls__Class_84b37e98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37ec0::destroy() {
    finalize_game_cls__Class_84b37ec0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37ee8::destroy() {
    finalize_game_cls__Class_84b37ee8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37f10::destroy() {
    finalize_game_cls__Class_84b37f10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37f38::destroy() {
    finalize_game_cls__Class_84b37f38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37f60::destroy() {
    finalize_game_cls__Class_84b37f60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37f88::destroy() {
    finalize_game_cls__Class_84b37f88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37fb0::destroy() {
    finalize_game_cls__Class_84b37fb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b37fd8::destroy() {
    finalize_game_cls__Class_84b37fd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b38000::destroy() {
    finalize_game_cls__Class_84b38000(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b38028::destroy() {
    finalize_game_cls__Class_84b38028(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b38050::destroy() {
    finalize_game_cls__Class_84b38050(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e410d0::destroy() {
    finalize_game_cls__Class_84e410d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b38900::destroy() {
    finalize_game_cls__Class_84b38900(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b38920::destroy() {
    finalize_game_cls__Class_84b38920(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e410e8::destroy() {
    finalize_game_cls__Class_84e410e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e410f8::destroy() {
    finalize_game_cls__Class_84e410f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::effect {
void EffectCloudRenderingParam::destroy() {
    finalize_game_effect__EffectCloudRenderingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::effect

namespace game::effect {
void EffectCloudWeatherParam::destroy() {
    finalize_game_effect__EffectCloudWeatherParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::effect

namespace game::effect {
void EffectModuleParamObjectMembers::destroy() {
    finalize_game_effect__EffectModuleParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::effect

namespace game::cls {
void Class_84b39660::destroy() {
    finalize_game_cls__Class_84b39660(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3a640::destroy() {
    finalize_game_cls__Class_84b3a640(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3ae30::destroy() {
    finalize_game_cls__Class_84b3ae30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3b2c0::destroy() {
    finalize_game_cls__Class_84b3b2c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3b778::destroy() {
    finalize_game_cls__Class_84b3b778(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3c820::destroy() {
    finalize_game_cls__Class_84b3c820(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3d148::destroy() {
    finalize_game_cls__Class_84b3d148(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3da88::destroy() {
    finalize_game_cls__Class_84b3da88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3de50::destroy() {
    finalize_game_cls__Class_84b3de50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3e778::destroy() {
    finalize_game_cls__Class_84b3e778(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3ecd8::destroy() {
    finalize_game_cls__Class_84b3ecd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3f0a0::destroy() {
    finalize_game_cls__Class_84b3f0a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3fdd8::destroy() {
    finalize_game_cls__Class_84b3fdd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b3fe70::destroy() {
    finalize_game_cls__Class_84b3fe70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b40420::destroy() {
    finalize_game_cls__Class_84b40420(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void DyingMessage::destroy() {
    finalize_game_cls__DyingMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::event {
void AdditionalMayaLocationParam::destroy() {
    finalize_game_event__AdditionalMayaLocationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void AdditionalTraversePos::destroy() {
    finalize_game_event__AdditionalTraversePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void CutChangeParam::destroy() {
    finalize_game_event__CutChangeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void FixedTerrainCalcCenter::destroy() {
    finalize_game_event__FixedTerrainCalcCenter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::cls {
void GameEventBaseSetting__vfn_0::destroy() {
    finalize_game_cls__GameEventBaseSetting__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::event {
void GameEventEffectSetting::destroy() {
    finalize_game_event__GameEventEffectSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void GameEventSoundSetting::destroy() {
    finalize_game_event__GameEventSoundSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void GameFunctionSetting::destroy() {
    finalize_game_event__GameFunctionSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void MayaLocationParam::destroy() {
    finalize_game_event__MayaLocationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void RecordMovieEventSetting::destroy() {
    finalize_game_event__RecordMovieEventSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void RecordedCameraInfoInAdvance::destroy() {
    finalize_game_event__RecordedCameraInfoInAdvance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void RecordedProfileInfoInAdvance::destroy() {
    finalize_game_event__RecordedProfileInfoInAdvance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void RecordedProfileInfoInAdvanceFrame::destroy() {
    finalize_game_event__RecordedProfileInfoInAdvanceFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::event {
void TerrainCalcCenterInfo::destroy() {
    finalize_game_event__TerrainCalcCenterInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::cls {
void Class_84b41738::destroy() {
    finalize_game_cls__Class_84b41738(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e40c10::destroy() {
    finalize_game_cls__Class_84e40c10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b41960::destroy() {
    finalize_game_cls__Class_84b41960(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::foliage {
void ResFlower::destroy() {
    finalize_game_foliage__ResFlower(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::cls {
void ResForest__vfn_0::destroy() {
    finalize_game_cls__ResForest__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::foliage {
void ResForestTex::destroy() {
    finalize_game_foliage__ResForestTex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::foliage {
void ResModColor::destroy() {
    finalize_game_foliage__ResModColor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::foliage {
void ResMoss::destroy() {
    finalize_game_foliage__ResMoss(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::cls {
void ResNodeTreeShootBranch__vfn_0::destroy() {
    finalize_game_cls__ResNodeTreeShootBranch__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResNodeTreeShootLeaf__vfn_0::destroy() {
    finalize_game_cls__ResNodeTreeShootLeaf__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls
