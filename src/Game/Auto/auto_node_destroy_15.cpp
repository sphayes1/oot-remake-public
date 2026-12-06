#include "game/cls/autoNodeDestroy15.h"

extern "C" {
void finalize_game_ai__QueryNpcSecurityGuardDebugInfo(void* node);
void finalize_game_ai__QueryNpcSecurityGuardGetCustomLOSAngleInFront(void* node);
void finalize_game_ai__QueryNpcSecurityGuardIsInDarkArea(void* node);
void finalize_game_ai__QueryNpcZoraRutoBalloonMessageParamGetMstxtLabel(void* node);
void finalize_game_ai__QueryNpcZoraRutoChildDebugInfo(void* node);
void finalize_game_ai__QueryNpcZoraRutoChildGetActiveActTogetherReactionToLocationInfo(void* node);
void finalize_game_ai__QueryObjCapstanCalcForwardDirAngle(void* node);
void finalize_game_ai__QueryObjCapstanCalcNextMoveAngle(void* node);
void finalize_game_ai__QueryObjSpiritPoeImprisonedBalloonMessageParamGetMstxtLabel(void* node);
void finalize_game_ai__QueryObjSpiritPoeImprisonedDebugInfo(void* node);
void finalize_game_ai__QueryOcarinaHitMelody(void* node);
void finalize_game_ai__QueryOcarinaPerformanceResultIsFailure(void* node);
void finalize_game_ai__QueryOcarinaPerformanceResultIsSuccess(void* node);
void finalize_game_ai__QueryOctorokBasicAttackCheck(void* node);
void finalize_game_ai__QueryOctorokGetShootVel(void* node);
void finalize_game_ai__QueryOctorokWaterFloatPos(void* node);
void finalize_game_ai__QueryOwnedHorseHasOwnedHorse(void* node);
void finalize_game_ai__QueryOwnedHorseIsOwnedHorseInCurrentScene(void* node);
void finalize_game_ai__QueryOwnedHorseIsOwnedHorseValid(void* node);
void finalize_game_ai__QueryPalmTreeReceiveMessage(void* node);
void finalize_game_ai__QueryParabolaVelocity(void* node);
void finalize_game_ai__QueryParabolicGetVerticalSpeedTo(void* node);
void finalize_game_ai__QueryPathFindingIsPathTerminated(void* node);
void finalize_game_ai__QueryPathFindingNavMeshCharacterCastRay(void* node);
void finalize_game_ai__QueryPathFindingResolveEdgePenetration(void* node);
void finalize_game_ai__QueryPathFindingTryGetLastAvoidanceParameterType(void* node);
void finalize_game_ai__QueryPathfindingCalcDesiredDirToGoal(void* node);
void finalize_game_ai__QueryPathfindingGetCurrentNavMeshFaceTraversability(void* node);
void finalize_game_ai__QueryPathfindingGetDesiredSpeedPerSec(void* node);
void finalize_game_ai__QueryPathfindingGetGoalReachedDistance(void* node);
void finalize_game_ai__QueryPathfindingGetVelocityWithCheckDecel(void* node);
void finalize_game_ai__QueryPathfindingIsEndCloseFittingOnGoalReached(void* node);
void finalize_game_ai__QueryPathfindingIsReachableGoalDiff(void* node);
void finalize_game_ai__QueryPathfindingPredictedCornerBegin(void* node);
void finalize_game_ai__QueryPerceptionAffinityIsAttacking(void* node);
void finalize_game_ai__QueryPerceptionCheckTerrorEmitSubType(void* node);
void finalize_game_ai__QueryPerceptionCheckTerrorEmitType(void* node);
void finalize_game_ai__QueryPerceptionCompareConditionAge(void* node);
void finalize_game_ai__QueryPerceptionCompareConditionBase(void* node);
void finalize_game_ai__QueryPerceptionCompareConditionSameAffiliation(void* node);
void finalize_game_ai__QueryPerceptionCompareConditionTargetAffiliationsIndex(void* node);
void finalize_game_ai__QueryPerceptionCompareConditionTargetPosDistance(void* node);
void finalize_game_ai__QueryPerceptionDataIsSuspiciousFlagOn(void* node);
void finalize_game_ai__QueryPerceptionDataListGetSize(void* node);
void finalize_game_ai__QueryPerceptionFilterBase(void* node);
void finalize_game_ai__QueryPerceptionFilterByRayCast(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionActionVerbAttribute(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionAngle(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionBase(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionBattleTargetAffiliation(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionBrainVerbAttribute(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionBurning(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionCanReserveInteraction(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionDamageAffiliation(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionFoods(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionInDungeonRoomPlayer(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionInterestEmitType(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionIsNotStealthAttackTarget(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionIsPlayerInteracted(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionLOS(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionLiftable(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionLiftableBindState(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionLiftableOnGround(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionLiftableOnGroundFavoriteFood(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionLiftableThrown(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionPerceptionID(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionSensorLayerCoverPlayer(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionShootableOnShootState(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionSuspiciousFlag(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionTargetLastUserAffiliations(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionTargetOrSameLastUserAffiliations(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionTargetSlot(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionUnderHeight(void* node);
void finalize_game_ai__QueryPerceptionFilterConditionVerticalRangeToAimPos(void* node);
void finalize_game_ai__QueryPerceptionFilterExcludeTerror(void* node);
void finalize_game_ai__QueryPerceptionFilterHight(void* node);
void finalize_game_ai__QueryPerceptionFilterIsTargetPosOnValidNavMesh(void* node);
void finalize_game_ai__QueryPerceptionFilterIsUngettableInWater(void* node);
void finalize_game_ai__QueryPerceptionFilterIsValidDoActionBase(void* node);
void finalize_game_ai__QueryPerceptionFilterIsValidLiftDoAction(void* node);
void finalize_game_ai__QueryPerceptionFilterOcarinaInterestEmitType(void* node);
void finalize_game_ai__QueryPerceptionFilterReactionNoizeAffiliations(void* node);
void finalize_game_ai__QueryPerceptionFilterSimpleInterestEmitType(void* node);
void finalize_game_ai__QueryPerceptionFilterSpeed(void* node);
void finalize_game_ai__QueryPerceptionFilterTektiteHight(void* node);
void finalize_game_ai__QueryPerceptionFilterTerrorEmitType(void* node);
void finalize_game_ai__QueryPerceptionGetAffiliationFromPerceptionData(void* node);
void finalize_game_ai__QueryPerceptionGetCircumRadius(void* node);
void finalize_game_ai__QueryPerceptionGetListCount(void* node);
void finalize_game_ai__QueryPerceptionGetSenseIntuitionRange(void* node);
void finalize_game_ai__QueryPerceptionGetSenseSightParam(void* node);
void finalize_game_ai__QueryPerceptionIsOcarinaMelody(void* node);
void finalize_game_ai__QueryPerceptionIsTagOnFromPerceiveData(void* node);
void finalize_game_ai__QueryPerceptionLastTerrorEmitData(void* node);
void finalize_game_ai__QueryPerimeterDetectorHit(void* node);
void finalize_game_ai__QueryPerimeterDetectorWallCliffMove(void* node);
void finalize_game_ai__QueryPersonalityGetIsTempProhibitLipSync(void* node);
void finalize_game_ai__QueryPhantomGanonHorseGetRideJumpCurveParam(void* node);
void finalize_game_ai__QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam(void* node);
void finalize_game_ai__QueryPhyicsGetSpreadSupportDepthIDFromActorLink(void* node);
void finalize_game_ai__QueryPhysicsCalcConstraintPivotRelativeVelocity(void* node);
void finalize_game_ai__QueryPhysicsCastRayEntityPorts(void* node);
void finalize_game_ai__QueryPhysicsCastRayEntityNoMoveAnimal(void* node);
void finalize_game_ai__QueryPhysicsCastShapeEntityPorts(void* node);
void finalize_game_ai__QueryPhysicsCastShapeEntitySpherePorts(void* node);
void finalize_game_ai__QueryPhysicsCastShapeEntityWithLayerHitMask(void* node);
void finalize_game_ai__QueryPhysicsCastShapeSensorSpherePorts(void* node);
void finalize_game_ai__QueryPhysicsCctCheckAffordanceOnGround(void* node);
void finalize_game_ai__QueryPhysicsCctGetForwardSpeedMpf(void* node);
void finalize_game_ai__QueryPhysicsCctGetForwardSpeedMpsNotMerged(void* node);
void finalize_game_ai__QueryPhysicsCctGetLinearVelocityFromActorLink(void* node);
void finalize_game_ai__QueryPhysicsCctIsHitTargetActor(void* node);
void finalize_game_ai__QueryPhysicsCctIsModelUnderWaterSurface(void* node);
void finalize_game_ai__QueryPhysicsCctIsStableWaterLevel(void* node);
void finalize_game_cls__Class_84e33de8(void* node);
void finalize_game_ai__QueryPhysicsContactPlayer(void* node);
void finalize_game_ai__QueryPhysicsFootIKGetCurrentOption(void* node);
void finalize_game_ai__QueryPhysicsGetAngularVelocityInLocal(void* node);
void finalize_game_ai__QueryPhysicsGetContactPointIsTagOn(void* node);
void finalize_game_ai__QueryPhysicsGetFootIKResultWaistOffset(void* node);
void finalize_game_ai__QueryPhysicsGetLastCenterOfMassLocal(void* node);
void finalize_game_ai__QueryPhysicsGetLastGravity(void* node);
void finalize_game_ai__QueryPhysicsGetLaunchVelocityByTime(void* node);
void finalize_game_ai__QueryPhysicsGetLinearVelocityInLocal(void* node);
void finalize_game_ai__QueryPhysicsGetLinkConstraintState(void* node);
void finalize_game_ai__QueryPhysicsGetMainRigidBodyBoundingBoxCenter(void* node);
void finalize_game_ai__QueryPhysicsGetMainRigidBodyBoundingBoxWorldInfoFromActorLink(void* node);
void finalize_game_ai__QueryPhysicsGetMainRigidBodyInfoFromActorLink(void* node);
void finalize_game_ai__QueryPhysicsGetRigidBodyInitialBuoyancyDensity(void* node);
void finalize_game_ai__QueryPhysicsGetRigidBodyPosition(void* node);
void finalize_game_ai__QueryPhysicsGetRigidBodyPositionAndRotation(void* node);
void finalize_game_ai__QueryPhysicsGetTailBoneControllerIsActive(void* node);
void finalize_game_ai__QueryPhysicsHasContactWithinAnySubLayerEntity(void* node);
void finalize_game_ai__QueryPhysicsHasContactWithinCertainAngleAndGetImpulse(void* node);
void finalize_game_ai__QueryPhysicsHasContactWithinCertainAngleAndMaterial(void* node);
void finalize_game_ai__QueryPhysicsHasContactWithinCertainAngle_JabuElevator(void* node);
void finalize_game_ai__QueryPhysicsIsAnyHitEntity(void* node);
void finalize_game_ai__QueryPhysicsIsAnyHitSensor(void* node);
void finalize_game_ai__QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn(void* node);
void finalize_game_ai__QueryPhysicsIsEntityHitSpecific(void* node);
void finalize_game_ai__QueryPhysicsIsHitEntity(void* node);
void finalize_game_ai__QueryPhysicsIsHitEntityAndFullyVelocityByContacted(void* node);
void finalize_game_ai__QueryPhysicsIsHitEntityWall(void* node);
void finalize_game_ai__QueryPhysicsIsInsideLava(void* node);
void finalize_game_ai__QueryPhysicsIsMaterialContactToSphere(void* node);
void finalize_game_ai__QueryPhysicsIsMotionStable(void* node);
void finalize_game_ai__QueryPhysicsIsOnTargetContactSurfaceMaterial(void* node);
void finalize_game_ai__QueryPhysicsIsPlayerHitEntityInCliffHold(void* node);
void finalize_game_ai__QueryPhysicsIsRepeledByOtherLeever(void* node);
void finalize_game_ai__QueryPhysicsIsRigidBodyWithAtUserTagContact(void* node);
void finalize_game_ai__QueryPhysicsIsSensorHitToAimTerror(void* node);
void finalize_game_ai__QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer(void* node);
void finalize_game_ai__QueryPhysicsMatterRigidBodyGetSubLayerEntity(void* node);
void finalize_game_ai__QueryPhysicsOutputLayerSensor(void* node);
void finalize_game_ai__QueryPhysicsProjectileMotionInitialVelocityToTarget(void* node);
void finalize_game_ai__QueryPhysicsRayCastIsInsideGround(void* node);
void finalize_game_ai__QueryPhysicsRayCastSmokeToTargetLookPos(void* node);
void finalize_game_ai__QueryPhysicsRigidBodyGetShape(void* node);
void finalize_game_ai__QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity(void* node);
void finalize_game_ai__QueryPhysicsSliderConstraintCalsLastSliderPosition(void* node);
void finalize_game_ai__QueryPhysicsSliderConstraintGetPivot(void* node);
void finalize_game_ai__QueryPhysicsWorldGravity(void* node);
void finalize_game_ai__QueryPlacementMotionIsBeingFixedPlacement(void* node);
void finalize_game_ai__QueryPlacementMotionIsResourceBriedPlacement(void* node);
void finalize_game_ai__QueryPlayerCalcActorRelativeDigitalInput2(void* node);
void finalize_game_ai__QueryPlayerGetRestartPosAndRot(void* node);
void finalize_game_ai__QueryPlayerIsChild(void* node);
void finalize_game_ai__QueryPlayerIsOnPostCalcResetFlag(void* node);
void finalize_game_ai__QueryPlayerIsOnPostSensorResetFlag(void* node);
void finalize_game_ai__QueryPlayerIsOnPreCalcResetFlag(void* node);
void finalize_game_ai__QueryPlayerIsOnSpActionStatus(void* node);
void finalize_game_ai__QueryPlayerIsOnSubActionStatus(void* node);
void finalize_game_ai__QueryPoeBigCalcStartRailIndex(void* node);
void finalize_game_ai__QueryPoeCanteraIsOwnerSmashDie(void* node);
void finalize_game_ai__QueryPoeCanteraIsOwnerSmashDieEnd(void* node);
void finalize_game_ai__QueryPoeMegCalcDummyPos(void* node);
void finalize_game_ai__QueryPoeMegGetAllowTargetPosMoveCurve(void* node);
void finalize_game_ai__QueryPoeMegGetProvkeStartElapsedFrameParam(void* node);
void finalize_game_ai__QueryPoeMegIsForceDisappear(void* node);
void finalize_game_ai__QueryPoeMegIsNeedDodgeModule(void* node);
void finalize_game_ai__QueryPoeSafeCheckAtDie(void* node);
void finalize_game_ai__QueryPoeSpiritGetPartialSyncParam(void* node);
void finalize_game_ai__QueryPoeTargetPositionOverride(void* node);
void finalize_game_ai__QueryPotContactRollingPlayer(void* node);
void finalize_game_ai__QueryPouchContentGetType(void* node);
void finalize_game_ai__QueryPouchContentIsRequestingGetEvent(void* node);
void finalize_game_ai__QueryPreActorGetActorInfoByHash(void* node);
void finalize_game_ai__QueryPreActorHasReferenceLink(void* node);
void finalize_game_ai__QueryPreviousMessageDialogChoiceNo(void* node);
void finalize_game_ai__QueryQuadrupedHasToBeCalmedDown(void* node);
void finalize_game_ai__QueryRRCCalcDirectionAngle(void* node);
void finalize_game_ai__QueryRRCCalcRecoverRootOffsetVector(void* node);
void finalize_game_ai__QueryRayCastGetScalingFlow(void* node);
void finalize_game_ai__QueryReceiveTwinrovaDamageFieldHitOtherFieldMessage(void* node);
void finalize_game_ai__QueryReflectBeamGetGuardBeamPowerRate(void* node);
void finalize_game_ai__QueryReturnSpilitPoeMessageReceiver(void* node);
void finalize_game_ai__QueryRidableGetRidableType(void* node);
void finalize_game_ai__QueryRidableGetRiderMoveState(void* node);
void finalize_game_ai__QueryRidableGetRiderType(void* node);
void finalize_game_ai__QueryRidableIsDemoInput(void* node);
void finalize_game_ai__QueryRidableIsEventStartInterval(void* node);
void finalize_game_ai__QueryRidableIsEventStartIntervalTrig(void* node);
void finalize_game_ai__QueryRiderGetIsRideFrame(void* node);
void finalize_game_ai__QueryRiderGetPreGachaInfo(void* node);
void finalize_game_ai__QueryRiderGetRidingActorBoneMat34f(void* node);
void finalize_game_ai__QueryRiderGetRidingQuadrupedASInput(void* node);
void finalize_game_ai__QueryRiderIsPrevCheckEventStartInterval(void* node);
void finalize_game_ai__QueryRiderIsRidableDeath(void* node);
void finalize_game_ai__QueryRiderIsRideCapstan(void* node);
void finalize_game_ai__QueryRigidBodyEntityIsContactHit(void* node);
void finalize_game_ai__QueryRollingRockSpeedDecayCalcMoveSpeed(void* node);
void finalize_game_ai__QueryScrubForestStageGetSharedParamFromManager(void* node);
void finalize_game_ai__QueryScrubForestStageManagerSelectEventType(void* node);
void finalize_game_ai__QueryScrubMadCalcEscapeTargetDir(void* node);
void finalize_game_ai__QuerySelectCurveByBool(void* node);
void finalize_game_ai__QuerySensorHitGanondorfChargeLightBallIsReflect(void* node);
void finalize_game_ai__QuerySensorHitGetAttackerChemicalType(void* node);
void finalize_game_ai__QuerySensorHitGetGuardInfoFromAtHitInfo(void* node);
void finalize_game_ai__QuerySensorHitHasTgHitInfoForRigidBodySensor(void* node);
void finalize_game_ai__QuerySensorHitIsContactForbidAutoPlacementArea(void* node);
void finalize_game_ai__QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo(void* node);
void finalize_game_ai__QuerySensorHitIsGuardedByShieldWithSubType(void* node);
void finalize_game_ai__QuerySensorHitIsHitTgHookShot(void* node);
void finalize_game_ai__QuerySheathParentIsShooterPrepared(void* node);
void finalize_game_ai__QuerySheathParentIsWeaponStateDrawn(void* node);
void finalize_game_ai__QueryShieldEquipedByPlayerChild(void* node);
void finalize_game_ai__QueryShootableGetCreatorPos(void* node);
void finalize_game_ai__QueryShootableGetInitVelocity(void* node);
void finalize_game_ai__QueryShootableGetIsValidCreatorLink(void* node);
void finalize_game_ai__QueryShootableTargetIsActiveLastAtSensor(void* node);
void finalize_game_ai__QueryShooterGetMaxActorNum(void* node);
void finalize_game_ai__QueryShooterGetPreparedActorPosition(void* node);
void finalize_game_ai__QueryShooterGetShootablePositionAndRotation(void* node);
void finalize_game_ai__QueryShooterGetShootableState(void* node);
void finalize_game_ai__QuerySkullKidIsAvoidFromGeneralSensor(void* node);
void finalize_game_ai__QuerySkulltulaIsAttackRotEnd(void* node);
void finalize_game_ai__QuerySmallKeyNum(void* node);
void finalize_game_ai__QuerySoundBasePosInfoProviderPosAndRot(void* node);
void finalize_game_ai__QuerySoundIsActiveBgm(void* node);
void finalize_game_ai__QuerySoundIsInGameBgmSuspend(void* node);
void finalize_game_ai__QuerySoundIsPlayableEventBGMPlaying(void* node);
void finalize_game_ai__QueryStepSwitchIsOnAffectObject(void* node);
void finalize_game_ai__QueryStepSwitchIsOnAmosStatue(void* node);
void finalize_game_ai__QueryStepSwitchIsStopOnObject(void* node);
void finalize_game_ai__QueryStingerCalcDigEffectMat33(void* node);
void finalize_game_ai__QuerySwitchHitBeamosBeamHitBeam(void* node);
void finalize_game_ai__QueryTailpasaranGetGuardASCommand(void* node);
void finalize_game_ai__QueryTargetActorHasAffordance(void* node);
void finalize_game_ai__QueryTargetBallAttackIsGrace(void* node);
void finalize_game_ai__QueryTargetEquippedBurnableShield(void* node);
}

namespace game::ai {
void QueryNpcSecurityGuardDebugInfo::destroy() {
    finalize_game_ai__QueryNpcSecurityGuardDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcSecurityGuardGetCustomLOSAngleInFront::destroy() {
    finalize_game_ai__QueryNpcSecurityGuardGetCustomLOSAngleInFront(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcSecurityGuardIsInDarkArea::destroy() {
    finalize_game_ai__QueryNpcSecurityGuardIsInDarkArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcZoraRutoBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcZoraRutoBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcZoraRutoChildDebugInfo::destroy() {
    finalize_game_ai__QueryNpcZoraRutoChildDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcZoraRutoChildGetActiveActTogetherReactionToLocationInfo::destroy() {
    finalize_game_ai__QueryNpcZoraRutoChildGetActiveActTogetherReactionToLocationInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryObjCapstanCalcForwardDirAngle::destroy() {
    finalize_game_ai__QueryObjCapstanCalcForwardDirAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryObjCapstanCalcNextMoveAngle::destroy() {
    finalize_game_ai__QueryObjCapstanCalcNextMoveAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryObjSpiritPoeImprisonedBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryObjSpiritPoeImprisonedBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryObjSpiritPoeImprisonedDebugInfo::destroy() {
    finalize_game_ai__QueryObjSpiritPoeImprisonedDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOcarinaHitMelody::destroy() {
    finalize_game_ai__QueryOcarinaHitMelody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOcarinaPerformanceResultIsFailure::destroy() {
    finalize_game_ai__QueryOcarinaPerformanceResultIsFailure(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOcarinaPerformanceResultIsSuccess::destroy() {
    finalize_game_ai__QueryOcarinaPerformanceResultIsSuccess(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOctorokBasicAttackCheck::destroy() {
    finalize_game_ai__QueryOctorokBasicAttackCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOctorokGetShootVel::destroy() {
    finalize_game_ai__QueryOctorokGetShootVel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOctorokWaterFloatPos::destroy() {
    finalize_game_ai__QueryOctorokWaterFloatPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOwnedHorseHasOwnedHorse::destroy() {
    finalize_game_ai__QueryOwnedHorseHasOwnedHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOwnedHorseIsOwnedHorseInCurrentScene::destroy() {
    finalize_game_ai__QueryOwnedHorseIsOwnedHorseInCurrentScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryOwnedHorseIsOwnedHorseValid::destroy() {
    finalize_game_ai__QueryOwnedHorseIsOwnedHorseValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPalmTreeReceiveMessage::destroy() {
    finalize_game_ai__QueryPalmTreeReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryParabolaVelocity::destroy() {
    finalize_game_ai__QueryParabolaVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryParabolicGetVerticalSpeedTo::destroy() {
    finalize_game_ai__QueryParabolicGetVerticalSpeedTo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathFindingIsPathTerminated::destroy() {
    finalize_game_ai__QueryPathFindingIsPathTerminated(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathFindingNavMeshCharacterCastRay::destroy() {
    finalize_game_ai__QueryPathFindingNavMeshCharacterCastRay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathFindingResolveEdgePenetration::destroy() {
    finalize_game_ai__QueryPathFindingResolveEdgePenetration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathFindingTryGetLastAvoidanceParameterType::destroy() {
    finalize_game_ai__QueryPathFindingTryGetLastAvoidanceParameterType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingCalcDesiredDirToGoal::destroy() {
    finalize_game_ai__QueryPathfindingCalcDesiredDirToGoal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingGetCurrentNavMeshFaceTraversability::destroy() {
    finalize_game_ai__QueryPathfindingGetCurrentNavMeshFaceTraversability(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingGetDesiredSpeedPerSec::destroy() {
    finalize_game_ai__QueryPathfindingGetDesiredSpeedPerSec(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingGetGoalReachedDistance::destroy() {
    finalize_game_ai__QueryPathfindingGetGoalReachedDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingGetVelocityWithCheckDecel::destroy() {
    finalize_game_ai__QueryPathfindingGetVelocityWithCheckDecel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingIsEndCloseFittingOnGoalReached::destroy() {
    finalize_game_ai__QueryPathfindingIsEndCloseFittingOnGoalReached(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingIsReachableGoalDiff::destroy() {
    finalize_game_ai__QueryPathfindingIsReachableGoalDiff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPathfindingPredictedCornerBegin::destroy() {
    finalize_game_ai__QueryPathfindingPredictedCornerBegin(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionAffinityIsAttacking::destroy() {
    finalize_game_ai__QueryPerceptionAffinityIsAttacking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCheckTerrorEmitSubType::destroy() {
    finalize_game_ai__QueryPerceptionCheckTerrorEmitSubType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCheckTerrorEmitType::destroy() {
    finalize_game_ai__QueryPerceptionCheckTerrorEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCompareConditionAge::destroy() {
    finalize_game_ai__QueryPerceptionCompareConditionAge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCompareConditionBase::destroy() {
    finalize_game_ai__QueryPerceptionCompareConditionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCompareConditionSameAffiliation::destroy() {
    finalize_game_ai__QueryPerceptionCompareConditionSameAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCompareConditionTargetAffiliationsIndex::destroy() {
    finalize_game_ai__QueryPerceptionCompareConditionTargetAffiliationsIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionCompareConditionTargetPosDistance::destroy() {
    finalize_game_ai__QueryPerceptionCompareConditionTargetPosDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionDataIsSuspiciousFlagOn::destroy() {
    finalize_game_ai__QueryPerceptionDataIsSuspiciousFlagOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionDataListGetSize::destroy() {
    finalize_game_ai__QueryPerceptionDataListGetSize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterBase::destroy() {
    finalize_game_ai__QueryPerceptionFilterBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterByRayCast::destroy() {
    finalize_game_ai__QueryPerceptionFilterByRayCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionActionVerbAttribute::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionActionVerbAttribute(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionAngle::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionBase::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionBattleTargetAffiliation::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionBattleTargetAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionBrainVerbAttribute::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionBrainVerbAttribute(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionBurning::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionBurning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionCanReserveInteraction::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionCanReserveInteraction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionDamageAffiliation::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionDamageAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionFoods::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionFoods(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionInDungeonRoomPlayer::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionInDungeonRoomPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionInterestEmitType::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionInterestEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionIsNotStealthAttackTarget::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionIsNotStealthAttackTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionIsPlayerInteracted::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionIsPlayerInteracted(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionLOS::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionLOS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionLiftable::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionLiftable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionLiftableBindState::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionLiftableBindState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionLiftableOnGround::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionLiftableOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionLiftableOnGroundFavoriteFood::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionLiftableOnGroundFavoriteFood(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionLiftableThrown::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionLiftableThrown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionPerceptionID::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionPerceptionID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionSensorLayerCoverPlayer::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionSensorLayerCoverPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionShootableOnShootState::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionShootableOnShootState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionSuspiciousFlag::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionSuspiciousFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionTargetLastUserAffiliations::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionTargetLastUserAffiliations(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionTargetOrSameLastUserAffiliations::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionTargetOrSameLastUserAffiliations(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionTargetSlot::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionTargetSlot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionUnderHeight::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionUnderHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterConditionVerticalRangeToAimPos::destroy() {
    finalize_game_ai__QueryPerceptionFilterConditionVerticalRangeToAimPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterExcludeTerror::destroy() {
    finalize_game_ai__QueryPerceptionFilterExcludeTerror(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterHight::destroy() {
    finalize_game_ai__QueryPerceptionFilterHight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterIsTargetPosOnValidNavMesh::destroy() {
    finalize_game_ai__QueryPerceptionFilterIsTargetPosOnValidNavMesh(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterIsUngettableInWater::destroy() {
    finalize_game_ai__QueryPerceptionFilterIsUngettableInWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterIsValidDoActionBase::destroy() {
    finalize_game_ai__QueryPerceptionFilterIsValidDoActionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterIsValidLiftDoAction::destroy() {
    finalize_game_ai__QueryPerceptionFilterIsValidLiftDoAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterOcarinaInterestEmitType::destroy() {
    finalize_game_ai__QueryPerceptionFilterOcarinaInterestEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterReactionNoizeAffiliations::destroy() {
    finalize_game_ai__QueryPerceptionFilterReactionNoizeAffiliations(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterSimpleInterestEmitType::destroy() {
    finalize_game_ai__QueryPerceptionFilterSimpleInterestEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterSpeed::destroy() {
    finalize_game_ai__QueryPerceptionFilterSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterTektiteHight::destroy() {
    finalize_game_ai__QueryPerceptionFilterTektiteHight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterTerrorEmitType::destroy() {
    finalize_game_ai__QueryPerceptionFilterTerrorEmitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionGetAffiliationFromPerceptionData::destroy() {
    finalize_game_ai__QueryPerceptionGetAffiliationFromPerceptionData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionGetCircumRadius::destroy() {
    finalize_game_ai__QueryPerceptionGetCircumRadius(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionGetListCount::destroy() {
    finalize_game_ai__QueryPerceptionGetListCount(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionGetSenseIntuitionRange::destroy() {
    finalize_game_ai__QueryPerceptionGetSenseIntuitionRange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionGetSenseSightParam::destroy() {
    finalize_game_ai__QueryPerceptionGetSenseSightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionIsOcarinaMelody::destroy() {
    finalize_game_ai__QueryPerceptionIsOcarinaMelody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionIsTagOnFromPerceiveData::destroy() {
    finalize_game_ai__QueryPerceptionIsTagOnFromPerceiveData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionLastTerrorEmitData::destroy() {
    finalize_game_ai__QueryPerceptionLastTerrorEmitData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerimeterDetectorHit::destroy() {
    finalize_game_ai__QueryPerimeterDetectorHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerimeterDetectorWallCliffMove::destroy() {
    finalize_game_ai__QueryPerimeterDetectorWallCliffMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPersonalityGetIsTempProhibitLipSync::destroy() {
    finalize_game_ai__QueryPersonalityGetIsTempProhibitLipSync(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhantomGanonHorseGetRideJumpCurveParam::destroy() {
    finalize_game_ai__QueryPhantomGanonHorseGetRideJumpCurveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam::destroy() {
    finalize_game_ai__QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhyicsGetSpreadSupportDepthIDFromActorLink::destroy() {
    finalize_game_ai__QueryPhyicsGetSpreadSupportDepthIDFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCalcConstraintPivotRelativeVelocity::destroy() {
    finalize_game_ai__QueryPhysicsCalcConstraintPivotRelativeVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCastRayEntityPorts::destroy() {
    finalize_game_ai__QueryPhysicsCastRayEntityPorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCastRayEntityNoMoveAnimal::destroy() {
    finalize_game_ai__QueryPhysicsCastRayEntityNoMoveAnimal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCastShapeEntityPorts::destroy() {
    finalize_game_ai__QueryPhysicsCastShapeEntityPorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCastShapeEntitySpherePorts::destroy() {
    finalize_game_ai__QueryPhysicsCastShapeEntitySpherePorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCastShapeEntityWithLayerHitMask::destroy() {
    finalize_game_ai__QueryPhysicsCastShapeEntityWithLayerHitMask(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCastShapeSensorSpherePorts::destroy() {
    finalize_game_ai__QueryPhysicsCastShapeSensorSpherePorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctCheckAffordanceOnGround::destroy() {
    finalize_game_ai__QueryPhysicsCctCheckAffordanceOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctGetForwardSpeedMpf::destroy() {
    finalize_game_ai__QueryPhysicsCctGetForwardSpeedMpf(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctGetForwardSpeedMpsNotMerged::destroy() {
    finalize_game_ai__QueryPhysicsCctGetForwardSpeedMpsNotMerged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctGetLinearVelocityFromActorLink::destroy() {
    finalize_game_ai__QueryPhysicsCctGetLinearVelocityFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctIsHitTargetActor::destroy() {
    finalize_game_ai__QueryPhysicsCctIsHitTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctIsModelUnderWaterSurface::destroy() {
    finalize_game_ai__QueryPhysicsCctIsModelUnderWaterSurface(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsCctIsStableWaterLevel::destroy() {
    finalize_game_ai__QueryPhysicsCctIsStableWaterLevel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84e33de8::destroy() {
    finalize_game_cls__Class_84e33de8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void QueryPhysicsContactPlayer::destroy() {
    finalize_game_ai__QueryPhysicsContactPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsFootIKGetCurrentOption::destroy() {
    finalize_game_ai__QueryPhysicsFootIKGetCurrentOption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetAngularVelocityInLocal::destroy() {
    finalize_game_ai__QueryPhysicsGetAngularVelocityInLocal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetContactPointIsTagOn::destroy() {
    finalize_game_ai__QueryPhysicsGetContactPointIsTagOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetFootIKResultWaistOffset::destroy() {
    finalize_game_ai__QueryPhysicsGetFootIKResultWaistOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetLastCenterOfMassLocal::destroy() {
    finalize_game_ai__QueryPhysicsGetLastCenterOfMassLocal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetLastGravity::destroy() {
    finalize_game_ai__QueryPhysicsGetLastGravity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetLaunchVelocityByTime::destroy() {
    finalize_game_ai__QueryPhysicsGetLaunchVelocityByTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetLinearVelocityInLocal::destroy() {
    finalize_game_ai__QueryPhysicsGetLinearVelocityInLocal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetLinkConstraintState::destroy() {
    finalize_game_ai__QueryPhysicsGetLinkConstraintState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetMainRigidBodyBoundingBoxCenter::destroy() {
    finalize_game_ai__QueryPhysicsGetMainRigidBodyBoundingBoxCenter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetMainRigidBodyBoundingBoxWorldInfoFromActorLink::destroy() {
    finalize_game_ai__QueryPhysicsGetMainRigidBodyBoundingBoxWorldInfoFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetMainRigidBodyInfoFromActorLink::destroy() {
    finalize_game_ai__QueryPhysicsGetMainRigidBodyInfoFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetRigidBodyInitialBuoyancyDensity::destroy() {
    finalize_game_ai__QueryPhysicsGetRigidBodyInitialBuoyancyDensity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetRigidBodyPosition::destroy() {
    finalize_game_ai__QueryPhysicsGetRigidBodyPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetRigidBodyPositionAndRotation::destroy() {
    finalize_game_ai__QueryPhysicsGetRigidBodyPositionAndRotation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsGetTailBoneControllerIsActive::destroy() {
    finalize_game_ai__QueryPhysicsGetTailBoneControllerIsActive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsHasContactWithinAnySubLayerEntity::destroy() {
    finalize_game_ai__QueryPhysicsHasContactWithinAnySubLayerEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsHasContactWithinCertainAngleAndGetImpulse::destroy() {
    finalize_game_ai__QueryPhysicsHasContactWithinCertainAngleAndGetImpulse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsHasContactWithinCertainAngleAndMaterial::destroy() {
    finalize_game_ai__QueryPhysicsHasContactWithinCertainAngleAndMaterial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsHasContactWithinCertainAngle_JabuElevator::destroy() {
    finalize_game_ai__QueryPhysicsHasContactWithinCertainAngle_JabuElevator(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsAnyHitEntity::destroy() {
    finalize_game_ai__QueryPhysicsIsAnyHitEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsAnyHitSensor::destroy() {
    finalize_game_ai__QueryPhysicsIsAnyHitSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn::destroy() {
    finalize_game_ai__QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsEntityHitSpecific::destroy() {
    finalize_game_ai__QueryPhysicsIsEntityHitSpecific(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsHitEntity::destroy() {
    finalize_game_ai__QueryPhysicsIsHitEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsHitEntityAndFullyVelocityByContacted::destroy() {
    finalize_game_ai__QueryPhysicsIsHitEntityAndFullyVelocityByContacted(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsHitEntityWall::destroy() {
    finalize_game_ai__QueryPhysicsIsHitEntityWall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsInsideLava::destroy() {
    finalize_game_ai__QueryPhysicsIsInsideLava(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsMaterialContactToSphere::destroy() {
    finalize_game_ai__QueryPhysicsIsMaterialContactToSphere(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsMotionStable::destroy() {
    finalize_game_ai__QueryPhysicsIsMotionStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsOnTargetContactSurfaceMaterial::destroy() {
    finalize_game_ai__QueryPhysicsIsOnTargetContactSurfaceMaterial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsPlayerHitEntityInCliffHold::destroy() {
    finalize_game_ai__QueryPhysicsIsPlayerHitEntityInCliffHold(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsRepeledByOtherLeever::destroy() {
    finalize_game_ai__QueryPhysicsIsRepeledByOtherLeever(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsRigidBodyWithAtUserTagContact::destroy() {
    finalize_game_ai__QueryPhysicsIsRigidBodyWithAtUserTagContact(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsIsSensorHitToAimTerror::destroy() {
    finalize_game_ai__QueryPhysicsIsSensorHitToAimTerror(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer::destroy() {
    finalize_game_ai__QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsMatterRigidBodyGetSubLayerEntity::destroy() {
    finalize_game_ai__QueryPhysicsMatterRigidBodyGetSubLayerEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsOutputLayerSensor::destroy() {
    finalize_game_ai__QueryPhysicsOutputLayerSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsProjectileMotionInitialVelocityToTarget::destroy() {
    finalize_game_ai__QueryPhysicsProjectileMotionInitialVelocityToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsRayCastIsInsideGround::destroy() {
    finalize_game_ai__QueryPhysicsRayCastIsInsideGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsRayCastSmokeToTargetLookPos::destroy() {
    finalize_game_ai__QueryPhysicsRayCastSmokeToTargetLookPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsRigidBodyGetShape::destroy() {
    finalize_game_ai__QueryPhysicsRigidBodyGetShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity::destroy() {
    finalize_game_ai__QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsSliderConstraintCalsLastSliderPosition::destroy() {
    finalize_game_ai__QueryPhysicsSliderConstraintCalsLastSliderPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsSliderConstraintGetPivot::destroy() {
    finalize_game_ai__QueryPhysicsSliderConstraintGetPivot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPhysicsWorldGravity::destroy() {
    finalize_game_ai__QueryPhysicsWorldGravity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlacementMotionIsBeingFixedPlacement::destroy() {
    finalize_game_ai__QueryPlacementMotionIsBeingFixedPlacement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlacementMotionIsResourceBriedPlacement::destroy() {
    finalize_game_ai__QueryPlacementMotionIsResourceBriedPlacement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerCalcActorRelativeDigitalInput2::destroy() {
    finalize_game_ai__QueryPlayerCalcActorRelativeDigitalInput2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetRestartPosAndRot::destroy() {
    finalize_game_ai__QueryPlayerGetRestartPosAndRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsChild::destroy() {
    finalize_game_ai__QueryPlayerIsChild(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsOnPostCalcResetFlag::destroy() {
    finalize_game_ai__QueryPlayerIsOnPostCalcResetFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsOnPostSensorResetFlag::destroy() {
    finalize_game_ai__QueryPlayerIsOnPostSensorResetFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsOnPreCalcResetFlag::destroy() {
    finalize_game_ai__QueryPlayerIsOnPreCalcResetFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsOnSpActionStatus::destroy() {
    finalize_game_ai__QueryPlayerIsOnSpActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerIsOnSubActionStatus::destroy() {
    finalize_game_ai__QueryPlayerIsOnSubActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeBigCalcStartRailIndex::destroy() {
    finalize_game_ai__QueryPoeBigCalcStartRailIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeCanteraIsOwnerSmashDie::destroy() {
    finalize_game_ai__QueryPoeCanteraIsOwnerSmashDie(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeCanteraIsOwnerSmashDieEnd::destroy() {
    finalize_game_ai__QueryPoeCanteraIsOwnerSmashDieEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeMegCalcDummyPos::destroy() {
    finalize_game_ai__QueryPoeMegCalcDummyPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeMegGetAllowTargetPosMoveCurve::destroy() {
    finalize_game_ai__QueryPoeMegGetAllowTargetPosMoveCurve(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeMegGetProvkeStartElapsedFrameParam::destroy() {
    finalize_game_ai__QueryPoeMegGetProvkeStartElapsedFrameParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeMegIsForceDisappear::destroy() {
    finalize_game_ai__QueryPoeMegIsForceDisappear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeMegIsNeedDodgeModule::destroy() {
    finalize_game_ai__QueryPoeMegIsNeedDodgeModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeSafeCheckAtDie::destroy() {
    finalize_game_ai__QueryPoeSafeCheckAtDie(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeSpiritGetPartialSyncParam::destroy() {
    finalize_game_ai__QueryPoeSpiritGetPartialSyncParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPoeTargetPositionOverride::destroy() {
    finalize_game_ai__QueryPoeTargetPositionOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPotContactRollingPlayer::destroy() {
    finalize_game_ai__QueryPotContactRollingPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPouchContentGetType::destroy() {
    finalize_game_ai__QueryPouchContentGetType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPouchContentIsRequestingGetEvent::destroy() {
    finalize_game_ai__QueryPouchContentIsRequestingGetEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPreActorGetActorInfoByHash::destroy() {
    finalize_game_ai__QueryPreActorGetActorInfoByHash(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPreActorHasReferenceLink::destroy() {
    finalize_game_ai__QueryPreActorHasReferenceLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPreviousMessageDialogChoiceNo::destroy() {
    finalize_game_ai__QueryPreviousMessageDialogChoiceNo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryQuadrupedHasToBeCalmedDown::destroy() {
    finalize_game_ai__QueryQuadrupedHasToBeCalmedDown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRRCCalcDirectionAngle::destroy() {
    finalize_game_ai__QueryRRCCalcDirectionAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRRCCalcRecoverRootOffsetVector::destroy() {
    finalize_game_ai__QueryRRCCalcRecoverRootOffsetVector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRayCastGetScalingFlow::destroy() {
    finalize_game_ai__QueryRayCastGetScalingFlow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryReceiveTwinrovaDamageFieldHitOtherFieldMessage::destroy() {
    finalize_game_ai__QueryReceiveTwinrovaDamageFieldHitOtherFieldMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryReflectBeamGetGuardBeamPowerRate::destroy() {
    finalize_game_ai__QueryReflectBeamGetGuardBeamPowerRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryReturnSpilitPoeMessageReceiver::destroy() {
    finalize_game_ai__QueryReturnSpilitPoeMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableGetRidableType::destroy() {
    finalize_game_ai__QueryRidableGetRidableType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableGetRiderMoveState::destroy() {
    finalize_game_ai__QueryRidableGetRiderMoveState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableGetRiderType::destroy() {
    finalize_game_ai__QueryRidableGetRiderType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableIsDemoInput::destroy() {
    finalize_game_ai__QueryRidableIsDemoInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableIsEventStartInterval::destroy() {
    finalize_game_ai__QueryRidableIsEventStartInterval(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableIsEventStartIntervalTrig::destroy() {
    finalize_game_ai__QueryRidableIsEventStartIntervalTrig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderGetIsRideFrame::destroy() {
    finalize_game_ai__QueryRiderGetIsRideFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderGetPreGachaInfo::destroy() {
    finalize_game_ai__QueryRiderGetPreGachaInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderGetRidingActorBoneMat34f::destroy() {
    finalize_game_ai__QueryRiderGetRidingActorBoneMat34f(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderGetRidingQuadrupedASInput::destroy() {
    finalize_game_ai__QueryRiderGetRidingQuadrupedASInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderIsPrevCheckEventStartInterval::destroy() {
    finalize_game_ai__QueryRiderIsPrevCheckEventStartInterval(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderIsRidableDeath::destroy() {
    finalize_game_ai__QueryRiderIsRidableDeath(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRiderIsRideCapstan::destroy() {
    finalize_game_ai__QueryRiderIsRideCapstan(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRigidBodyEntityIsContactHit::destroy() {
    finalize_game_ai__QueryRigidBodyEntityIsContactHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRollingRockSpeedDecayCalcMoveSpeed::destroy() {
    finalize_game_ai__QueryRollingRockSpeedDecayCalcMoveSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryScrubForestStageGetSharedParamFromManager::destroy() {
    finalize_game_ai__QueryScrubForestStageGetSharedParamFromManager(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryScrubForestStageManagerSelectEventType::destroy() {
    finalize_game_ai__QueryScrubForestStageManagerSelectEventType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryScrubMadCalcEscapeTargetDir::destroy() {
    finalize_game_ai__QueryScrubMadCalcEscapeTargetDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySelectCurveByBool::destroy() {
    finalize_game_ai__QuerySelectCurveByBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitGanondorfChargeLightBallIsReflect::destroy() {
    finalize_game_ai__QuerySensorHitGanondorfChargeLightBallIsReflect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitGetAttackerChemicalType::destroy() {
    finalize_game_ai__QuerySensorHitGetAttackerChemicalType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitGetGuardInfoFromAtHitInfo::destroy() {
    finalize_game_ai__QuerySensorHitGetGuardInfoFromAtHitInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitHasTgHitInfoForRigidBodySensor::destroy() {
    finalize_game_ai__QuerySensorHitHasTgHitInfoForRigidBodySensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitIsContactForbidAutoPlacementArea::destroy() {
    finalize_game_ai__QuerySensorHitIsContactForbidAutoPlacementArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo::destroy() {
    finalize_game_ai__QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitIsGuardedByShieldWithSubType::destroy() {
    finalize_game_ai__QuerySensorHitIsGuardedByShieldWithSubType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySensorHitIsHitTgHookShot::destroy() {
    finalize_game_ai__QuerySensorHitIsHitTgHookShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySheathParentIsShooterPrepared::destroy() {
    finalize_game_ai__QuerySheathParentIsShooterPrepared(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySheathParentIsWeaponStateDrawn::destroy() {
    finalize_game_ai__QuerySheathParentIsWeaponStateDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShieldEquipedByPlayerChild::destroy() {
    finalize_game_ai__QueryShieldEquipedByPlayerChild(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShootableGetCreatorPos::destroy() {
    finalize_game_ai__QueryShootableGetCreatorPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShootableGetInitVelocity::destroy() {
    finalize_game_ai__QueryShootableGetInitVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShootableGetIsValidCreatorLink::destroy() {
    finalize_game_ai__QueryShootableGetIsValidCreatorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShootableTargetIsActiveLastAtSensor::destroy() {
    finalize_game_ai__QueryShootableTargetIsActiveLastAtSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShooterGetMaxActorNum::destroy() {
    finalize_game_ai__QueryShooterGetMaxActorNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShooterGetPreparedActorPosition::destroy() {
    finalize_game_ai__QueryShooterGetPreparedActorPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShooterGetShootablePositionAndRotation::destroy() {
    finalize_game_ai__QueryShooterGetShootablePositionAndRotation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryShooterGetShootableState::destroy() {
    finalize_game_ai__QueryShooterGetShootableState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySkullKidIsAvoidFromGeneralSensor::destroy() {
    finalize_game_ai__QuerySkullKidIsAvoidFromGeneralSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySkulltulaIsAttackRotEnd::destroy() {
    finalize_game_ai__QuerySkulltulaIsAttackRotEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySmallKeyNum::destroy() {
    finalize_game_ai__QuerySmallKeyNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySoundBasePosInfoProviderPosAndRot::destroy() {
    finalize_game_ai__QuerySoundBasePosInfoProviderPosAndRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySoundIsActiveBgm::destroy() {
    finalize_game_ai__QuerySoundIsActiveBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySoundIsInGameBgmSuspend::destroy() {
    finalize_game_ai__QuerySoundIsInGameBgmSuspend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySoundIsPlayableEventBGMPlaying::destroy() {
    finalize_game_ai__QuerySoundIsPlayableEventBGMPlaying(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStepSwitchIsOnAffectObject::destroy() {
    finalize_game_ai__QueryStepSwitchIsOnAffectObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStepSwitchIsOnAmosStatue::destroy() {
    finalize_game_ai__QueryStepSwitchIsOnAmosStatue(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStepSwitchIsStopOnObject::destroy() {
    finalize_game_ai__QueryStepSwitchIsStopOnObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryStingerCalcDigEffectMat33::destroy() {
    finalize_game_ai__QueryStingerCalcDigEffectMat33(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuerySwitchHitBeamosBeamHitBeam::destroy() {
    finalize_game_ai__QuerySwitchHitBeamosBeamHitBeam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTailpasaranGetGuardASCommand::destroy() {
    finalize_game_ai__QueryTailpasaranGetGuardASCommand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetActorHasAffordance::destroy() {
    finalize_game_ai__QueryTargetActorHasAffordance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetBallAttackIsGrace::destroy() {
    finalize_game_ai__QueryTargetBallAttackIsGrace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetEquippedBurnableShield::destroy() {
    finalize_game_ai__QueryTargetEquippedBurnableShield(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
