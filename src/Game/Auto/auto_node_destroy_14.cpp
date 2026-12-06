#include "game/cls/autoNodeDestroy14.h"

extern "C" {
void finalize_game_ai__QueryGetNearestAliveMemoryData(void* node);
void finalize_game_ai__QueryGetNearestMemoryDataBase(void* node);
void finalize_game_ai__QueryGetNonStructGameDataBase(void* node);
void finalize_game__ai_84ab5580(void* node);
void finalize_game__ai_84ab5840(void* node);
void finalize_game_ai__QueryGetNonStructGameDataUInt(void* node);
void finalize_game__ai_84ab5dc0(void* node);
void finalize_game_ai__QueryGetNowDungeonFloorNum(void* node);
void finalize_game_ai__QueryGetOcarinaSongDisappearSec(void* node);
void finalize_game_ai__QueryGetPlacedItemStockNumMax(void* node);
void finalize_game_ai__QueryGetPlayedOcarinaInfo(void* node);
void finalize_game_ai__QueryGetPlayerStatusIsActiveGlassTruth(void* node);
void finalize_game_ai__QueryGetPouchContentNumByActorName(void* node);
void finalize_game_ai__QueryGetRailInfoFromRidingHorse(void* node);
void finalize_game_ai__QueryGetReferenceLinkDstTransceiverId(void* node);
void finalize_game_ai__QueryGetSelectedAssignableItem(void* node);
void finalize_game_ai__QueryGetShootableTargetActor(void* node);
void finalize_game_ai__QueryGetSilverTokenCount(void* node);
void finalize_game_ai__QueryGetSpiritBogPoeNumInPouch(void* node);
void finalize_game_ai__QueryGetSpiritPoeMoveTargetPos(void* node);
void finalize_game_ai__QueryGetSurfaceVelocity(void* node);
void finalize_game_ai__QueryGetTargetPosKeepTarget(void* node);
void finalize_game_ai__QueryGetTargetWeaponType(void* node);
void finalize_game_ai__QueryGetTimeLimitForDreamWorld(void* node);
void finalize_game_ai__QueryGetWaterSurfaceHeight(void* node);
void finalize_game_ai__QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState(void* node);
void finalize_game_ai__QueryGossipStoneDebugInfo(void* node);
void finalize_game_ai__QueryGrabObjectIsChangeSaddleOffsetTiming(void* node);
void finalize_game_ai__QueryGraphicsSearchPlaceMentLightAndGetParam(void* node);
void finalize_game_ai__QueryGroundEdgeUnstuckerGetLastVelocity(void* node);
void finalize_game_ai__QueryHammerSwitchIsHitOnAttack(void* node);
void finalize_game_ai__QueryHasAnyBottle(void* node);
void finalize_game_ai__QueryHasFaroreWindPoint(void* node);
void finalize_game_ai__QueryHasPerceptionReceiverComponent(void* node);
void finalize_game_ai__QueryHasShootableComponent(void* node);
void finalize_game_ai__QueryHaveOpenedActionGuide(void* node);
void finalize_game_ai__QueryHorseGetNatureType(void* node);
void finalize_game_ai__QueryHorseHasCurrentAIScheduleTargetAnchor(void* node);
void finalize_game_ai__QueryInsideVHDistDirBase(void* node);
void finalize_game_ai__QueryInsideVHDistDirWithBaseSpecification(void* node);
void finalize_game_ai__QueryInstanceGameDataGetBool(void* node);
void finalize_game_ai__QueryInterestSpotActorDebugInfo(void* node);
void finalize_game_ai__QueryInvertBoolConditional(void* node);
void finalize_game_ai__QueryIsAbleToGetBagIfGet(void* node);
void finalize_game_ai__QueryIsAllBottleEmpty(void* node);
void finalize_game__ai_84abd5e8(void* node);
void finalize_game_ai__QueryIsAttackedByPartyPriorityTarget(void* node);
void finalize_game_ai__QueryIsBadConditionAll(void* node);
void finalize_game_ai__QueryIsBadConditionTrigFrame(void* node);
void finalize_game_ai__QueryIsBongoBongoFrozenOpenEye(void* node);
void finalize_game_ai__QueryIsBongoBongoParentIntterupt(void* node);
void finalize_game_ai__QueryIsContactPlayerEquipBoots(void* node);
void finalize_game_ai__QueryIsCreatedByHotReload(void* node);
void finalize_game_ai__QueryIsCurrentMiniGameScoreSound(void* node);
void finalize_game_ai__QueryIsCurrentSceneEnableRide(void* node);
void finalize_game_ai__QueryIsDamageTypeBomb(void* node);
void finalize_game_ai__QueryIsDamagedFromSageFromExternalDamageCalculator(void* node);
void finalize_game_ai__QueryIsEventStarter(void* node);
void finalize_game_ai__QueryIsExistBottleItemInPouch(void* node);
void finalize_game_ai__QueryIsExistGameClearSave(void* node);
void finalize_game_ai__QueryIsExistInPouch(void* node);
void finalize_game_ai__QueryIsFadeOutByContactForAnubis(void* node);
void finalize_game_ai__QueryIsFairy(void* node);
void finalize_game_ai__QueryIsFinishedCreateAllEquipment(void* node);
void finalize_game_ai__QueryIsFinishedCurrentCommandASIgnoreLoopAnim(void* node);
void finalize_game_ai__QueryIsGerudoThiefNearHookShot(void* node);
void finalize_game_ai__QueryIsHitToBlueFire(void* node);
void finalize_game_ai__QueryIsInEnemyLookoutArea(void* node);
void finalize_game_ai__QueryIsInvincibleAny(void* node);
void finalize_game_ai__QueryIsJustAvoidForLizalfos(void* node);
void finalize_game_ai__QueryIsJustAvoidForMiddleBossGerudoThief(void* node);
void finalize_game_ai__QueryIsJustAvoidForStalfos(void* node);
void finalize_game_ai__QueryIsJustAvoidForWolfos(void* node);
void finalize_game_ai__QueryIsLastFrameBrainVerbAttributeOn(void* node);
void finalize_game_ai__QueryIsLifeValid(void* node);
void finalize_game_ai__QueryIsLostChaseTargetActor(void* node);
void finalize_game_ai__QueryIsMaxStockNum(void* node);
void finalize_game_ai__QueryIsNoPopUp(void* node);
void finalize_game_ai__QueryIsOctorokEnableAttack(void* node);
void finalize_game_ai__QueryIsOverStockNumIfGet(void* node);
void finalize_game_ai__QueryIsPlayedCurrentGradeSoundNumForSession(void* node);
void finalize_game_ai__QueryIsPlayedOcarinaNote(void* node);
void finalize_game_ai__QueryIsPlayerAbyssForEvent(void* node);
void finalize_game_ai__QueryIsPlayerOnGroundForEvent_80de7070(void* node);
void finalize_game_ai__QueryIsPlayerRagdollStableForEvent(void* node);
void finalize_game_ai__QueryIsPlayerRagollDeadDownForEvent(void* node);
void finalize_game_ai__QueryIsPosInVerticalRangeToTargetPos(void* node);
void finalize_game_ai__QueryIsPouchPlayerRotateMode(void* node);
void finalize_game_ai__QueryIsPredationActor(void* node);
void finalize_game_ai__QueryIsRecieveEnemyDictionaryMessage(void* node);
void finalize_game_ai__QueryIsRecommendedMelody(void* node);
void finalize_game_ai__QueryIsRecoverHeartOrMpActor(void* node);
void finalize_game_ai__QueryIsRequestLoseRunningRaceAfterBancChanged(void* node);
void finalize_game_ai__QueryIsRequestVanishExchangeItemAfterBancChanged(void* node);
void finalize_game_ai__QueryIsRupee(void* node);
void finalize_game_ai__QueryIsSheikahStoneOpen(void* node);
void finalize_game_ai__QueryIsSmallKey(void* node);
void finalize_game_ai__QueryIsStopGeneralCounter(void* node);
void finalize_game_ai__QueryIsTagOnTarget(void* node);
void finalize_game_ai__QueryIsTargetActivePartyMember(void* node);
void finalize_game_ai__QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse(void* node);
void finalize_game_ai__QueryIsTargetHaveBrainverbAttribute(void* node);
void finalize_game_ai__QueryIsTargetMemoryData(void* node);
void finalize_game_ai__QueryIsTrickyDoorPlayerHitCheck(void* node);
void finalize_game_cls__Class_84ac6ab0(void* node);
void finalize_game_ai__QueryIsVibrate(void* node);
void finalize_game_ai__QueryJabuJabuStepSwitchCalcASFrame(void* node);
void finalize_game_ai__QueryKakashiDebugInfo(void* node);
void finalize_game_ai__QueryKeeseCalcCircleMoveCenterPos(void* node);
void finalize_game_ai__QueryKeeseCalcOutCameraAttackPos(void* node);
void finalize_game_ai__QueryKeeseCalcOutCameraAttackPosModule(void* node);
void finalize_game_ai__QueryKeeseCalcTargetPosAfterAttack(void* node);
void finalize_game_ai__QueryKeeseCalcTurnMoveTargetPos(void* node);
void finalize_game_ai__QueryKeesePerceptionFilterIsTargetPosSafeSurrounding(void* node);
void finalize_game_ai__QueryKeeseTargetEquippedSkullMask(void* node);
void finalize_game_ai__QueryKokiriComeCloserRecieveMessage(void* node);
void finalize_game_ai__QueryKotakeKoumeBeamIsHitGround(void* node);
void finalize_game_ai__QueryKotakeKoumeCalcFollwerEscapePos(void* node);
void finalize_game_ai__QueryKotakeKoumeGetAtHitShieldMorrorShieldState(void* node);
void finalize_game_ai__QueryKotakeKoumeGetBattleTargetMirrorShieldState(void* node);
void finalize_game_ai__QueryKotakeKoumeGetBeamPowerRate(void* node);
void finalize_game_ai__QueryKotakeKoumeGetConfusionAnimeChangeParam(void* node);
void finalize_game_ai__QueryKotakeKoumeGetStartReflectBeamPos(void* node);
void finalize_game_ai__QueryLODGetAreaView(void* node);
void finalize_game_ai__QueryLODGetCalcSkipTime(void* node);
void finalize_game_ai__QueryLeeverBigCalcContactToDisappear(void* node);
void finalize_game_ai__QueryLeverSwitchStick(void* node);
void finalize_game_ai__QueryLifeCheckIsNormalDie(void* node);
void finalize_game_ai__QueryLifeGetAttackerGuardType(void* node);
void finalize_game_ai__QueryLifeGetGuardedDefenderPos(void* node);
void finalize_game_ai__QueryLifeGetLifeByActor(void* node);
void finalize_game_ai__QueryLifeIsDamagedFromActorLink(void* node);
void finalize_game_ai__QueryLifeIsInvincibleNoDamageReaction(void* node);
void finalize_game_ai__QueryLiftableCheckAttentionActorsHasGrade(void* node);
void finalize_game_ai__QueryLiftableGetLastFallReason(void* node);
void finalize_game_ai__QueryLiftableIsOnGround(void* node);
void finalize_game_ai__QueryLiftableIsPut(void* node);
void finalize_game_ai__QueryLiftableIsPutting(void* node);
void finalize_game_ai__QueryLiftableStateIsSetup(void* node);
void finalize_game_ai__QueryLifterIsStateNothing(void* node);
void finalize_game_ai__QueryLifterIsStateOnlyLifting(void* node);
void finalize_game_ai__QueryLifterTryGetCurrentHandTypeFromCurrentKey(void* node);
void finalize_game_ai__QueryLikeLikeEatPushPos(void* node);
void finalize_game_ai__QueryLogicGetFloat(void* node);
void finalize_game_ai__QueryLogicGetFromBase(void* node);
void finalize_game__ai_84acc078(void* node);
void finalize_game_ai__QueryLookIKCalcCurrentRotationPolarAngle(void* node);
void finalize_game_ai__QueryLookIKGetCurrentParamVariationName(void* node);
void finalize_game_ai__QueryMakeColor4fFromFloat(void* node);
void finalize_game_ai__QueryMathAddCalc(void* node);
void finalize_game_ai__QueryMathAddContinuation(void* node);
void finalize_game_ai__QueryMathCalcInputPositionProjectionToPlane(void* node);
void finalize_game_ai__QueryMathCalcRayToPlaneHitPos(void* node);
void finalize_game_ai__QueryMathCalcSquaredDistancePointToLine(void* node);
void finalize_game_ai__QueryMathCalcVelocityToHitTargetInUniformLinearMotion(void* node);
void finalize_game_ai__QueryMathChaseVec3fToVec3f(void* node);
void finalize_game_ai__QueryMathClampS32(void* node);
void finalize_game_ai__QueryMathEaseInF32(void* node);
void finalize_game_ai__QueryMathEqualU64(void* node);
void finalize_game_ai__QueryMathGetPi(void* node);
void finalize_game_ai__QueryMathRandomF32Once(void* node);
void finalize_game_ai__QueryMathRandomS32OnceIgnoreNumber(void* node);
void finalize_game_ai__QueryMathRepeatF32(void* node);
void finalize_game_ai__QueryMathRepeatS32(void* node);
void finalize_game_ai__QueryMathRotateMat34fAndVecor3f(void* node);
void finalize_game_ai__QueryMathSlerpMatrix34f(void* node);
void finalize_game_ai__QueryMathVector2fGetElements(void* node);
void finalize_game_ai__QueryMessageBlueFireReceiveMessage(void* node);
void finalize_game_ai__QueryMessageCrushActorReceiveMessage(void* node);
void finalize_game_ai__QueryMessageFallingRockReceiveMessage(void* node);
void finalize_game_ai__QueryMiniGameDiggingHoleCalcChaseTargetPos(void* node);
void finalize_game_ai__QueryMiniGameDiggingHoleDistanceToNearPoint(void* node);
void finalize_game_ai__QueryMiniGameDiggingHoleGetNearestDemoLocatorData(void* node);
void finalize_game_ai__QueryMiniGameDiggingHoleGetNearestToPlayerPointData(void* node);
void finalize_game_ai__QueryMiniGameDiggingHoleIsExistPoint(void* node);
void finalize_game_ai__QueryMiniGameDiggingHoleSoilMessageReceiver(void* node);
void finalize_game_ai__QueryMiniGameGetPlayerPos(void* node);
void finalize_game_ai__QueryMiniGameHitTargetGetPendulumAngularVelocity(void* node);
void finalize_game_ai__QueryMiniGameTimer(void* node);
void finalize_game_ai__QueryMirrorShieldCalcChemicalForwardMat(void* node);
void finalize_game_ai__QueryMirrorShieldCheckEmitAvailableEffect(void* node);
void finalize_game_ai__QueryMirrorShieldCheckNoLightRadiate(void* node);
void finalize_game_ai__QueryMirrorShieldGetCurrentState(void* node);
void finalize_game_ai__QueryMirrorShieldGetReflectBeamElement(void* node);
void finalize_game_ai__QueryMirrorShieldHasToReflectBeam(void* node);
void finalize_game_ai__QueryMoblinClubGetNearestShootablePosAndDist(void* node);
void finalize_game_ai__QueryModelBindIsBound(void* node);
void finalize_game_ai__QueryModelGetBoneLocalMatrix(void* node);
void finalize_game_ai__QueryMorphaGetCustomBBSubPos(void* node);
void finalize_game_ai__QueryMorphaGetTentaclePos(void* node);
void finalize_game_ai__QueryMorphaGetTentacleSubPos(void* node);
void finalize_game_ai__QueryMorphaIsInBox(void* node);
void finalize_game_ai__QueryMorphaIsInterruptCheck(void* node);
void finalize_game_ai__QueryMorphaRotationCenter(void* node);
void finalize_game_ai__QueryMorphaSpinSubPos(void* node);
void finalize_game_ai__QueryMorphaTentacleGetAvoidDir(void* node);
void finalize_game_ai__QueryMorphaTentacleIsCatchStart(void* node);
void finalize_game_ai__QueryMorphaTentacleRot(void* node);
void finalize_game_ai__QueryMorphaTentacleSwarmRot(void* node);
void finalize_game_ai__QueryMorphaTentacleSwipeLeftRight(void* node);
void finalize_game_ai__QueryMovableBoxGetMovableBoxTypeFromActorLink(void* node);
void finalize_game_ai__QueryMoveFireWallCalcAngularVelocity(void* node);
void finalize_game_ai__QueryNPCNoCrouchOffAnime(void* node);
void finalize_game_ai__QueryNavMeshGetCurrentNavMeshFacePosition(void* node);
void finalize_game_ai__QueryNaviASGetHoldEventInfoBindFairyFromPlayer(void* node);
void finalize_game_ai__QueryNaviAttentionActorId(void* node);
void finalize_game_ai__QueryNaviGetFlyAnmCurrentTime(void* node);
void finalize_game_ai__QueryNaviGetOffsetAroundPlayer(void* node);
void finalize_game_ai__QueryNaviGetPlayerActorId(void* node);
void finalize_game_ai__QueryNaviGetPlayerRange(void* node);
void finalize_game_ai__QueryNaviGetPosFrontPlayer(void* node);
void finalize_game_ai__QueryNaviGetWaitPos(void* node);
void finalize_game_ai__QueryNestIsPerceiveIdOutsideOfTerritory(void* node);
void finalize_game_ai__QueryNestIsTargetActorLinkOutsideOfTerritory(void* node);
void finalize_game_ai__QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio(void* node);
void finalize_game_ai__QueryNestIsTargetSlotOutsideOfTerritory(void* node);
void finalize_game_ai__QueryNpcBalloonMessageParamGetMstxtLabelBase(void* node);
void finalize_game_ai__QueryNpcBlockerDebugInfo(void* node);
void finalize_game_ai__QueryNpcBlockerIsSensorHitAny(void* node);
void finalize_game_ai__QueryNpcDampe001DebugInfo(void* node);
void finalize_game_ai__QueryNpcDampe002DebugInfo(void* node);
void finalize_game_ai__QueryNpcDampe002GetDampeRaceParam(void* node);
void finalize_game_ai__QueryNpcDampe002GetDampeRaceParamBalloonInfo(void* node);
void finalize_game_ai__QueryNpcDampe002GetDampeRaceParamFireBall(void* node);
void finalize_game_ai__QueryNpcDampe002GetFireballRandomShootDegree(void* node);
void finalize_game_ai__QueryNpcDebugInfo(void* node);
void finalize_game_ai__QueryNpcEquipment012GetAttackAngle(void* node);
void finalize_game_ai__QueryNpcExtractInterestReceiveParam(void* node);
void finalize_game_ai__QueryNpcFairyDebugInfo(void* node);
void finalize_game_ai__QueryNpcFairyGetTargetPosWhileEventMoving(void* node);
void finalize_game_ai__QueryNpcFairyHasFairyMoveTarget(void* node);
void finalize_game_ai__QueryNpcFairyShouldMoveTarget(void* node);
void finalize_game_ai__QueryNpcGetGambleRaceControlGearParamIndex(void* node);
void finalize_game_ai__QueryNpcGetMoveControlInfo(void* node);
void finalize_game_ai__QueryNpcGoronBalloonMessageParamGetMstxtLabel(void* node);
void finalize_game_ai__QueryNpcGoronRollingDebugInfo(void* node);
void finalize_game_ai__QueryNpcGuidePoeDebugInfo(void* node);
void finalize_game_ai__QueryNpcGuidePoeGetIsFlyTurnLeft(void* node);
void finalize_game_ai__QueryNpcHylia048BottleShopGetSplitPoeData(void* node);
void finalize_game_ai__QueryNpcHyliaRunningManChildDebugInfo(void* node);
void finalize_game_ai__QueryNpcHyliaZeldaAdultDebugInfo(void* node);
void finalize_game_ai__QueryNpcIsOnBank(void* node);
void finalize_game_ai__QueryNpcKakashiBalloonMessageParamGetMstxtLabel(void* node);
void finalize_game_ai__QueryNpcKnockDownMessageReceiver(void* node);
void finalize_game_ai__QueryNpcKokiri006DebugInfo(void* node);
void finalize_game_ai__QueryNpcKokiri006GetTrainingActionVerb(void* node);
void finalize_game_ai__QueryNpcMgrIsRequestedFindPlayerEvent(void* node);
void finalize_game_ai__QueryNpcMovementInfoGetSpeed(void* node);
void finalize_game_ai__QueryNpcNpcHyliaDampe001BalloonMessageParamGetMstxtLabel(void* node);
void finalize_game_ai__QueryNpcPierreCallOcarinaBalloonMessageParamGetMstxtLabel(void* node);
}

namespace game::ai {
void QueryGetNearestAliveMemoryData::destroy() {
    finalize_game_ai__QueryGetNearestAliveMemoryData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetNearestMemoryDataBase::destroy() {
    finalize_game_ai__QueryGetNearestMemoryDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetNonStructGameDataBase::destroy() {
    finalize_game_ai__QueryGetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84ab5580::destroy() {
    finalize_game__ai_84ab5580(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ai_84ab5840::destroy() {
    finalize_game__ai_84ab5840(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryGetNonStructGameDataUInt::destroy() {
    finalize_game_ai__QueryGetNonStructGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84ab5dc0::destroy() {
    finalize_game__ai_84ab5dc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryGetNowDungeonFloorNum::destroy() {
    finalize_game_ai__QueryGetNowDungeonFloorNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetOcarinaSongDisappearSec::destroy() {
    finalize_game_ai__QueryGetOcarinaSongDisappearSec(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPlacedItemStockNumMax::destroy() {
    finalize_game_ai__QueryGetPlacedItemStockNumMax(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPlayedOcarinaInfo::destroy() {
    finalize_game_ai__QueryGetPlayedOcarinaInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPlayerStatusIsActiveGlassTruth::destroy() {
    finalize_game_ai__QueryGetPlayerStatusIsActiveGlassTruth(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPouchContentNumByActorName::destroy() {
    finalize_game_ai__QueryGetPouchContentNumByActorName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetRailInfoFromRidingHorse::destroy() {
    finalize_game_ai__QueryGetRailInfoFromRidingHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetReferenceLinkDstTransceiverId::destroy() {
    finalize_game_ai__QueryGetReferenceLinkDstTransceiverId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSelectedAssignableItem::destroy() {
    finalize_game_ai__QueryGetSelectedAssignableItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetShootableTargetActor::destroy() {
    finalize_game_ai__QueryGetShootableTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSilverTokenCount::destroy() {
    finalize_game_ai__QueryGetSilverTokenCount(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSpiritBogPoeNumInPouch::destroy() {
    finalize_game_ai__QueryGetSpiritBogPoeNumInPouch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSpiritPoeMoveTargetPos::destroy() {
    finalize_game_ai__QueryGetSpiritPoeMoveTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSurfaceVelocity::destroy() {
    finalize_game_ai__QueryGetSurfaceVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetTargetPosKeepTarget::destroy() {
    finalize_game_ai__QueryGetTargetPosKeepTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetTargetWeaponType::destroy() {
    finalize_game_ai__QueryGetTargetWeaponType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetTimeLimitForDreamWorld::destroy() {
    finalize_game_ai__QueryGetTimeLimitForDreamWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetWaterSurfaceHeight::destroy() {
    finalize_game_ai__QueryGetWaterSurfaceHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState::destroy() {
    finalize_game_ai__QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGossipStoneDebugInfo::destroy() {
    finalize_game_ai__QueryGossipStoneDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGrabObjectIsChangeSaddleOffsetTiming::destroy() {
    finalize_game_ai__QueryGrabObjectIsChangeSaddleOffsetTiming(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGraphicsSearchPlaceMentLightAndGetParam::destroy() {
    finalize_game_ai__QueryGraphicsSearchPlaceMentLightAndGetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGroundEdgeUnstuckerGetLastVelocity::destroy() {
    finalize_game_ai__QueryGroundEdgeUnstuckerGetLastVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHammerSwitchIsHitOnAttack::destroy() {
    finalize_game_ai__QueryHammerSwitchIsHitOnAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHasAnyBottle::destroy() {
    finalize_game_ai__QueryHasAnyBottle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHasFaroreWindPoint::destroy() {
    finalize_game_ai__QueryHasFaroreWindPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHasPerceptionReceiverComponent::destroy() {
    finalize_game_ai__QueryHasPerceptionReceiverComponent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHasShootableComponent::destroy() {
    finalize_game_ai__QueryHasShootableComponent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHaveOpenedActionGuide::destroy() {
    finalize_game_ai__QueryHaveOpenedActionGuide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHorseGetNatureType::destroy() {
    finalize_game_ai__QueryHorseGetNatureType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHorseHasCurrentAIScheduleTargetAnchor::destroy() {
    finalize_game_ai__QueryHorseHasCurrentAIScheduleTargetAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryInsideVHDistDirBase::destroy() {
    finalize_game_ai__QueryInsideVHDistDirBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryInsideVHDistDirWithBaseSpecification::destroy() {
    finalize_game_ai__QueryInsideVHDistDirWithBaseSpecification(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryInstanceGameDataGetBool::destroy() {
    finalize_game_ai__QueryInstanceGameDataGetBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryInterestSpotActorDebugInfo::destroy() {
    finalize_game_ai__QueryInterestSpotActorDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryInvertBoolConditional::destroy() {
    finalize_game_ai__QueryInvertBoolConditional(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsAbleToGetBagIfGet::destroy() {
    finalize_game_ai__QueryIsAbleToGetBagIfGet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsAllBottleEmpty::destroy() {
    finalize_game_ai__QueryIsAllBottleEmpty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84abd5e8::destroy() {
    finalize_game__ai_84abd5e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryIsAttackedByPartyPriorityTarget::destroy() {
    finalize_game_ai__QueryIsAttackedByPartyPriorityTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsBadConditionAll::destroy() {
    finalize_game_ai__QueryIsBadConditionAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsBadConditionTrigFrame::destroy() {
    finalize_game_ai__QueryIsBadConditionTrigFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsBongoBongoFrozenOpenEye::destroy() {
    finalize_game_ai__QueryIsBongoBongoFrozenOpenEye(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsBongoBongoParentIntterupt::destroy() {
    finalize_game_ai__QueryIsBongoBongoParentIntterupt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsContactPlayerEquipBoots::destroy() {
    finalize_game_ai__QueryIsContactPlayerEquipBoots(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsCreatedByHotReload::destroy() {
    finalize_game_ai__QueryIsCreatedByHotReload(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsCurrentMiniGameScoreSound::destroy() {
    finalize_game_ai__QueryIsCurrentMiniGameScoreSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsCurrentSceneEnableRide::destroy() {
    finalize_game_ai__QueryIsCurrentSceneEnableRide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsDamageTypeBomb::destroy() {
    finalize_game_ai__QueryIsDamageTypeBomb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsDamagedFromSageFromExternalDamageCalculator::destroy() {
    finalize_game_ai__QueryIsDamagedFromSageFromExternalDamageCalculator(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsEventStarter::destroy() {
    finalize_game_ai__QueryIsEventStarter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsExistBottleItemInPouch::destroy() {
    finalize_game_ai__QueryIsExistBottleItemInPouch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsExistGameClearSave::destroy() {
    finalize_game_ai__QueryIsExistGameClearSave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsExistInPouch::destroy() {
    finalize_game_ai__QueryIsExistInPouch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsFadeOutByContactForAnubis::destroy() {
    finalize_game_ai__QueryIsFadeOutByContactForAnubis(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsFairy::destroy() {
    finalize_game_ai__QueryIsFairy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsFinishedCreateAllEquipment::destroy() {
    finalize_game_ai__QueryIsFinishedCreateAllEquipment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsFinishedCurrentCommandASIgnoreLoopAnim::destroy() {
    finalize_game_ai__QueryIsFinishedCurrentCommandASIgnoreLoopAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsGerudoThiefNearHookShot::destroy() {
    finalize_game_ai__QueryIsGerudoThiefNearHookShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsHitToBlueFire::destroy() {
    finalize_game_ai__QueryIsHitToBlueFire(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsInEnemyLookoutArea::destroy() {
    finalize_game_ai__QueryIsInEnemyLookoutArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsInvincibleAny::destroy() {
    finalize_game_ai__QueryIsInvincibleAny(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsJustAvoidForLizalfos::destroy() {
    finalize_game_ai__QueryIsJustAvoidForLizalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsJustAvoidForMiddleBossGerudoThief::destroy() {
    finalize_game_ai__QueryIsJustAvoidForMiddleBossGerudoThief(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsJustAvoidForStalfos::destroy() {
    finalize_game_ai__QueryIsJustAvoidForStalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsJustAvoidForWolfos::destroy() {
    finalize_game_ai__QueryIsJustAvoidForWolfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsLastFrameBrainVerbAttributeOn::destroy() {
    finalize_game_ai__QueryIsLastFrameBrainVerbAttributeOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsLifeValid::destroy() {
    finalize_game_ai__QueryIsLifeValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsLostChaseTargetActor::destroy() {
    finalize_game_ai__QueryIsLostChaseTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsMaxStockNum::destroy() {
    finalize_game_ai__QueryIsMaxStockNum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsNoPopUp::destroy() {
    finalize_game_ai__QueryIsNoPopUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsOctorokEnableAttack::destroy() {
    finalize_game_ai__QueryIsOctorokEnableAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsOverStockNumIfGet::destroy() {
    finalize_game_ai__QueryIsOverStockNumIfGet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPlayedCurrentGradeSoundNumForSession::destroy() {
    finalize_game_ai__QueryIsPlayedCurrentGradeSoundNumForSession(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPlayedOcarinaNote::destroy() {
    finalize_game_ai__QueryIsPlayedOcarinaNote(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPlayerAbyssForEvent::destroy() {
    finalize_game_ai__QueryIsPlayerAbyssForEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPlayerOnGroundForEvent_80de7070::destroy() {
    finalize_game_ai__QueryIsPlayerOnGroundForEvent_80de7070(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPlayerRagdollStableForEvent::destroy() {
    finalize_game_ai__QueryIsPlayerRagdollStableForEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPlayerRagollDeadDownForEvent::destroy() {
    finalize_game_ai__QueryIsPlayerRagollDeadDownForEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPosInVerticalRangeToTargetPos::destroy() {
    finalize_game_ai__QueryIsPosInVerticalRangeToTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPouchPlayerRotateMode::destroy() {
    finalize_game_ai__QueryIsPouchPlayerRotateMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsPredationActor::destroy() {
    finalize_game_ai__QueryIsPredationActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRecieveEnemyDictionaryMessage::destroy() {
    finalize_game_ai__QueryIsRecieveEnemyDictionaryMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRecommendedMelody::destroy() {
    finalize_game_ai__QueryIsRecommendedMelody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRecoverHeartOrMpActor::destroy() {
    finalize_game_ai__QueryIsRecoverHeartOrMpActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRequestLoseRunningRaceAfterBancChanged::destroy() {
    finalize_game_ai__QueryIsRequestLoseRunningRaceAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRequestVanishExchangeItemAfterBancChanged::destroy() {
    finalize_game_ai__QueryIsRequestVanishExchangeItemAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsRupee::destroy() {
    finalize_game_ai__QueryIsRupee(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsSheikahStoneOpen::destroy() {
    finalize_game_ai__QueryIsSheikahStoneOpen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsSmallKey::destroy() {
    finalize_game_ai__QueryIsSmallKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsStopGeneralCounter::destroy() {
    finalize_game_ai__QueryIsStopGeneralCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsTagOnTarget::destroy() {
    finalize_game_ai__QueryIsTagOnTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsTargetActivePartyMember::destroy() {
    finalize_game_ai__QueryIsTargetActivePartyMember(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse::destroy() {
    finalize_game_ai__QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsTargetHaveBrainverbAttribute::destroy() {
    finalize_game_ai__QueryIsTargetHaveBrainverbAttribute(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsTargetMemoryData::destroy() {
    finalize_game_ai__QueryIsTargetMemoryData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsTrickyDoorPlayerHitCheck::destroy() {
    finalize_game_ai__QueryIsTrickyDoorPlayerHitCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84ac6ab0::destroy() {
    finalize_game_cls__Class_84ac6ab0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void QueryIsVibrate::destroy() {
    finalize_game_ai__QueryIsVibrate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryJabuJabuStepSwitchCalcASFrame::destroy() {
    finalize_game_ai__QueryJabuJabuStepSwitchCalcASFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKakashiDebugInfo::destroy() {
    finalize_game_ai__QueryKakashiDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeeseCalcCircleMoveCenterPos::destroy() {
    finalize_game_ai__QueryKeeseCalcCircleMoveCenterPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeeseCalcOutCameraAttackPos::destroy() {
    finalize_game_ai__QueryKeeseCalcOutCameraAttackPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeeseCalcOutCameraAttackPosModule::destroy() {
    finalize_game_ai__QueryKeeseCalcOutCameraAttackPosModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeeseCalcTargetPosAfterAttack::destroy() {
    finalize_game_ai__QueryKeeseCalcTargetPosAfterAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeeseCalcTurnMoveTargetPos::destroy() {
    finalize_game_ai__QueryKeeseCalcTurnMoveTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeesePerceptionFilterIsTargetPosSafeSurrounding::destroy() {
    finalize_game_ai__QueryKeesePerceptionFilterIsTargetPosSafeSurrounding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKeeseTargetEquippedSkullMask::destroy() {
    finalize_game_ai__QueryKeeseTargetEquippedSkullMask(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKokiriComeCloserRecieveMessage::destroy() {
    finalize_game_ai__QueryKokiriComeCloserRecieveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeBeamIsHitGround::destroy() {
    finalize_game_ai__QueryKotakeKoumeBeamIsHitGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeCalcFollwerEscapePos::destroy() {
    finalize_game_ai__QueryKotakeKoumeCalcFollwerEscapePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeGetAtHitShieldMorrorShieldState::destroy() {
    finalize_game_ai__QueryKotakeKoumeGetAtHitShieldMorrorShieldState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeGetBattleTargetMirrorShieldState::destroy() {
    finalize_game_ai__QueryKotakeKoumeGetBattleTargetMirrorShieldState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeGetBeamPowerRate::destroy() {
    finalize_game_ai__QueryKotakeKoumeGetBeamPowerRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeGetConfusionAnimeChangeParam::destroy() {
    finalize_game_ai__QueryKotakeKoumeGetConfusionAnimeChangeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryKotakeKoumeGetStartReflectBeamPos::destroy() {
    finalize_game_ai__QueryKotakeKoumeGetStartReflectBeamPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLODGetAreaView::destroy() {
    finalize_game_ai__QueryLODGetAreaView(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLODGetCalcSkipTime::destroy() {
    finalize_game_ai__QueryLODGetCalcSkipTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLeeverBigCalcContactToDisappear::destroy() {
    finalize_game_ai__QueryLeeverBigCalcContactToDisappear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLeverSwitchStick::destroy() {
    finalize_game_ai__QueryLeverSwitchStick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeCheckIsNormalDie::destroy() {
    finalize_game_ai__QueryLifeCheckIsNormalDie(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeGetAttackerGuardType::destroy() {
    finalize_game_ai__QueryLifeGetAttackerGuardType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeGetGuardedDefenderPos::destroy() {
    finalize_game_ai__QueryLifeGetGuardedDefenderPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeGetLifeByActor::destroy() {
    finalize_game_ai__QueryLifeGetLifeByActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeIsDamagedFromActorLink::destroy() {
    finalize_game_ai__QueryLifeIsDamagedFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifeIsInvincibleNoDamageReaction::destroy() {
    finalize_game_ai__QueryLifeIsInvincibleNoDamageReaction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLiftableCheckAttentionActorsHasGrade::destroy() {
    finalize_game_ai__QueryLiftableCheckAttentionActorsHasGrade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLiftableGetLastFallReason::destroy() {
    finalize_game_ai__QueryLiftableGetLastFallReason(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLiftableIsOnGround::destroy() {
    finalize_game_ai__QueryLiftableIsOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLiftableIsPut::destroy() {
    finalize_game_ai__QueryLiftableIsPut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLiftableIsPutting::destroy() {
    finalize_game_ai__QueryLiftableIsPutting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLiftableStateIsSetup::destroy() {
    finalize_game_ai__QueryLiftableStateIsSetup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifterIsStateNothing::destroy() {
    finalize_game_ai__QueryLifterIsStateNothing(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifterIsStateOnlyLifting::destroy() {
    finalize_game_ai__QueryLifterIsStateOnlyLifting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLifterTryGetCurrentHandTypeFromCurrentKey::destroy() {
    finalize_game_ai__QueryLifterTryGetCurrentHandTypeFromCurrentKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLikeLikeEatPushPos::destroy() {
    finalize_game_ai__QueryLikeLikeEatPushPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLogicGetFloat::destroy() {
    finalize_game_ai__QueryLogicGetFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLogicGetFromBase::destroy() {
    finalize_game_ai__QueryLogicGetFromBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84acc078::destroy() {
    finalize_game__ai_84acc078(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryLookIKCalcCurrentRotationPolarAngle::destroy() {
    finalize_game_ai__QueryLookIKCalcCurrentRotationPolarAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLookIKGetCurrentParamVariationName::destroy() {
    finalize_game_ai__QueryLookIKGetCurrentParamVariationName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMakeColor4fFromFloat::destroy() {
    finalize_game_ai__QueryMakeColor4fFromFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathAddCalc::destroy() {
    finalize_game_ai__QueryMathAddCalc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathAddContinuation::destroy() {
    finalize_game_ai__QueryMathAddContinuation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathCalcInputPositionProjectionToPlane::destroy() {
    finalize_game_ai__QueryMathCalcInputPositionProjectionToPlane(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathCalcRayToPlaneHitPos::destroy() {
    finalize_game_ai__QueryMathCalcRayToPlaneHitPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathCalcSquaredDistancePointToLine::destroy() {
    finalize_game_ai__QueryMathCalcSquaredDistancePointToLine(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathCalcVelocityToHitTargetInUniformLinearMotion::destroy() {
    finalize_game_ai__QueryMathCalcVelocityToHitTargetInUniformLinearMotion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathChaseVec3fToVec3f::destroy() {
    finalize_game_ai__QueryMathChaseVec3fToVec3f(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathClampS32::destroy() {
    finalize_game_ai__QueryMathClampS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathEaseInF32::destroy() {
    finalize_game_ai__QueryMathEaseInF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathEqualU64::destroy() {
    finalize_game_ai__QueryMathEqualU64(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathGetPi::destroy() {
    finalize_game_ai__QueryMathGetPi(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathRandomF32Once::destroy() {
    finalize_game_ai__QueryMathRandomF32Once(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathRandomS32OnceIgnoreNumber::destroy() {
    finalize_game_ai__QueryMathRandomS32OnceIgnoreNumber(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathRepeatF32::destroy() {
    finalize_game_ai__QueryMathRepeatF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathRepeatS32::destroy() {
    finalize_game_ai__QueryMathRepeatS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathRotateMat34fAndVecor3f::destroy() {
    finalize_game_ai__QueryMathRotateMat34fAndVecor3f(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathSlerpMatrix34f::destroy() {
    finalize_game_ai__QueryMathSlerpMatrix34f(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathVector2fGetElements::destroy() {
    finalize_game_ai__QueryMathVector2fGetElements(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMessageBlueFireReceiveMessage::destroy() {
    finalize_game_ai__QueryMessageBlueFireReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMessageCrushActorReceiveMessage::destroy() {
    finalize_game_ai__QueryMessageCrushActorReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMessageFallingRockReceiveMessage::destroy() {
    finalize_game_ai__QueryMessageFallingRockReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameDiggingHoleCalcChaseTargetPos::destroy() {
    finalize_game_ai__QueryMiniGameDiggingHoleCalcChaseTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameDiggingHoleDistanceToNearPoint::destroy() {
    finalize_game_ai__QueryMiniGameDiggingHoleDistanceToNearPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameDiggingHoleGetNearestDemoLocatorData::destroy() {
    finalize_game_ai__QueryMiniGameDiggingHoleGetNearestDemoLocatorData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameDiggingHoleGetNearestToPlayerPointData::destroy() {
    finalize_game_ai__QueryMiniGameDiggingHoleGetNearestToPlayerPointData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameDiggingHoleIsExistPoint::destroy() {
    finalize_game_ai__QueryMiniGameDiggingHoleIsExistPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameDiggingHoleSoilMessageReceiver::destroy() {
    finalize_game_ai__QueryMiniGameDiggingHoleSoilMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameGetPlayerPos::destroy() {
    finalize_game_ai__QueryMiniGameGetPlayerPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameHitTargetGetPendulumAngularVelocity::destroy() {
    finalize_game_ai__QueryMiniGameHitTargetGetPendulumAngularVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMiniGameTimer::destroy() {
    finalize_game_ai__QueryMiniGameTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMirrorShieldCalcChemicalForwardMat::destroy() {
    finalize_game_ai__QueryMirrorShieldCalcChemicalForwardMat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMirrorShieldCheckEmitAvailableEffect::destroy() {
    finalize_game_ai__QueryMirrorShieldCheckEmitAvailableEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMirrorShieldCheckNoLightRadiate::destroy() {
    finalize_game_ai__QueryMirrorShieldCheckNoLightRadiate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMirrorShieldGetCurrentState::destroy() {
    finalize_game_ai__QueryMirrorShieldGetCurrentState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMirrorShieldGetReflectBeamElement::destroy() {
    finalize_game_ai__QueryMirrorShieldGetReflectBeamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMirrorShieldHasToReflectBeam::destroy() {
    finalize_game_ai__QueryMirrorShieldHasToReflectBeam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMoblinClubGetNearestShootablePosAndDist::destroy() {
    finalize_game_ai__QueryMoblinClubGetNearestShootablePosAndDist(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryModelBindIsBound::destroy() {
    finalize_game_ai__QueryModelBindIsBound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryModelGetBoneLocalMatrix::destroy() {
    finalize_game_ai__QueryModelGetBoneLocalMatrix(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaGetCustomBBSubPos::destroy() {
    finalize_game_ai__QueryMorphaGetCustomBBSubPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaGetTentaclePos::destroy() {
    finalize_game_ai__QueryMorphaGetTentaclePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaGetTentacleSubPos::destroy() {
    finalize_game_ai__QueryMorphaGetTentacleSubPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaIsInBox::destroy() {
    finalize_game_ai__QueryMorphaIsInBox(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaIsInterruptCheck::destroy() {
    finalize_game_ai__QueryMorphaIsInterruptCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaRotationCenter::destroy() {
    finalize_game_ai__QueryMorphaRotationCenter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaSpinSubPos::destroy() {
    finalize_game_ai__QueryMorphaSpinSubPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaTentacleGetAvoidDir::destroy() {
    finalize_game_ai__QueryMorphaTentacleGetAvoidDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaTentacleIsCatchStart::destroy() {
    finalize_game_ai__QueryMorphaTentacleIsCatchStart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaTentacleRot::destroy() {
    finalize_game_ai__QueryMorphaTentacleRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaTentacleSwarmRot::destroy() {
    finalize_game_ai__QueryMorphaTentacleSwarmRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMorphaTentacleSwipeLeftRight::destroy() {
    finalize_game_ai__QueryMorphaTentacleSwipeLeftRight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMovableBoxGetMovableBoxTypeFromActorLink::destroy() {
    finalize_game_ai__QueryMovableBoxGetMovableBoxTypeFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMoveFireWallCalcAngularVelocity::destroy() {
    finalize_game_ai__QueryMoveFireWallCalcAngularVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNPCNoCrouchOffAnime::destroy() {
    finalize_game_ai__QueryNPCNoCrouchOffAnime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNavMeshGetCurrentNavMeshFacePosition::destroy() {
    finalize_game_ai__QueryNavMeshGetCurrentNavMeshFacePosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviASGetHoldEventInfoBindFairyFromPlayer::destroy() {
    finalize_game_ai__QueryNaviASGetHoldEventInfoBindFairyFromPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviAttentionActorId::destroy() {
    finalize_game_ai__QueryNaviAttentionActorId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetFlyAnmCurrentTime::destroy() {
    finalize_game_ai__QueryNaviGetFlyAnmCurrentTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetOffsetAroundPlayer::destroy() {
    finalize_game_ai__QueryNaviGetOffsetAroundPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetPlayerActorId::destroy() {
    finalize_game_ai__QueryNaviGetPlayerActorId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetPlayerRange::destroy() {
    finalize_game_ai__QueryNaviGetPlayerRange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetPosFrontPlayer::destroy() {
    finalize_game_ai__QueryNaviGetPosFrontPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNaviGetWaitPos::destroy() {
    finalize_game_ai__QueryNaviGetWaitPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNestIsPerceiveIdOutsideOfTerritory::destroy() {
    finalize_game_ai__QueryNestIsPerceiveIdOutsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNestIsTargetActorLinkOutsideOfTerritory::destroy() {
    finalize_game_ai__QueryNestIsTargetActorLinkOutsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio::destroy() {
    finalize_game_ai__QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNestIsTargetSlotOutsideOfTerritory::destroy() {
    finalize_game_ai__QueryNestIsTargetSlotOutsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcBalloonMessageParamGetMstxtLabelBase::destroy() {
    finalize_game_ai__QueryNpcBalloonMessageParamGetMstxtLabelBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcBlockerDebugInfo::destroy() {
    finalize_game_ai__QueryNpcBlockerDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcBlockerIsSensorHitAny::destroy() {
    finalize_game_ai__QueryNpcBlockerIsSensorHitAny(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDampe001DebugInfo::destroy() {
    finalize_game_ai__QueryNpcDampe001DebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDampe002DebugInfo::destroy() {
    finalize_game_ai__QueryNpcDampe002DebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDampe002GetDampeRaceParam::destroy() {
    finalize_game_ai__QueryNpcDampe002GetDampeRaceParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDampe002GetDampeRaceParamBalloonInfo::destroy() {
    finalize_game_ai__QueryNpcDampe002GetDampeRaceParamBalloonInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDampe002GetDampeRaceParamFireBall::destroy() {
    finalize_game_ai__QueryNpcDampe002GetDampeRaceParamFireBall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDampe002GetFireballRandomShootDegree::destroy() {
    finalize_game_ai__QueryNpcDampe002GetFireballRandomShootDegree(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcDebugInfo::destroy() {
    finalize_game_ai__QueryNpcDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcEquipment012GetAttackAngle::destroy() {
    finalize_game_ai__QueryNpcEquipment012GetAttackAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcExtractInterestReceiveParam::destroy() {
    finalize_game_ai__QueryNpcExtractInterestReceiveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcFairyDebugInfo::destroy() {
    finalize_game_ai__QueryNpcFairyDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcFairyGetTargetPosWhileEventMoving::destroy() {
    finalize_game_ai__QueryNpcFairyGetTargetPosWhileEventMoving(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcFairyHasFairyMoveTarget::destroy() {
    finalize_game_ai__QueryNpcFairyHasFairyMoveTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcFairyShouldMoveTarget::destroy() {
    finalize_game_ai__QueryNpcFairyShouldMoveTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcGetGambleRaceControlGearParamIndex::destroy() {
    finalize_game_ai__QueryNpcGetGambleRaceControlGearParamIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcGetMoveControlInfo::destroy() {
    finalize_game_ai__QueryNpcGetMoveControlInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcGoronBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcGoronBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcGoronRollingDebugInfo::destroy() {
    finalize_game_ai__QueryNpcGoronRollingDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcGuidePoeDebugInfo::destroy() {
    finalize_game_ai__QueryNpcGuidePoeDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcGuidePoeGetIsFlyTurnLeft::destroy() {
    finalize_game_ai__QueryNpcGuidePoeGetIsFlyTurnLeft(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcHylia048BottleShopGetSplitPoeData::destroy() {
    finalize_game_ai__QueryNpcHylia048BottleShopGetSplitPoeData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcHyliaRunningManChildDebugInfo::destroy() {
    finalize_game_ai__QueryNpcHyliaRunningManChildDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcHyliaZeldaAdultDebugInfo::destroy() {
    finalize_game_ai__QueryNpcHyliaZeldaAdultDebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcIsOnBank::destroy() {
    finalize_game_ai__QueryNpcIsOnBank(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcKakashiBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcKakashiBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcKnockDownMessageReceiver::destroy() {
    finalize_game_ai__QueryNpcKnockDownMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcKokiri006DebugInfo::destroy() {
    finalize_game_ai__QueryNpcKokiri006DebugInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcKokiri006GetTrainingActionVerb::destroy() {
    finalize_game_ai__QueryNpcKokiri006GetTrainingActionVerb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcMgrIsRequestedFindPlayerEvent::destroy() {
    finalize_game_ai__QueryNpcMgrIsRequestedFindPlayerEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcMovementInfoGetSpeed::destroy() {
    finalize_game_ai__QueryNpcMovementInfoGetSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcNpcHyliaDampe001BalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcNpcHyliaDampe001BalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcPierreCallOcarinaBalloonMessageParamGetMstxtLabel::destroy() {
    finalize_game_ai__QueryNpcPierreCallOcarinaBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
