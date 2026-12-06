#include "game/cls/autoNodeCreate07.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__QueryFishGetF32Param[];
extern void* gVtable_game_ai__QueryFishGetInterestLevel[];
extern void* gVtable_game_ai__QueryFishGetValueV3fType[];
extern void* gVtable_game_ai__QueryFishGetWanderMoveAction[];
extern void* gVtable_game_ai__QueryFishIsBoundOnLure[];
extern void* gVtable_game_ai__QueryFishIsCatchedToPlayer[];
extern void* gVtable_game_ai__QueryFishIsCaughtOnLure[];
extern void* gVtable_game_ai__QueryFishIsEndInterest[];
extern void* gVtable_game_ai__QueryFishIsOnGround[];
extern void* gVtable_game_ai__QueryFishIsOnStatus[];
extern void* gVtable_game_ai__QueryFishIsOutOfWater[];
extern void* gVtable_game_ai__QueryFishIsPutInAquarium[];
extern void* gVtable_game_ai__QueryFishMakeDirRandRunAway[];
extern void* gVtable_game_ai__QueryFishTryGetDistVecToPlayer[];
extern void* gVtable_game_ai__QueryFishTryGetPlayerPos[];
extern void* gVtable_game_ai__QueryFlareDancerCalcColorTypeAndPhase[];
extern void* gVtable_game_ai__QueryFloatingGroundBasePos[];
extern void* gVtable_game_ai__QueryFloormasterGetCalcHoldActorPos[];
extern void* gVtable_game_ai__QueryFloormasterGetHoldActorSleepStateNum[];
extern void* gVtable_game_ai__QueryFloormasterLittleGetJumpAttackSpeed[];
extern void* gVtable_game_ai__QueryGameBalanceClientHasMeleeBattlePermission[];
extern void* gVtable_game_ai__QueryGameBalanceClientHasMeleeBattlePermissionLastFrame[];
extern void* gVtable_game_ai__QueryGameBalanceClientTargetIsForbidAttackPermission[];
extern void* gVtable_game_ai__QueryGameBalanceIsBattleLODMgrMode[];
extern void* gVtable_game_ai__QueryGameBalanceIsForceChangeRecommendationTarget[];
extern void* gVtable_game_ai__QueryGameBalanceIsInstantIntarvel[];
extern void* gVtable_game_ai__QueryGameBalanceIsMatchPermissionRequestResult[];
extern void* gVtable_game_ai__QueryGameBalanceIsSwiftAttacking[];
extern void* gVtable_game_ai__QueryGameDiggingHoleCheckLearnResponsePoint[];
extern void* gVtable_game_ai__QueryGameModelControllerGetDirtEffectRatio[];
extern void* gVtable_game_ai__QueryGameModelControllerGetShadowAlpha[];
extern void* gVtable_game_ai__QueryGameModelCtrlGetModelFadeAlphaFromActorLink[];
extern void* gVtable_game_ai__QueryGameModelCtrolGetModelAlpha[];
extern void* gVtable_game_ai__QueryGanonCalcInterruptActionVerb[];
extern void* gVtable_game_ai__QueryGanonIsDoBrokenRubbleBreakAttack[];
extern void* gVtable_game_ai__QueryGanondorfCommonCalcRallyNum[];
extern void* gVtable_game_ai__QueryGanondorfLightBallIsGrace[];
extern void* gVtable_game_ai__QueryGenericGetGfxFocusInfo[];
extern void* gVtable_game_ai__QueryGenericGetMaximumIntervalFrame[];
extern void* gVtable_game_ai__QueryGenericGetRandomBool[];
extern void* gVtable_game_ai__QueryGenericIsEnableCameraShake[];
extern void* gVtable_game_ai__QueryGetActorVelocityFromDisplacement[];
extern void* gVtable_game_ai__QueryGetAnimeDrivenPosDelta[];
extern void* gVtable_game_ai__QueryGetBlackboardReceivedMessage[];
extern void* gVtable_game_ai__QueryGetChemicalBurnCount[];
extern void* gVtable_game_ai__QueryGetContactPlayerFallHeight[];
extern void* gVtable_game_ai__QueryGetCurrentArrowNum[];
extern void* gVtable_game_ai__QueryGetFairyColor[];
extern void* gVtable_game_ai__QueryGetFairyShouldMove[];
extern void* gVtable_game_ai__QueryGetHorsePower[];
extern void* gVtable_game_ai__QueryGetHountedWastelandOutAreaTimeRatio[];
extern void* gVtable_game_ai__QueryGetHountedWastelandOutAreaType[];
extern void* gVtable_game_ai__QueryGetInternalDamageData[];
extern void* gVtable_game_ai__QueryGetIsDeadMemoryDataByDoAction[];
extern void* gVtable_game_ai__QueryGetIsDesignerCheckSceneFromGameBancParam[];
extern void* gVtable_game_ai__QueryGetIsOnDamageAliasEntityFromLastExternalDamageData[];
extern void* gVtable_game_ai__QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo[];
extern void* gVtable_game_ai__QueryGetLastInternalDamageIsDamagedFromPlayer[];
extern void* gVtable_game_ai__QueryGetLastMessageDialogChoiceNumberResult[];
extern void* gVtable_game_ai__QueryGetLatestSaveIndex[];
extern void* gVtable_game_ai__QueryGetLife[];
extern void* gVtable_game_ai__QueryGetMessageDataForInvestigate[];
extern void* gVtable_game_ai__QueryGetOcarinaSongDisappearSec[];
extern void* gVtable_game_ai__QueryGetPlacedItemStockNumMax[];
extern void* gVtable_game_ai__QueryGetPlayerStatusIsActiveGlassTruth[];
extern void* gVtable_game_ai__QueryGetRailInfoFromRidingHorse[];
extern void* gVtable_game_ai__QueryGetShootableTargetActor[];
extern void* gVtable_game_ai__QueryGetSilverTokenCount[];
extern void* gVtable_game_ai__QueryGetSpiritPoeMoveTargetPos[];
extern void* gVtable_game_ai__QueryGetSurfaceVelocity[];
extern void* gVtable_game_ai__QueryGetTargetWeaponType[];
extern void* gVtable_game_ai__QueryGetWaterSurfaceHeight[];
extern void* gVtable_game_ai__QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState[];
extern void* gVtable_game_ai__QueryGossipStoneDebugInfo[];
extern void* gVtable_game_ai__QueryGrabObjectIsChangeSaddleOffsetTiming[];
extern void* gVtable_game_ai__QueryGroundEdgeUnstuckerGetLastVelocity[];
extern void* gVtable_game_ai__QueryHasPerceptionReceiverComponent[];
extern void* gVtable_game_ai__QueryHasShootableComponent[];
extern void* gVtable_game_ai__QueryHorseGetNatureType[];
extern void* gVtable_game_ai__QueryHorseHasCurrentAIScheduleTargetAnchor[];
extern void* gVtable_game_ai__QueryInterestSpotActorDebugInfo[];
extern void* gVtable_game_ai__QueryInvertBoolConditional[];
extern void* gVtable_game_ai__QueryIsAttackedByPartyPriorityTarget[];
extern void* gVtable_game_ai__QueryIsBadConditionAll[];
extern void* gVtable_game_ai__QueryIsBadConditionTrigFrame[];
extern void* gVtable_game_ai__QueryIsBongoBongoFrozenOpenEye[];
extern void* gVtable_game_ai__QueryIsBongoBongoParentIntterupt[];
extern void* gVtable_game_ai__QueryIsCreatedByHotReload[];
extern void* gVtable_game_ai__QueryIsCurrentMiniGameScoreSound[];
extern void* gVtable_game_ai__QueryIsDamageTypeBomb[];
extern void* gVtable_game_ai__QueryIsDamagedFromSageFromExternalDamageCalculator[];
extern void* gVtable_game_ai__QueryIsExistGameClearSave[];
extern void* gVtable_game_ai__QueryIsFadeOutByContactForAnubis[];
extern void* gVtable_game_ai__QueryIsFinishedCreateAllEquipment[];
extern void* gVtable_game_ai__QueryIsGerudoThiefNearHookShot[];
extern void* gVtable_game_ai__QueryIsInEnemyLookoutArea[];
extern void* gVtable_game_ai__QueryIsInvincibleAny[];
extern void* gVtable_game_ai__QueryIsJustAvoidForStalfos[];
extern void* gVtable_game_ai__QueryIsLastFrameBrainVerbAttributeOn[];
extern void* gVtable_game_ai__QueryIsLifeValid[];
extern void* gVtable_game_ai__QueryIsNoPopUp[];
extern void* gVtable_game_ai__QueryIsOctorokEnableAttack[];
extern void* gVtable_game_ai__QueryIsPlayedOcarinaNote[];
extern void* gVtable_game_ai__QueryIsPouchPlayerRotateMode[];
extern void* gVtable_game_ai__QueryIsPredationActor[];
extern void* gVtable_game_ai__QueryIsSheikahStoneOpen[];
extern void* gVtable_game_ai__QueryIsStopGeneralCounter[];
extern void* gVtable_game_ai__QueryIsTargetActivePartyMember[];
extern void* gVtable_game_ai__QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse[];
extern void* gVtable_game_ai__QueryIsTargetHaveBrainverbAttribute[];
extern void* gVtable_game_ai__QueryIsTargetMemoryData[];
extern void* gVtable_game_ai__QueryIsTrickyDoorPlayerHitCheck[];
extern void* gVtable_game_ai__QueryIsVibrate[];
extern void* gVtable_game_ai__QueryKakashiDebugInfo[];
extern void* gVtable_game_ai__QueryKeeseCalcCircleMoveCenterPos[];
extern void* gVtable_game_ai__QueryKeeseTargetEquippedSkullMask[];
extern void* gVtable_game_ai__QueryKotakeKoumeBeamIsHitGround[];
extern void* gVtable_game_ai__QueryKotakeKoumeGetBattleTargetMirrorShieldState[];
extern void* gVtable_game_ai__QueryKotakeKoumeGetBeamPowerRate[];
extern void* gVtable_game_ai__QueryKotakeKoumeGetStartReflectBeamPos[];
extern void* gVtable_game_ai__QueryLODGetAreaView[];
extern void* gVtable_game_ai__QueryLODGetCalcSkipTime[];
extern void* gVtable_game_ai__QueryLeverSwitchStick[];
extern void* gVtable_game_ai__QueryLifeCheckIsNormalDie[];
extern void* gVtable_game_ai__QueryLifeGetAttackerGuardType[];
extern void* gVtable_game_ai__QueryLifeGetGuardedDefenderPos[];
extern void* gVtable_game_ai__QueryLifeIsDamagedFromActorLink[];
extern void* gVtable_game_ai__QueryLifeIsInvincibleNoDamageReaction[];
extern void* gVtable_game_ai__QueryLiftableCheckAttentionActorsHasGrade[];
extern void* gVtable_game_ai__QueryLiftableGetLastFallReason[];
extern void* gVtable_game_ai__QueryLiftableIsOnGround[];
extern void* gVtable_game_ai__QueryLiftableIsPut[];
extern void* gVtable_game_ai__QueryLiftableIsPutting[];
extern void* gVtable_game_ai__QueryLiftableStateIsSetup[];
extern void* gVtable_game_ai__QueryLifterIsStateNothing[];
extern void* gVtable_game_ai__QueryLifterIsStateOnlyLifting[];
extern void* gVtable_game_ai__QueryLifterTryGetCurrentHandTypeFromCurrentKey[];
extern void* gVtable_game_ai__QueryLikeLikeEatPushPos[];
extern void* gVtable_game_ai__QueryLookIKCalcCurrentRotationPolarAngle[];
extern void* gVtable_game_ai__QueryLookIKGetCurrentParamVariationName[];
extern void* gVtable_game_ai__QueryMathGetPi[];
extern void* gVtable_game_ai__QueryMathRandomF32Once[];
extern void* gVtable_game_ai__QueryMathRotateMat34fAndVecor3f[];
extern void* gVtable_game_ai__QueryMathVector2fGetElements[];
extern void* gVtable_game_ai__QueryMiniGameDiggingHoleIsExistPoint[];
extern void* gVtable_game_ai__QueryMiniGameGetPlayerPos[];
extern void* gVtable_game_ai__QueryMiniGameTimer[];
extern void* gVtable_game_ai__QueryMirrorShieldCheckEmitAvailableEffect[];
extern void* gVtable_game_ai__QueryMirrorShieldCheckNoLightRadiate[];
extern void* gVtable_game_ai__QueryMirrorShieldGetCurrentState[];
extern void* gVtable_game_ai__QueryMirrorShieldGetReflectBeamElement[];
extern void* gVtable_game_ai__QueryMirrorShieldHasToReflectBeam[];
extern void* gVtable_game_ai__QueryMoblinClubGetNearestShootablePosAndDist[];
extern void* gVtable_game_ai__QueryModelBindIsBound[];
extern void* gVtable_game_ai__QueryMorphaIsInBox[];
extern void* gVtable_game_ai__QueryMorphaIsInterruptCheck[];
extern void* gVtable_game_ai__QueryMorphaRotationCenter[];
extern void* gVtable_game_ai__QueryMorphaTentacleGetAvoidDir[];
extern void* gVtable_game_ai__QueryMorphaTentacleSwarmRot[];
extern void* gVtable_game_ai__QueryMorphaTentacleSwipeLeftRight[];
extern void* gVtable_game_ai__QueryMovableBoxGetMovableBoxTypeFromActorLink[];
extern void* gVtable_game_ai__QueryMoveFireWallCalcAngularVelocity[];
extern void* gVtable_game_ai__QueryNPCNoCrouchOffAnime[];
extern void* gVtable_game_ai__QueryNavMeshGetCurrentNavMeshFacePosition[];
extern void* gVtable_game_ai__QueryNaviASGetHoldEventInfoBindFairyFromPlayer[];
extern void* gVtable_game_ai__QueryNaviAttentionActorId[];
extern void* gVtable_game_ai__QueryNaviGetFlyAnmCurrentTime[];
extern void* gVtable_game_ai__QueryNaviGetOffsetAroundPlayer[];
extern void* gVtable_game_ai__QueryNaviGetPlayerActorId[];
extern void* gVtable_game_ai__QueryNaviGetPlayerRange[];
extern void* gVtable_game_ai__QueryNaviGetPosFrontPlayer[];
extern void* gVtable_game_ai__QueryNaviGetWaitPos[];
extern void* gVtable_game_ai__QueryNestIsPerceiveIdOutsideOfTerritory[];
extern void* gVtable_game_ai__QueryNestIsTargetActorLinkOutsideOfTerritory[];
extern void* gVtable_game_ai__QueryNestIsTargetSlotOutsideOfTerritory[];
extern void* gVtable_game_ai__QueryNpcDampe002DebugInfo[];
extern void* gVtable_game_ai__QueryNpcDampe002GetDampeRaceParamFireBall[];
extern void* gVtable_game_ai__QueryNpcDampe002GetFireballRandomShootDegree[];
extern void* gVtable_game_ai__QueryNpcDebugInfo[];
extern void* gVtable_game_ai__QueryNpcEquipment012GetAttackAngle[];
extern void* gVtable_game_ai__QueryNpcExtractInterestReceiveParam[];
extern void* gVtable_game_ai__QueryNpcFairyDebugInfo[];
extern void* gVtable_game_ai__QueryNpcFairyGetTargetPosWhileEventMoving[];
extern void* gVtable_game_ai__QueryNpcFairyHasFairyMoveTarget[];
extern void* gVtable_game_ai__QueryNpcFairyShouldMoveTarget[];
extern void* gVtable_game_ai__QueryNpcGetGambleRaceControlGearParamIndex[];
extern void* gVtable_game_ai__QueryNpcGoronRollingDebugInfo[];
extern void* gVtable_game_ai__QueryNpcGuidePoeDebugInfo[];
extern void* gVtable_game_ai__QueryNpcGuidePoeGetIsFlyTurnLeft[];
extern void* gVtable_game_ai__QueryNpcHylia048BottleShopGetSplitPoeData[];
extern void* gVtable_game_ai__QueryNpcHyliaRunningManChildDebugInfo[];
extern void* gVtable_game_ai__QueryNpcIsOnBank[];
extern void* gVtable_game_ai__QueryNpcKokiri006DebugInfo[];
extern void* gVtable_game_ai__QueryNpcKokiri006GetTrainingActionVerb[];
extern void* gVtable_game_ai__QueryNpcMgrIsRequestedFindPlayerEvent[];
extern void* gVtable_game_ai__QueryNpcMovementInfoGetSpeed[];
extern void* gVtable_game_ai__QueryNpcSecurityGuardDebugInfo[];
extern void* gVtable_game_ai__QueryNpcSecurityGuardGetCustomLOSAngleInFront[];
extern void* gVtable_game_ai__QueryNpcSecurityGuardIsInDarkArea[];
extern void* gVtable_game_ai__QueryObjCapstanCalcForwardDirAngle[];
extern void* gVtable_game_ai__QueryObjSpiritPoeImprisonedDebugInfo[];
extern void* gVtable_game_ai__QueryOcarinaHitMelody[];
extern void* gVtable_game_ai__QueryOctorokBasicAttackCheck[];
extern void* gVtable_game_ai__QueryOctorokWaterFloatPos[];
extern void* gVtable_game_ai__QueryPathFindingIsPathTerminated[];
extern void* gVtable_game_ai__QueryPathFindingTryGetLastAvoidanceParameterType[];
extern void* gVtable_game_ai__QueryPathfindingCalcDesiredDirToGoal[];
extern void* gVtable_game_ai__QueryPathfindingGetCurrentNavMeshFaceTraversability[];
extern void* gVtable_game_ai__QueryPathfindingGetDesiredSpeedPerSec[];
extern void* gVtable_game_ai__QueryPathfindingGetGoalReachedDistance[];
extern void* gVtable_game_ai__QueryPathfindingIsEndCloseFittingOnGoalReached[];
extern void* gVtable_game_ai__QueryPathfindingIsReachableGoalDiff[];
extern void* gVtable_game_ai__QueryPerceptionAffinityIsAttacking[];
extern void* gVtable_game_ai__QueryPerceptionCheckTerrorEmitSubType[];
extern void* gVtable_game_ai__QueryPerceptionCompareConditionBase[];
extern void* gVtable_game_ai__QueryPerceptionDataIsSuspiciousFlagOn[];
extern void* gVtable_game_ai__QueryPerceptionDataListGetSize[];
extern void* gVtable_game_ai__QueryPerceptionFilterBase[];
extern void* gVtable_game_ai__QueryPerceptionGetAffiliationFromPerceptionData[];
extern void* gVtable_game_ai__QueryPerceptionGetCircumRadius[];
extern void* gVtable_game_ai__QueryPerceptionGetListCount[];
extern void* gVtable_game_ai__QueryPerceptionGetSenseIntuitionRange[];
extern void* gVtable_game_ai__QueryPerceptionGetSenseSightParam[];
extern void* gVtable_game_ai__QueryPerceptionIsOcarinaMelody[];
}

namespace game::ai {
QueryFishGetF32Param* QueryFishGetF32Param::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetF32Param), heap, alignof(QueryFishGetF32Param));
    auto* node = new (storage) QueryFishGetF32Param;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetF32Param;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetInterestLevel* QueryFishGetInterestLevel::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetInterestLevel), heap, alignof(QueryFishGetInterestLevel));
    auto* node = new (storage) QueryFishGetInterestLevel;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetInterestLevel;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetValueV3fType* QueryFishGetValueV3fType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetValueV3fType), heap, alignof(QueryFishGetValueV3fType));
    auto* node = new (storage) QueryFishGetValueV3fType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetValueV3fType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetWanderMoveAction* QueryFishGetWanderMoveAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetWanderMoveAction), heap, alignof(QueryFishGetWanderMoveAction));
    auto* node = new (storage) QueryFishGetWanderMoveAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetWanderMoveAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsBoundOnLure* QueryFishIsBoundOnLure::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsBoundOnLure), heap, alignof(QueryFishIsBoundOnLure));
    auto* node = new (storage) QueryFishIsBoundOnLure;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsBoundOnLure;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsCatchedToPlayer* QueryFishIsCatchedToPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsCatchedToPlayer), heap, alignof(QueryFishIsCatchedToPlayer));
    auto* node = new (storage) QueryFishIsCatchedToPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsCatchedToPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsCaughtOnLure* QueryFishIsCaughtOnLure::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsCaughtOnLure), heap, alignof(QueryFishIsCaughtOnLure));
    auto* node = new (storage) QueryFishIsCaughtOnLure;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsCaughtOnLure;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsEndInterest* QueryFishIsEndInterest::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsEndInterest), heap, alignof(QueryFishIsEndInterest));
    auto* node = new (storage) QueryFishIsEndInterest;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsEndInterest;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsOnGround* QueryFishIsOnGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsOnGround), heap, alignof(QueryFishIsOnGround));
    auto* node = new (storage) QueryFishIsOnGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsOnGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsOnStatus* QueryFishIsOnStatus::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsOnStatus), heap, alignof(QueryFishIsOnStatus));
    auto* node = new (storage) QueryFishIsOnStatus;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsOnStatus;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsOutOfWater* QueryFishIsOutOfWater::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsOutOfWater), heap, alignof(QueryFishIsOutOfWater));
    auto* node = new (storage) QueryFishIsOutOfWater;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsOutOfWater;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishIsPutInAquarium* QueryFishIsPutInAquarium::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishIsPutInAquarium), heap, alignof(QueryFishIsPutInAquarium));
    auto* node = new (storage) QueryFishIsPutInAquarium;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishIsPutInAquarium;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishMakeDirRandRunAway* QueryFishMakeDirRandRunAway::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishMakeDirRandRunAway), heap, alignof(QueryFishMakeDirRandRunAway));
    auto* node = new (storage) QueryFishMakeDirRandRunAway;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishMakeDirRandRunAway;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishTryGetDistVecToPlayer* QueryFishTryGetDistVecToPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishTryGetDistVecToPlayer), heap, alignof(QueryFishTryGetDistVecToPlayer));
    auto* node = new (storage) QueryFishTryGetDistVecToPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishTryGetDistVecToPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishTryGetPlayerPos* QueryFishTryGetPlayerPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishTryGetPlayerPos), heap, alignof(QueryFishTryGetPlayerPos));
    auto* node = new (storage) QueryFishTryGetPlayerPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishTryGetPlayerPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFlareDancerCalcColorTypeAndPhase* QueryFlareDancerCalcColorTypeAndPhase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFlareDancerCalcColorTypeAndPhase), heap, alignof(QueryFlareDancerCalcColorTypeAndPhase));
    auto* node = new (storage) QueryFlareDancerCalcColorTypeAndPhase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFlareDancerCalcColorTypeAndPhase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFloatingGroundBasePos* QueryFloatingGroundBasePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFloatingGroundBasePos), heap, alignof(QueryFloatingGroundBasePos));
    auto* node = new (storage) QueryFloatingGroundBasePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFloatingGroundBasePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFloormasterGetCalcHoldActorPos* QueryFloormasterGetCalcHoldActorPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFloormasterGetCalcHoldActorPos), heap, alignof(QueryFloormasterGetCalcHoldActorPos));
    auto* node = new (storage) QueryFloormasterGetCalcHoldActorPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFloormasterGetCalcHoldActorPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFloormasterGetHoldActorSleepStateNum* QueryFloormasterGetHoldActorSleepStateNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFloormasterGetHoldActorSleepStateNum), heap, alignof(QueryFloormasterGetHoldActorSleepStateNum));
    auto* node = new (storage) QueryFloormasterGetHoldActorSleepStateNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFloormasterGetHoldActorSleepStateNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFloormasterLittleGetJumpAttackSpeed* QueryFloormasterLittleGetJumpAttackSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFloormasterLittleGetJumpAttackSpeed), heap, alignof(QueryFloormasterLittleGetJumpAttackSpeed));
    auto* node = new (storage) QueryFloormasterLittleGetJumpAttackSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFloormasterLittleGetJumpAttackSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceClientHasMeleeBattlePermission* QueryGameBalanceClientHasMeleeBattlePermission::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceClientHasMeleeBattlePermission), heap, alignof(QueryGameBalanceClientHasMeleeBattlePermission));
    auto* node = new (storage) QueryGameBalanceClientHasMeleeBattlePermission;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceClientHasMeleeBattlePermission;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceClientHasMeleeBattlePermissionLastFrame* QueryGameBalanceClientHasMeleeBattlePermissionLastFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceClientHasMeleeBattlePermissionLastFrame), heap, alignof(QueryGameBalanceClientHasMeleeBattlePermissionLastFrame));
    auto* node = new (storage) QueryGameBalanceClientHasMeleeBattlePermissionLastFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceClientHasMeleeBattlePermissionLastFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceClientTargetIsForbidAttackPermission* QueryGameBalanceClientTargetIsForbidAttackPermission::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceClientTargetIsForbidAttackPermission), heap, alignof(QueryGameBalanceClientTargetIsForbidAttackPermission));
    auto* node = new (storage) QueryGameBalanceClientTargetIsForbidAttackPermission;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceClientTargetIsForbidAttackPermission;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceIsBattleLODMgrMode* QueryGameBalanceIsBattleLODMgrMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceIsBattleLODMgrMode), heap, alignof(QueryGameBalanceIsBattleLODMgrMode));
    auto* node = new (storage) QueryGameBalanceIsBattleLODMgrMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceIsBattleLODMgrMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceIsForceChangeRecommendationTarget* QueryGameBalanceIsForceChangeRecommendationTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceIsForceChangeRecommendationTarget), heap, alignof(QueryGameBalanceIsForceChangeRecommendationTarget));
    auto* node = new (storage) QueryGameBalanceIsForceChangeRecommendationTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceIsForceChangeRecommendationTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceIsInstantIntarvel* QueryGameBalanceIsInstantIntarvel::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceIsInstantIntarvel), heap, alignof(QueryGameBalanceIsInstantIntarvel));
    auto* node = new (storage) QueryGameBalanceIsInstantIntarvel;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceIsInstantIntarvel;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceIsMatchPermissionRequestResult* QueryGameBalanceIsMatchPermissionRequestResult::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceIsMatchPermissionRequestResult), heap, alignof(QueryGameBalanceIsMatchPermissionRequestResult));
    auto* node = new (storage) QueryGameBalanceIsMatchPermissionRequestResult;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceIsMatchPermissionRequestResult;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameBalanceIsSwiftAttacking* QueryGameBalanceIsSwiftAttacking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameBalanceIsSwiftAttacking), heap, alignof(QueryGameBalanceIsSwiftAttacking));
    auto* node = new (storage) QueryGameBalanceIsSwiftAttacking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameBalanceIsSwiftAttacking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameDiggingHoleCheckLearnResponsePoint* QueryGameDiggingHoleCheckLearnResponsePoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameDiggingHoleCheckLearnResponsePoint), heap, alignof(QueryGameDiggingHoleCheckLearnResponsePoint));
    auto* node = new (storage) QueryGameDiggingHoleCheckLearnResponsePoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameDiggingHoleCheckLearnResponsePoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameModelControllerGetDirtEffectRatio* QueryGameModelControllerGetDirtEffectRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameModelControllerGetDirtEffectRatio), heap, alignof(QueryGameModelControllerGetDirtEffectRatio));
    auto* node = new (storage) QueryGameModelControllerGetDirtEffectRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameModelControllerGetDirtEffectRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameModelControllerGetShadowAlpha* QueryGameModelControllerGetShadowAlpha::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameModelControllerGetShadowAlpha), heap, alignof(QueryGameModelControllerGetShadowAlpha));
    auto* node = new (storage) QueryGameModelControllerGetShadowAlpha;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameModelControllerGetShadowAlpha;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameModelCtrlGetModelFadeAlphaFromActorLink* QueryGameModelCtrlGetModelFadeAlphaFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameModelCtrlGetModelFadeAlphaFromActorLink), heap, alignof(QueryGameModelCtrlGetModelFadeAlphaFromActorLink));
    auto* node = new (storage) QueryGameModelCtrlGetModelFadeAlphaFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameModelCtrlGetModelFadeAlphaFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGameModelCtrolGetModelAlpha* QueryGameModelCtrolGetModelAlpha::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGameModelCtrolGetModelAlpha), heap, alignof(QueryGameModelCtrolGetModelAlpha));
    auto* node = new (storage) QueryGameModelCtrolGetModelAlpha;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGameModelCtrolGetModelAlpha;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGanonCalcInterruptActionVerb* QueryGanonCalcInterruptActionVerb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGanonCalcInterruptActionVerb), heap, alignof(QueryGanonCalcInterruptActionVerb));
    auto* node = new (storage) QueryGanonCalcInterruptActionVerb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGanonCalcInterruptActionVerb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGanonIsDoBrokenRubbleBreakAttack* QueryGanonIsDoBrokenRubbleBreakAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGanonIsDoBrokenRubbleBreakAttack), heap, alignof(QueryGanonIsDoBrokenRubbleBreakAttack));
    auto* node = new (storage) QueryGanonIsDoBrokenRubbleBreakAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGanonIsDoBrokenRubbleBreakAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGanondorfCommonCalcRallyNum* QueryGanondorfCommonCalcRallyNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGanondorfCommonCalcRallyNum), heap, alignof(QueryGanondorfCommonCalcRallyNum));
    auto* node = new (storage) QueryGanondorfCommonCalcRallyNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGanondorfCommonCalcRallyNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGanondorfLightBallIsGrace* QueryGanondorfLightBallIsGrace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGanondorfLightBallIsGrace), heap, alignof(QueryGanondorfLightBallIsGrace));
    auto* node = new (storage) QueryGanondorfLightBallIsGrace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGanondorfLightBallIsGrace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericGetGfxFocusInfo* QueryGenericGetGfxFocusInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericGetGfxFocusInfo), heap, alignof(QueryGenericGetGfxFocusInfo));
    auto* node = new (storage) QueryGenericGetGfxFocusInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericGetGfxFocusInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericGetMaximumIntervalFrame* QueryGenericGetMaximumIntervalFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericGetMaximumIntervalFrame), heap, alignof(QueryGenericGetMaximumIntervalFrame));
    auto* node = new (storage) QueryGenericGetMaximumIntervalFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericGetMaximumIntervalFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericGetRandomBool* QueryGenericGetRandomBool::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericGetRandomBool), heap, alignof(QueryGenericGetRandomBool));
    auto* node = new (storage) QueryGenericGetRandomBool;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericGetRandomBool;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericIsEnableCameraShake* QueryGenericIsEnableCameraShake::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericIsEnableCameraShake), heap, alignof(QueryGenericIsEnableCameraShake));
    auto* node = new (storage) QueryGenericIsEnableCameraShake;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericIsEnableCameraShake;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetActorVelocityFromDisplacement* QueryGetActorVelocityFromDisplacement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetActorVelocityFromDisplacement), heap, alignof(QueryGetActorVelocityFromDisplacement));
    auto* node = new (storage) QueryGetActorVelocityFromDisplacement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetActorVelocityFromDisplacement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetAnimeDrivenPosDelta* QueryGetAnimeDrivenPosDelta::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetAnimeDrivenPosDelta), heap, alignof(QueryGetAnimeDrivenPosDelta));
    auto* node = new (storage) QueryGetAnimeDrivenPosDelta;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetAnimeDrivenPosDelta;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetBlackboardReceivedMessage* QueryGetBlackboardReceivedMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetBlackboardReceivedMessage), heap, alignof(QueryGetBlackboardReceivedMessage));
    auto* node = new (storage) QueryGetBlackboardReceivedMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetBlackboardReceivedMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetChemicalBurnCount* QueryGetChemicalBurnCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetChemicalBurnCount), heap, alignof(QueryGetChemicalBurnCount));
    auto* node = new (storage) QueryGetChemicalBurnCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetChemicalBurnCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetContactPlayerFallHeight* QueryGetContactPlayerFallHeight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetContactPlayerFallHeight), heap, alignof(QueryGetContactPlayerFallHeight));
    auto* node = new (storage) QueryGetContactPlayerFallHeight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetContactPlayerFallHeight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetCurrentArrowNum* QueryGetCurrentArrowNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetCurrentArrowNum), heap, alignof(QueryGetCurrentArrowNum));
    auto* node = new (storage) QueryGetCurrentArrowNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetCurrentArrowNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetFairyColor* QueryGetFairyColor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetFairyColor), heap, alignof(QueryGetFairyColor));
    auto* node = new (storage) QueryGetFairyColor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetFairyColor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetFairyShouldMove* QueryGetFairyShouldMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetFairyShouldMove), heap, alignof(QueryGetFairyShouldMove));
    auto* node = new (storage) QueryGetFairyShouldMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetFairyShouldMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetHorsePower* QueryGetHorsePower::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetHorsePower), heap, alignof(QueryGetHorsePower));
    auto* node = new (storage) QueryGetHorsePower;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetHorsePower;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetHountedWastelandOutAreaTimeRatio* QueryGetHountedWastelandOutAreaTimeRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetHountedWastelandOutAreaTimeRatio), heap, alignof(QueryGetHountedWastelandOutAreaTimeRatio));
    auto* node = new (storage) QueryGetHountedWastelandOutAreaTimeRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetHountedWastelandOutAreaTimeRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetHountedWastelandOutAreaType* QueryGetHountedWastelandOutAreaType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetHountedWastelandOutAreaType), heap, alignof(QueryGetHountedWastelandOutAreaType));
    auto* node = new (storage) QueryGetHountedWastelandOutAreaType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetHountedWastelandOutAreaType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetInternalDamageData* QueryGetInternalDamageData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetInternalDamageData), heap, alignof(QueryGetInternalDamageData));
    auto* node = new (storage) QueryGetInternalDamageData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetInternalDamageData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetIsDeadMemoryDataByDoAction* QueryGetIsDeadMemoryDataByDoAction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetIsDeadMemoryDataByDoAction), heap, alignof(QueryGetIsDeadMemoryDataByDoAction));
    auto* node = new (storage) QueryGetIsDeadMemoryDataByDoAction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetIsDeadMemoryDataByDoAction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetIsDesignerCheckSceneFromGameBancParam* QueryGetIsDesignerCheckSceneFromGameBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetIsDesignerCheckSceneFromGameBancParam), heap, alignof(QueryGetIsDesignerCheckSceneFromGameBancParam));
    auto* node = new (storage) QueryGetIsDesignerCheckSceneFromGameBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetIsDesignerCheckSceneFromGameBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetIsOnDamageAliasEntityFromLastExternalDamageData* QueryGetIsOnDamageAliasEntityFromLastExternalDamageData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetIsOnDamageAliasEntityFromLastExternalDamageData), heap, alignof(QueryGetIsOnDamageAliasEntityFromLastExternalDamageData));
    auto* node = new (storage) QueryGetIsOnDamageAliasEntityFromLastExternalDamageData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetIsOnDamageAliasEntityFromLastExternalDamageData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo* QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo), heap, alignof(QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo));
    auto* node = new (storage) QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetLastInternalDamageIsDamagedFromPlayer* QueryGetLastInternalDamageIsDamagedFromPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetLastInternalDamageIsDamagedFromPlayer), heap, alignof(QueryGetLastInternalDamageIsDamagedFromPlayer));
    auto* node = new (storage) QueryGetLastInternalDamageIsDamagedFromPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetLastInternalDamageIsDamagedFromPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetLastMessageDialogChoiceNumberResult* QueryGetLastMessageDialogChoiceNumberResult::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetLastMessageDialogChoiceNumberResult), heap, alignof(QueryGetLastMessageDialogChoiceNumberResult));
    auto* node = new (storage) QueryGetLastMessageDialogChoiceNumberResult;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetLastMessageDialogChoiceNumberResult;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetLatestSaveIndex* QueryGetLatestSaveIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetLatestSaveIndex), heap, alignof(QueryGetLatestSaveIndex));
    auto* node = new (storage) QueryGetLatestSaveIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetLatestSaveIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetLife* QueryGetLife::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetLife), heap, alignof(QueryGetLife));
    auto* node = new (storage) QueryGetLife;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetLife;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetMessageDataForInvestigate* QueryGetMessageDataForInvestigate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetMessageDataForInvestigate), heap, alignof(QueryGetMessageDataForInvestigate));
    auto* node = new (storage) QueryGetMessageDataForInvestigate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetMessageDataForInvestigate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetOcarinaSongDisappearSec* QueryGetOcarinaSongDisappearSec::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetOcarinaSongDisappearSec), heap, alignof(QueryGetOcarinaSongDisappearSec));
    auto* node = new (storage) QueryGetOcarinaSongDisappearSec;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetOcarinaSongDisappearSec;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetPlacedItemStockNumMax* QueryGetPlacedItemStockNumMax::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetPlacedItemStockNumMax), heap, alignof(QueryGetPlacedItemStockNumMax));
    auto* node = new (storage) QueryGetPlacedItemStockNumMax;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetPlacedItemStockNumMax;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetPlayerStatusIsActiveGlassTruth* QueryGetPlayerStatusIsActiveGlassTruth::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetPlayerStatusIsActiveGlassTruth), heap, alignof(QueryGetPlayerStatusIsActiveGlassTruth));
    auto* node = new (storage) QueryGetPlayerStatusIsActiveGlassTruth;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetPlayerStatusIsActiveGlassTruth;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetRailInfoFromRidingHorse* QueryGetRailInfoFromRidingHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetRailInfoFromRidingHorse), heap, alignof(QueryGetRailInfoFromRidingHorse));
    auto* node = new (storage) QueryGetRailInfoFromRidingHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetRailInfoFromRidingHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetShootableTargetActor* QueryGetShootableTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetShootableTargetActor), heap, alignof(QueryGetShootableTargetActor));
    auto* node = new (storage) QueryGetShootableTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetShootableTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSilverTokenCount* QueryGetSilverTokenCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSilverTokenCount), heap, alignof(QueryGetSilverTokenCount));
    auto* node = new (storage) QueryGetSilverTokenCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSilverTokenCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSpiritPoeMoveTargetPos* QueryGetSpiritPoeMoveTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSpiritPoeMoveTargetPos), heap, alignof(QueryGetSpiritPoeMoveTargetPos));
    auto* node = new (storage) QueryGetSpiritPoeMoveTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSpiritPoeMoveTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetSurfaceVelocity* QueryGetSurfaceVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetSurfaceVelocity), heap, alignof(QueryGetSurfaceVelocity));
    auto* node = new (storage) QueryGetSurfaceVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetSurfaceVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetTargetWeaponType* QueryGetTargetWeaponType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetTargetWeaponType), heap, alignof(QueryGetTargetWeaponType));
    auto* node = new (storage) QueryGetTargetWeaponType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetTargetWeaponType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetWaterSurfaceHeight* QueryGetWaterSurfaceHeight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetWaterSurfaceHeight), heap, alignof(QueryGetWaterSurfaceHeight));
    auto* node = new (storage) QueryGetWaterSurfaceHeight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetWaterSurfaceHeight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState* QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState), heap, alignof(QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState));
    auto* node = new (storage) QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGossipStoneDebugInfo* QueryGossipStoneDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGossipStoneDebugInfo), heap, alignof(QueryGossipStoneDebugInfo));
    auto* node = new (storage) QueryGossipStoneDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGossipStoneDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGrabObjectIsChangeSaddleOffsetTiming* QueryGrabObjectIsChangeSaddleOffsetTiming::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGrabObjectIsChangeSaddleOffsetTiming), heap, alignof(QueryGrabObjectIsChangeSaddleOffsetTiming));
    auto* node = new (storage) QueryGrabObjectIsChangeSaddleOffsetTiming;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGrabObjectIsChangeSaddleOffsetTiming;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGroundEdgeUnstuckerGetLastVelocity* QueryGroundEdgeUnstuckerGetLastVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGroundEdgeUnstuckerGetLastVelocity), heap, alignof(QueryGroundEdgeUnstuckerGetLastVelocity));
    auto* node = new (storage) QueryGroundEdgeUnstuckerGetLastVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGroundEdgeUnstuckerGetLastVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHasPerceptionReceiverComponent* QueryHasPerceptionReceiverComponent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHasPerceptionReceiverComponent), heap, alignof(QueryHasPerceptionReceiverComponent));
    auto* node = new (storage) QueryHasPerceptionReceiverComponent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHasPerceptionReceiverComponent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHasShootableComponent* QueryHasShootableComponent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHasShootableComponent), heap, alignof(QueryHasShootableComponent));
    auto* node = new (storage) QueryHasShootableComponent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHasShootableComponent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHorseGetNatureType* QueryHorseGetNatureType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHorseGetNatureType), heap, alignof(QueryHorseGetNatureType));
    auto* node = new (storage) QueryHorseGetNatureType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHorseGetNatureType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHorseHasCurrentAIScheduleTargetAnchor* QueryHorseHasCurrentAIScheduleTargetAnchor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHorseHasCurrentAIScheduleTargetAnchor), heap, alignof(QueryHorseHasCurrentAIScheduleTargetAnchor));
    auto* node = new (storage) QueryHorseHasCurrentAIScheduleTargetAnchor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHorseHasCurrentAIScheduleTargetAnchor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryInterestSpotActorDebugInfo* QueryInterestSpotActorDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryInterestSpotActorDebugInfo), heap, alignof(QueryInterestSpotActorDebugInfo));
    auto* node = new (storage) QueryInterestSpotActorDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryInterestSpotActorDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryInvertBoolConditional* QueryInvertBoolConditional::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryInvertBoolConditional), heap, alignof(QueryInvertBoolConditional));
    auto* node = new (storage) QueryInvertBoolConditional;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryInvertBoolConditional;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsAttackedByPartyPriorityTarget* QueryIsAttackedByPartyPriorityTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsAttackedByPartyPriorityTarget), heap, alignof(QueryIsAttackedByPartyPriorityTarget));
    auto* node = new (storage) QueryIsAttackedByPartyPriorityTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsAttackedByPartyPriorityTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsBadConditionAll* QueryIsBadConditionAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsBadConditionAll), heap, alignof(QueryIsBadConditionAll));
    auto* node = new (storage) QueryIsBadConditionAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsBadConditionAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsBadConditionTrigFrame* QueryIsBadConditionTrigFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsBadConditionTrigFrame), heap, alignof(QueryIsBadConditionTrigFrame));
    auto* node = new (storage) QueryIsBadConditionTrigFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsBadConditionTrigFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsBongoBongoFrozenOpenEye* QueryIsBongoBongoFrozenOpenEye::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsBongoBongoFrozenOpenEye), heap, alignof(QueryIsBongoBongoFrozenOpenEye));
    auto* node = new (storage) QueryIsBongoBongoFrozenOpenEye;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsBongoBongoFrozenOpenEye;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsBongoBongoParentIntterupt* QueryIsBongoBongoParentIntterupt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsBongoBongoParentIntterupt), heap, alignof(QueryIsBongoBongoParentIntterupt));
    auto* node = new (storage) QueryIsBongoBongoParentIntterupt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsBongoBongoParentIntterupt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsCreatedByHotReload* QueryIsCreatedByHotReload::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsCreatedByHotReload), heap, alignof(QueryIsCreatedByHotReload));
    auto* node = new (storage) QueryIsCreatedByHotReload;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsCreatedByHotReload;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsCurrentMiniGameScoreSound* QueryIsCurrentMiniGameScoreSound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsCurrentMiniGameScoreSound), heap, alignof(QueryIsCurrentMiniGameScoreSound));
    auto* node = new (storage) QueryIsCurrentMiniGameScoreSound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsCurrentMiniGameScoreSound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsDamageTypeBomb* QueryIsDamageTypeBomb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsDamageTypeBomb), heap, alignof(QueryIsDamageTypeBomb));
    auto* node = new (storage) QueryIsDamageTypeBomb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsDamageTypeBomb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsDamagedFromSageFromExternalDamageCalculator* QueryIsDamagedFromSageFromExternalDamageCalculator::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsDamagedFromSageFromExternalDamageCalculator), heap, alignof(QueryIsDamagedFromSageFromExternalDamageCalculator));
    auto* node = new (storage) QueryIsDamagedFromSageFromExternalDamageCalculator;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsDamagedFromSageFromExternalDamageCalculator;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsExistGameClearSave* QueryIsExistGameClearSave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsExistGameClearSave), heap, alignof(QueryIsExistGameClearSave));
    auto* node = new (storage) QueryIsExistGameClearSave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsExistGameClearSave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsFadeOutByContactForAnubis* QueryIsFadeOutByContactForAnubis::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsFadeOutByContactForAnubis), heap, alignof(QueryIsFadeOutByContactForAnubis));
    auto* node = new (storage) QueryIsFadeOutByContactForAnubis;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsFadeOutByContactForAnubis;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsFinishedCreateAllEquipment* QueryIsFinishedCreateAllEquipment::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsFinishedCreateAllEquipment), heap, alignof(QueryIsFinishedCreateAllEquipment));
    auto* node = new (storage) QueryIsFinishedCreateAllEquipment;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsFinishedCreateAllEquipment;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsGerudoThiefNearHookShot* QueryIsGerudoThiefNearHookShot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsGerudoThiefNearHookShot), heap, alignof(QueryIsGerudoThiefNearHookShot));
    auto* node = new (storage) QueryIsGerudoThiefNearHookShot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsGerudoThiefNearHookShot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsInEnemyLookoutArea* QueryIsInEnemyLookoutArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsInEnemyLookoutArea), heap, alignof(QueryIsInEnemyLookoutArea));
    auto* node = new (storage) QueryIsInEnemyLookoutArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsInEnemyLookoutArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsInvincibleAny* QueryIsInvincibleAny::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsInvincibleAny), heap, alignof(QueryIsInvincibleAny));
    auto* node = new (storage) QueryIsInvincibleAny;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsInvincibleAny;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsJustAvoidForStalfos* QueryIsJustAvoidForStalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsJustAvoidForStalfos), heap, alignof(QueryIsJustAvoidForStalfos));
    auto* node = new (storage) QueryIsJustAvoidForStalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsJustAvoidForStalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsLastFrameBrainVerbAttributeOn* QueryIsLastFrameBrainVerbAttributeOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsLastFrameBrainVerbAttributeOn), heap, alignof(QueryIsLastFrameBrainVerbAttributeOn));
    auto* node = new (storage) QueryIsLastFrameBrainVerbAttributeOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsLastFrameBrainVerbAttributeOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsLifeValid* QueryIsLifeValid::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsLifeValid), heap, alignof(QueryIsLifeValid));
    auto* node = new (storage) QueryIsLifeValid;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsLifeValid;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsNoPopUp* QueryIsNoPopUp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsNoPopUp), heap, alignof(QueryIsNoPopUp));
    auto* node = new (storage) QueryIsNoPopUp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsNoPopUp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsOctorokEnableAttack* QueryIsOctorokEnableAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsOctorokEnableAttack), heap, alignof(QueryIsOctorokEnableAttack));
    auto* node = new (storage) QueryIsOctorokEnableAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsOctorokEnableAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPlayedOcarinaNote* QueryIsPlayedOcarinaNote::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPlayedOcarinaNote), heap, alignof(QueryIsPlayedOcarinaNote));
    auto* node = new (storage) QueryIsPlayedOcarinaNote;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPlayedOcarinaNote;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPouchPlayerRotateMode* QueryIsPouchPlayerRotateMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPouchPlayerRotateMode), heap, alignof(QueryIsPouchPlayerRotateMode));
    auto* node = new (storage) QueryIsPouchPlayerRotateMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPouchPlayerRotateMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPredationActor* QueryIsPredationActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPredationActor), heap, alignof(QueryIsPredationActor));
    auto* node = new (storage) QueryIsPredationActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPredationActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsSheikahStoneOpen* QueryIsSheikahStoneOpen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsSheikahStoneOpen), heap, alignof(QueryIsSheikahStoneOpen));
    auto* node = new (storage) QueryIsSheikahStoneOpen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsSheikahStoneOpen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsStopGeneralCounter* QueryIsStopGeneralCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsStopGeneralCounter), heap, alignof(QueryIsStopGeneralCounter));
    auto* node = new (storage) QueryIsStopGeneralCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsStopGeneralCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsTargetActivePartyMember* QueryIsTargetActivePartyMember::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsTargetActivePartyMember), heap, alignof(QueryIsTargetActivePartyMember));
    auto* node = new (storage) QueryIsTargetActivePartyMember;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsTargetActivePartyMember;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse* QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse), heap, alignof(QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse));
    auto* node = new (storage) QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsTargetHaveBrainverbAttribute* QueryIsTargetHaveBrainverbAttribute::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsTargetHaveBrainverbAttribute), heap, alignof(QueryIsTargetHaveBrainverbAttribute));
    auto* node = new (storage) QueryIsTargetHaveBrainverbAttribute;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsTargetHaveBrainverbAttribute;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsTargetMemoryData* QueryIsTargetMemoryData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsTargetMemoryData), heap, alignof(QueryIsTargetMemoryData));
    auto* node = new (storage) QueryIsTargetMemoryData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsTargetMemoryData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsTrickyDoorPlayerHitCheck* QueryIsTrickyDoorPlayerHitCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsTrickyDoorPlayerHitCheck), heap, alignof(QueryIsTrickyDoorPlayerHitCheck));
    auto* node = new (storage) QueryIsTrickyDoorPlayerHitCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsTrickyDoorPlayerHitCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsVibrate* QueryIsVibrate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsVibrate), heap, alignof(QueryIsVibrate));
    auto* node = new (storage) QueryIsVibrate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsVibrate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKakashiDebugInfo* QueryKakashiDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKakashiDebugInfo), heap, alignof(QueryKakashiDebugInfo));
    auto* node = new (storage) QueryKakashiDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKakashiDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKeeseCalcCircleMoveCenterPos* QueryKeeseCalcCircleMoveCenterPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKeeseCalcCircleMoveCenterPos), heap, alignof(QueryKeeseCalcCircleMoveCenterPos));
    auto* node = new (storage) QueryKeeseCalcCircleMoveCenterPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKeeseCalcCircleMoveCenterPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKeeseTargetEquippedSkullMask* QueryKeeseTargetEquippedSkullMask::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKeeseTargetEquippedSkullMask), heap, alignof(QueryKeeseTargetEquippedSkullMask));
    auto* node = new (storage) QueryKeeseTargetEquippedSkullMask;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKeeseTargetEquippedSkullMask;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKotakeKoumeBeamIsHitGround* QueryKotakeKoumeBeamIsHitGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKotakeKoumeBeamIsHitGround), heap, alignof(QueryKotakeKoumeBeamIsHitGround));
    auto* node = new (storage) QueryKotakeKoumeBeamIsHitGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKotakeKoumeBeamIsHitGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKotakeKoumeGetBattleTargetMirrorShieldState* QueryKotakeKoumeGetBattleTargetMirrorShieldState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKotakeKoumeGetBattleTargetMirrorShieldState), heap, alignof(QueryKotakeKoumeGetBattleTargetMirrorShieldState));
    auto* node = new (storage) QueryKotakeKoumeGetBattleTargetMirrorShieldState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKotakeKoumeGetBattleTargetMirrorShieldState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKotakeKoumeGetBeamPowerRate* QueryKotakeKoumeGetBeamPowerRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKotakeKoumeGetBeamPowerRate), heap, alignof(QueryKotakeKoumeGetBeamPowerRate));
    auto* node = new (storage) QueryKotakeKoumeGetBeamPowerRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKotakeKoumeGetBeamPowerRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKotakeKoumeGetStartReflectBeamPos* QueryKotakeKoumeGetStartReflectBeamPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKotakeKoumeGetStartReflectBeamPos), heap, alignof(QueryKotakeKoumeGetStartReflectBeamPos));
    auto* node = new (storage) QueryKotakeKoumeGetStartReflectBeamPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKotakeKoumeGetStartReflectBeamPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLODGetAreaView* QueryLODGetAreaView::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLODGetAreaView), heap, alignof(QueryLODGetAreaView));
    auto* node = new (storage) QueryLODGetAreaView;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLODGetAreaView;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLODGetCalcSkipTime* QueryLODGetCalcSkipTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLODGetCalcSkipTime), heap, alignof(QueryLODGetCalcSkipTime));
    auto* node = new (storage) QueryLODGetCalcSkipTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLODGetCalcSkipTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLeverSwitchStick* QueryLeverSwitchStick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLeverSwitchStick), heap, alignof(QueryLeverSwitchStick));
    auto* node = new (storage) QueryLeverSwitchStick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLeverSwitchStick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeCheckIsNormalDie* QueryLifeCheckIsNormalDie::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeCheckIsNormalDie), heap, alignof(QueryLifeCheckIsNormalDie));
    auto* node = new (storage) QueryLifeCheckIsNormalDie;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeCheckIsNormalDie;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeGetAttackerGuardType* QueryLifeGetAttackerGuardType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeGetAttackerGuardType), heap, alignof(QueryLifeGetAttackerGuardType));
    auto* node = new (storage) QueryLifeGetAttackerGuardType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeGetAttackerGuardType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeGetGuardedDefenderPos* QueryLifeGetGuardedDefenderPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeGetGuardedDefenderPos), heap, alignof(QueryLifeGetGuardedDefenderPos));
    auto* node = new (storage) QueryLifeGetGuardedDefenderPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeGetGuardedDefenderPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeIsDamagedFromActorLink* QueryLifeIsDamagedFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeIsDamagedFromActorLink), heap, alignof(QueryLifeIsDamagedFromActorLink));
    auto* node = new (storage) QueryLifeIsDamagedFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeIsDamagedFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifeIsInvincibleNoDamageReaction* QueryLifeIsInvincibleNoDamageReaction::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifeIsInvincibleNoDamageReaction), heap, alignof(QueryLifeIsInvincibleNoDamageReaction));
    auto* node = new (storage) QueryLifeIsInvincibleNoDamageReaction;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifeIsInvincibleNoDamageReaction;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLiftableCheckAttentionActorsHasGrade* QueryLiftableCheckAttentionActorsHasGrade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLiftableCheckAttentionActorsHasGrade), heap, alignof(QueryLiftableCheckAttentionActorsHasGrade));
    auto* node = new (storage) QueryLiftableCheckAttentionActorsHasGrade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLiftableCheckAttentionActorsHasGrade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLiftableGetLastFallReason* QueryLiftableGetLastFallReason::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLiftableGetLastFallReason), heap, alignof(QueryLiftableGetLastFallReason));
    auto* node = new (storage) QueryLiftableGetLastFallReason;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLiftableGetLastFallReason;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLiftableIsOnGround* QueryLiftableIsOnGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLiftableIsOnGround), heap, alignof(QueryLiftableIsOnGround));
    auto* node = new (storage) QueryLiftableIsOnGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLiftableIsOnGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLiftableIsPut* QueryLiftableIsPut::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLiftableIsPut), heap, alignof(QueryLiftableIsPut));
    auto* node = new (storage) QueryLiftableIsPut;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLiftableIsPut;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLiftableIsPutting* QueryLiftableIsPutting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLiftableIsPutting), heap, alignof(QueryLiftableIsPutting));
    auto* node = new (storage) QueryLiftableIsPutting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLiftableIsPutting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLiftableStateIsSetup* QueryLiftableStateIsSetup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLiftableStateIsSetup), heap, alignof(QueryLiftableStateIsSetup));
    auto* node = new (storage) QueryLiftableStateIsSetup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLiftableStateIsSetup;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifterIsStateNothing* QueryLifterIsStateNothing::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifterIsStateNothing), heap, alignof(QueryLifterIsStateNothing));
    auto* node = new (storage) QueryLifterIsStateNothing;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifterIsStateNothing;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifterIsStateOnlyLifting* QueryLifterIsStateOnlyLifting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifterIsStateOnlyLifting), heap, alignof(QueryLifterIsStateOnlyLifting));
    auto* node = new (storage) QueryLifterIsStateOnlyLifting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifterIsStateOnlyLifting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLifterTryGetCurrentHandTypeFromCurrentKey* QueryLifterTryGetCurrentHandTypeFromCurrentKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLifterTryGetCurrentHandTypeFromCurrentKey), heap, alignof(QueryLifterTryGetCurrentHandTypeFromCurrentKey));
    auto* node = new (storage) QueryLifterTryGetCurrentHandTypeFromCurrentKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLifterTryGetCurrentHandTypeFromCurrentKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLikeLikeEatPushPos* QueryLikeLikeEatPushPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLikeLikeEatPushPos), heap, alignof(QueryLikeLikeEatPushPos));
    auto* node = new (storage) QueryLikeLikeEatPushPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLikeLikeEatPushPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLookIKCalcCurrentRotationPolarAngle* QueryLookIKCalcCurrentRotationPolarAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLookIKCalcCurrentRotationPolarAngle), heap, alignof(QueryLookIKCalcCurrentRotationPolarAngle));
    auto* node = new (storage) QueryLookIKCalcCurrentRotationPolarAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLookIKCalcCurrentRotationPolarAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLookIKGetCurrentParamVariationName* QueryLookIKGetCurrentParamVariationName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLookIKGetCurrentParamVariationName), heap, alignof(QueryLookIKGetCurrentParamVariationName));
    auto* node = new (storage) QueryLookIKGetCurrentParamVariationName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLookIKGetCurrentParamVariationName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathGetPi* QueryMathGetPi::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathGetPi), heap, alignof(QueryMathGetPi));
    auto* node = new (storage) QueryMathGetPi;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathGetPi;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathRandomF32Once* QueryMathRandomF32Once::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathRandomF32Once), heap, alignof(QueryMathRandomF32Once));
    auto* node = new (storage) QueryMathRandomF32Once;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathRandomF32Once;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathRotateMat34fAndVecor3f* QueryMathRotateMat34fAndVecor3f::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathRotateMat34fAndVecor3f), heap, alignof(QueryMathRotateMat34fAndVecor3f));
    auto* node = new (storage) QueryMathRotateMat34fAndVecor3f;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathRotateMat34fAndVecor3f;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathVector2fGetElements* QueryMathVector2fGetElements::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathVector2fGetElements), heap, alignof(QueryMathVector2fGetElements));
    auto* node = new (storage) QueryMathVector2fGetElements;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathVector2fGetElements;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMiniGameDiggingHoleIsExistPoint* QueryMiniGameDiggingHoleIsExistPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMiniGameDiggingHoleIsExistPoint), heap, alignof(QueryMiniGameDiggingHoleIsExistPoint));
    auto* node = new (storage) QueryMiniGameDiggingHoleIsExistPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMiniGameDiggingHoleIsExistPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMiniGameGetPlayerPos* QueryMiniGameGetPlayerPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMiniGameGetPlayerPos), heap, alignof(QueryMiniGameGetPlayerPos));
    auto* node = new (storage) QueryMiniGameGetPlayerPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMiniGameGetPlayerPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMiniGameTimer* QueryMiniGameTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMiniGameTimer), heap, alignof(QueryMiniGameTimer));
    auto* node = new (storage) QueryMiniGameTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMiniGameTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMirrorShieldCheckEmitAvailableEffect* QueryMirrorShieldCheckEmitAvailableEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMirrorShieldCheckEmitAvailableEffect), heap, alignof(QueryMirrorShieldCheckEmitAvailableEffect));
    auto* node = new (storage) QueryMirrorShieldCheckEmitAvailableEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMirrorShieldCheckEmitAvailableEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMirrorShieldCheckNoLightRadiate* QueryMirrorShieldCheckNoLightRadiate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMirrorShieldCheckNoLightRadiate), heap, alignof(QueryMirrorShieldCheckNoLightRadiate));
    auto* node = new (storage) QueryMirrorShieldCheckNoLightRadiate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMirrorShieldCheckNoLightRadiate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMirrorShieldGetCurrentState* QueryMirrorShieldGetCurrentState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMirrorShieldGetCurrentState), heap, alignof(QueryMirrorShieldGetCurrentState));
    auto* node = new (storage) QueryMirrorShieldGetCurrentState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMirrorShieldGetCurrentState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMirrorShieldGetReflectBeamElement* QueryMirrorShieldGetReflectBeamElement::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMirrorShieldGetReflectBeamElement), heap, alignof(QueryMirrorShieldGetReflectBeamElement));
    auto* node = new (storage) QueryMirrorShieldGetReflectBeamElement;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMirrorShieldGetReflectBeamElement;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMirrorShieldHasToReflectBeam* QueryMirrorShieldHasToReflectBeam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMirrorShieldHasToReflectBeam), heap, alignof(QueryMirrorShieldHasToReflectBeam));
    auto* node = new (storage) QueryMirrorShieldHasToReflectBeam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMirrorShieldHasToReflectBeam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMoblinClubGetNearestShootablePosAndDist* QueryMoblinClubGetNearestShootablePosAndDist::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMoblinClubGetNearestShootablePosAndDist), heap, alignof(QueryMoblinClubGetNearestShootablePosAndDist));
    auto* node = new (storage) QueryMoblinClubGetNearestShootablePosAndDist;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMoblinClubGetNearestShootablePosAndDist;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryModelBindIsBound* QueryModelBindIsBound::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryModelBindIsBound), heap, alignof(QueryModelBindIsBound));
    auto* node = new (storage) QueryModelBindIsBound;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryModelBindIsBound;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaIsInBox* QueryMorphaIsInBox::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaIsInBox), heap, alignof(QueryMorphaIsInBox));
    auto* node = new (storage) QueryMorphaIsInBox;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaIsInBox;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaIsInterruptCheck* QueryMorphaIsInterruptCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaIsInterruptCheck), heap, alignof(QueryMorphaIsInterruptCheck));
    auto* node = new (storage) QueryMorphaIsInterruptCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaIsInterruptCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaRotationCenter* QueryMorphaRotationCenter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaRotationCenter), heap, alignof(QueryMorphaRotationCenter));
    auto* node = new (storage) QueryMorphaRotationCenter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaRotationCenter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaTentacleGetAvoidDir* QueryMorphaTentacleGetAvoidDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaTentacleGetAvoidDir), heap, alignof(QueryMorphaTentacleGetAvoidDir));
    auto* node = new (storage) QueryMorphaTentacleGetAvoidDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaTentacleGetAvoidDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaTentacleSwarmRot* QueryMorphaTentacleSwarmRot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaTentacleSwarmRot), heap, alignof(QueryMorphaTentacleSwarmRot));
    auto* node = new (storage) QueryMorphaTentacleSwarmRot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaTentacleSwarmRot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaTentacleSwipeLeftRight* QueryMorphaTentacleSwipeLeftRight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaTentacleSwipeLeftRight), heap, alignof(QueryMorphaTentacleSwipeLeftRight));
    auto* node = new (storage) QueryMorphaTentacleSwipeLeftRight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaTentacleSwipeLeftRight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMovableBoxGetMovableBoxTypeFromActorLink* QueryMovableBoxGetMovableBoxTypeFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMovableBoxGetMovableBoxTypeFromActorLink), heap, alignof(QueryMovableBoxGetMovableBoxTypeFromActorLink));
    auto* node = new (storage) QueryMovableBoxGetMovableBoxTypeFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMovableBoxGetMovableBoxTypeFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMoveFireWallCalcAngularVelocity* QueryMoveFireWallCalcAngularVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMoveFireWallCalcAngularVelocity), heap, alignof(QueryMoveFireWallCalcAngularVelocity));
    auto* node = new (storage) QueryMoveFireWallCalcAngularVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMoveFireWallCalcAngularVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNPCNoCrouchOffAnime* QueryNPCNoCrouchOffAnime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNPCNoCrouchOffAnime), heap, alignof(QueryNPCNoCrouchOffAnime));
    auto* node = new (storage) QueryNPCNoCrouchOffAnime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNPCNoCrouchOffAnime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNavMeshGetCurrentNavMeshFacePosition* QueryNavMeshGetCurrentNavMeshFacePosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNavMeshGetCurrentNavMeshFacePosition), heap, alignof(QueryNavMeshGetCurrentNavMeshFacePosition));
    auto* node = new (storage) QueryNavMeshGetCurrentNavMeshFacePosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNavMeshGetCurrentNavMeshFacePosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviASGetHoldEventInfoBindFairyFromPlayer* QueryNaviASGetHoldEventInfoBindFairyFromPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviASGetHoldEventInfoBindFairyFromPlayer), heap, alignof(QueryNaviASGetHoldEventInfoBindFairyFromPlayer));
    auto* node = new (storage) QueryNaviASGetHoldEventInfoBindFairyFromPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviASGetHoldEventInfoBindFairyFromPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviAttentionActorId* QueryNaviAttentionActorId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviAttentionActorId), heap, alignof(QueryNaviAttentionActorId));
    auto* node = new (storage) QueryNaviAttentionActorId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviAttentionActorId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetFlyAnmCurrentTime* QueryNaviGetFlyAnmCurrentTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetFlyAnmCurrentTime), heap, alignof(QueryNaviGetFlyAnmCurrentTime));
    auto* node = new (storage) QueryNaviGetFlyAnmCurrentTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetFlyAnmCurrentTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetOffsetAroundPlayer* QueryNaviGetOffsetAroundPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetOffsetAroundPlayer), heap, alignof(QueryNaviGetOffsetAroundPlayer));
    auto* node = new (storage) QueryNaviGetOffsetAroundPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetOffsetAroundPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetPlayerActorId* QueryNaviGetPlayerActorId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetPlayerActorId), heap, alignof(QueryNaviGetPlayerActorId));
    auto* node = new (storage) QueryNaviGetPlayerActorId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetPlayerActorId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetPlayerRange* QueryNaviGetPlayerRange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetPlayerRange), heap, alignof(QueryNaviGetPlayerRange));
    auto* node = new (storage) QueryNaviGetPlayerRange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetPlayerRange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetPosFrontPlayer* QueryNaviGetPosFrontPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetPosFrontPlayer), heap, alignof(QueryNaviGetPosFrontPlayer));
    auto* node = new (storage) QueryNaviGetPosFrontPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetPosFrontPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNaviGetWaitPos* QueryNaviGetWaitPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNaviGetWaitPos), heap, alignof(QueryNaviGetWaitPos));
    auto* node = new (storage) QueryNaviGetWaitPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNaviGetWaitPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNestIsPerceiveIdOutsideOfTerritory* QueryNestIsPerceiveIdOutsideOfTerritory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNestIsPerceiveIdOutsideOfTerritory), heap, alignof(QueryNestIsPerceiveIdOutsideOfTerritory));
    auto* node = new (storage) QueryNestIsPerceiveIdOutsideOfTerritory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNestIsPerceiveIdOutsideOfTerritory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNestIsTargetActorLinkOutsideOfTerritory* QueryNestIsTargetActorLinkOutsideOfTerritory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNestIsTargetActorLinkOutsideOfTerritory), heap, alignof(QueryNestIsTargetActorLinkOutsideOfTerritory));
    auto* node = new (storage) QueryNestIsTargetActorLinkOutsideOfTerritory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNestIsTargetActorLinkOutsideOfTerritory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNestIsTargetSlotOutsideOfTerritory* QueryNestIsTargetSlotOutsideOfTerritory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNestIsTargetSlotOutsideOfTerritory), heap, alignof(QueryNestIsTargetSlotOutsideOfTerritory));
    auto* node = new (storage) QueryNestIsTargetSlotOutsideOfTerritory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNestIsTargetSlotOutsideOfTerritory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDampe002DebugInfo* QueryNpcDampe002DebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDampe002DebugInfo), heap, alignof(QueryNpcDampe002DebugInfo));
    auto* node = new (storage) QueryNpcDampe002DebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDampe002DebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDampe002GetDampeRaceParamFireBall* QueryNpcDampe002GetDampeRaceParamFireBall::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDampe002GetDampeRaceParamFireBall), heap, alignof(QueryNpcDampe002GetDampeRaceParamFireBall));
    auto* node = new (storage) QueryNpcDampe002GetDampeRaceParamFireBall;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDampe002GetDampeRaceParamFireBall;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDampe002GetFireballRandomShootDegree* QueryNpcDampe002GetFireballRandomShootDegree::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDampe002GetFireballRandomShootDegree), heap, alignof(QueryNpcDampe002GetFireballRandomShootDegree));
    auto* node = new (storage) QueryNpcDampe002GetFireballRandomShootDegree;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDampe002GetFireballRandomShootDegree;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDebugInfo* QueryNpcDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDebugInfo), heap, alignof(QueryNpcDebugInfo));
    auto* node = new (storage) QueryNpcDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcEquipment012GetAttackAngle* QueryNpcEquipment012GetAttackAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcEquipment012GetAttackAngle), heap, alignof(QueryNpcEquipment012GetAttackAngle));
    auto* node = new (storage) QueryNpcEquipment012GetAttackAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcEquipment012GetAttackAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcExtractInterestReceiveParam* QueryNpcExtractInterestReceiveParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcExtractInterestReceiveParam), heap, alignof(QueryNpcExtractInterestReceiveParam));
    auto* node = new (storage) QueryNpcExtractInterestReceiveParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcExtractInterestReceiveParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcFairyDebugInfo* QueryNpcFairyDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcFairyDebugInfo), heap, alignof(QueryNpcFairyDebugInfo));
    auto* node = new (storage) QueryNpcFairyDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcFairyDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcFairyGetTargetPosWhileEventMoving* QueryNpcFairyGetTargetPosWhileEventMoving::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcFairyGetTargetPosWhileEventMoving), heap, alignof(QueryNpcFairyGetTargetPosWhileEventMoving));
    auto* node = new (storage) QueryNpcFairyGetTargetPosWhileEventMoving;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcFairyGetTargetPosWhileEventMoving;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcFairyHasFairyMoveTarget* QueryNpcFairyHasFairyMoveTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcFairyHasFairyMoveTarget), heap, alignof(QueryNpcFairyHasFairyMoveTarget));
    auto* node = new (storage) QueryNpcFairyHasFairyMoveTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcFairyHasFairyMoveTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcFairyShouldMoveTarget* QueryNpcFairyShouldMoveTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcFairyShouldMoveTarget), heap, alignof(QueryNpcFairyShouldMoveTarget));
    auto* node = new (storage) QueryNpcFairyShouldMoveTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcFairyShouldMoveTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcGetGambleRaceControlGearParamIndex* QueryNpcGetGambleRaceControlGearParamIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcGetGambleRaceControlGearParamIndex), heap, alignof(QueryNpcGetGambleRaceControlGearParamIndex));
    auto* node = new (storage) QueryNpcGetGambleRaceControlGearParamIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcGetGambleRaceControlGearParamIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcGoronRollingDebugInfo* QueryNpcGoronRollingDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcGoronRollingDebugInfo), heap, alignof(QueryNpcGoronRollingDebugInfo));
    auto* node = new (storage) QueryNpcGoronRollingDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcGoronRollingDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcGuidePoeDebugInfo* QueryNpcGuidePoeDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcGuidePoeDebugInfo), heap, alignof(QueryNpcGuidePoeDebugInfo));
    auto* node = new (storage) QueryNpcGuidePoeDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcGuidePoeDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcGuidePoeGetIsFlyTurnLeft* QueryNpcGuidePoeGetIsFlyTurnLeft::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcGuidePoeGetIsFlyTurnLeft), heap, alignof(QueryNpcGuidePoeGetIsFlyTurnLeft));
    auto* node = new (storage) QueryNpcGuidePoeGetIsFlyTurnLeft;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcGuidePoeGetIsFlyTurnLeft;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcHylia048BottleShopGetSplitPoeData* QueryNpcHylia048BottleShopGetSplitPoeData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcHylia048BottleShopGetSplitPoeData), heap, alignof(QueryNpcHylia048BottleShopGetSplitPoeData));
    auto* node = new (storage) QueryNpcHylia048BottleShopGetSplitPoeData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcHylia048BottleShopGetSplitPoeData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcHyliaRunningManChildDebugInfo* QueryNpcHyliaRunningManChildDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcHyliaRunningManChildDebugInfo), heap, alignof(QueryNpcHyliaRunningManChildDebugInfo));
    auto* node = new (storage) QueryNpcHyliaRunningManChildDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcHyliaRunningManChildDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcIsOnBank* QueryNpcIsOnBank::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcIsOnBank), heap, alignof(QueryNpcIsOnBank));
    auto* node = new (storage) QueryNpcIsOnBank;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcIsOnBank;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcKokiri006DebugInfo* QueryNpcKokiri006DebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcKokiri006DebugInfo), heap, alignof(QueryNpcKokiri006DebugInfo));
    auto* node = new (storage) QueryNpcKokiri006DebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcKokiri006DebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcKokiri006GetTrainingActionVerb* QueryNpcKokiri006GetTrainingActionVerb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcKokiri006GetTrainingActionVerb), heap, alignof(QueryNpcKokiri006GetTrainingActionVerb));
    auto* node = new (storage) QueryNpcKokiri006GetTrainingActionVerb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcKokiri006GetTrainingActionVerb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcMgrIsRequestedFindPlayerEvent* QueryNpcMgrIsRequestedFindPlayerEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcMgrIsRequestedFindPlayerEvent), heap, alignof(QueryNpcMgrIsRequestedFindPlayerEvent));
    auto* node = new (storage) QueryNpcMgrIsRequestedFindPlayerEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcMgrIsRequestedFindPlayerEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcMovementInfoGetSpeed* QueryNpcMovementInfoGetSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcMovementInfoGetSpeed), heap, alignof(QueryNpcMovementInfoGetSpeed));
    auto* node = new (storage) QueryNpcMovementInfoGetSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcMovementInfoGetSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcSecurityGuardDebugInfo* QueryNpcSecurityGuardDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcSecurityGuardDebugInfo), heap, alignof(QueryNpcSecurityGuardDebugInfo));
    auto* node = new (storage) QueryNpcSecurityGuardDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcSecurityGuardDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcSecurityGuardGetCustomLOSAngleInFront* QueryNpcSecurityGuardGetCustomLOSAngleInFront::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcSecurityGuardGetCustomLOSAngleInFront), heap, alignof(QueryNpcSecurityGuardGetCustomLOSAngleInFront));
    auto* node = new (storage) QueryNpcSecurityGuardGetCustomLOSAngleInFront;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcSecurityGuardGetCustomLOSAngleInFront;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcSecurityGuardIsInDarkArea* QueryNpcSecurityGuardIsInDarkArea::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcSecurityGuardIsInDarkArea), heap, alignof(QueryNpcSecurityGuardIsInDarkArea));
    auto* node = new (storage) QueryNpcSecurityGuardIsInDarkArea;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcSecurityGuardIsInDarkArea;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryObjCapstanCalcForwardDirAngle* QueryObjCapstanCalcForwardDirAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryObjCapstanCalcForwardDirAngle), heap, alignof(QueryObjCapstanCalcForwardDirAngle));
    auto* node = new (storage) QueryObjCapstanCalcForwardDirAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryObjCapstanCalcForwardDirAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryObjSpiritPoeImprisonedDebugInfo* QueryObjSpiritPoeImprisonedDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryObjSpiritPoeImprisonedDebugInfo), heap, alignof(QueryObjSpiritPoeImprisonedDebugInfo));
    auto* node = new (storage) QueryObjSpiritPoeImprisonedDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryObjSpiritPoeImprisonedDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOcarinaHitMelody* QueryOcarinaHitMelody::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOcarinaHitMelody), heap, alignof(QueryOcarinaHitMelody));
    auto* node = new (storage) QueryOcarinaHitMelody;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOcarinaHitMelody;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOctorokBasicAttackCheck* QueryOctorokBasicAttackCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOctorokBasicAttackCheck), heap, alignof(QueryOctorokBasicAttackCheck));
    auto* node = new (storage) QueryOctorokBasicAttackCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOctorokBasicAttackCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOctorokWaterFloatPos* QueryOctorokWaterFloatPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOctorokWaterFloatPos), heap, alignof(QueryOctorokWaterFloatPos));
    auto* node = new (storage) QueryOctorokWaterFloatPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOctorokWaterFloatPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathFindingIsPathTerminated* QueryPathFindingIsPathTerminated::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathFindingIsPathTerminated), heap, alignof(QueryPathFindingIsPathTerminated));
    auto* node = new (storage) QueryPathFindingIsPathTerminated;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathFindingIsPathTerminated;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathFindingTryGetLastAvoidanceParameterType* QueryPathFindingTryGetLastAvoidanceParameterType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathFindingTryGetLastAvoidanceParameterType), heap, alignof(QueryPathFindingTryGetLastAvoidanceParameterType));
    auto* node = new (storage) QueryPathFindingTryGetLastAvoidanceParameterType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathFindingTryGetLastAvoidanceParameterType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingCalcDesiredDirToGoal* QueryPathfindingCalcDesiredDirToGoal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingCalcDesiredDirToGoal), heap, alignof(QueryPathfindingCalcDesiredDirToGoal));
    auto* node = new (storage) QueryPathfindingCalcDesiredDirToGoal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingCalcDesiredDirToGoal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingGetCurrentNavMeshFaceTraversability* QueryPathfindingGetCurrentNavMeshFaceTraversability::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingGetCurrentNavMeshFaceTraversability), heap, alignof(QueryPathfindingGetCurrentNavMeshFaceTraversability));
    auto* node = new (storage) QueryPathfindingGetCurrentNavMeshFaceTraversability;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingGetCurrentNavMeshFaceTraversability;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingGetDesiredSpeedPerSec* QueryPathfindingGetDesiredSpeedPerSec::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingGetDesiredSpeedPerSec), heap, alignof(QueryPathfindingGetDesiredSpeedPerSec));
    auto* node = new (storage) QueryPathfindingGetDesiredSpeedPerSec;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingGetDesiredSpeedPerSec;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingGetGoalReachedDistance* QueryPathfindingGetGoalReachedDistance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingGetGoalReachedDistance), heap, alignof(QueryPathfindingGetGoalReachedDistance));
    auto* node = new (storage) QueryPathfindingGetGoalReachedDistance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingGetGoalReachedDistance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingIsEndCloseFittingOnGoalReached* QueryPathfindingIsEndCloseFittingOnGoalReached::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingIsEndCloseFittingOnGoalReached), heap, alignof(QueryPathfindingIsEndCloseFittingOnGoalReached));
    auto* node = new (storage) QueryPathfindingIsEndCloseFittingOnGoalReached;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingIsEndCloseFittingOnGoalReached;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingIsReachableGoalDiff* QueryPathfindingIsReachableGoalDiff::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingIsReachableGoalDiff), heap, alignof(QueryPathfindingIsReachableGoalDiff));
    auto* node = new (storage) QueryPathfindingIsReachableGoalDiff;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingIsReachableGoalDiff;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionAffinityIsAttacking* QueryPerceptionAffinityIsAttacking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionAffinityIsAttacking), heap, alignof(QueryPerceptionAffinityIsAttacking));
    auto* node = new (storage) QueryPerceptionAffinityIsAttacking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionAffinityIsAttacking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionCheckTerrorEmitSubType* QueryPerceptionCheckTerrorEmitSubType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionCheckTerrorEmitSubType), heap, alignof(QueryPerceptionCheckTerrorEmitSubType));
    auto* node = new (storage) QueryPerceptionCheckTerrorEmitSubType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionCheckTerrorEmitSubType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionCompareConditionBase* QueryPerceptionCompareConditionBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionCompareConditionBase), heap, alignof(QueryPerceptionCompareConditionBase));
    auto* node = new (storage) QueryPerceptionCompareConditionBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionCompareConditionBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionDataIsSuspiciousFlagOn* QueryPerceptionDataIsSuspiciousFlagOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionDataIsSuspiciousFlagOn), heap, alignof(QueryPerceptionDataIsSuspiciousFlagOn));
    auto* node = new (storage) QueryPerceptionDataIsSuspiciousFlagOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionDataIsSuspiciousFlagOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionDataListGetSize* QueryPerceptionDataListGetSize::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionDataListGetSize), heap, alignof(QueryPerceptionDataListGetSize));
    auto* node = new (storage) QueryPerceptionDataListGetSize;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionDataListGetSize;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionFilterBase* QueryPerceptionFilterBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionFilterBase), heap, alignof(QueryPerceptionFilterBase));
    auto* node = new (storage) QueryPerceptionFilterBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionFilterBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionGetAffiliationFromPerceptionData* QueryPerceptionGetAffiliationFromPerceptionData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionGetAffiliationFromPerceptionData), heap, alignof(QueryPerceptionGetAffiliationFromPerceptionData));
    auto* node = new (storage) QueryPerceptionGetAffiliationFromPerceptionData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionGetAffiliationFromPerceptionData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionGetCircumRadius* QueryPerceptionGetCircumRadius::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionGetCircumRadius), heap, alignof(QueryPerceptionGetCircumRadius));
    auto* node = new (storage) QueryPerceptionGetCircumRadius;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionGetCircumRadius;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionGetListCount* QueryPerceptionGetListCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionGetListCount), heap, alignof(QueryPerceptionGetListCount));
    auto* node = new (storage) QueryPerceptionGetListCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionGetListCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionGetSenseIntuitionRange* QueryPerceptionGetSenseIntuitionRange::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionGetSenseIntuitionRange), heap, alignof(QueryPerceptionGetSenseIntuitionRange));
    auto* node = new (storage) QueryPerceptionGetSenseIntuitionRange;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionGetSenseIntuitionRange;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionGetSenseSightParam* QueryPerceptionGetSenseSightParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionGetSenseSightParam), heap, alignof(QueryPerceptionGetSenseSightParam));
    auto* node = new (storage) QueryPerceptionGetSenseSightParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionGetSenseSightParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionIsOcarinaMelody* QueryPerceptionIsOcarinaMelody::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionIsOcarinaMelody), heap, alignof(QueryPerceptionIsOcarinaMelody));
    auto* node = new (storage) QueryPerceptionIsOcarinaMelody;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionIsOcarinaMelody;
    return node;
}
}  // namespace game::ai

