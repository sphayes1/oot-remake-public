#include "game/cls/autoNodeCreate11.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__QueryBSAInterruptSeqSettingsReactionSettings[];
extern void* gVtable_game_ai__QueryBigOctoCalcCircle[];
extern void* gVtable_game_ai__QueryBlackboardOverwriteParamAddBase[];
extern void* gVtable_game_ai__QueryBlueFireHitGround[];
extern void* gVtable_game_ai__QueryBombFlowerFruitLogicGetGrassBool[];
extern void* gVtable_game_ai__QueryBongoBongoHandGetInterruptInfo[];
extern void* gVtable_game_ai__QueryBongoBongoHandGetWaitPos[];
extern void* gVtable_game_ai__QueryBongoBongoIsBeatTiming[];
extern void* gVtable_game_ai__QueryCalcCapstanMoveSpeed[];
extern void* gVtable_game_ai__QueryCalcClampMapping[];
extern void* gVtable_game_ai__QueryCalcMathTargetPosAndSpeedToVelocity[];
extern void* gVtable_game_ai__QueryCalcMathTargetRotAndSpeedToVelocity[];
extern void* gVtable_game_ai__QueryCalcMoveSpeedCurveParamSpeed[];
extern void* gVtable_game_ai__QueryCalcReflectVector[];
extern void* gVtable_game_ai__QueryCalcRollingRockVelocity[];
extern void* gVtable_game_ai__QueryCalcVertivalVector[];
extern void* gVtable_game_ai__QueryCheckCliffRayCast[];
extern void* gVtable_game_ai__QueryControllerGetStick[];
extern void* gVtable_game_ai__QueryCuccoDebugInfo[];
extern void* gVtable_game_ai__QueryCurveCalcIntegral[];
extern void* gVtable_game_ai__QueryDarkLinkGetPlayerInfo[];
extern void* gVtable_game_ai__QueryDungeonBossDodongoGetRollingAttackMoveParam[];
extern void* gVtable_game_ai__QueryDungeonBossDodongoSelectNextCornerNumber[];
extern void* gVtable_game_ai__QueryDungeonBossGanonCalcFinalDownDirectionAngle[];
extern void* gVtable_game_ai__QueryDungeonBossGanonCalcShockSquirtMaxLengthRate[];
extern void* gVtable_game_ai__QueryEquipmentUserIsAtHit[];
extern void* gVtable_game_ai__QueryFindNearestTraversableFace[];
extern void* gVtable_game_ai__QueryFlareDancerCalcKnockBackVelocity[];
extern void* gVtable_game_ai__QueryFlareDancerShootFireBallAngleCorrection[];
extern void* gVtable_game_ai__QueryFloatFloorSpawnPos[];
extern void* gVtable_game_ai__QueryFloormasterCheckWallInRushAttack[];
extern void* gVtable_game_ai__QueryGetAgonyStoneParam[];
extern void* gVtable_game_ai__QueryGetFloatingBaseHeight[];
extern void* gVtable_game_ai__QueryGetGameDataBase[];
extern void* gVtable_game_ai__QueryGetIsExistInterestEmitTypeToPerceptionData[];
extern void* gVtable_game_ai__QueryGetMessageDataForTargetDiscovered[];
extern void* gVtable_game_ai__QueryGetNearestMemoryDataBase[];
extern void* gVtable_game_ai__QueryGetNonStructGameDataBase[];
extern void* gVtable_game_ai__QueryGetNonStructGameDataUInt[];
extern void* gVtable_game_ai__QueryGetPlayedOcarinaInfo[];
extern void* gVtable_game_ai__QueryGetReferenceLinkDstTransceiverId[];
extern void* gVtable_game_ai__QueryGraphicsSearchPlaceMentLightAndGetParam[];
extern void* gVtable_game_ai__QueryHammerSwitchIsHitOnAttack[];
extern void* gVtable_game_ai__QueryInsideVHDistDirBase[];
extern void* gVtable_game_ai__QueryInstanceGameDataGetBool[];
extern void* gVtable_game_ai__QueryIsContactPlayerEquipBoots[];
extern void* gVtable_game_ai__QueryIsEventStarter[];
extern void* gVtable_game_ai__QueryIsHitToBlueFire[];
extern void* gVtable_game_ai__QueryIsJustAvoidForLizalfos[];
extern void* gVtable_game_ai__QueryIsJustAvoidForMiddleBossGerudoThief[];
extern void* gVtable_game_ai__QueryIsLostChaseTargetActor[];
extern void* gVtable_game_ai__QueryIsPosInVerticalRangeToTargetPos[];
extern void* gVtable_game_ai__QueryJabuJabuStepSwitchCalcASFrame[];
extern void* gVtable_game_ai__QueryKeeseCalcOutCameraAttackPosModule[];
extern void* gVtable_game_ai__QueryKeeseCalcTargetPosAfterAttack[];
extern void* gVtable_game_ai__QueryKotakeKoumeGetConfusionAnimeChangeParam[];
extern void* gVtable_game_ai__QueryLeeverBigCalcContactToDisappear[];
extern void* gVtable_game_ai__QueryLogicGetFloat[];
extern void* gVtable_game_ai__QueryLogicGetFromBase[];
extern void* gVtable_game_ai__QueryMathAddCalc[];
extern void* gVtable_game_ai__QueryMathAddContinuation[];
extern void* gVtable_game_ai__QueryMathCalcInputPositionProjectionToPlane[];
extern void* gVtable_game_ai__QueryMathCalcRayToPlaneHitPos[];
extern void* gVtable_game_ai__QueryMathCalcSquaredDistancePointToLine[];
extern void* gVtable_game_ai__QueryMathCalcVelocityToHitTargetInUniformLinearMotion[];
extern void* gVtable_game_ai__QueryMathChaseVec3fToVec3f[];
extern void* gVtable_game_ai__QueryMathClampS32[];
extern void* gVtable_game_ai__QueryMathRandomS32OnceIgnoreNumber[];
extern void* gVtable_game_ai__QueryMathRepeatF32[];
extern void* gVtable_game_ai__QueryMathRepeatS32[];
extern void* gVtable_game_ai__QueryMiniGameDiggingHoleCalcChaseTargetPos[];
extern void* gVtable_game_ai__QueryMorphaTentacleIsCatchStart[];
extern void* gVtable_game_ai__QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio[];
extern void* gVtable_game_ai__QueryNpcBlockerDebugInfo[];
extern void* gVtable_game_ai__QueryNpcBlockerIsSensorHitAny[];
extern void* gVtable_game_ai__QueryNpcDampe001DebugInfo[];
extern void* gVtable_game_ai__QueryNpcDampe002GetDampeRaceParam[];
extern void* gVtable_game_ai__QueryNpcDampe002GetDampeRaceParamBalloonInfo[];
extern void* gVtable_game_ai__QueryNpcHyliaZeldaAdultDebugInfo[];
extern void* gVtable_game_ai__QueryNpcZoraRutoChildDebugInfo[];
extern void* gVtable_game_ai__QueryOctorokGetShootVel[];
extern void* gVtable_game_ai__QueryParabolaVelocity[];
extern void* gVtable_game_ai__QueryParabolicGetVerticalSpeedTo[];
extern void* gVtable_game_ai__QueryPathFindingNavMeshCharacterCastRay[];
extern void* gVtable_game_ai__QueryPathFindingResolveEdgePenetration[];
extern void* gVtable_game_ai__QueryPathfindingGetVelocityWithCheckDecel[];
extern void* gVtable_game_ai__QueryPathfindingPredictedCornerBegin[];
extern void* gVtable_game_ai__QueryPerceptionFilterConditionBase[];
extern void* gVtable_game_ai__QueryPerceptionIsTagOnFromPerceiveData[];
extern void* gVtable_game_ai__QueryPerimeterDetectorHit[];
extern void* gVtable_game_ai__QueryPerimeterDetectorWallCliffMove[];
extern void* gVtable_game_ai__QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam[];
extern void* gVtable_game_ai__QueryPhysicsCalcConstraintPivotRelativeVelocity[];
extern void* gVtable_game_ai__QueryPhysicsCastRayEntityNoMoveAnimal[];
extern void* gVtable_game_ai__QueryPhysicsGetContactPointIsTagOn[];
extern void* gVtable_game_ai__QueryPhysicsGetLaunchVelocityByTime[];
extern void* gVtable_game_ai__QueryPhysicsGetRigidBodyPosition[];
extern void* gVtable_game_ai__QueryPhysicsHasContactWithinAnySubLayerEntity[];
extern void* gVtable_game_ai__QueryPhysicsIsAnyHitEntity[];
extern void* gVtable_game_ai__QueryPhysicsIsEntityHitSpecific[];
extern void* gVtable_game_ai__QueryPhysicsIsSensorHitToAimTerror[];
extern void* gVtable_game_ai__QueryPhysicsProjectileMotionInitialVelocityToTarget[];
extern void* gVtable_game_ai__QueryPoeBigCalcStartRailIndex[];
extern void* gVtable_game_ai__QueryPoeMegCalcDummyPos[];
extern void* gVtable_game_ai__QueryPoeSpiritGetPartialSyncParam[];
extern void* gVtable_game_ai__QueryPoeTargetPositionOverride[];
extern void* gVtable_game_ai__QueryRiderGetPreGachaInfo[];
extern void* gVtable_game_ai__QueryScrubForestStageGetSharedParamFromManager[];
extern void* gVtable_game_ai__QuerySelectCurveByBool[];
extern void* gVtable_game_ai__QuerySensorHitHasTgHitInfoForRigidBodySensor[];
extern void* gVtable_game_ai__QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo[];
extern void* gVtable_game_ai__QueryShooterGetShootablePositionAndRotation[];
extern void* gVtable_game_ai__QueryShooterGetShootableState[];
extern void* gVtable_game_ai__QuerySoundBasePosInfoProviderPosAndRot[];
extern void* gVtable_game_ai__QueryStepSwitchIsStopOnObject[];
extern void* gVtable_game_ai__QuerySwitchHitBeamosBeamHitBeam[];
extern void* gVtable_game_ai__QueryTargetIsContactSurfaceMaterialAndSubMaterialOn[];
extern void* gVtable_game_ai__QueryTargetIsValidTerrorEmitType[];
extern void* gVtable_game_ai__QueryTektiteGetJumpHight[];
extern void* gVtable_game_ai__QueryTektiteWaitWaterCheck[];
extern void* gVtable_game_ai__QueryTerrorEmitActorDebugInfo[];
extern void* gVtable_game_ai__QueryTwinrovaGetOppositeSidePos[];
extern void* gVtable_game_ai__QueryUIMessageDialogGetState[];
extern void* gVtable_game_ai__QueryVFRCounter[];
extern void* gVtable_game_ai__QueryVolvagiaCalcCircleMoveTargetPos[];
extern void* gVtable_game_ai__QueryVolvagiaGetHolePosNearOrderByInputNumber[];
extern void* gVtable_game_ai__QueryWallmasterSafetyCheckFallAttackPosition[];
extern void* gVtable_game_ai__QueryWorldInfoGetSpecialEnvironment[];
extern void* gVtable_game_ai__HoldBlackboardGetToBase[];
extern void* gVtable_game_ai__Class_84e61f30[];
extern void* gVtable_game_ai__Class_84e61f70[];
extern void* gVtable_game_ai__HoldBlackboardSetToBase[];
extern void* gVtable_game_ai__HoldDebugAppLog[];
extern void* gVtable_game_ai__HoldGameDataEnumCheckOrder[];
extern void* gVtable_game_ai__HoldGameDataIsValidBool[];
extern void* gVtable_game_ai__HoldGameSafetyIsProcessing[];
extern void* gVtable_game_ai__HoldHountedWastelandOutAreaCheck[];
extern void* gVtable_game_ai__HoldMiniGameCuccoLotteryResult[];
extern void* gVtable_game_ai__HoldPoeBigCalcCreateAndRecreateFlag[];
extern void* gVtable_game_ai__HoldWmSetEnvPaletteAreaUnique[];
extern void* gVtable_game_ai__HoldWmSetFixedEnvPalette[];
extern void* gVtable_game_ai__OperateAddIntMulti[];
extern void* gVtable_game_ai__OperateConditionalF32[];
extern void* gVtable_game_ai__TriggerCheckIsReticleRayCastToTheSun[];
extern void* gVtable_game_ai__TriggerGeneralSetBgmLocalPropertyS32[];
extern void* gVtable_game_ai__TriggerGeneralSetBgmPropertyS32[];
extern void* gVtable_game_ai__TriggerResetGraphics[];
extern void* gVtable_game_ai__TriggerUICloseScreen[];
extern void* gVtable_game_ai__SeqExecuteAddGameDataBase[];
extern void* gVtable_game_ai__SeqExecuteAddGameDataFloat[];
extern void* gVtable_game_ai__SeqExecuteAddGameDataInt[];
extern void* gVtable_game_ai__SeqExecuteAddGameDataUInt[];
extern void* gVtable_game_ai__SeqExecuteAddGameDataVector2[];
extern void* gVtable_game_ai__SeqExecuteAddGameDataVector3[];
extern void* gVtable_game_ai__SeqExecuteAddNonStructGameDataBase[];
extern void* gVtable_game_ai__SeqExecuteAddNonStructGameDataUInt[];
extern void* gVtable_game_ai__SeqExecuteAddNonStructGameDataVector2[];
extern void* gVtable_game_ai__SeqExecuteAddNonStructGameDataVector3[];
extern void* gVtable_game_ai__SeqExecuteDebugExecutePrintPropertyString[];
extern void* gVtable_game_ai__SeqExecuteSaveFile[];
extern void* gVtable_game_ai__SeqQueryControllerHoldTimer[];
extern void* gVtable_game_ai__SeqOneShotAddGameDataBase[];
extern void* gVtable_game_ai__SeqOneShotAddGameDataFloat[];
extern void* gVtable_game_ai__SeqOneShotAddGameDataInt[];
extern void* gVtable_game_ai__SeqOneShotAddGameDataUInt[];
extern void* gVtable_game_ai__SeqOneShotAddGameDataVector2[];
extern void* gVtable_game_ai__SeqOneShotAddGameDataVector3[];
extern void* gVtable_game_ai__SeqOneShotAddNonStructGameDataBase[];
extern void* gVtable_game_ai__SeqOneShotAddNonStructGameDataFloat[];
extern void* gVtable_game_ai__SeqOneShotAddNonStructGameDataUInt[];
extern void* gVtable_game_ai__SeqOneShotAddNonStructGameDataVector2[];
extern void* gVtable_game_ai__SeqOneShotAddNonStructGameDataVector3[];
extern void* gVtable_game_ai__SeqOneShotReleaseDucking[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataBase[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataBinary[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataFloat[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataString16[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataString32[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataString64[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataUInt[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataVector2[];
extern void* gVtable_game_ai__SeqOneShotSetGameDataVector3[];
extern void* gVtable_game_ai__SeqOneShotSetNonStructGameDataBase[];
extern void* gVtable_game_ai__SeqOneShotSetNonStructGameDataString32[];
extern void* gVtable_game_ai__SeqOneShotSetNonStructGameDataUInt[];
extern void* gVtable_game_ai__SeqOneShotSetNonStructGameDataVector2[];
extern void* gVtable_game_ai__SeqQueryBlackboardOverwriteParamAddBase[];
extern void* gVtable_game_ai__SeqQueryControllerGetStick[];
extern void* gVtable_game_ai__SeqQueryGetDate[];
extern void* gVtable_game_ai__SeqQueryGetF32FromGameBancParam[];
extern void* gVtable_game_ai__SeqQueryGetGameDataBase[];
extern void* gVtable_game_ai__SeqQueryGetGameDataBoolExp[];
extern void* gVtable_game_ai__SeqQueryGetGameDataString16[];
extern void* gVtable_game_ai__SeqQueryGetGameDataString32[];
extern void* gVtable_game_ai__SeqQueryGetGameDataString64[];
extern void* gVtable_game_ai__SeqQueryGetNonStructGameDataBase[];
extern void* gVtable_game_ai__SeqQueryGetNonStructGameDataString32[];
extern void* gVtable_game_ai__Class_84e92ce8[];
extern void* gVtable_game_ai__Class_84e92d18[];
extern void* gVtable_game_ai__SeqQueryGetVector3iFromGameBancParam[];
extern void* gVtable_game_ai__SeqQueryIsChangeGameDataBase[];
extern void* gVtable_game_ai__SeqQueryIsChangeNonStructGameDataBase[];
extern void* gVtable_game_ai__SeqQueryIsChangeNonStructGameDataEnum[];
extern void* gVtable_game_ai__SeqQueryIsChangeNonStructGameDataInt[];
extern void* gVtable_game_ai__SeqQueryIsExistScreen[];
extern void* gVtable_game_ai__QueryMathGreaterThanF32[];
extern void* gVtable_game_ai__QueryMathLessThanF32[];
extern void* gVtable_game_ai__QueryMathDivS32[];
extern void* gVtable_game_ai__QueryMathGreaterThanS32[];
extern void* gVtable_game_ai__QueryMathLessThanS32[];
extern void* gVtable_game_ai__QueryMathAddU32[];
extern void* gVtable_game_ai__QueryMathSubU32[];
extern void* gVtable_game_ai__QueryMathMulU32[];
extern void* gVtable_game_ai__QueryMathDivU32[];
extern void* gVtable_game_ai__QueryMathGreaterThanU32[];
extern void* gVtable_game_ai__QueryMathLessThanU32[];
}

namespace game::ai {
QueryBSAInterruptSeqSettingsReactionSettings* QueryBSAInterruptSeqSettingsReactionSettings::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAInterruptSeqSettingsReactionSettings), heap, alignof(QueryBSAInterruptSeqSettingsReactionSettings));
    auto* node = new (storage) QueryBSAInterruptSeqSettingsReactionSettings;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAInterruptSeqSettingsReactionSettings;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBigOctoCalcCircle* QueryBigOctoCalcCircle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBigOctoCalcCircle), heap, alignof(QueryBigOctoCalcCircle));
    auto* node = new (storage) QueryBigOctoCalcCircle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBigOctoCalcCircle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBlackboardOverwriteParamAddBase* QueryBlackboardOverwriteParamAddBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBlackboardOverwriteParamAddBase), heap, alignof(QueryBlackboardOverwriteParamAddBase));
    auto* node = new (storage) QueryBlackboardOverwriteParamAddBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBlackboardOverwriteParamAddBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBlueFireHitGround* QueryBlueFireHitGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBlueFireHitGround), heap, alignof(QueryBlueFireHitGround));
    auto* node = new (storage) QueryBlueFireHitGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBlueFireHitGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBombFlowerFruitLogicGetGrassBool* QueryBombFlowerFruitLogicGetGrassBool::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBombFlowerFruitLogicGetGrassBool), heap, alignof(QueryBombFlowerFruitLogicGetGrassBool));
    auto* node = new (storage) QueryBombFlowerFruitLogicGetGrassBool;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBombFlowerFruitLogicGetGrassBool;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoHandGetInterruptInfo* QueryBongoBongoHandGetInterruptInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoHandGetInterruptInfo), heap, alignof(QueryBongoBongoHandGetInterruptInfo));
    auto* node = new (storage) QueryBongoBongoHandGetInterruptInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoHandGetInterruptInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoHandGetWaitPos* QueryBongoBongoHandGetWaitPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoHandGetWaitPos), heap, alignof(QueryBongoBongoHandGetWaitPos));
    auto* node = new (storage) QueryBongoBongoHandGetWaitPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoHandGetWaitPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoIsBeatTiming* QueryBongoBongoIsBeatTiming::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoIsBeatTiming), heap, alignof(QueryBongoBongoIsBeatTiming));
    auto* node = new (storage) QueryBongoBongoIsBeatTiming;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoIsBeatTiming;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcCapstanMoveSpeed* QueryCalcCapstanMoveSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcCapstanMoveSpeed), heap, alignof(QueryCalcCapstanMoveSpeed));
    auto* node = new (storage) QueryCalcCapstanMoveSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcCapstanMoveSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcClampMapping* QueryCalcClampMapping::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcClampMapping), heap, alignof(QueryCalcClampMapping));
    auto* node = new (storage) QueryCalcClampMapping;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcClampMapping;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcMathTargetPosAndSpeedToVelocity* QueryCalcMathTargetPosAndSpeedToVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcMathTargetPosAndSpeedToVelocity), heap, alignof(QueryCalcMathTargetPosAndSpeedToVelocity));
    auto* node = new (storage) QueryCalcMathTargetPosAndSpeedToVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcMathTargetPosAndSpeedToVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcMathTargetRotAndSpeedToVelocity* QueryCalcMathTargetRotAndSpeedToVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcMathTargetRotAndSpeedToVelocity), heap, alignof(QueryCalcMathTargetRotAndSpeedToVelocity));
    auto* node = new (storage) QueryCalcMathTargetRotAndSpeedToVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcMathTargetRotAndSpeedToVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcMoveSpeedCurveParamSpeed* QueryCalcMoveSpeedCurveParamSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcMoveSpeedCurveParamSpeed), heap, alignof(QueryCalcMoveSpeedCurveParamSpeed));
    auto* node = new (storage) QueryCalcMoveSpeedCurveParamSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcMoveSpeedCurveParamSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcReflectVector* QueryCalcReflectVector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcReflectVector), heap, alignof(QueryCalcReflectVector));
    auto* node = new (storage) QueryCalcReflectVector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcReflectVector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcRollingRockVelocity* QueryCalcRollingRockVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcRollingRockVelocity), heap, alignof(QueryCalcRollingRockVelocity));
    auto* node = new (storage) QueryCalcRollingRockVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcRollingRockVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcVertivalVector* QueryCalcVertivalVector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcVertivalVector), heap, alignof(QueryCalcVertivalVector));
    auto* node = new (storage) QueryCalcVertivalVector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcVertivalVector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckCliffRayCast* QueryCheckCliffRayCast::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckCliffRayCast), heap, alignof(QueryCheckCliffRayCast));
    auto* node = new (storage) QueryCheckCliffRayCast;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckCliffRayCast;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryControllerGetStick* QueryControllerGetStick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryControllerGetStick), heap, alignof(QueryControllerGetStick));
    auto* node = new (storage) QueryControllerGetStick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryControllerGetStick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCuccoDebugInfo* QueryCuccoDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCuccoDebugInfo), heap, alignof(QueryCuccoDebugInfo));
    auto* node = new (storage) QueryCuccoDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCuccoDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCurveCalcIntegral* QueryCurveCalcIntegral::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCurveCalcIntegral), heap, alignof(QueryCurveCalcIntegral));
    auto* node = new (storage) QueryCurveCalcIntegral;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCurveCalcIntegral;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDarkLinkGetPlayerInfo* QueryDarkLinkGetPlayerInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDarkLinkGetPlayerInfo), heap, alignof(QueryDarkLinkGetPlayerInfo));
    auto* node = new (storage) QueryDarkLinkGetPlayerInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDarkLinkGetPlayerInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossDodongoGetRollingAttackMoveParam* QueryDungeonBossDodongoGetRollingAttackMoveParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossDodongoGetRollingAttackMoveParam), heap, alignof(QueryDungeonBossDodongoGetRollingAttackMoveParam));
    auto* node = new (storage) QueryDungeonBossDodongoGetRollingAttackMoveParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossDodongoGetRollingAttackMoveParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossDodongoSelectNextCornerNumber* QueryDungeonBossDodongoSelectNextCornerNumber::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossDodongoSelectNextCornerNumber), heap, alignof(QueryDungeonBossDodongoSelectNextCornerNumber));
    auto* node = new (storage) QueryDungeonBossDodongoSelectNextCornerNumber;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossDodongoSelectNextCornerNumber;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossGanonCalcFinalDownDirectionAngle* QueryDungeonBossGanonCalcFinalDownDirectionAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossGanonCalcFinalDownDirectionAngle), heap, alignof(QueryDungeonBossGanonCalcFinalDownDirectionAngle));
    auto* node = new (storage) QueryDungeonBossGanonCalcFinalDownDirectionAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossGanonCalcFinalDownDirectionAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossGanonCalcShockSquirtMaxLengthRate* QueryDungeonBossGanonCalcShockSquirtMaxLengthRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossGanonCalcShockSquirtMaxLengthRate), heap, alignof(QueryDungeonBossGanonCalcShockSquirtMaxLengthRate));
    auto* node = new (storage) QueryDungeonBossGanonCalcShockSquirtMaxLengthRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossGanonCalcShockSquirtMaxLengthRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsAtHit* QueryEquipmentUserIsAtHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsAtHit), heap, alignof(QueryEquipmentUserIsAtHit));
    auto* node = new (storage) QueryEquipmentUserIsAtHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsAtHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFindNearestTraversableFace* QueryFindNearestTraversableFace::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFindNearestTraversableFace), heap, alignof(QueryFindNearestTraversableFace));
    auto* node = new (storage) QueryFindNearestTraversableFace;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFindNearestTraversableFace;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFlareDancerCalcKnockBackVelocity* QueryFlareDancerCalcKnockBackVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFlareDancerCalcKnockBackVelocity), heap, alignof(QueryFlareDancerCalcKnockBackVelocity));
    auto* node = new (storage) QueryFlareDancerCalcKnockBackVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFlareDancerCalcKnockBackVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFlareDancerShootFireBallAngleCorrection* QueryFlareDancerShootFireBallAngleCorrection::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFlareDancerShootFireBallAngleCorrection), heap, alignof(QueryFlareDancerShootFireBallAngleCorrection));
    auto* node = new (storage) QueryFlareDancerShootFireBallAngleCorrection;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFlareDancerShootFireBallAngleCorrection;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFloatFloorSpawnPos* QueryFloatFloorSpawnPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFloatFloorSpawnPos), heap, alignof(QueryFloatFloorSpawnPos));
    auto* node = new (storage) QueryFloatFloorSpawnPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFloatFloorSpawnPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFloormasterCheckWallInRushAttack* QueryFloormasterCheckWallInRushAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFloormasterCheckWallInRushAttack), heap, alignof(QueryFloormasterCheckWallInRushAttack));
    auto* node = new (storage) QueryFloormasterCheckWallInRushAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFloormasterCheckWallInRushAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetAgonyStoneParam* QueryGetAgonyStoneParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetAgonyStoneParam), heap, alignof(QueryGetAgonyStoneParam));
    auto* node = new (storage) QueryGetAgonyStoneParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetAgonyStoneParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetFloatingBaseHeight* QueryGetFloatingBaseHeight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetFloatingBaseHeight), heap, alignof(QueryGetFloatingBaseHeight));
    auto* node = new (storage) QueryGetFloatingBaseHeight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetFloatingBaseHeight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetGameDataBase* QueryGetGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetGameDataBase), heap, alignof(QueryGetGameDataBase));
    auto* node = new (storage) QueryGetGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetIsExistInterestEmitTypeToPerceptionData* QueryGetIsExistInterestEmitTypeToPerceptionData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetIsExistInterestEmitTypeToPerceptionData), heap, alignof(QueryGetIsExistInterestEmitTypeToPerceptionData));
    auto* node = new (storage) QueryGetIsExistInterestEmitTypeToPerceptionData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetIsExistInterestEmitTypeToPerceptionData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetMessageDataForTargetDiscovered* QueryGetMessageDataForTargetDiscovered::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetMessageDataForTargetDiscovered), heap, alignof(QueryGetMessageDataForTargetDiscovered));
    auto* node = new (storage) QueryGetMessageDataForTargetDiscovered;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetMessageDataForTargetDiscovered;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetNearestMemoryDataBase* QueryGetNearestMemoryDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetNearestMemoryDataBase), heap, alignof(QueryGetNearestMemoryDataBase));
    auto* node = new (storage) QueryGetNearestMemoryDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetNearestMemoryDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetNonStructGameDataBase* QueryGetNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetNonStructGameDataBase), heap, alignof(QueryGetNonStructGameDataBase));
    auto* node = new (storage) QueryGetNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetNonStructGameDataUInt* QueryGetNonStructGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetNonStructGameDataUInt), heap, alignof(QueryGetNonStructGameDataUInt));
    auto* node = new (storage) QueryGetNonStructGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetNonStructGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetPlayedOcarinaInfo* QueryGetPlayedOcarinaInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetPlayedOcarinaInfo), heap, alignof(QueryGetPlayedOcarinaInfo));
    auto* node = new (storage) QueryGetPlayedOcarinaInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetPlayedOcarinaInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGetReferenceLinkDstTransceiverId* QueryGetReferenceLinkDstTransceiverId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGetReferenceLinkDstTransceiverId), heap, alignof(QueryGetReferenceLinkDstTransceiverId));
    auto* node = new (storage) QueryGetReferenceLinkDstTransceiverId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGetReferenceLinkDstTransceiverId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGraphicsSearchPlaceMentLightAndGetParam* QueryGraphicsSearchPlaceMentLightAndGetParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGraphicsSearchPlaceMentLightAndGetParam), heap, alignof(QueryGraphicsSearchPlaceMentLightAndGetParam));
    auto* node = new (storage) QueryGraphicsSearchPlaceMentLightAndGetParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGraphicsSearchPlaceMentLightAndGetParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryHammerSwitchIsHitOnAttack* QueryHammerSwitchIsHitOnAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryHammerSwitchIsHitOnAttack), heap, alignof(QueryHammerSwitchIsHitOnAttack));
    auto* node = new (storage) QueryHammerSwitchIsHitOnAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryHammerSwitchIsHitOnAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryInsideVHDistDirBase* QueryInsideVHDistDirBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryInsideVHDistDirBase), heap, alignof(QueryInsideVHDistDirBase));
    auto* node = new (storage) QueryInsideVHDistDirBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryInsideVHDistDirBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryInstanceGameDataGetBool* QueryInstanceGameDataGetBool::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryInstanceGameDataGetBool), heap, alignof(QueryInstanceGameDataGetBool));
    auto* node = new (storage) QueryInstanceGameDataGetBool;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryInstanceGameDataGetBool;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsContactPlayerEquipBoots* QueryIsContactPlayerEquipBoots::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsContactPlayerEquipBoots), heap, alignof(QueryIsContactPlayerEquipBoots));
    auto* node = new (storage) QueryIsContactPlayerEquipBoots;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsContactPlayerEquipBoots;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsEventStarter* QueryIsEventStarter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsEventStarter), heap, alignof(QueryIsEventStarter));
    auto* node = new (storage) QueryIsEventStarter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsEventStarter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsHitToBlueFire* QueryIsHitToBlueFire::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsHitToBlueFire), heap, alignof(QueryIsHitToBlueFire));
    auto* node = new (storage) QueryIsHitToBlueFire;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsHitToBlueFire;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsJustAvoidForLizalfos* QueryIsJustAvoidForLizalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsJustAvoidForLizalfos), heap, alignof(QueryIsJustAvoidForLizalfos));
    auto* node = new (storage) QueryIsJustAvoidForLizalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsJustAvoidForLizalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsJustAvoidForMiddleBossGerudoThief* QueryIsJustAvoidForMiddleBossGerudoThief::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsJustAvoidForMiddleBossGerudoThief), heap, alignof(QueryIsJustAvoidForMiddleBossGerudoThief));
    auto* node = new (storage) QueryIsJustAvoidForMiddleBossGerudoThief;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsJustAvoidForMiddleBossGerudoThief;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsLostChaseTargetActor* QueryIsLostChaseTargetActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsLostChaseTargetActor), heap, alignof(QueryIsLostChaseTargetActor));
    auto* node = new (storage) QueryIsLostChaseTargetActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsLostChaseTargetActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryIsPosInVerticalRangeToTargetPos* QueryIsPosInVerticalRangeToTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryIsPosInVerticalRangeToTargetPos), heap, alignof(QueryIsPosInVerticalRangeToTargetPos));
    auto* node = new (storage) QueryIsPosInVerticalRangeToTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryIsPosInVerticalRangeToTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryJabuJabuStepSwitchCalcASFrame* QueryJabuJabuStepSwitchCalcASFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryJabuJabuStepSwitchCalcASFrame), heap, alignof(QueryJabuJabuStepSwitchCalcASFrame));
    auto* node = new (storage) QueryJabuJabuStepSwitchCalcASFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryJabuJabuStepSwitchCalcASFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKeeseCalcOutCameraAttackPosModule* QueryKeeseCalcOutCameraAttackPosModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKeeseCalcOutCameraAttackPosModule), heap, alignof(QueryKeeseCalcOutCameraAttackPosModule));
    auto* node = new (storage) QueryKeeseCalcOutCameraAttackPosModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKeeseCalcOutCameraAttackPosModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKeeseCalcTargetPosAfterAttack* QueryKeeseCalcTargetPosAfterAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKeeseCalcTargetPosAfterAttack), heap, alignof(QueryKeeseCalcTargetPosAfterAttack));
    auto* node = new (storage) QueryKeeseCalcTargetPosAfterAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKeeseCalcTargetPosAfterAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryKotakeKoumeGetConfusionAnimeChangeParam* QueryKotakeKoumeGetConfusionAnimeChangeParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryKotakeKoumeGetConfusionAnimeChangeParam), heap, alignof(QueryKotakeKoumeGetConfusionAnimeChangeParam));
    auto* node = new (storage) QueryKotakeKoumeGetConfusionAnimeChangeParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryKotakeKoumeGetConfusionAnimeChangeParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLeeverBigCalcContactToDisappear* QueryLeeverBigCalcContactToDisappear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLeeverBigCalcContactToDisappear), heap, alignof(QueryLeeverBigCalcContactToDisappear));
    auto* node = new (storage) QueryLeeverBigCalcContactToDisappear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLeeverBigCalcContactToDisappear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLogicGetFloat* QueryLogicGetFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLogicGetFloat), heap, alignof(QueryLogicGetFloat));
    auto* node = new (storage) QueryLogicGetFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLogicGetFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryLogicGetFromBase* QueryLogicGetFromBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryLogicGetFromBase), heap, alignof(QueryLogicGetFromBase));
    auto* node = new (storage) QueryLogicGetFromBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryLogicGetFromBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAddCalc* QueryMathAddCalc::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAddCalc), heap, alignof(QueryMathAddCalc));
    auto* node = new (storage) QueryMathAddCalc;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAddCalc;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAddContinuation* QueryMathAddContinuation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAddContinuation), heap, alignof(QueryMathAddContinuation));
    auto* node = new (storage) QueryMathAddContinuation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAddContinuation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathCalcInputPositionProjectionToPlane* QueryMathCalcInputPositionProjectionToPlane::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathCalcInputPositionProjectionToPlane), heap, alignof(QueryMathCalcInputPositionProjectionToPlane));
    auto* node = new (storage) QueryMathCalcInputPositionProjectionToPlane;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathCalcInputPositionProjectionToPlane;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathCalcRayToPlaneHitPos* QueryMathCalcRayToPlaneHitPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathCalcRayToPlaneHitPos), heap, alignof(QueryMathCalcRayToPlaneHitPos));
    auto* node = new (storage) QueryMathCalcRayToPlaneHitPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathCalcRayToPlaneHitPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathCalcSquaredDistancePointToLine* QueryMathCalcSquaredDistancePointToLine::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathCalcSquaredDistancePointToLine), heap, alignof(QueryMathCalcSquaredDistancePointToLine));
    auto* node = new (storage) QueryMathCalcSquaredDistancePointToLine;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathCalcSquaredDistancePointToLine;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathCalcVelocityToHitTargetInUniformLinearMotion* QueryMathCalcVelocityToHitTargetInUniformLinearMotion::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathCalcVelocityToHitTargetInUniformLinearMotion), heap, alignof(QueryMathCalcVelocityToHitTargetInUniformLinearMotion));
    auto* node = new (storage) QueryMathCalcVelocityToHitTargetInUniformLinearMotion;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathCalcVelocityToHitTargetInUniformLinearMotion;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathChaseVec3fToVec3f* QueryMathChaseVec3fToVec3f::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathChaseVec3fToVec3f), heap, alignof(QueryMathChaseVec3fToVec3f));
    auto* node = new (storage) QueryMathChaseVec3fToVec3f;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathChaseVec3fToVec3f;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathClampS32* QueryMathClampS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathClampS32), heap, alignof(QueryMathClampS32));
    auto* node = new (storage) QueryMathClampS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathClampS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathRandomS32OnceIgnoreNumber* QueryMathRandomS32OnceIgnoreNumber::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathRandomS32OnceIgnoreNumber), heap, alignof(QueryMathRandomS32OnceIgnoreNumber));
    auto* node = new (storage) QueryMathRandomS32OnceIgnoreNumber;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathRandomS32OnceIgnoreNumber;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathRepeatF32* QueryMathRepeatF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathRepeatF32), heap, alignof(QueryMathRepeatF32));
    auto* node = new (storage) QueryMathRepeatF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathRepeatF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathRepeatS32* QueryMathRepeatS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathRepeatS32), heap, alignof(QueryMathRepeatS32));
    auto* node = new (storage) QueryMathRepeatS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathRepeatS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMiniGameDiggingHoleCalcChaseTargetPos* QueryMiniGameDiggingHoleCalcChaseTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMiniGameDiggingHoleCalcChaseTargetPos), heap, alignof(QueryMiniGameDiggingHoleCalcChaseTargetPos));
    auto* node = new (storage) QueryMiniGameDiggingHoleCalcChaseTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMiniGameDiggingHoleCalcChaseTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMorphaTentacleIsCatchStart* QueryMorphaTentacleIsCatchStart::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMorphaTentacleIsCatchStart), heap, alignof(QueryMorphaTentacleIsCatchStart));
    auto* node = new (storage) QueryMorphaTentacleIsCatchStart;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMorphaTentacleIsCatchStart;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio* QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio), heap, alignof(QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio));
    auto* node = new (storage) QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcBlockerDebugInfo* QueryNpcBlockerDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcBlockerDebugInfo), heap, alignof(QueryNpcBlockerDebugInfo));
    auto* node = new (storage) QueryNpcBlockerDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcBlockerDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcBlockerIsSensorHitAny* QueryNpcBlockerIsSensorHitAny::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcBlockerIsSensorHitAny), heap, alignof(QueryNpcBlockerIsSensorHitAny));
    auto* node = new (storage) QueryNpcBlockerIsSensorHitAny;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcBlockerIsSensorHitAny;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDampe001DebugInfo* QueryNpcDampe001DebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDampe001DebugInfo), heap, alignof(QueryNpcDampe001DebugInfo));
    auto* node = new (storage) QueryNpcDampe001DebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDampe001DebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDampe002GetDampeRaceParam* QueryNpcDampe002GetDampeRaceParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDampe002GetDampeRaceParam), heap, alignof(QueryNpcDampe002GetDampeRaceParam));
    auto* node = new (storage) QueryNpcDampe002GetDampeRaceParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDampe002GetDampeRaceParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcDampe002GetDampeRaceParamBalloonInfo* QueryNpcDampe002GetDampeRaceParamBalloonInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcDampe002GetDampeRaceParamBalloonInfo), heap, alignof(QueryNpcDampe002GetDampeRaceParamBalloonInfo));
    auto* node = new (storage) QueryNpcDampe002GetDampeRaceParamBalloonInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcDampe002GetDampeRaceParamBalloonInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcHyliaZeldaAdultDebugInfo* QueryNpcHyliaZeldaAdultDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcHyliaZeldaAdultDebugInfo), heap, alignof(QueryNpcHyliaZeldaAdultDebugInfo));
    auto* node = new (storage) QueryNpcHyliaZeldaAdultDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcHyliaZeldaAdultDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryNpcZoraRutoChildDebugInfo* QueryNpcZoraRutoChildDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryNpcZoraRutoChildDebugInfo), heap, alignof(QueryNpcZoraRutoChildDebugInfo));
    auto* node = new (storage) QueryNpcZoraRutoChildDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryNpcZoraRutoChildDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryOctorokGetShootVel* QueryOctorokGetShootVel::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryOctorokGetShootVel), heap, alignof(QueryOctorokGetShootVel));
    auto* node = new (storage) QueryOctorokGetShootVel;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryOctorokGetShootVel;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryParabolaVelocity* QueryParabolaVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryParabolaVelocity), heap, alignof(QueryParabolaVelocity));
    auto* node = new (storage) QueryParabolaVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryParabolaVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryParabolicGetVerticalSpeedTo* QueryParabolicGetVerticalSpeedTo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryParabolicGetVerticalSpeedTo), heap, alignof(QueryParabolicGetVerticalSpeedTo));
    auto* node = new (storage) QueryParabolicGetVerticalSpeedTo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryParabolicGetVerticalSpeedTo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathFindingNavMeshCharacterCastRay* QueryPathFindingNavMeshCharacterCastRay::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathFindingNavMeshCharacterCastRay), heap, alignof(QueryPathFindingNavMeshCharacterCastRay));
    auto* node = new (storage) QueryPathFindingNavMeshCharacterCastRay;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathFindingNavMeshCharacterCastRay;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathFindingResolveEdgePenetration* QueryPathFindingResolveEdgePenetration::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathFindingResolveEdgePenetration), heap, alignof(QueryPathFindingResolveEdgePenetration));
    auto* node = new (storage) QueryPathFindingResolveEdgePenetration;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathFindingResolveEdgePenetration;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingGetVelocityWithCheckDecel* QueryPathfindingGetVelocityWithCheckDecel::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingGetVelocityWithCheckDecel), heap, alignof(QueryPathfindingGetVelocityWithCheckDecel));
    auto* node = new (storage) QueryPathfindingGetVelocityWithCheckDecel;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingGetVelocityWithCheckDecel;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPathfindingPredictedCornerBegin* QueryPathfindingPredictedCornerBegin::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPathfindingPredictedCornerBegin), heap, alignof(QueryPathfindingPredictedCornerBegin));
    auto* node = new (storage) QueryPathfindingPredictedCornerBegin;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPathfindingPredictedCornerBegin;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionFilterConditionBase* QueryPerceptionFilterConditionBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionFilterConditionBase), heap, alignof(QueryPerceptionFilterConditionBase));
    auto* node = new (storage) QueryPerceptionFilterConditionBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionFilterConditionBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerceptionIsTagOnFromPerceiveData* QueryPerceptionIsTagOnFromPerceiveData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerceptionIsTagOnFromPerceiveData), heap, alignof(QueryPerceptionIsTagOnFromPerceiveData));
    auto* node = new (storage) QueryPerceptionIsTagOnFromPerceiveData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerceptionIsTagOnFromPerceiveData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerimeterDetectorHit* QueryPerimeterDetectorHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerimeterDetectorHit), heap, alignof(QueryPerimeterDetectorHit));
    auto* node = new (storage) QueryPerimeterDetectorHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerimeterDetectorHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPerimeterDetectorWallCliffMove* QueryPerimeterDetectorWallCliffMove::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPerimeterDetectorWallCliffMove), heap, alignof(QueryPerimeterDetectorWallCliffMove));
    auto* node = new (storage) QueryPerimeterDetectorWallCliffMove;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPerimeterDetectorWallCliffMove;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam* QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam), heap, alignof(QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam));
    auto* node = new (storage) QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCalcConstraintPivotRelativeVelocity* QueryPhysicsCalcConstraintPivotRelativeVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCalcConstraintPivotRelativeVelocity), heap, alignof(QueryPhysicsCalcConstraintPivotRelativeVelocity));
    auto* node = new (storage) QueryPhysicsCalcConstraintPivotRelativeVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCalcConstraintPivotRelativeVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsCastRayEntityNoMoveAnimal* QueryPhysicsCastRayEntityNoMoveAnimal::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsCastRayEntityNoMoveAnimal), heap, alignof(QueryPhysicsCastRayEntityNoMoveAnimal));
    auto* node = new (storage) QueryPhysicsCastRayEntityNoMoveAnimal;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsCastRayEntityNoMoveAnimal;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetContactPointIsTagOn* QueryPhysicsGetContactPointIsTagOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetContactPointIsTagOn), heap, alignof(QueryPhysicsGetContactPointIsTagOn));
    auto* node = new (storage) QueryPhysicsGetContactPointIsTagOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetContactPointIsTagOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetLaunchVelocityByTime* QueryPhysicsGetLaunchVelocityByTime::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetLaunchVelocityByTime), heap, alignof(QueryPhysicsGetLaunchVelocityByTime));
    auto* node = new (storage) QueryPhysicsGetLaunchVelocityByTime;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetLaunchVelocityByTime;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsGetRigidBodyPosition* QueryPhysicsGetRigidBodyPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsGetRigidBodyPosition), heap, alignof(QueryPhysicsGetRigidBodyPosition));
    auto* node = new (storage) QueryPhysicsGetRigidBodyPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsGetRigidBodyPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsHasContactWithinAnySubLayerEntity* QueryPhysicsHasContactWithinAnySubLayerEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsHasContactWithinAnySubLayerEntity), heap, alignof(QueryPhysicsHasContactWithinAnySubLayerEntity));
    auto* node = new (storage) QueryPhysicsHasContactWithinAnySubLayerEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsHasContactWithinAnySubLayerEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsAnyHitEntity* QueryPhysicsIsAnyHitEntity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsAnyHitEntity), heap, alignof(QueryPhysicsIsAnyHitEntity));
    auto* node = new (storage) QueryPhysicsIsAnyHitEntity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsAnyHitEntity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsEntityHitSpecific* QueryPhysicsIsEntityHitSpecific::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsEntityHitSpecific), heap, alignof(QueryPhysicsIsEntityHitSpecific));
    auto* node = new (storage) QueryPhysicsIsEntityHitSpecific;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsEntityHitSpecific;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsIsSensorHitToAimTerror* QueryPhysicsIsSensorHitToAimTerror::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsIsSensorHitToAimTerror), heap, alignof(QueryPhysicsIsSensorHitToAimTerror));
    auto* node = new (storage) QueryPhysicsIsSensorHitToAimTerror;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsIsSensorHitToAimTerror;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPhysicsProjectileMotionInitialVelocityToTarget* QueryPhysicsProjectileMotionInitialVelocityToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPhysicsProjectileMotionInitialVelocityToTarget), heap, alignof(QueryPhysicsProjectileMotionInitialVelocityToTarget));
    auto* node = new (storage) QueryPhysicsProjectileMotionInitialVelocityToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPhysicsProjectileMotionInitialVelocityToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeBigCalcStartRailIndex* QueryPoeBigCalcStartRailIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeBigCalcStartRailIndex), heap, alignof(QueryPoeBigCalcStartRailIndex));
    auto* node = new (storage) QueryPoeBigCalcStartRailIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeBigCalcStartRailIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeMegCalcDummyPos* QueryPoeMegCalcDummyPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeMegCalcDummyPos), heap, alignof(QueryPoeMegCalcDummyPos));
    auto* node = new (storage) QueryPoeMegCalcDummyPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeMegCalcDummyPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeSpiritGetPartialSyncParam* QueryPoeSpiritGetPartialSyncParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeSpiritGetPartialSyncParam), heap, alignof(QueryPoeSpiritGetPartialSyncParam));
    auto* node = new (storage) QueryPoeSpiritGetPartialSyncParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeSpiritGetPartialSyncParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryPoeTargetPositionOverride* QueryPoeTargetPositionOverride::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryPoeTargetPositionOverride), heap, alignof(QueryPoeTargetPositionOverride));
    auto* node = new (storage) QueryPoeTargetPositionOverride;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryPoeTargetPositionOverride;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryRiderGetPreGachaInfo* QueryRiderGetPreGachaInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryRiderGetPreGachaInfo), heap, alignof(QueryRiderGetPreGachaInfo));
    auto* node = new (storage) QueryRiderGetPreGachaInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__QueryRiderGetPreGachaInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryScrubForestStageGetSharedParamFromManager* QueryScrubForestStageGetSharedParamFromManager::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryScrubForestStageGetSharedParamFromManager), heap, alignof(QueryScrubForestStageGetSharedParamFromManager));
    auto* node = new (storage) QueryScrubForestStageGetSharedParamFromManager;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryScrubForestStageGetSharedParamFromManager;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySelectCurveByBool* QuerySelectCurveByBool::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySelectCurveByBool), heap, alignof(QuerySelectCurveByBool));
    auto* node = new (storage) QuerySelectCurveByBool;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySelectCurveByBool;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitHasTgHitInfoForRigidBodySensor* QuerySensorHitHasTgHitInfoForRigidBodySensor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitHasTgHitInfoForRigidBodySensor), heap, alignof(QuerySensorHitHasTgHitInfoForRigidBodySensor));
    auto* node = new (storage) QuerySensorHitHasTgHitInfoForRigidBodySensor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitHasTgHitInfoForRigidBodySensor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo* QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo), heap, alignof(QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo));
    auto* node = new (storage) QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShooterGetShootablePositionAndRotation* QueryShooterGetShootablePositionAndRotation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShooterGetShootablePositionAndRotation), heap, alignof(QueryShooterGetShootablePositionAndRotation));
    auto* node = new (storage) QueryShooterGetShootablePositionAndRotation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShooterGetShootablePositionAndRotation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryShooterGetShootableState* QueryShooterGetShootableState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryShooterGetShootableState), heap, alignof(QueryShooterGetShootableState));
    auto* node = new (storage) QueryShooterGetShootableState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryShooterGetShootableState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySoundBasePosInfoProviderPosAndRot* QuerySoundBasePosInfoProviderPosAndRot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySoundBasePosInfoProviderPosAndRot), heap, alignof(QuerySoundBasePosInfoProviderPosAndRot));
    auto* node = new (storage) QuerySoundBasePosInfoProviderPosAndRot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySoundBasePosInfoProviderPosAndRot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryStepSwitchIsStopOnObject* QueryStepSwitchIsStopOnObject::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryStepSwitchIsStopOnObject), heap, alignof(QueryStepSwitchIsStopOnObject));
    auto* node = new (storage) QueryStepSwitchIsStopOnObject;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryStepSwitchIsStopOnObject;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QuerySwitchHitBeamosBeamHitBeam* QuerySwitchHitBeamosBeamHitBeam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QuerySwitchHitBeamosBeamHitBeam), heap, alignof(QuerySwitchHitBeamosBeamHitBeam));
    auto* node = new (storage) QuerySwitchHitBeamosBeamHitBeam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QuerySwitchHitBeamosBeamHitBeam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsContactSurfaceMaterialAndSubMaterialOn* QueryTargetIsContactSurfaceMaterialAndSubMaterialOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsContactSurfaceMaterialAndSubMaterialOn), heap, alignof(QueryTargetIsContactSurfaceMaterialAndSubMaterialOn));
    auto* node = new (storage) QueryTargetIsContactSurfaceMaterialAndSubMaterialOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsContactSurfaceMaterialAndSubMaterialOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTargetIsValidTerrorEmitType* QueryTargetIsValidTerrorEmitType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTargetIsValidTerrorEmitType), heap, alignof(QueryTargetIsValidTerrorEmitType));
    auto* node = new (storage) QueryTargetIsValidTerrorEmitType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTargetIsValidTerrorEmitType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTektiteGetJumpHight* QueryTektiteGetJumpHight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTektiteGetJumpHight), heap, alignof(QueryTektiteGetJumpHight));
    auto* node = new (storage) QueryTektiteGetJumpHight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTektiteGetJumpHight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTektiteWaitWaterCheck* QueryTektiteWaitWaterCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTektiteWaitWaterCheck), heap, alignof(QueryTektiteWaitWaterCheck));
    auto* node = new (storage) QueryTektiteWaitWaterCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTektiteWaitWaterCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTerrorEmitActorDebugInfo* QueryTerrorEmitActorDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTerrorEmitActorDebugInfo), heap, alignof(QueryTerrorEmitActorDebugInfo));
    auto* node = new (storage) QueryTerrorEmitActorDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTerrorEmitActorDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryTwinrovaGetOppositeSidePos* QueryTwinrovaGetOppositeSidePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryTwinrovaGetOppositeSidePos), heap, alignof(QueryTwinrovaGetOppositeSidePos));
    auto* node = new (storage) QueryTwinrovaGetOppositeSidePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryTwinrovaGetOppositeSidePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryUIMessageDialogGetState* QueryUIMessageDialogGetState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryUIMessageDialogGetState), heap, alignof(QueryUIMessageDialogGetState));
    auto* node = new (storage) QueryUIMessageDialogGetState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryUIMessageDialogGetState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVFRCounter* QueryVFRCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVFRCounter), heap, alignof(QueryVFRCounter));
    auto* node = new (storage) QueryVFRCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVFRCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolvagiaCalcCircleMoveTargetPos* QueryVolvagiaCalcCircleMoveTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolvagiaCalcCircleMoveTargetPos), heap, alignof(QueryVolvagiaCalcCircleMoveTargetPos));
    auto* node = new (storage) QueryVolvagiaCalcCircleMoveTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolvagiaCalcCircleMoveTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryVolvagiaGetHolePosNearOrderByInputNumber* QueryVolvagiaGetHolePosNearOrderByInputNumber::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryVolvagiaGetHolePosNearOrderByInputNumber), heap, alignof(QueryVolvagiaGetHolePosNearOrderByInputNumber));
    auto* node = new (storage) QueryVolvagiaGetHolePosNearOrderByInputNumber;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__QueryVolvagiaGetHolePosNearOrderByInputNumber;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWallmasterSafetyCheckFallAttackPosition* QueryWallmasterSafetyCheckFallAttackPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWallmasterSafetyCheckFallAttackPosition), heap, alignof(QueryWallmasterSafetyCheckFallAttackPosition));
    auto* node = new (storage) QueryWallmasterSafetyCheckFallAttackPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWallmasterSafetyCheckFallAttackPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryWorldInfoGetSpecialEnvironment* QueryWorldInfoGetSpecialEnvironment::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryWorldInfoGetSpecialEnvironment), heap, alignof(QueryWorldInfoGetSpecialEnvironment));
    auto* node = new (storage) QueryWorldInfoGetSpecialEnvironment;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__QueryWorldInfoGetSpecialEnvironment;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldBlackboardGetToBase* HoldBlackboardGetToBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldBlackboardGetToBase), heap, alignof(HoldBlackboardGetToBase));
    auto* node = new (storage) HoldBlackboardGetToBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldBlackboardGetToBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e61f30* Class_84e61f30::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e61f30), heap, alignof(Class_84e61f30));
    auto* node = new (storage) Class_84e61f30;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e61f30;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e61f70* Class_84e61f70::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e61f70), heap, alignof(Class_84e61f70));
    auto* node = new (storage) Class_84e61f70;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e61f70;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldBlackboardSetToBase* HoldBlackboardSetToBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldBlackboardSetToBase), heap, alignof(HoldBlackboardSetToBase));
    auto* node = new (storage) HoldBlackboardSetToBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldBlackboardSetToBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldDebugAppLog* HoldDebugAppLog::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldDebugAppLog), heap, alignof(HoldDebugAppLog));
    auto* node = new (storage) HoldDebugAppLog;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__HoldDebugAppLog;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldGameDataEnumCheckOrder* HoldGameDataEnumCheckOrder::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldGameDataEnumCheckOrder), heap, alignof(HoldGameDataEnumCheckOrder));
    auto* node = new (storage) HoldGameDataEnumCheckOrder;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__HoldGameDataEnumCheckOrder;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldGameDataIsValidBool* HoldGameDataIsValidBool::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldGameDataIsValidBool), heap, alignof(HoldGameDataIsValidBool));
    auto* node = new (storage) HoldGameDataIsValidBool;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldGameDataIsValidBool;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldGameSafetyIsProcessing* HoldGameSafetyIsProcessing::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldGameSafetyIsProcessing), heap, alignof(HoldGameSafetyIsProcessing));
    auto* node = new (storage) HoldGameSafetyIsProcessing;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__HoldGameSafetyIsProcessing;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldHountedWastelandOutAreaCheck* HoldHountedWastelandOutAreaCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldHountedWastelandOutAreaCheck), heap, alignof(HoldHountedWastelandOutAreaCheck));
    auto* node = new (storage) HoldHountedWastelandOutAreaCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldHountedWastelandOutAreaCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldMiniGameCuccoLotteryResult* HoldMiniGameCuccoLotteryResult::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldMiniGameCuccoLotteryResult), heap, alignof(HoldMiniGameCuccoLotteryResult));
    auto* node = new (storage) HoldMiniGameCuccoLotteryResult;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__HoldMiniGameCuccoLotteryResult;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldPoeBigCalcCreateAndRecreateFlag* HoldPoeBigCalcCreateAndRecreateFlag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldPoeBigCalcCreateAndRecreateFlag), heap, alignof(HoldPoeBigCalcCreateAndRecreateFlag));
    auto* node = new (storage) HoldPoeBigCalcCreateAndRecreateFlag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__HoldPoeBigCalcCreateAndRecreateFlag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetEnvPaletteAreaUnique* HoldWmSetEnvPaletteAreaUnique::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetEnvPaletteAreaUnique), heap, alignof(HoldWmSetEnvPaletteAreaUnique));
    auto* node = new (storage) HoldWmSetEnvPaletteAreaUnique;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetEnvPaletteAreaUnique;
    return node;
}
}  // namespace game::ai

namespace game::ai {
HoldWmSetFixedEnvPalette* HoldWmSetFixedEnvPalette::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(HoldWmSetFixedEnvPalette), heap, alignof(HoldWmSetFixedEnvPalette));
    auto* node = new (storage) HoldWmSetFixedEnvPalette;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__HoldWmSetFixedEnvPalette;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OperateAddIntMulti* OperateAddIntMulti::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OperateAddIntMulti), heap, alignof(OperateAddIntMulti));
    auto* node = new (storage) OperateAddIntMulti;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OperateAddIntMulti;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OperateConditionalF32* OperateConditionalF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OperateConditionalF32), heap, alignof(OperateConditionalF32));
    auto* node = new (storage) OperateConditionalF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__OperateConditionalF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerCheckIsReticleRayCastToTheSun* TriggerCheckIsReticleRayCastToTheSun::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerCheckIsReticleRayCastToTheSun), heap, alignof(TriggerCheckIsReticleRayCastToTheSun));
    auto* node = new (storage) TriggerCheckIsReticleRayCastToTheSun;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerCheckIsReticleRayCastToTheSun;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerGeneralSetBgmLocalPropertyS32* TriggerGeneralSetBgmLocalPropertyS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerGeneralSetBgmLocalPropertyS32), heap, alignof(TriggerGeneralSetBgmLocalPropertyS32));
    auto* node = new (storage) TriggerGeneralSetBgmLocalPropertyS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerGeneralSetBgmLocalPropertyS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerGeneralSetBgmPropertyS32* TriggerGeneralSetBgmPropertyS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerGeneralSetBgmPropertyS32), heap, alignof(TriggerGeneralSetBgmPropertyS32));
    auto* node = new (storage) TriggerGeneralSetBgmPropertyS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerGeneralSetBgmPropertyS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerResetGraphics* TriggerResetGraphics::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerResetGraphics), heap, alignof(TriggerResetGraphics));
    auto* node = new (storage) TriggerResetGraphics;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerResetGraphics;
    return node;
}
}  // namespace game::ai

namespace game::ai {
TriggerUICloseScreen* TriggerUICloseScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(TriggerUICloseScreen), heap, alignof(TriggerUICloseScreen));
    auto* node = new (storage) TriggerUICloseScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__TriggerUICloseScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddGameDataBase* SeqExecuteAddGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddGameDataBase), heap, alignof(SeqExecuteAddGameDataBase));
    auto* node = new (storage) SeqExecuteAddGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddGameDataFloat* SeqExecuteAddGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddGameDataFloat), heap, alignof(SeqExecuteAddGameDataFloat));
    auto* node = new (storage) SeqExecuteAddGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddGameDataInt* SeqExecuteAddGameDataInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddGameDataInt), heap, alignof(SeqExecuteAddGameDataInt));
    auto* node = new (storage) SeqExecuteAddGameDataInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddGameDataInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddGameDataUInt* SeqExecuteAddGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddGameDataUInt), heap, alignof(SeqExecuteAddGameDataUInt));
    auto* node = new (storage) SeqExecuteAddGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddGameDataVector2* SeqExecuteAddGameDataVector2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddGameDataVector2), heap, alignof(SeqExecuteAddGameDataVector2));
    auto* node = new (storage) SeqExecuteAddGameDataVector2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddGameDataVector2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddGameDataVector3* SeqExecuteAddGameDataVector3::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddGameDataVector3), heap, alignof(SeqExecuteAddGameDataVector3));
    auto* node = new (storage) SeqExecuteAddGameDataVector3;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddGameDataVector3;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddNonStructGameDataBase* SeqExecuteAddNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddNonStructGameDataBase), heap, alignof(SeqExecuteAddNonStructGameDataBase));
    auto* node = new (storage) SeqExecuteAddNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddNonStructGameDataUInt* SeqExecuteAddNonStructGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddNonStructGameDataUInt), heap, alignof(SeqExecuteAddNonStructGameDataUInt));
    auto* node = new (storage) SeqExecuteAddNonStructGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddNonStructGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddNonStructGameDataVector2* SeqExecuteAddNonStructGameDataVector2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddNonStructGameDataVector2), heap, alignof(SeqExecuteAddNonStructGameDataVector2));
    auto* node = new (storage) SeqExecuteAddNonStructGameDataVector2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddNonStructGameDataVector2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteAddNonStructGameDataVector3* SeqExecuteAddNonStructGameDataVector3::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteAddNonStructGameDataVector3), heap, alignof(SeqExecuteAddNonStructGameDataVector3));
    auto* node = new (storage) SeqExecuteAddNonStructGameDataVector3;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteAddNonStructGameDataVector3;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteDebugExecutePrintPropertyString* SeqExecuteDebugExecutePrintPropertyString::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteDebugExecutePrintPropertyString), heap, alignof(SeqExecuteDebugExecutePrintPropertyString));
    auto* node = new (storage) SeqExecuteDebugExecutePrintPropertyString;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteDebugExecutePrintPropertyString;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqExecuteSaveFile* SeqExecuteSaveFile::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqExecuteSaveFile), heap, alignof(SeqExecuteSaveFile));
    auto* node = new (storage) SeqExecuteSaveFile;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqExecuteSaveFile;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryControllerHoldTimer* SeqQueryControllerHoldTimer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryControllerHoldTimer), heap, alignof(SeqQueryControllerHoldTimer));
    auto* node = new (storage) SeqQueryControllerHoldTimer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryControllerHoldTimer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddGameDataBase* SeqOneShotAddGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddGameDataBase), heap, alignof(SeqOneShotAddGameDataBase));
    auto* node = new (storage) SeqOneShotAddGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddGameDataFloat* SeqOneShotAddGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddGameDataFloat), heap, alignof(SeqOneShotAddGameDataFloat));
    auto* node = new (storage) SeqOneShotAddGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddGameDataInt* SeqOneShotAddGameDataInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddGameDataInt), heap, alignof(SeqOneShotAddGameDataInt));
    auto* node = new (storage) SeqOneShotAddGameDataInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddGameDataInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddGameDataUInt* SeqOneShotAddGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddGameDataUInt), heap, alignof(SeqOneShotAddGameDataUInt));
    auto* node = new (storage) SeqOneShotAddGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddGameDataVector2* SeqOneShotAddGameDataVector2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddGameDataVector2), heap, alignof(SeqOneShotAddGameDataVector2));
    auto* node = new (storage) SeqOneShotAddGameDataVector2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddGameDataVector2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddGameDataVector3* SeqOneShotAddGameDataVector3::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddGameDataVector3), heap, alignof(SeqOneShotAddGameDataVector3));
    auto* node = new (storage) SeqOneShotAddGameDataVector3;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddGameDataVector3;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddNonStructGameDataBase* SeqOneShotAddNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddNonStructGameDataBase), heap, alignof(SeqOneShotAddNonStructGameDataBase));
    auto* node = new (storage) SeqOneShotAddNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddNonStructGameDataFloat* SeqOneShotAddNonStructGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddNonStructGameDataFloat), heap, alignof(SeqOneShotAddNonStructGameDataFloat));
    auto* node = new (storage) SeqOneShotAddNonStructGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddNonStructGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddNonStructGameDataUInt* SeqOneShotAddNonStructGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddNonStructGameDataUInt), heap, alignof(SeqOneShotAddNonStructGameDataUInt));
    auto* node = new (storage) SeqOneShotAddNonStructGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddNonStructGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddNonStructGameDataVector2* SeqOneShotAddNonStructGameDataVector2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddNonStructGameDataVector2), heap, alignof(SeqOneShotAddNonStructGameDataVector2));
    auto* node = new (storage) SeqOneShotAddNonStructGameDataVector2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddNonStructGameDataVector2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotAddNonStructGameDataVector3* SeqOneShotAddNonStructGameDataVector3::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotAddNonStructGameDataVector3), heap, alignof(SeqOneShotAddNonStructGameDataVector3));
    auto* node = new (storage) SeqOneShotAddNonStructGameDataVector3;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotAddNonStructGameDataVector3;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotReleaseDucking* SeqOneShotReleaseDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotReleaseDucking), heap, alignof(SeqOneShotReleaseDucking));
    auto* node = new (storage) SeqOneShotReleaseDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotReleaseDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataBase* SeqOneShotSetGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataBase), heap, alignof(SeqOneShotSetGameDataBase));
    auto* node = new (storage) SeqOneShotSetGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataBinary* SeqOneShotSetGameDataBinary::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataBinary), heap, alignof(SeqOneShotSetGameDataBinary));
    auto* node = new (storage) SeqOneShotSetGameDataBinary;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataBinary;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataFloat* SeqOneShotSetGameDataFloat::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataFloat), heap, alignof(SeqOneShotSetGameDataFloat));
    auto* node = new (storage) SeqOneShotSetGameDataFloat;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataFloat;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataString16* SeqOneShotSetGameDataString16::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataString16), heap, alignof(SeqOneShotSetGameDataString16));
    auto* node = new (storage) SeqOneShotSetGameDataString16;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataString16;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataString32* SeqOneShotSetGameDataString32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataString32), heap, alignof(SeqOneShotSetGameDataString32));
    auto* node = new (storage) SeqOneShotSetGameDataString32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataString32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataString64* SeqOneShotSetGameDataString64::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataString64), heap, alignof(SeqOneShotSetGameDataString64));
    auto* node = new (storage) SeqOneShotSetGameDataString64;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataString64;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataUInt* SeqOneShotSetGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataUInt), heap, alignof(SeqOneShotSetGameDataUInt));
    auto* node = new (storage) SeqOneShotSetGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataVector2* SeqOneShotSetGameDataVector2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataVector2), heap, alignof(SeqOneShotSetGameDataVector2));
    auto* node = new (storage) SeqOneShotSetGameDataVector2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataVector2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetGameDataVector3* SeqOneShotSetGameDataVector3::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetGameDataVector3), heap, alignof(SeqOneShotSetGameDataVector3));
    auto* node = new (storage) SeqOneShotSetGameDataVector3;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetGameDataVector3;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetNonStructGameDataBase* SeqOneShotSetNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetNonStructGameDataBase), heap, alignof(SeqOneShotSetNonStructGameDataBase));
    auto* node = new (storage) SeqOneShotSetNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetNonStructGameDataString32* SeqOneShotSetNonStructGameDataString32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetNonStructGameDataString32), heap, alignof(SeqOneShotSetNonStructGameDataString32));
    auto* node = new (storage) SeqOneShotSetNonStructGameDataString32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetNonStructGameDataString32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetNonStructGameDataUInt* SeqOneShotSetNonStructGameDataUInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetNonStructGameDataUInt), heap, alignof(SeqOneShotSetNonStructGameDataUInt));
    auto* node = new (storage) SeqOneShotSetNonStructGameDataUInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetNonStructGameDataUInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqOneShotSetNonStructGameDataVector2* SeqOneShotSetNonStructGameDataVector2::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqOneShotSetNonStructGameDataVector2), heap, alignof(SeqOneShotSetNonStructGameDataVector2));
    auto* node = new (storage) SeqOneShotSetNonStructGameDataVector2;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqOneShotSetNonStructGameDataVector2;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryBlackboardOverwriteParamAddBase* SeqQueryBlackboardOverwriteParamAddBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryBlackboardOverwriteParamAddBase), heap, alignof(SeqQueryBlackboardOverwriteParamAddBase));
    auto* node = new (storage) SeqQueryBlackboardOverwriteParamAddBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryBlackboardOverwriteParamAddBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryControllerGetStick* SeqQueryControllerGetStick::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryControllerGetStick), heap, alignof(SeqQueryControllerGetStick));
    auto* node = new (storage) SeqQueryControllerGetStick;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryControllerGetStick;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetDate* SeqQueryGetDate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetDate), heap, alignof(SeqQueryGetDate));
    auto* node = new (storage) SeqQueryGetDate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetDate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetF32FromGameBancParam* SeqQueryGetF32FromGameBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetF32FromGameBancParam), heap, alignof(SeqQueryGetF32FromGameBancParam));
    auto* node = new (storage) SeqQueryGetF32FromGameBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetF32FromGameBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetGameDataBase* SeqQueryGetGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetGameDataBase), heap, alignof(SeqQueryGetGameDataBase));
    auto* node = new (storage) SeqQueryGetGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetGameDataBoolExp* SeqQueryGetGameDataBoolExp::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetGameDataBoolExp), heap, alignof(SeqQueryGetGameDataBoolExp));
    auto* node = new (storage) SeqQueryGetGameDataBoolExp;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetGameDataBoolExp;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetGameDataString16* SeqQueryGetGameDataString16::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetGameDataString16), heap, alignof(SeqQueryGetGameDataString16));
    auto* node = new (storage) SeqQueryGetGameDataString16;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetGameDataString16;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetGameDataString32* SeqQueryGetGameDataString32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetGameDataString32), heap, alignof(SeqQueryGetGameDataString32));
    auto* node = new (storage) SeqQueryGetGameDataString32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetGameDataString32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetGameDataString64* SeqQueryGetGameDataString64::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetGameDataString64), heap, alignof(SeqQueryGetGameDataString64));
    auto* node = new (storage) SeqQueryGetGameDataString64;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mPtr7 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetGameDataString64;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetNonStructGameDataBase* SeqQueryGetNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetNonStructGameDataBase), heap, alignof(SeqQueryGetNonStructGameDataBase));
    auto* node = new (storage) SeqQueryGetNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetNonStructGameDataString32* SeqQueryGetNonStructGameDataString32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetNonStructGameDataString32), heap, alignof(SeqQueryGetNonStructGameDataString32));
    auto* node = new (storage) SeqQueryGetNonStructGameDataString32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetNonStructGameDataString32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e92ce8* Class_84e92ce8::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e92ce8), heap, alignof(Class_84e92ce8));
    auto* node = new (storage) Class_84e92ce8;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e92ce8;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e92d18* Class_84e92d18::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e92d18), heap, alignof(Class_84e92d18));
    auto* node = new (storage) Class_84e92d18;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e92d18;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryGetVector3iFromGameBancParam* SeqQueryGetVector3iFromGameBancParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryGetVector3iFromGameBancParam), heap, alignof(SeqQueryGetVector3iFromGameBancParam));
    auto* node = new (storage) SeqQueryGetVector3iFromGameBancParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryGetVector3iFromGameBancParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsChangeGameDataBase* SeqQueryIsChangeGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsChangeGameDataBase), heap, alignof(SeqQueryIsChangeGameDataBase));
    auto* node = new (storage) SeqQueryIsChangeGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mPtr5 = nullptr;
    node->mPtr6 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsChangeGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsChangeNonStructGameDataBase* SeqQueryIsChangeNonStructGameDataBase::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsChangeNonStructGameDataBase), heap, alignof(SeqQueryIsChangeNonStructGameDataBase));
    auto* node = new (storage) SeqQueryIsChangeNonStructGameDataBase;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsChangeNonStructGameDataBase;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsChangeNonStructGameDataEnum* SeqQueryIsChangeNonStructGameDataEnum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsChangeNonStructGameDataEnum), heap, alignof(SeqQueryIsChangeNonStructGameDataEnum));
    auto* node = new (storage) SeqQueryIsChangeNonStructGameDataEnum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsChangeNonStructGameDataEnum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsChangeNonStructGameDataInt* SeqQueryIsChangeNonStructGameDataInt::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsChangeNonStructGameDataInt), heap, alignof(SeqQueryIsChangeNonStructGameDataInt));
    auto* node = new (storage) SeqQueryIsChangeNonStructGameDataInt;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mPtr4 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsChangeNonStructGameDataInt;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsExistScreen* SeqQueryIsExistScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsExistScreen), heap, alignof(SeqQueryIsExistScreen));
    auto* node = new (storage) SeqQueryIsExistScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsExistScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathGreaterThanF32* QueryMathGreaterThanF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathGreaterThanF32), heap, alignof(QueryMathGreaterThanF32));
    auto* node = new (storage) QueryMathGreaterThanF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathGreaterThanF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathLessThanF32* QueryMathLessThanF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathLessThanF32), heap, alignof(QueryMathLessThanF32));
    auto* node = new (storage) QueryMathLessThanF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathLessThanF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathDivS32* QueryMathDivS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathDivS32), heap, alignof(QueryMathDivS32));
    auto* node = new (storage) QueryMathDivS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathDivS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathGreaterThanS32* QueryMathGreaterThanS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathGreaterThanS32), heap, alignof(QueryMathGreaterThanS32));
    auto* node = new (storage) QueryMathGreaterThanS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathGreaterThanS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathLessThanS32* QueryMathLessThanS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathLessThanS32), heap, alignof(QueryMathLessThanS32));
    auto* node = new (storage) QueryMathLessThanS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathLessThanS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAddU32* QueryMathAddU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAddU32), heap, alignof(QueryMathAddU32));
    auto* node = new (storage) QueryMathAddU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAddU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathSubU32* QueryMathSubU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathSubU32), heap, alignof(QueryMathSubU32));
    auto* node = new (storage) QueryMathSubU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathSubU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathMulU32* QueryMathMulU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathMulU32), heap, alignof(QueryMathMulU32));
    auto* node = new (storage) QueryMathMulU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathMulU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathDivU32* QueryMathDivU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathDivU32), heap, alignof(QueryMathDivU32));
    auto* node = new (storage) QueryMathDivU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathDivU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathGreaterThanU32* QueryMathGreaterThanU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathGreaterThanU32), heap, alignof(QueryMathGreaterThanU32));
    auto* node = new (storage) QueryMathGreaterThanU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathGreaterThanU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathLessThanU32* QueryMathLessThanU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathLessThanU32), heap, alignof(QueryMathLessThanU32));
    auto* node = new (storage) QueryMathLessThanU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mPtr3 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathLessThanU32;
    return node;
}
}  // namespace game::ai

