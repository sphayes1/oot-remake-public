#include "game/cls/autoNodeDestroy18.h"

extern "C" {
void finalizeHookshotParam(void* node);
void finalizeHorseReinsOrSaddleParam(void* node);
void finalizeModelArrayParam_82d83a40(void* node);
void finalizeModelDebugParam(void* node);
void finalizeNpcBoneBindParam_82d89be0(void* node);
void finalizePlacementCorrectionParam(void* node);
void finalizeReplaceTextureParam(void* node);
void finalizeRepresentedByHeightMapRegisteredActorParam_82da6ed0(void* node);
void finalizeSameBoneModelBindParam(void* node);
void finalizeStaticEquipmentParam(void* node);
void finalizeTerrainDeformParam_82dcab30(void* node);
void finalizeTwistedCorridorParam_82dcb870(void* node);
void finalizeWeakPointParam(void* node);
void finalizeWeakPointUserParam(void* node);
void finalizeXLinkArrayParam_82dd1760(void* node);
void finalizeNode_82e00390(void* node);
void finalizeNode_82e4c0a0(void* node);
void finalizeNode_82eed560(void* node);
void finalizeConditionOverrideableHighPriority_82eef380(void* node);
void finalizeWmThunderMgr(void* node);
void finalizeDropConditionBase_82f08c80(void* node);
void finalizeNode_82f177a0(void* node);
void finalizeNode_82f1aee0(void* node);
void finalizeNode_82f1b020(void* node);
void finalizeNode_82f1b0c0(void* node);
void finalizeAmosParam_82f21180(void* node);
void finalizeBariParam_82f226e0(void* node);
void finalizeBubble(void* node);
void finalizeBubbleBullet_82f285e0(void* node);
void finalizeDarkLinkParam(void* node);
void finalizeDungeonBossBarinadeBeamParam(void* node);
void finalizeDungeonBossGanon(void* node);
void finalizeDungeonBossGanonAttentionActorParam_82f33f30(void* node);
void finalizeDungeonBossGanonOverwriteHitStopParam(void* node);
void finalizeDungeonBossGanonShockSquirt_82f35760(void* node);
void finalizeNode_82f364c0(void* node);
void finalizeDungeonBossGanondorfLightBallParam(void* node);
void finalizeDungeonBossGanondorfParam(void* node);
void finalizeDungeonBossGanondorfThunderShockwave_82f390e0(void* node);
void finalizeDungeonBossPhantomGanon(void* node);
void finalizeDungeonBossPhantomGanonThunderParam_82f3b740(void* node);
void finalizeDungeonBossTwinrovaParam_82f3e190(void* node);
void finalizeFlareDancerFireBodyParam(void* node);
void finalizeFlareDancerFireDanceBall_82f409d0(void* node);
void finalizeFlareDancerParam_82f42d60(void* node);
void finalizeGanonBulletShockSquirtDropParam_82f43500(void* node);
void finalizeGanonSendOpenMessageInGameParamElement(void* node);
void finalizeGanondorfChargeLightBallParam(void* node);
void finalizeNode_82f460c0(void* node);
void finalizeGanondorfCommonParam(void* node);
void finalizeGanondorfRallyParam(void* node);
void finalizeHoverEnemyParam(void* node);
void finalizeKotakeKoumeBattleManagerParam(void* node);
void finalizeKotakeParam(void* node);
void finalizeMorphaTentacleParam(void* node);
void finalizePhantomGanonHorseParam(void* node);
void finalizePhantomGanonHorsePerformer(void* node);
void finalizePhantomGanonPerformer_82f57ce0(void* node);
void finalizePoeAlphaParam(void* node);
void finalizePoeBigParam(void* node);
void finalizePoeCanteraParam(void* node);
void finalizePoeCommonSmashDieParam_82f5b3b0(void* node);
void finalizePoeHyruleCurveMoveParam(void* node);
void finalizePoeHyruleCurveParamRaffleParam(void* node);
void finalizePoeHyruleParam(void* node);
void finalizePoeParam(void* node);
void finalizePoeSistersMegParam(void* node);
void finalizePoeSistersParam_82f63250(void* node);
void finalizePoeSpiritHyruleFieldCommon_82f64060(void* node);
void finalizeScrubDekuNutParam_82f64f90(void* node);
void finalizeTentacleParam(void* node);
void finalizeHiddenMaterialGroup(void* node);
void finalizeNode_82f6bc10(void* node);
void finalizeFishSituationParamBattleMissFinishTime(void* node);
void finalizeNode_82f6d3c0(void* node);
void finalizeNode_82f6e570(void* node);
void finalizeFishSituationParamInterestAfterBite(void* node);
void finalizeFishSituationParamTerritory(void* node);
void finalizeFishSituationParamWander(void* node);
void finalizeNode_82f70a30(void* node);
void finalizeGameSpStepRateMgrParam(void* node);
void finalizeGameSpStepRateParamElement(void* node);
void finalizeNode_82f72b50(void* node);
void finalizeNode_82f72cf0(void* node);
void finalizeNode_82f7cb40(void* node);
void finalizeNode_82f82c50(void* node);
void finalizeDrownDamageParameters_82f85990(void* node);
void finalizeNode_82f9feb0(void* node);
void finalizeNode_82fa11f0(void* node);
void finalizeNavMeshSceneAndConditionUnit(void* node);
void finalizeNode_82fd44b0(void* node);
void finalizeDampe002DampeRaceParam(void* node);
void finalizeDampe002FireBallDirParam(void* node);
void finalizeDampeRaceBalloonParam(void* node);
void finalizeGambleRaceOpponentControlGearParam(void* node);
void finalizeKakashi_AxisParam_82fdbe30(void* node);
void finalizeBigPoeFenceParam(void* node);
void finalizeCurve_82fdcd90(void* node);
void finalizeFakeEyeSwitch_82fdd610(void* node);
void finalizeGoronLargePot_PrizeInfo(void* node);
void finalizeMiniGameHitTarget_82fde610(void* node);
void finalizeObj_ForestTemple_PhantomGanonPaintingParam(void* node);
void finalizePoeSpiritPartialSyncParam(void* node);
void finalizeRollingRockGerudoTrainingGroundParam(void* node);
void finalizeShutter_82fe0570(void* node);
void finalizeSpiritPoe(void* node);
void finalizeTombstone_DropInfo(void* node);
void finalizeTerrorFilterTableCell(void* node);
void finalizeNode_82ff0b20(void* node);
void finalizeCastQuerySettingParamBase(void* node);
void finalizeDetectorAimHitInfo(void* node);
void finalizeDetectorCheckParamBase(void* node);
void finalizeDetectorCheckParamGroundBase(void* node);
void finalizeDetectorForwardAroundCornerCheckParamBase(void* node);
void finalizeDetectorForwardAroundCornerCheckParamCastShapeSphere(void* node);
void finalizeDetectorParamBackCliffHoldJudgeType(void* node);
void finalizeDetectorParamBase(void* node);
void finalizeDetectorParamCliffBase(void* node);
void finalizeDetectorParamCliffLineOfSight(void* node);
void finalizeDetectorParamCliffRayCastSliceAngle(void* node);
void finalizeDetectorParamForwardCliffAndSlope(void* node);
void finalizeDetectorParamWallCliffMove(void* node);
void finalizeDetectorWallCheckParamBase(void* node);
void finalizeFilterHitParamBase(void* node);
void finalizeNode_8301a170(void* node);
void finalizeNode_8301a230(void* node);
void finalizeNode_8301a8b0(void* node);
void finalizeNode_8301a8e0(void* node);
void finalizeDebugCreateParam(void* node);
void finalizePlacementCorrectionParamElement(void* node);
void finalizeAutoReactionKeyPair(void* node);
void finalizeReactionAdditionalParamElement(void* node);
void finalizeHitReactionData(void* node);
void finalizeHitReactionUserParam(void* node);
void finalizeCheckEnableGetOffUnitParam(void* node);
void finalizeTowingHookParam(void* node);
void finalizeSystemCullingMgr_830537c0(void* node);
void finalizeConditionalPriceOffsetParam(void* node);
void finalizeBasePosInfoSetting(void* node);
void finalizeEnvSoundFoliageContactSetting(void* node);
void finalizeEnvSoundInsectInGrassEmitterParam(void* node);
void finalizeEnvSoundInsectInGrassSetting(void* node);
void finalizeEnvSoundTimeZoneSetting(void* node);
void finalizeEnvSoundTimeZoneSettingParam(void* node);
void finalizePosInfoBase(void* node);
void finalizePosInfoBone(void* node);
void finalizePosInfoDynamicSet_83078580(void* node);
void finalizeShapeInfoBase(void* node);
void finalizeShapeInfoBox(void* node);
void finalizeSweepOutCheckAnyPosRigidBody(void* node);
void finalizeSweepOutCheckAnyPosShapeCast(void* node);
void finalizeSweepOutCheckBase(void* node);
void finalizeSweepOutCheckBoneToBoneRay(void* node);
void finalizeNode_83080fa0(void* node);
void finalizeMapIconOffsetParam(void* node);
void finalizeWeakPointActorDataElement(void* node);
void finalizeNode_830874c0(void* node);
void finalizeNode_83087a40(void* node);
void finalizeWorldSettingWeatherEffect(void* node);
void finalizeGameSafetySetting_8308ba80(void* node);
void finalizeOrderedBranch(void* node);
void finalizeOrderedBranchItem(void* node);
void finalizeSimulationMeshArray(void* node);
void finalizeVibrationPreset(void* node);
void finalizeVibrationPresetDict(void* node);
void finalizeActorDefeatedNumGameDataElement(void* node);
void finalizeBattleInfoMgrParam(void* node);
void finalizeDifficultyRangeParameter_83095240(void* node);
void finalizeGameBalanceGlobalParam(void* node);
void finalizeBattleLODMgr(void* node);
void finalizeNode_83097580(void* node);
void finalizeGameBalance(void* node);
void finalizeAgonyStoneLengthParam(void* node);
void finalizeAgonyStoneParam(void* node);
void finalizeExpansionMaxNumActor(void* node);
void finalizeInstanceGameParameterSetting(void* node);
void finalizePaddleShipParam_8309c440(void* node);
void finalizeTwistedCorridorParam_8309dbb0(void* node);
void finalizeAnimalButterflyToFairyParam_8309fd90(void* node);
void finalizeCow_MQ_InsideJabuJabuBelly_Switch_830a0830(void* node);
void finalizeDogParam(void* node);
void finalizeFlockCuccoParam_830a1390(void* node);
void finalizeFrog_830a1a80(void* node);
void finalizeSharkParam_830a3d70(void* node);
void finalizeImpulseParam(void* node);
void finalizeAnubisParam_830ac350(void* node);
void finalizeBabyDodongoParam_830ad550(void* node);
void finalizeBeamosParam_830ae8d0(void* node);
void finalizeBigOctoParam(void* node);
void finalizeBigOctoSummonParam(void* node);
void finalizeBongoBongoAttackListElement(void* node);
void finalizeBongoBongoHandParam(void* node);
void finalizeBongoBongoParam(void* node);
void finalizeChemicalTypeParam(void* node);
void finalizeDeadHandHand_830c1710(void* node);
void finalizeDeadHandParam(void* node);
void finalizeDinolfosParam(void* node);
void finalizeDodongoCommonParam(void* node);
void finalizeDodongoParam_830cb740(void* node);
void finalizeDungeonBossBarinadeParam(void* node);
void finalizeDungeonBossDodongoParam(void* node);
void finalizeDungeonBossDodongoRollingAttackMoveParam(void* node);
void finalizeDungeonBossDodongoRollingWallHitMoveParam_830da900(void* node);
void finalizeDungeonBossDodongoSpawnBabyParam(void* node);
void finalizeNode_830dbe50(void* node);
void finalizeDungeonBossTwinrovaBulletParam_830dcad0(void* node);
void finalizeDungeonBossTwinrovaDamageFieldParam(void* node);
void finalizeDungeonBossVolvagiaParam(void* node);
void finalizeEnemyMimiclyParam(void* node);
void finalizeNode_830e9640(void* node);
void finalizeFloormasterLittleParam(void* node);
void finalizeFloormasterParam_830ec400(void* node);
void finalizeFlyingEnemyCommonParam(void* node);
void finalizeFlyingPotParam_830f06c0(void* node);
void finalizeFreezardParam_830f22a0(void* node);
void finalizeGhostPicturePerformerParam_830f2dd0(void* node);
void finalizeGibdoParam_830f3530(void* node);
void finalizeGuay(void* node);
void finalizeGuayFlockManagerParam(void* node);
void finalizeGuayFlockMoveParam(void* node);
void finalizeHariboteParam_830f76e0(void* node);
void finalizeIronKnuckleParam(void* node);
void finalizeKeeseParam(void* node);
void finalizeKotakeKoumeBeamParam(void* node);
void finalizeKotakeKoumeConfusionAnimeChangeParam(void* node);
void finalizeKotakeKoumeMoveAnimeSerectParam(void* node);
void finalizeKotakeKoumeTwinrovaGuardBreakBulletParam_830fc450(void* node);
void finalizeLeeverParam(void* node);
void finalizeLikeLikeParam(void* node);
void finalizeLizalfosParam(void* node);
void finalizeMiddleBossGerudoThief(void* node);
void finalizeMoblinClubParam(void* node);
void finalizeMoblinParam(void* node);
void finalizeMorphaParam(void* node);
void finalizeOctarockParam(void* node);
void finalizeOctarockStoneVacuumParam_83110f50(void* node);
void finalizeScrubForestStageElderParam_83113030(void* node);
void finalizeScrubForestStageManagerParam(void* node);
void finalizeScrubForestStageParam_83115c10(void* node);
void finalizeScrubMadParam_831172f0(void* node);
void finalizeShabomParam(void* node);
void finalizeShellBladeParam_8311ae50(void* node);
void finalizeSkullKidParam(void* node);
void finalizeSpikeParam_83120fe0(void* node);
void finalizeStalfosParam(void* node);
void finalizeStingerParam(void* node);
void finalizeTailpasaranParam_83128540(void* node);
void finalizeTektiteParam_8312c5e0(void* node);
void finalizeTorchSlugParam_8312e8f0(void* node);
void finalizeTrickyDoorParam_8312f0a0(void* node);
}

namespace game::cls {

void HookshotParam::destroy() {
    finalizeHookshotParam(this);
    ::operator delete(this, sizeof(*this));
}

void HorseReinsOrSaddleParam::destroy() {
    finalizeHorseReinsOrSaddleParam(this);
    ::operator delete(this, sizeof(*this));
}

void ModelArrayParam_82d83a40::destroy() {
    finalizeModelArrayParam_82d83a40(this);
    ::operator delete(this, sizeof(*this));
}

void ModelDebugParam::destroy() {
    finalizeModelDebugParam(this);
    ::operator delete(this, sizeof(*this));
}

void NpcBoneBindParam_82d89be0::destroy() {
    finalizeNpcBoneBindParam_82d89be0(this);
    ::operator delete(this, sizeof(*this));
}

void PlacementCorrectionParam::destroy() {
    finalizePlacementCorrectionParam(this);
    ::operator delete(this, sizeof(*this));
}

void ReplaceTextureParam::destroy() {
    finalizeReplaceTextureParam(this);
    ::operator delete(this, sizeof(*this));
}

void RepresentedByHeightMapRegisteredActorParam_82da6ed0::destroy() {
    finalizeRepresentedByHeightMapRegisteredActorParam_82da6ed0(this);
    ::operator delete(this, sizeof(*this));
}

void SameBoneModelBindParam::destroy() {
    finalizeSameBoneModelBindParam(this);
    ::operator delete(this, sizeof(*this));
}

void StaticEquipmentParam::destroy() {
    finalizeStaticEquipmentParam(this);
    ::operator delete(this, sizeof(*this));
}

void TerrainDeformParam_82dcab30::destroy() {
    finalizeTerrainDeformParam_82dcab30(this);
    ::operator delete(this, sizeof(*this));
}

void TwistedCorridorParam_82dcb870::destroy() {
    finalizeTwistedCorridorParam_82dcb870(this);
    ::operator delete(this, sizeof(*this));
}

void WeakPointParam::destroy() {
    finalizeWeakPointParam(this);
    ::operator delete(this, sizeof(*this));
}

void WeakPointUserParam::destroy() {
    finalizeWeakPointUserParam(this);
    ::operator delete(this, sizeof(*this));
}

void XLinkArrayParam_82dd1760::destroy() {
    finalizeXLinkArrayParam_82dd1760(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82e00390::destroy() {
    finalizeNode_82e00390(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82e4c0a0::destroy() {
    finalizeNode_82e4c0a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82eed560::destroy() {
    finalizeNode_82eed560(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionOverrideableHighPriority_82eef380::destroy() {
    finalizeConditionOverrideableHighPriority_82eef380(this);
    ::operator delete(this, sizeof(*this));
}

void WmThunderMgr::destroy() {
    finalizeWmThunderMgr(this);
    ::operator delete(this, sizeof(*this));
}

void DropConditionBase_82f08c80::destroy() {
    finalizeDropConditionBase_82f08c80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f177a0::destroy() {
    finalizeNode_82f177a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f1aee0::destroy() {
    finalizeNode_82f1aee0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f1b020::destroy() {
    finalizeNode_82f1b020(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f1b0c0::destroy() {
    finalizeNode_82f1b0c0(this);
    ::operator delete(this, sizeof(*this));
}

void AmosParam_82f21180::destroy() {
    finalizeAmosParam_82f21180(this);
    ::operator delete(this, sizeof(*this));
}

void BariParam_82f226e0::destroy() {
    finalizeBariParam_82f226e0(this);
    ::operator delete(this, sizeof(*this));
}

void Bubble::destroy() {
    finalizeBubble(this);
    ::operator delete(this, sizeof(*this));
}

void BubbleBullet_82f285e0::destroy() {
    finalizeBubbleBullet_82f285e0(this);
    ::operator delete(this, sizeof(*this));
}

void DarkLinkParam::destroy() {
    finalizeDarkLinkParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossBarinadeBeamParam::destroy() {
    finalizeDungeonBossBarinadeBeamParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanon::destroy() {
    finalizeDungeonBossGanon(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanonAttentionActorParam_82f33f30::destroy() {
    finalizeDungeonBossGanonAttentionActorParam_82f33f30(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanonOverwriteHitStopParam::destroy() {
    finalizeDungeonBossGanonOverwriteHitStopParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanonShockSquirt_82f35760::destroy() {
    finalizeDungeonBossGanonShockSquirt_82f35760(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f364c0::destroy() {
    finalizeNode_82f364c0(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanondorfLightBallParam::destroy() {
    finalizeDungeonBossGanondorfLightBallParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanondorfParam::destroy() {
    finalizeDungeonBossGanondorfParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossGanondorfThunderShockwave_82f390e0::destroy() {
    finalizeDungeonBossGanondorfThunderShockwave_82f390e0(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossPhantomGanon::destroy() {
    finalizeDungeonBossPhantomGanon(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossPhantomGanonThunderParam_82f3b740::destroy() {
    finalizeDungeonBossPhantomGanonThunderParam_82f3b740(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossTwinrovaParam_82f3e190::destroy() {
    finalizeDungeonBossTwinrovaParam_82f3e190(this);
    ::operator delete(this, sizeof(*this));
}

void FlareDancerFireBodyParam::destroy() {
    finalizeFlareDancerFireBodyParam(this);
    ::operator delete(this, sizeof(*this));
}

void FlareDancerFireDanceBall_82f409d0::destroy() {
    finalizeFlareDancerFireDanceBall_82f409d0(this);
    ::operator delete(this, sizeof(*this));
}

void FlareDancerParam_82f42d60::destroy() {
    finalizeFlareDancerParam_82f42d60(this);
    ::operator delete(this, sizeof(*this));
}

void GanonBulletShockSquirtDropParam_82f43500::destroy() {
    finalizeGanonBulletShockSquirtDropParam_82f43500(this);
    ::operator delete(this, sizeof(*this));
}

void GanonSendOpenMessageInGameParamElement::destroy() {
    finalizeGanonSendOpenMessageInGameParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void GanondorfChargeLightBallParam::destroy() {
    finalizeGanondorfChargeLightBallParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f460c0::destroy() {
    finalizeNode_82f460c0(this);
    ::operator delete(this, sizeof(*this));
}

void GanondorfCommonParam::destroy() {
    finalizeGanondorfCommonParam(this);
    ::operator delete(this, sizeof(*this));
}

void GanondorfRallyParam::destroy() {
    finalizeGanondorfRallyParam(this);
    ::operator delete(this, sizeof(*this));
}

void HoverEnemyParam::destroy() {
    finalizeHoverEnemyParam(this);
    ::operator delete(this, sizeof(*this));
}

void KotakeKoumeBattleManagerParam::destroy() {
    finalizeKotakeKoumeBattleManagerParam(this);
    ::operator delete(this, sizeof(*this));
}

void KotakeParam::destroy() {
    finalizeKotakeParam(this);
    ::operator delete(this, sizeof(*this));
}

void MorphaTentacleParam::destroy() {
    finalizeMorphaTentacleParam(this);
    ::operator delete(this, sizeof(*this));
}

void PhantomGanonHorseParam::destroy() {
    finalizePhantomGanonHorseParam(this);
    ::operator delete(this, sizeof(*this));
}

void PhantomGanonHorsePerformer::destroy() {
    finalizePhantomGanonHorsePerformer(this);
    ::operator delete(this, sizeof(*this));
}

void PhantomGanonPerformer_82f57ce0::destroy() {
    finalizePhantomGanonPerformer_82f57ce0(this);
    ::operator delete(this, sizeof(*this));
}

void PoeAlphaParam::destroy() {
    finalizePoeAlphaParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeBigParam::destroy() {
    finalizePoeBigParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeCanteraParam::destroy() {
    finalizePoeCanteraParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeCommonSmashDieParam_82f5b3b0::destroy() {
    finalizePoeCommonSmashDieParam_82f5b3b0(this);
    ::operator delete(this, sizeof(*this));
}

void PoeHyruleCurveMoveParam::destroy() {
    finalizePoeHyruleCurveMoveParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeHyruleCurveParamRaffleParam::destroy() {
    finalizePoeHyruleCurveParamRaffleParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeHyruleParam::destroy() {
    finalizePoeHyruleParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeParam::destroy() {
    finalizePoeParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeSistersMegParam::destroy() {
    finalizePoeSistersMegParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeSistersParam_82f63250::destroy() {
    finalizePoeSistersParam_82f63250(this);
    ::operator delete(this, sizeof(*this));
}

void PoeSpiritHyruleFieldCommon_82f64060::destroy() {
    finalizePoeSpiritHyruleFieldCommon_82f64060(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubDekuNutParam_82f64f90::destroy() {
    finalizeScrubDekuNutParam_82f64f90(this);
    ::operator delete(this, sizeof(*this));
}

void TentacleParam::destroy() {
    finalizeTentacleParam(this);
    ::operator delete(this, sizeof(*this));
}

void HiddenMaterialGroup::destroy() {
    finalizeHiddenMaterialGroup(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f6bc10::destroy() {
    finalizeNode_82f6bc10(this);
    ::operator delete(this, sizeof(*this));
}

void FishSituationParamBattleMissFinishTime::destroy() {
    finalizeFishSituationParamBattleMissFinishTime(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f6d3c0::destroy() {
    finalizeNode_82f6d3c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f6e570::destroy() {
    finalizeNode_82f6e570(this);
    ::operator delete(this, sizeof(*this));
}

void FishSituationParamInterestAfterBite::destroy() {
    finalizeFishSituationParamInterestAfterBite(this);
    ::operator delete(this, sizeof(*this));
}

void FishSituationParamTerritory::destroy() {
    finalizeFishSituationParamTerritory(this);
    ::operator delete(this, sizeof(*this));
}

void FishSituationParamWander::destroy() {
    finalizeFishSituationParamWander(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f70a30::destroy() {
    finalizeNode_82f70a30(this);
    ::operator delete(this, sizeof(*this));
}

void GameSpStepRateMgrParam::destroy() {
    finalizeGameSpStepRateMgrParam(this);
    ::operator delete(this, sizeof(*this));
}

void GameSpStepRateParamElement::destroy() {
    finalizeGameSpStepRateParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f72b50::destroy() {
    finalizeNode_82f72b50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f72cf0::destroy() {
    finalizeNode_82f72cf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f7cb40::destroy() {
    finalizeNode_82f7cb40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f82c50::destroy() {
    finalizeNode_82f82c50(this);
    ::operator delete(this, sizeof(*this));
}

void DrownDamageParameters_82f85990::destroy() {
    finalizeDrownDamageParameters_82f85990(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82f9feb0::destroy() {
    finalizeNode_82f9feb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82fa11f0::destroy() {
    finalizeNode_82fa11f0(this);
    ::operator delete(this, sizeof(*this));
}

void NavMeshSceneAndConditionUnit::destroy() {
    finalizeNavMeshSceneAndConditionUnit(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82fd44b0::destroy() {
    finalizeNode_82fd44b0(this);
    ::operator delete(this, sizeof(*this));
}

void Dampe002DampeRaceParam::destroy() {
    finalizeDampe002DampeRaceParam(this);
    ::operator delete(this, sizeof(*this));
}

void Dampe002FireBallDirParam::destroy() {
    finalizeDampe002FireBallDirParam(this);
    ::operator delete(this, sizeof(*this));
}

void DampeRaceBalloonParam::destroy() {
    finalizeDampeRaceBalloonParam(this);
    ::operator delete(this, sizeof(*this));
}

void GambleRaceOpponentControlGearParam::destroy() {
    finalizeGambleRaceOpponentControlGearParam(this);
    ::operator delete(this, sizeof(*this));
}

void Kakashi_AxisParam_82fdbe30::destroy() {
    finalizeKakashi_AxisParam_82fdbe30(this);
    ::operator delete(this, sizeof(*this));
}

void BigPoeFenceParam::destroy() {
    finalizeBigPoeFenceParam(this);
    ::operator delete(this, sizeof(*this));
}

void Curve_82fdcd90::destroy() {
    finalizeCurve_82fdcd90(this);
    ::operator delete(this, sizeof(*this));
}

void FakeEyeSwitch_82fdd610::destroy() {
    finalizeFakeEyeSwitch_82fdd610(this);
    ::operator delete(this, sizeof(*this));
}

void GoronLargePot_PrizeInfo::destroy() {
    finalizeGoronLargePot_PrizeInfo(this);
    ::operator delete(this, sizeof(*this));
}

void MiniGameHitTarget_82fde610::destroy() {
    finalizeMiniGameHitTarget_82fde610(this);
    ::operator delete(this, sizeof(*this));
}

void Obj_ForestTemple_PhantomGanonPaintingParam::destroy() {
    finalizeObj_ForestTemple_PhantomGanonPaintingParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoeSpiritPartialSyncParam::destroy() {
    finalizePoeSpiritPartialSyncParam(this);
    ::operator delete(this, sizeof(*this));
}

void RollingRockGerudoTrainingGroundParam::destroy() {
    finalizeRollingRockGerudoTrainingGroundParam(this);
    ::operator delete(this, sizeof(*this));
}

void Shutter_82fe0570::destroy() {
    finalizeShutter_82fe0570(this);
    ::operator delete(this, sizeof(*this));
}

void SpiritPoe::destroy() {
    finalizeSpiritPoe(this);
    ::operator delete(this, sizeof(*this));
}

void Tombstone_DropInfo::destroy() {
    finalizeTombstone_DropInfo(this);
    ::operator delete(this, sizeof(*this));
}

void TerrorFilterTableCell::destroy() {
    finalizeTerrorFilterTableCell(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82ff0b20::destroy() {
    finalizeNode_82ff0b20(this);
    ::operator delete(this, sizeof(*this));
}

void CastQuerySettingParamBase::destroy() {
    finalizeCastQuerySettingParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorAimHitInfo::destroy() {
    finalizeDetectorAimHitInfo(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorCheckParamBase::destroy() {
    finalizeDetectorCheckParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorCheckParamGroundBase::destroy() {
    finalizeDetectorCheckParamGroundBase(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorForwardAroundCornerCheckParamBase::destroy() {
    finalizeDetectorForwardAroundCornerCheckParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorForwardAroundCornerCheckParamCastShapeSphere::destroy() {
    finalizeDetectorForwardAroundCornerCheckParamCastShapeSphere(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamBackCliffHoldJudgeType::destroy() {
    finalizeDetectorParamBackCliffHoldJudgeType(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamBase::destroy() {
    finalizeDetectorParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamCliffBase::destroy() {
    finalizeDetectorParamCliffBase(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamCliffLineOfSight::destroy() {
    finalizeDetectorParamCliffLineOfSight(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamCliffRayCastSliceAngle::destroy() {
    finalizeDetectorParamCliffRayCastSliceAngle(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamForwardCliffAndSlope::destroy() {
    finalizeDetectorParamForwardCliffAndSlope(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamWallCliffMove::destroy() {
    finalizeDetectorParamWallCliffMove(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamBase::destroy() {
    finalizeDetectorWallCheckParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void FilterHitParamBase::destroy() {
    finalizeFilterHitParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8301a170::destroy() {
    finalizeNode_8301a170(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8301a230::destroy() {
    finalizeNode_8301a230(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8301a8b0::destroy() {
    finalizeNode_8301a8b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8301a8e0::destroy() {
    finalizeNode_8301a8e0(this);
    ::operator delete(this, sizeof(*this));
}

void DebugCreateParam::destroy() {
    finalizeDebugCreateParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlacementCorrectionParamElement::destroy() {
    finalizePlacementCorrectionParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void AutoReactionKeyPair::destroy() {
    finalizeAutoReactionKeyPair(this);
    ::operator delete(this, sizeof(*this));
}

void ReactionAdditionalParamElement::destroy() {
    finalizeReactionAdditionalParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionData::destroy() {
    finalizeHitReactionData(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionUserParam::destroy() {
    finalizeHitReactionUserParam(this);
    ::operator delete(this, sizeof(*this));
}

void CheckEnableGetOffUnitParam::destroy() {
    finalizeCheckEnableGetOffUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void TowingHookParam::destroy() {
    finalizeTowingHookParam(this);
    ::operator delete(this, sizeof(*this));
}

void SystemCullingMgr_830537c0::destroy() {
    finalizeSystemCullingMgr_830537c0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionalPriceOffsetParam::destroy() {
    finalizeConditionalPriceOffsetParam(this);
    ::operator delete(this, sizeof(*this));
}

void BasePosInfoSetting::destroy() {
    finalizeBasePosInfoSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundFoliageContactSetting::destroy() {
    finalizeEnvSoundFoliageContactSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundInsectInGrassEmitterParam::destroy() {
    finalizeEnvSoundInsectInGrassEmitterParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundInsectInGrassSetting::destroy() {
    finalizeEnvSoundInsectInGrassSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundTimeZoneSetting::destroy() {
    finalizeEnvSoundTimeZoneSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundTimeZoneSettingParam::destroy() {
    finalizeEnvSoundTimeZoneSettingParam(this);
    ::operator delete(this, sizeof(*this));
}

void PosInfoBase::destroy() {
    finalizePosInfoBase(this);
    ::operator delete(this, sizeof(*this));
}

void PosInfoBone::destroy() {
    finalizePosInfoBone(this);
    ::operator delete(this, sizeof(*this));
}

void PosInfoDynamicSet_83078580::destroy() {
    finalizePosInfoDynamicSet_83078580(this);
    ::operator delete(this, sizeof(*this));
}

void ShapeInfoBase::destroy() {
    finalizeShapeInfoBase(this);
    ::operator delete(this, sizeof(*this));
}

void ShapeInfoBox::destroy() {
    finalizeShapeInfoBox(this);
    ::operator delete(this, sizeof(*this));
}

void SweepOutCheckAnyPosRigidBody::destroy() {
    finalizeSweepOutCheckAnyPosRigidBody(this);
    ::operator delete(this, sizeof(*this));
}

void SweepOutCheckAnyPosShapeCast::destroy() {
    finalizeSweepOutCheckAnyPosShapeCast(this);
    ::operator delete(this, sizeof(*this));
}

void SweepOutCheckBase::destroy() {
    finalizeSweepOutCheckBase(this);
    ::operator delete(this, sizeof(*this));
}

void SweepOutCheckBoneToBoneRay::destroy() {
    finalizeSweepOutCheckBoneToBoneRay(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83080fa0::destroy() {
    finalizeNode_83080fa0(this);
    ::operator delete(this, sizeof(*this));
}

void MapIconOffsetParam::destroy() {
    finalizeMapIconOffsetParam(this);
    ::operator delete(this, sizeof(*this));
}

void WeakPointActorDataElement::destroy() {
    finalizeWeakPointActorDataElement(this);
    ::operator delete(this, sizeof(*this));
}

void Node_830874c0::destroy() {
    finalizeNode_830874c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83087a40::destroy() {
    finalizeNode_83087a40(this);
    ::operator delete(this, sizeof(*this));
}

void WorldSettingWeatherEffect::destroy() {
    finalizeWorldSettingWeatherEffect(this);
    ::operator delete(this, sizeof(*this));
}

void GameSafetySetting_8308ba80::destroy() {
    finalizeGameSafetySetting_8308ba80(this);
    ::operator delete(this, sizeof(*this));
}

void OrderedBranch::destroy() {
    finalizeOrderedBranch(this);
    ::operator delete(this, sizeof(*this));
}

void OrderedBranchItem::destroy() {
    finalizeOrderedBranchItem(this);
    ::operator delete(this, sizeof(*this));
}

void SimulationMeshArray::destroy() {
    finalizeSimulationMeshArray(this);
    ::operator delete(this, sizeof(*this));
}

void VibrationPreset::destroy() {
    finalizeVibrationPreset(this);
    ::operator delete(this, sizeof(*this));
}

void VibrationPresetDict::destroy() {
    finalizeVibrationPresetDict(this);
    ::operator delete(this, sizeof(*this));
}

void ActorDefeatedNumGameDataElement::destroy() {
    finalizeActorDefeatedNumGameDataElement(this);
    ::operator delete(this, sizeof(*this));
}

void BattleInfoMgrParam::destroy() {
    finalizeBattleInfoMgrParam(this);
    ::operator delete(this, sizeof(*this));
}

void DifficultyRangeParameter_83095240::destroy() {
    finalizeDifficultyRangeParameter_83095240(this);
    ::operator delete(this, sizeof(*this));
}

void GameBalanceGlobalParam::destroy() {
    finalizeGameBalanceGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void BattleLODMgr::destroy() {
    finalizeBattleLODMgr(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83097580::destroy() {
    finalizeNode_83097580(this);
    ::operator delete(this, sizeof(*this));
}

void GameBalance::destroy() {
    finalizeGameBalance(this);
    ::operator delete(this, sizeof(*this));
}

void AgonyStoneLengthParam::destroy() {
    finalizeAgonyStoneLengthParam(this);
    ::operator delete(this, sizeof(*this));
}

void AgonyStoneParam::destroy() {
    finalizeAgonyStoneParam(this);
    ::operator delete(this, sizeof(*this));
}

void ExpansionMaxNumActor::destroy() {
    finalizeExpansionMaxNumActor(this);
    ::operator delete(this, sizeof(*this));
}

void InstanceGameParameterSetting::destroy() {
    finalizeInstanceGameParameterSetting(this);
    ::operator delete(this, sizeof(*this));
}

void PaddleShipParam_8309c440::destroy() {
    finalizePaddleShipParam_8309c440(this);
    ::operator delete(this, sizeof(*this));
}

void TwistedCorridorParam_8309dbb0::destroy() {
    finalizeTwistedCorridorParam_8309dbb0(this);
    ::operator delete(this, sizeof(*this));
}

void AnimalButterflyToFairyParam_8309fd90::destroy() {
    finalizeAnimalButterflyToFairyParam_8309fd90(this);
    ::operator delete(this, sizeof(*this));
}

void Cow_MQ_InsideJabuJabuBelly_Switch_830a0830::destroy() {
    finalizeCow_MQ_InsideJabuJabuBelly_Switch_830a0830(this);
    ::operator delete(this, sizeof(*this));
}

void DogParam::destroy() {
    finalizeDogParam(this);
    ::operator delete(this, sizeof(*this));
}

void FlockCuccoParam_830a1390::destroy() {
    finalizeFlockCuccoParam_830a1390(this);
    ::operator delete(this, sizeof(*this));
}

void Frog_830a1a80::destroy() {
    finalizeFrog_830a1a80(this);
    ::operator delete(this, sizeof(*this));
}

void SharkParam_830a3d70::destroy() {
    finalizeSharkParam_830a3d70(this);
    ::operator delete(this, sizeof(*this));
}

void ImpulseParam::destroy() {
    finalizeImpulseParam(this);
    ::operator delete(this, sizeof(*this));
}

void AnubisParam_830ac350::destroy() {
    finalizeAnubisParam_830ac350(this);
    ::operator delete(this, sizeof(*this));
}

void BabyDodongoParam_830ad550::destroy() {
    finalizeBabyDodongoParam_830ad550(this);
    ::operator delete(this, sizeof(*this));
}

void BeamosParam_830ae8d0::destroy() {
    finalizeBeamosParam_830ae8d0(this);
    ::operator delete(this, sizeof(*this));
}

void BigOctoParam::destroy() {
    finalizeBigOctoParam(this);
    ::operator delete(this, sizeof(*this));
}

void BigOctoSummonParam::destroy() {
    finalizeBigOctoSummonParam(this);
    ::operator delete(this, sizeof(*this));
}

void BongoBongoAttackListElement::destroy() {
    finalizeBongoBongoAttackListElement(this);
    ::operator delete(this, sizeof(*this));
}

void BongoBongoHandParam::destroy() {
    finalizeBongoBongoHandParam(this);
    ::operator delete(this, sizeof(*this));
}

void BongoBongoParam::destroy() {
    finalizeBongoBongoParam(this);
    ::operator delete(this, sizeof(*this));
}

void ChemicalTypeParam::destroy() {
    finalizeChemicalTypeParam(this);
    ::operator delete(this, sizeof(*this));
}

void DeadHandHand_830c1710::destroy() {
    finalizeDeadHandHand_830c1710(this);
    ::operator delete(this, sizeof(*this));
}

void DeadHandParam::destroy() {
    finalizeDeadHandParam(this);
    ::operator delete(this, sizeof(*this));
}

void DinolfosParam::destroy() {
    finalizeDinolfosParam(this);
    ::operator delete(this, sizeof(*this));
}

void DodongoCommonParam::destroy() {
    finalizeDodongoCommonParam(this);
    ::operator delete(this, sizeof(*this));
}

void DodongoParam_830cb740::destroy() {
    finalizeDodongoParam_830cb740(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossBarinadeParam::destroy() {
    finalizeDungeonBossBarinadeParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossDodongoParam::destroy() {
    finalizeDungeonBossDodongoParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossDodongoRollingAttackMoveParam::destroy() {
    finalizeDungeonBossDodongoRollingAttackMoveParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossDodongoRollingWallHitMoveParam_830da900::destroy() {
    finalizeDungeonBossDodongoRollingWallHitMoveParam_830da900(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossDodongoSpawnBabyParam::destroy() {
    finalizeDungeonBossDodongoSpawnBabyParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_830dbe50::destroy() {
    finalizeNode_830dbe50(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossTwinrovaBulletParam_830dcad0::destroy() {
    finalizeDungeonBossTwinrovaBulletParam_830dcad0(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossTwinrovaDamageFieldParam::destroy() {
    finalizeDungeonBossTwinrovaDamageFieldParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossVolvagiaParam::destroy() {
    finalizeDungeonBossVolvagiaParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyMimiclyParam::destroy() {
    finalizeEnemyMimiclyParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_830e9640::destroy() {
    finalizeNode_830e9640(this);
    ::operator delete(this, sizeof(*this));
}

void FloormasterLittleParam::destroy() {
    finalizeFloormasterLittleParam(this);
    ::operator delete(this, sizeof(*this));
}

void FloormasterParam_830ec400::destroy() {
    finalizeFloormasterParam_830ec400(this);
    ::operator delete(this, sizeof(*this));
}

void FlyingEnemyCommonParam::destroy() {
    finalizeFlyingEnemyCommonParam(this);
    ::operator delete(this, sizeof(*this));
}

void FlyingPotParam_830f06c0::destroy() {
    finalizeFlyingPotParam_830f06c0(this);
    ::operator delete(this, sizeof(*this));
}

void FreezardParam_830f22a0::destroy() {
    finalizeFreezardParam_830f22a0(this);
    ::operator delete(this, sizeof(*this));
}

void GhostPicturePerformerParam_830f2dd0::destroy() {
    finalizeGhostPicturePerformerParam_830f2dd0(this);
    ::operator delete(this, sizeof(*this));
}

void GibdoParam_830f3530::destroy() {
    finalizeGibdoParam_830f3530(this);
    ::operator delete(this, sizeof(*this));
}

void Guay::destroy() {
    finalizeGuay(this);
    ::operator delete(this, sizeof(*this));
}

void GuayFlockManagerParam::destroy() {
    finalizeGuayFlockManagerParam(this);
    ::operator delete(this, sizeof(*this));
}

void GuayFlockMoveParam::destroy() {
    finalizeGuayFlockMoveParam(this);
    ::operator delete(this, sizeof(*this));
}

void HariboteParam_830f76e0::destroy() {
    finalizeHariboteParam_830f76e0(this);
    ::operator delete(this, sizeof(*this));
}

void IronKnuckleParam::destroy() {
    finalizeIronKnuckleParam(this);
    ::operator delete(this, sizeof(*this));
}

void KeeseParam::destroy() {
    finalizeKeeseParam(this);
    ::operator delete(this, sizeof(*this));
}

void KotakeKoumeBeamParam::destroy() {
    finalizeKotakeKoumeBeamParam(this);
    ::operator delete(this, sizeof(*this));
}

void KotakeKoumeConfusionAnimeChangeParam::destroy() {
    finalizeKotakeKoumeConfusionAnimeChangeParam(this);
    ::operator delete(this, sizeof(*this));
}

void KotakeKoumeMoveAnimeSerectParam::destroy() {
    finalizeKotakeKoumeMoveAnimeSerectParam(this);
    ::operator delete(this, sizeof(*this));
}

void KotakeKoumeTwinrovaGuardBreakBulletParam_830fc450::destroy() {
    finalizeKotakeKoumeTwinrovaGuardBreakBulletParam_830fc450(this);
    ::operator delete(this, sizeof(*this));
}

void LeeverParam::destroy() {
    finalizeLeeverParam(this);
    ::operator delete(this, sizeof(*this));
}

void LikeLikeParam::destroy() {
    finalizeLikeLikeParam(this);
    ::operator delete(this, sizeof(*this));
}

void LizalfosParam::destroy() {
    finalizeLizalfosParam(this);
    ::operator delete(this, sizeof(*this));
}

void MiddleBossGerudoThief::destroy() {
    finalizeMiddleBossGerudoThief(this);
    ::operator delete(this, sizeof(*this));
}

void MoblinClubParam::destroy() {
    finalizeMoblinClubParam(this);
    ::operator delete(this, sizeof(*this));
}

void MoblinParam::destroy() {
    finalizeMoblinParam(this);
    ::operator delete(this, sizeof(*this));
}

void MorphaParam::destroy() {
    finalizeMorphaParam(this);
    ::operator delete(this, sizeof(*this));
}

void OctarockParam::destroy() {
    finalizeOctarockParam(this);
    ::operator delete(this, sizeof(*this));
}

void OctarockStoneVacuumParam_83110f50::destroy() {
    finalizeOctarockStoneVacuumParam_83110f50(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubForestStageElderParam_83113030::destroy() {
    finalizeScrubForestStageElderParam_83113030(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubForestStageManagerParam::destroy() {
    finalizeScrubForestStageManagerParam(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubForestStageParam_83115c10::destroy() {
    finalizeScrubForestStageParam_83115c10(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubMadParam_831172f0::destroy() {
    finalizeScrubMadParam_831172f0(this);
    ::operator delete(this, sizeof(*this));
}

void ShabomParam::destroy() {
    finalizeShabomParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShellBladeParam_8311ae50::destroy() {
    finalizeShellBladeParam_8311ae50(this);
    ::operator delete(this, sizeof(*this));
}

void SkullKidParam::destroy() {
    finalizeSkullKidParam(this);
    ::operator delete(this, sizeof(*this));
}

void SpikeParam_83120fe0::destroy() {
    finalizeSpikeParam_83120fe0(this);
    ::operator delete(this, sizeof(*this));
}

void StalfosParam::destroy() {
    finalizeStalfosParam(this);
    ::operator delete(this, sizeof(*this));
}

void StingerParam::destroy() {
    finalizeStingerParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailpasaranParam_83128540::destroy() {
    finalizeTailpasaranParam_83128540(this);
    ::operator delete(this, sizeof(*this));
}

void TektiteParam_8312c5e0::destroy() {
    finalizeTektiteParam_8312c5e0(this);
    ::operator delete(this, sizeof(*this));
}

void TorchSlugParam_8312e8f0::destroy() {
    finalizeTorchSlugParam_8312e8f0(this);
    ::operator delete(this, sizeof(*this));
}

void TrickyDoorParam_8312f0a0::destroy() {
    finalizeTrickyDoorParam_8312f0a0(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
