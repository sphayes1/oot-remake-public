#include "game/cls/autoNodeDestroy18.h"

extern "C" {
void finalize_game_component__HookshotParam(void* node);
void finalize_game_component__HorseReinsOrSaddleParam(void* node);
void finalize_game_param__ModelArrayParam__vfn_0(void* node);
void finalize_game_component__ModelDebugParam(void* node);
void finalize_game_param__NpcBoneBindParam__vfn_0(void* node);
void finalize_game_component__PlacementCorrectionParam(void* node);
void finalize_game_component__ReplaceTextureParam(void* node);
void finalize_game_component__RepresentedByHeightMapRegisteredActorParam(void* node);
void finalize_game_component__SameBoneModelBindParam(void* node);
void finalize_game_component__StaticEquipmentParam(void* node);
void finalize_game_component__TerrainDeformParam(void* node);
void finalize_game_component__TwistedCorridorParamRegistration(void* node);
void finalize_game_component__WeakPointParam(void* node);
void finalize_game_component__WeakPointUserParam(void* node);
void finalize_game_param__XLinkArrayParam__vfn_0(void* node);
void finalize_game_cls__Class_84b682e0(void* node);
void finalize_game_cls__Class_84b6a6a8(void* node);
void finalize_game_cls__Class_84b71a90(void* node);
void finalize_game_param__ConditionOverrideableHighPriority__vfn_0(void* node);
void finalize_game_actor__WmThunderMgr(void* node);
void finalize_game_drop__DropConditionBase(void* node);
void finalize_game_cls__Class_84b77480(void* node);
void finalize_game_cls__Class_84b77510(void* node);
void finalize_game_cls__Class_84b77538(void* node);
void finalize_game_cls__Class_84b77558(void* node);
void finalize_game_enemy__AmosParam(void* node);
void finalize_game_enemy__BariParam(void* node);
void finalize_game_enemy__Bubble(void* node);
void finalize_game_enemy__BubbleBullet(void* node);
void finalize_game__enemy_84b77c38(void* node);
void finalize_game_enemy__DungeonBossBarinadeBeamParam(void* node);
void finalize_game_enemy__GanonAttackArrays(void* node);
void finalize_game_enemy__DungeonBossGanonAttentionActorParam(void* node);
void finalize_game_enemy__DungeonBossGanonOverwriteHitStopParam(void* node);
void finalize_game_enemy__DungeonBossGanonShockSquirt(void* node);
void finalize_game_enemy__DungeonBossGanonThunderAttackParam(void* node);
void finalize_game_enemy__DungeonBossGanondorfLightBallParam(void* node);
void finalize_game_enemy__DungeonBossGanondorfParam(void* node);
void finalize_game_enemy__DungeonBossGanondorfThunderShockwave(void* node);
void finalize_game_enemy__DungeonBossPhantomGanon(void* node);
void finalize_game_enemy__DungeonBossPhantomGanonThunderParam(void* node);
void finalize_game__enemy_84b78bf0(void* node);
void finalize_game_enemy__FlareDancerFireBodyParam(void* node);
void finalize_game_enemy__FlareDancerFireDanceBall(void* node);
void finalize_game_enemy__FlareDancerParam(void* node);
void finalize_game_enemy__GanonBulletShockSquirtDropParam(void* node);
void finalize_game_enemy__GanonSendOpenMessageInGameParamElement(void* node);
void finalize_game_enemy__GanondorfChargeLightBallParam(void* node);
void finalize_game_enemy__GanondorfChargeLightBallTrajectoryParam(void* node);
void finalize_game_enemy__GanondorfCommonParam(void* node);
void finalize_game_enemy__GanondorfRallyParam(void* node);
void finalize_game_enemy__HoverEnemyParam(void* node);
void finalize_game_enemy__KotakeKoumeBattleManagerParam(void* node);
void finalize_game__enemy_84b79770(void* node);
void finalize_game_enemy__MorphaTentacleParam(void* node);
void finalize_game_enemy__PhantomGanonHorseParam(void* node);
void finalize_game_enemy__PhantomGanonHorsePerformer(void* node);
void finalize_game_enemy__PhantomGanonPerformer(void* node);
void finalize_game_enemy__PoeAlphaParam(void* node);
void finalize_game_enemy__PoeBigParam(void* node);
void finalize_game_enemy__PoeCanteraParam(void* node);
void finalize_game_enemy__PoeCommonSmashDieParam(void* node);
void finalize_game_param__PoeHyruleCurveMoveParam__vfn_0(void* node);
void finalize_game_enemy__PoeHyruleCurveParamRaffleParam(void* node);
void finalize_game_enemy__PoeHyruleParam(void* node);
void finalize_game_enemy__PoeParam(void* node);
void finalize_game_enemy__PoeSistersMegParam(void* node);
void finalize_game_enemy__PoeSistersParam(void* node);
void finalize_game_enemy__PoeSpiritHyruleFieldCommon(void* node);
void finalize_game_enemy__ScrubDekuNutParam(void* node);
void finalize_game__enemy_84b7a948(void* node);
void finalize_game_equipment__HiddenMaterialGroup(void* node);
void finalize_game_param__Class_84e4a9b0(void* node);
void finalize_game_fish__FishSituationParamBattleMissFinishTime(void* node);
void finalize_game_fish__FishSituationParamBattleStamina(void* node);
void finalize_game_fish__FishSituationParamInterest(void* node);
void finalize_game_fish__FishSituationParamInterestAfterBite(void* node);
void finalize_game_fish__FishSituationParamTerritory(void* node);
void finalize_game_fish__FishSituationParamWander(void* node);
void finalize_game_cls__Class_84b7b470(void* node);
void finalize_game_cls__GameSpStepRateMgrParam__vfn_0(void* node);
void finalize_game_framework__GameSpStepRateParamElement(void* node);
void finalize_game_cls__Class_84b7b818(void* node);
void finalize_game_cls__Class_84b7b838(void* node);
void finalize_game_cls__Class_82f7cb40(void* node);
void finalize_game_cls__Class_84e52130(void* node);
void finalize_game_life__DrownDamageParameters(void* node);
void finalize_game_cls__Class_84e52aa8(void* node);
void finalize_game_cls__Class_84b81b40(void* node);
void finalize_game_navmesh__NavMeshSceneAndConditionUnit(void* node);
void finalize_game_cls__Class_84b861a8(void* node);
void finalize_game_npc__Dampe002DampeRaceParamObjectMembers(void* node);
void finalize_game_npc__Dampe002FireBallDirParam(void* node);
void finalize_game_npc__DampeRaceBalloonParam(void* node);
void finalize_game_npc__GambleRaceOpponentControlGearParam(void* node);
void finalize_game_npc__Kakashi_AxisParam(void* node);
void finalize_game_object__BigPoeFenceParam(void* node);
void finalize_game__object_84b869e0(void* node);
void finalize_game_object__FakeEyeSwitch(void* node);
void finalize_game_object__GoronLargePot_PrizeInfo(void* node);
void finalize_game_object__MiniGameHitTarget(void* node);
void finalize_game_object__Obj_ForestTemple_PhantomGanonPaintingParamRegistration(void* node);
void finalize_game_object__PoeSpiritPartialSyncParam(void* node);
void finalize_game_object__RollingRockGerudoTrainingGroundParam(void* node);
void finalize_game_object__Shutter(void* node);
void finalize_game__object_84b871c0(void* node);
void finalize_game_object__Tombstone_DropInfo(void* node);
void finalize_game_perception__TerrorFilterTableCell(void* node);
void finalize_game_param__Class_84e4b610(void* node);
void finalize_game_pa__CastQuerySettingParamBase(void* node);
void finalize_game_pa__DetectorAimHitInfo(void* node);
void finalize_game_pa__DetectorCheckParamBase(void* node);
void finalize_game__pa_84b88a38(void* node);
void finalize_game_cls__DetectorForwardAroundCornerCheckParamBase__vfn_0(void* node);
void finalize_game_pa__DetectorForwardAroundCornerCheckParamCastShapeSphere(void* node);
void finalize_game_pa__DetectorParamBackCliffHoldJudgeType(void* node);
void finalize_game_pa__DetectorParamBase(void* node);
void finalize_game_cls__DetectorParamCliffBase__vfn_0(void* node);
void finalize_game_pa__DetectorParamCliffLineOfSight(void* node);
void finalize_game_pa__DetectorParamCliffRayCastSliceAngleRegistration(void* node);
void finalize_game_pa__DetectorParamForwardCliffAndSlope(void* node);
void finalize_game_pa__DetectorParamWallCliffMove(void* node);
void finalize_game_pa__DetectorWallCheckParamBase(void* node);
void finalize_game_pa__FilterHitParamBaseObjectMembers(void* node);
void finalize_game_cls__Class_84b8c2d8(void* node);
void finalize_game_cls__Class_84b8c2f8(void* node);
void finalize_game_cls__Class_84e553b8(void* node);
void finalize_game_cls__Class_84b8c6a0(void* node);
void finalize_game_placementcorrection__DebugCreateParam(void* node);
void finalize_game_placementcorrection__PlacementCorrectionParamElement(void* node);
void finalize_game_ragdollreaction__AutoReactionKeyPair(void* node);
void finalize_game_param__ReactionAdditionalParamElement__vfn_0(void* node);
void finalize_game_reaction__HitReactionData(void* node);
void finalize_game_reaction__HitReactionUserParam(void* node);
void finalize_game_ride__CheckEnableGetOffUnitParam(void* node);
void finalize_game_ride__TowingHookParam(void* node);
void finalize_game_scene__SystemCullingMgr(void* node);
void finalize_game_shop__ConditionalPriceOffsetParam(void* node);
void finalize_game_sound__BasePosInfoSetting(void* node);
void finalize_game_sound__EnvSoundFoliageContactSetting(void* node);
void finalize_game_sound__EnvSoundInsectInGrassEmitterParam(void* node);
void finalize_game_sound__EnvSoundInsectInGrassSetting(void* node);
void finalize_game_param__EnvSoundTimeZoneSetting__vfn_0(void* node);
void finalize_game_sound__EnvSoundTimeZoneSettingParam(void* node);
void finalize_game_param__PosInfoBase__vfn_0(void* node);
void finalize_game_sweepout__PosInfoBone(void* node);
void finalize_game_param__PosInfoDynamicSet__vfn_0(void* node);
void finalize_game_param__ShapeInfoBase__vfn_0(void* node);
void finalize_game_sweepout__ShapeInfoBox(void* node);
void finalize_game_sweepout__SweepOutCheckAnyPosRigidBody(void* node);
void finalize_game_param__SweepOutCheckAnyPosShapeCast__vfn_0(void* node);
void finalize_game_param__SweepOutCheckBase__vfn_0(void* node);
void finalize_game_sweepout__SweepOutCheckBoneToBoneRay(void* node);
void finalize_game_cls__Class_84e569e8(void* node);
void finalize_game_ui__MapIconOffsetParam(void* node);
void finalize_game_weakpoint__WeakPointActorDataElement(void* node);
void finalize_game_param__Class_84e4fb60(void* node);
void finalize_game_param__Class_84e4fb50(void* node);
void finalize_game_wm__WorldSettingWeatherEffect(void* node);
void finalize_game__GameSafetySetting(void* node);
void finalize_game_param__OrderedBranch__vfn_0(void* node);
void finalize_game__OrderedBranchItem(void* node);
void finalize_game_param__SimulationMeshArray__vfn_0(void* node);
void finalize_game__VibrationPreset(void* node);
void finalize_game_cls__VibrationPresetDict__vfn_0(void* node);
void finalize_game_gamebalance__ActorDefeatedNumGameDataElement(void* node);
void finalize_game_gamebalance__BattleInfoMgrParam(void* node);
void finalize_game_gamebalance__DifficultyRangeParameter(void* node);
void finalize_game_gamebalance__GameBalanceGlobalParam(void* node);
void finalize_game_cls__BattleLODMgr(void* node);
void finalize_game_cls__Class_84b93d00(void* node);
void finalize_game_cls__GameBalance(void* node);
void finalize_game_actor__AgonyStoneLengthParam(void* node);
void finalize_game_actor__AgonyStoneParam(void* node);
void finalize_game_actor__ExpansionMaxNumActor(void* node);
void finalize_game_actor__InstanceGameParameterSetting(void* node);
void finalize_game_actor__PaddleShipParam(void* node);
void finalize_game_actor__TwistedCorridorParam(void* node);
void finalize_game_animal__AnimalButterflyToFairyParam(void* node);
void finalize_game_animal__Cow_MQ_InsideJabuJabuBelly_Switch(void* node);
void finalize_game_animal__DogParam(void* node);
void finalize_game_animal__FlockCuccoParam(void* node);
void finalize_game_animal__Frog(void* node);
void finalize_game_animal__SharkParam(void* node);
void finalize_game_collision__ImpulseParamRegistration(void* node);
void finalize_game_enemy__AnubisParam(void* node);
void finalize_game_enemy__BabyDodongoParam(void* node);
void finalize_game_enemy__BeamosParam(void* node);
void finalize_game_enemy__BigOctoParam(void* node);
void finalize_game_enemy__BigOctoSummonParam(void* node);
void finalize_game_enemy__BongoBongoAttackListElement(void* node);
void finalize_game_enemy__BongoBongoHandParam(void* node);
void finalize_game_enemy__BongoBongoParam(void* node);
void finalize_game_enemy__ChemicalTypeParam(void* node);
void finalize_game_enemy__DeadHandHand(void* node);
void finalize_game__enemy_84b96890(void* node);
void finalize_game_enemy__DinolfosParam(void* node);
void finalize_game__enemy_84b96bb8(void* node);
void finalize_game_enemy__DodongoParam(void* node);
void finalize_game_enemy__DungeonBossBarinadeParam(void* node);
void finalize_game_enemy__DungeonBossDodongoParam(void* node);
void finalize_game__enemy_84b96ff0(void* node);
void finalize_game__enemy_84b970b8(void* node);
void finalize_game_enemy__DungeonBossDodongoSpawnBabyParam(void* node);
void finalize_game_param__Class_84e27208(void* node);
void finalize_game_enemy__DungeonBossTwinrovaBulletParam(void* node);
void finalize_game_enemy__DungeonBossTwinrovaDamageFieldParam(void* node);
void finalize_game_enemy__DungeonBossVolvagiaParam(void* node);
void finalize_game_enemy__EnemyMimiclyParam(void* node);
void finalize_game_param__Class_84e286e8(void* node);
void finalize_game_enemy__FloormasterLittleParam(void* node);
void finalize_game_enemy__FloormasterParam(void* node);
void finalize_game__enemy_84b98020(void* node);
void finalize_game_enemy__FlyingPotParam(void* node);
void finalize_game_enemy__FreezardParam(void* node);
void finalize_game_enemy__GhostPicturePerformerParam(void* node);
void finalize_game_enemy__GibdoParam(void* node);
void finalize_game_enemy__Guay(void* node);
void finalize_game_enemy__GuayFlockManagerParam(void* node);
void finalize_game_enemy__GuayFlockMoveParam(void* node);
void finalize_game_enemy__HariboteParam(void* node);
void finalize_game_enemy__IronKnuckleParam(void* node);
void finalize_game_enemy__KeeseParam(void* node);
void finalize_game_enemy__KotakeKoumeBeamParam(void* node);
void finalize_game_enemy__KotakeKoumeConfusionAnimeChangeParam(void* node);
void finalize_game_enemy__KotakeKoumeMoveAnimeSerectParam(void* node);
void finalize_game_enemy__KotakeKoumeTwinrovaGuardBreakBulletParam(void* node);
void finalize_game_enemy__LeeverParam(void* node);
void finalize_game_enemy__LikeLikeParam(void* node);
void finalize_game__enemy_84b99040(void* node);
void finalize_game__enemy_84b99108(void* node);
void finalize_game_enemy__MoblinClubParam(void* node);
void finalize_game_enemy__MoblinParam(void* node);
void finalize_game_enemy__MorphaParam(void* node);
void finalize_game_enemy__OctarockParam(void* node);
void finalize_game_enemy__OctarockStoneVacuumParam(void* node);
void finalize_game_enemy__ScrubForestStageElderParam(void* node);
void finalize_game_enemy__ScrubForestStageManagerParam(void* node);
void finalize_game_enemy__ScrubForestStageParam(void* node);
void finalize_game_enemy__ScrubMadParam(void* node);
void finalize_game_enemy__ShabomParam(void* node);
void finalize_game_enemy__ShellBladeParam(void* node);
void finalize_game_enemy__SkullKidParam(void* node);
void finalize_game_enemy__SpikeParam(void* node);
void finalize_game_enemy__StalfosParam(void* node);
void finalize_game_enemy__StingerParam(void* node);
void finalize_game_enemy__TailpasaranParam(void* node);
void finalize_game_enemy__TektiteParam(void* node);
void finalize_game_enemy__TorchSlugParam(void* node);
void finalize_game_enemy__TrickyDoorParam(void* node);
}

namespace game::component {
void HookshotParam::destroy() {
    finalize_game_component__HookshotParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void HorseReinsOrSaddleParam::destroy() {
    finalize_game_component__HorseReinsOrSaddleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::param {
void ModelArrayParam__vfn_0::destroy() {
    finalize_game_param__ModelArrayParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::component {
void ModelDebugParam::destroy() {
    finalize_game_component__ModelDebugParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::param {
void NpcBoneBindParam__vfn_0::destroy() {
    finalize_game_param__NpcBoneBindParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::component {
void PlacementCorrectionParam::destroy() {
    finalize_game_component__PlacementCorrectionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void ReplaceTextureParam::destroy() {
    finalize_game_component__ReplaceTextureParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void RepresentedByHeightMapRegisteredActorParam::destroy() {
    finalize_game_component__RepresentedByHeightMapRegisteredActorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void SameBoneModelBindParam::destroy() {
    finalize_game_component__SameBoneModelBindParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void StaticEquipmentParam::destroy() {
    finalize_game_component__StaticEquipmentParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void TerrainDeformParam::destroy() {
    finalize_game_component__TerrainDeformParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void TwistedCorridorParamRegistration::destroy() {
    finalize_game_component__TwistedCorridorParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void WeakPointParam::destroy() {
    finalize_game_component__WeakPointParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void WeakPointUserParam::destroy() {
    finalize_game_component__WeakPointUserParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::param {
void XLinkArrayParam__vfn_0::destroy() {
    finalize_game_param__XLinkArrayParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void Class_84b682e0::destroy() {
    finalize_game_cls__Class_84b682e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b6a6a8::destroy() {
    finalize_game_cls__Class_84b6a6a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b71a90::destroy() {
    finalize_game_cls__Class_84b71a90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void ConditionOverrideableHighPriority__vfn_0::destroy() {
    finalize_game_param__ConditionOverrideableHighPriority__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::actor {
void WmThunderMgr::destroy() {
    finalize_game_actor__WmThunderMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::drop {
void DropConditionBase::destroy() {
    finalize_game_drop__DropConditionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::drop

namespace game::cls {
void Class_84b77480::destroy() {
    finalize_game_cls__Class_84b77480(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b77510::destroy() {
    finalize_game_cls__Class_84b77510(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b77538::destroy() {
    finalize_game_cls__Class_84b77538(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b77558::destroy() {
    finalize_game_cls__Class_84b77558(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::enemy {
void AmosParam::destroy() {
    finalize_game_enemy__AmosParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BariParam::destroy() {
    finalize_game_enemy__BariParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void Bubble::destroy() {
    finalize_game_enemy__Bubble(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BubbleBullet::destroy() {
    finalize_game_enemy__BubbleBullet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b77c38::destroy() {
    finalize_game__enemy_84b77c38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void DungeonBossBarinadeBeamParam::destroy() {
    finalize_game_enemy__DungeonBossBarinadeBeamParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanonAttackArrays::destroy() {
    finalize_game_enemy__GanonAttackArrays(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanonAttentionActorParam::destroy() {
    finalize_game_enemy__DungeonBossGanonAttentionActorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanonOverwriteHitStopParam::destroy() {
    finalize_game_enemy__DungeonBossGanonOverwriteHitStopParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanonShockSquirt::destroy() {
    finalize_game_enemy__DungeonBossGanonShockSquirt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanonThunderAttackParam::destroy() {
    finalize_game_enemy__DungeonBossGanonThunderAttackParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanondorfLightBallParam::destroy() {
    finalize_game_enemy__DungeonBossGanondorfLightBallParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanondorfParam::destroy() {
    finalize_game_enemy__DungeonBossGanondorfParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossGanondorfThunderShockwave::destroy() {
    finalize_game_enemy__DungeonBossGanondorfThunderShockwave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossPhantomGanon::destroy() {
    finalize_game_enemy__DungeonBossPhantomGanon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossPhantomGanonThunderParam::destroy() {
    finalize_game_enemy__DungeonBossPhantomGanonThunderParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b78bf0::destroy() {
    finalize_game__enemy_84b78bf0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void FlareDancerFireBodyParam::destroy() {
    finalize_game_enemy__FlareDancerFireBodyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void FlareDancerFireDanceBall::destroy() {
    finalize_game_enemy__FlareDancerFireDanceBall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void FlareDancerParam::destroy() {
    finalize_game_enemy__FlareDancerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanonBulletShockSquirtDropParam::destroy() {
    finalize_game_enemy__GanonBulletShockSquirtDropParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanonSendOpenMessageInGameParamElement::destroy() {
    finalize_game_enemy__GanonSendOpenMessageInGameParamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanondorfChargeLightBallParam::destroy() {
    finalize_game_enemy__GanondorfChargeLightBallParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanondorfChargeLightBallTrajectoryParam::destroy() {
    finalize_game_enemy__GanondorfChargeLightBallTrajectoryParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanondorfCommonParam::destroy() {
    finalize_game_enemy__GanondorfCommonParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GanondorfRallyParam::destroy() {
    finalize_game_enemy__GanondorfRallyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void HoverEnemyParam::destroy() {
    finalize_game_enemy__HoverEnemyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void KotakeKoumeBattleManagerParam::destroy() {
    finalize_game_enemy__KotakeKoumeBattleManagerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b79770::destroy() {
    finalize_game__enemy_84b79770(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void MorphaTentacleParam::destroy() {
    finalize_game_enemy__MorphaTentacleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PhantomGanonHorseParam::destroy() {
    finalize_game_enemy__PhantomGanonHorseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PhantomGanonHorsePerformer::destroy() {
    finalize_game_enemy__PhantomGanonHorsePerformer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PhantomGanonPerformer::destroy() {
    finalize_game_enemy__PhantomGanonPerformer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeAlphaParam::destroy() {
    finalize_game_enemy__PoeAlphaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeBigParam::destroy() {
    finalize_game_enemy__PoeBigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeCanteraParam::destroy() {
    finalize_game_enemy__PoeCanteraParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeCommonSmashDieParam::destroy() {
    finalize_game_enemy__PoeCommonSmashDieParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::param {
void PoeHyruleCurveMoveParam__vfn_0::destroy() {
    finalize_game_param__PoeHyruleCurveMoveParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::enemy {
void PoeHyruleCurveParamRaffleParam::destroy() {
    finalize_game_enemy__PoeHyruleCurveParamRaffleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeHyruleParam::destroy() {
    finalize_game_enemy__PoeHyruleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeParam::destroy() {
    finalize_game_enemy__PoeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeSistersMegParam::destroy() {
    finalize_game_enemy__PoeSistersMegParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeSistersParam::destroy() {
    finalize_game_enemy__PoeSistersParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void PoeSpiritHyruleFieldCommon::destroy() {
    finalize_game_enemy__PoeSpiritHyruleFieldCommon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubDekuNutParam::destroy() {
    finalize_game_enemy__ScrubDekuNutParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b7a948::destroy() {
    finalize_game__enemy_84b7a948(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::equipment {
void HiddenMaterialGroup::destroy() {
    finalize_game_equipment__HiddenMaterialGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::equipment

namespace game::param {
void Class_84e4a9b0::destroy() {
    finalize_game_param__Class_84e4a9b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::fish {
void FishSituationParamBattleMissFinishTime::destroy() {
    finalize_game_fish__FishSituationParamBattleMissFinishTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::fish

namespace game::fish {
void FishSituationParamBattleStamina::destroy() {
    finalize_game_fish__FishSituationParamBattleStamina(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::fish

namespace game::fish {
void FishSituationParamInterest::destroy() {
    finalize_game_fish__FishSituationParamInterest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::fish

namespace game::fish {
void FishSituationParamInterestAfterBite::destroy() {
    finalize_game_fish__FishSituationParamInterestAfterBite(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::fish

namespace game::fish {
void FishSituationParamTerritory::destroy() {
    finalize_game_fish__FishSituationParamTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::fish

namespace game::fish {
void FishSituationParamWander::destroy() {
    finalize_game_fish__FishSituationParamWander(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::fish

namespace game::cls {
void Class_84b7b470::destroy() {
    finalize_game_cls__Class_84b7b470(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameSpStepRateMgrParam__vfn_0::destroy() {
    finalize_game_cls__GameSpStepRateMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::framework {
void GameSpStepRateParamElement::destroy() {
    finalize_game_framework__GameSpStepRateParamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::framework

namespace game::cls {
void Class_84b7b818::destroy() {
    finalize_game_cls__Class_84b7b818(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b7b838::destroy() {
    finalize_game_cls__Class_84b7b838(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_82f7cb40::destroy() {
    finalize_game_cls__Class_82f7cb40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e52130::destroy() {
    finalize_game_cls__Class_84e52130(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::life {
void DrownDamageParameters::destroy() {
    finalize_game_life__DrownDamageParameters(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::life

namespace game::cls {
void Class_84e52aa8::destroy() {
    finalize_game_cls__Class_84e52aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b81b40::destroy() {
    finalize_game_cls__Class_84b81b40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::navmesh {
void NavMeshSceneAndConditionUnit::destroy() {
    finalize_game_navmesh__NavMeshSceneAndConditionUnit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::navmesh

namespace game::cls {
void Class_84b861a8::destroy() {
    finalize_game_cls__Class_84b861a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::npc {
void Dampe002DampeRaceParamObjectMembers::destroy() {
    finalize_game_npc__Dampe002DampeRaceParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void Dampe002FireBallDirParam::destroy() {
    finalize_game_npc__Dampe002FireBallDirParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void DampeRaceBalloonParam::destroy() {
    finalize_game_npc__DampeRaceBalloonParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void GambleRaceOpponentControlGearParam::destroy() {
    finalize_game_npc__GambleRaceOpponentControlGearParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void Kakashi_AxisParam::destroy() {
    finalize_game_npc__Kakashi_AxisParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::object {
void BigPoeFenceParam::destroy() {
    finalize_game_object__BigPoeFenceParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game {
void object_84b869e0::destroy() {
    finalize_game__object_84b869e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::object {
void FakeEyeSwitch::destroy() {
    finalize_game_object__FakeEyeSwitch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void GoronLargePot_PrizeInfo::destroy() {
    finalize_game_object__GoronLargePot_PrizeInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void MiniGameHitTarget::destroy() {
    finalize_game_object__MiniGameHitTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void Obj_ForestTemple_PhantomGanonPaintingParamRegistration::destroy() {
    finalize_game_object__Obj_ForestTemple_PhantomGanonPaintingParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void PoeSpiritPartialSyncParam::destroy() {
    finalize_game_object__PoeSpiritPartialSyncParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void RollingRockGerudoTrainingGroundParam::destroy() {
    finalize_game_object__RollingRockGerudoTrainingGroundParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void Shutter::destroy() {
    finalize_game_object__Shutter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game {
void object_84b871c0::destroy() {
    finalize_game__object_84b871c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::object {
void Tombstone_DropInfo::destroy() {
    finalize_game_object__Tombstone_DropInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::perception {
void TerrorFilterTableCell::destroy() {
    finalize_game_perception__TerrorFilterTableCell(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::perception

namespace game::param {
void Class_84e4b610::destroy() {
    finalize_game_param__Class_84e4b610(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::pa {
void CastQuerySettingParamBase::destroy() {
    finalize_game_pa__CastQuerySettingParamBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorAimHitInfo::destroy() {
    finalize_game_pa__DetectorAimHitInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorCheckParamBase::destroy() {
    finalize_game_pa__DetectorCheckParamBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game {
void pa_84b88a38::destroy() {
    finalize_game__pa_84b88a38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::cls {
void DetectorForwardAroundCornerCheckParamBase__vfn_0::destroy() {
    finalize_game_cls__DetectorForwardAroundCornerCheckParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::pa {
void DetectorForwardAroundCornerCheckParamCastShapeSphere::destroy() {
    finalize_game_pa__DetectorForwardAroundCornerCheckParamCastShapeSphere(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamBackCliffHoldJudgeType::destroy() {
    finalize_game_pa__DetectorParamBackCliffHoldJudgeType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamBase::destroy() {
    finalize_game_pa__DetectorParamBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::cls {
void DetectorParamCliffBase__vfn_0::destroy() {
    finalize_game_cls__DetectorParamCliffBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::pa {
void DetectorParamCliffLineOfSight::destroy() {
    finalize_game_pa__DetectorParamCliffLineOfSight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamCliffRayCastSliceAngleRegistration::destroy() {
    finalize_game_pa__DetectorParamCliffRayCastSliceAngleRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamForwardCliffAndSlope::destroy() {
    finalize_game_pa__DetectorParamForwardCliffAndSlope(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorParamWallCliffMove::destroy() {
    finalize_game_pa__DetectorParamWallCliffMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void DetectorWallCheckParamBase::destroy() {
    finalize_game_pa__DetectorWallCheckParamBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::pa {
void FilterHitParamBaseObjectMembers::destroy() {
    finalize_game_pa__FilterHitParamBaseObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::pa

namespace game::cls {
void Class_84b8c2d8::destroy() {
    finalize_game_cls__Class_84b8c2d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b8c2f8::destroy() {
    finalize_game_cls__Class_84b8c2f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e553b8::destroy() {
    finalize_game_cls__Class_84e553b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b8c6a0::destroy() {
    finalize_game_cls__Class_84b8c6a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::placementcorrection {
void DebugCreateParam::destroy() {
    finalize_game_placementcorrection__DebugCreateParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::placementcorrection

namespace game::placementcorrection {
void PlacementCorrectionParamElement::destroy() {
    finalize_game_placementcorrection__PlacementCorrectionParamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::placementcorrection

namespace game::ragdollreaction {
void AutoReactionKeyPair::destroy() {
    finalize_game_ragdollreaction__AutoReactionKeyPair(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ragdollreaction

namespace game::param {
void ReactionAdditionalParamElement__vfn_0::destroy() {
    finalize_game_param__ReactionAdditionalParamElement__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::reaction {
void HitReactionData::destroy() {
    finalize_game_reaction__HitReactionData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::reaction {
void HitReactionUserParam::destroy() {
    finalize_game_reaction__HitReactionUserParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::ride {
void CheckEnableGetOffUnitParam::destroy() {
    finalize_game_ride__CheckEnableGetOffUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ride

namespace game::ride {
void TowingHookParam::destroy() {
    finalize_game_ride__TowingHookParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ride

namespace game::scene {
void SystemCullingMgr::destroy() {
    finalize_game_scene__SystemCullingMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::shop {
void ConditionalPriceOffsetParam::destroy() {
    finalize_game_shop__ConditionalPriceOffsetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::shop

namespace game::sound {
void BasePosInfoSetting::destroy() {
    finalize_game_sound__BasePosInfoSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundFoliageContactSetting::destroy() {
    finalize_game_sound__EnvSoundFoliageContactSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundInsectInGrassEmitterParam::destroy() {
    finalize_game_sound__EnvSoundInsectInGrassEmitterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundInsectInGrassSetting::destroy() {
    finalize_game_sound__EnvSoundInsectInGrassSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::param {
void EnvSoundTimeZoneSetting__vfn_0::destroy() {
    finalize_game_param__EnvSoundTimeZoneSetting__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sound {
void EnvSoundTimeZoneSettingParam::destroy() {
    finalize_game_sound__EnvSoundTimeZoneSettingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::param {
void PosInfoBase__vfn_0::destroy() {
    finalize_game_param__PosInfoBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sweepout {
void PosInfoBone::destroy() {
    finalize_game_sweepout__PosInfoBone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sweepout

namespace game::param {
void PosInfoDynamicSet__vfn_0::destroy() {
    finalize_game_param__PosInfoDynamicSet__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void ShapeInfoBase__vfn_0::destroy() {
    finalize_game_param__ShapeInfoBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sweepout {
void ShapeInfoBox::destroy() {
    finalize_game_sweepout__ShapeInfoBox(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sweepout

namespace game::sweepout {
void SweepOutCheckAnyPosRigidBody::destroy() {
    finalize_game_sweepout__SweepOutCheckAnyPosRigidBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sweepout

namespace game::param {
void SweepOutCheckAnyPosShapeCast__vfn_0::destroy() {
    finalize_game_param__SweepOutCheckAnyPosShapeCast__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void SweepOutCheckBase__vfn_0::destroy() {
    finalize_game_param__SweepOutCheckBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sweepout {
void SweepOutCheckBoneToBoneRay::destroy() {
    finalize_game_sweepout__SweepOutCheckBoneToBoneRay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sweepout

namespace game::cls {
void Class_84e569e8::destroy() {
    finalize_game_cls__Class_84e569e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void MapIconOffsetParam::destroy() {
    finalize_game_ui__MapIconOffsetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::weakpoint {
void WeakPointActorDataElement::destroy() {
    finalize_game_weakpoint__WeakPointActorDataElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::weakpoint

namespace game::param {
void Class_84e4fb60::destroy() {
    finalize_game_param__Class_84e4fb60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void Class_84e4fb50::destroy() {
    finalize_game_param__Class_84e4fb50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::wm {
void WorldSettingWeatherEffect::destroy() {
    finalize_game_wm__WorldSettingWeatherEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game {
void GameSafetySetting::destroy() {
    finalize_game__GameSafetySetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::param {
void OrderedBranch__vfn_0::destroy() {
    finalize_game_param__OrderedBranch__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game {
void OrderedBranchItem::destroy() {
    finalize_game__OrderedBranchItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::param {
void SimulationMeshArray__vfn_0::destroy() {
    finalize_game_param__SimulationMeshArray__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game {
void VibrationPreset::destroy() {
    finalize_game__VibrationPreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::cls {
void VibrationPresetDict__vfn_0::destroy() {
    finalize_game_cls__VibrationPresetDict__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::gamebalance {
void ActorDefeatedNumGameDataElement::destroy() {
    finalize_game_gamebalance__ActorDefeatedNumGameDataElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gamebalance

namespace game::gamebalance {
void BattleInfoMgrParam::destroy() {
    finalize_game_gamebalance__BattleInfoMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gamebalance

namespace game::gamebalance {
void DifficultyRangeParameter::destroy() {
    finalize_game_gamebalance__DifficultyRangeParameter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gamebalance

namespace game::gamebalance {
void GameBalanceGlobalParam::destroy() {
    finalize_game_gamebalance__GameBalanceGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gamebalance

namespace game::cls {
void BattleLODMgr::destroy() {
    finalize_game_cls__BattleLODMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b93d00::destroy() {
    finalize_game_cls__Class_84b93d00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameBalance::destroy() {
    finalize_game_cls__GameBalance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::actor {
void AgonyStoneLengthParam::destroy() {
    finalize_game_actor__AgonyStoneLengthParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::actor {
void AgonyStoneParam::destroy() {
    finalize_game_actor__AgonyStoneParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::actor {
void ExpansionMaxNumActor::destroy() {
    finalize_game_actor__ExpansionMaxNumActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::actor {
void InstanceGameParameterSetting::destroy() {
    finalize_game_actor__InstanceGameParameterSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::actor {
void PaddleShipParam::destroy() {
    finalize_game_actor__PaddleShipParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::actor {
void TwistedCorridorParam::destroy() {
    finalize_game_actor__TwistedCorridorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::animal {
void AnimalButterflyToFairyParam::destroy() {
    finalize_game_animal__AnimalButterflyToFairyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void Cow_MQ_InsideJabuJabuBelly_Switch::destroy() {
    finalize_game_animal__Cow_MQ_InsideJabuJabuBelly_Switch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void DogParam::destroy() {
    finalize_game_animal__DogParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void FlockCuccoParam::destroy() {
    finalize_game_animal__FlockCuccoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void Frog::destroy() {
    finalize_game_animal__Frog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void SharkParam::destroy() {
    finalize_game_animal__SharkParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::collision {
void ImpulseParamRegistration::destroy() {
    finalize_game_collision__ImpulseParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::collision

namespace game::enemy {
void AnubisParam::destroy() {
    finalize_game_enemy__AnubisParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BabyDodongoParam::destroy() {
    finalize_game_enemy__BabyDodongoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BeamosParam::destroy() {
    finalize_game_enemy__BeamosParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BigOctoParam::destroy() {
    finalize_game_enemy__BigOctoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BigOctoSummonParam::destroy() {
    finalize_game_enemy__BigOctoSummonParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BongoBongoAttackListElement::destroy() {
    finalize_game_enemy__BongoBongoAttackListElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BongoBongoHandParam::destroy() {
    finalize_game_enemy__BongoBongoHandParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void BongoBongoParam::destroy() {
    finalize_game_enemy__BongoBongoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ChemicalTypeParam::destroy() {
    finalize_game_enemy__ChemicalTypeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DeadHandHand::destroy() {
    finalize_game_enemy__DeadHandHand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b96890::destroy() {
    finalize_game__enemy_84b96890(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void DinolfosParam::destroy() {
    finalize_game_enemy__DinolfosParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b96bb8::destroy() {
    finalize_game__enemy_84b96bb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void DodongoParam::destroy() {
    finalize_game_enemy__DodongoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossBarinadeParam::destroy() {
    finalize_game_enemy__DungeonBossBarinadeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossDodongoParam::destroy() {
    finalize_game_enemy__DungeonBossDodongoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b96ff0::destroy() {
    finalize_game__enemy_84b96ff0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void enemy_84b970b8::destroy() {
    finalize_game__enemy_84b970b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void DungeonBossDodongoSpawnBabyParam::destroy() {
    finalize_game_enemy__DungeonBossDodongoSpawnBabyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::param {
void Class_84e27208::destroy() {
    finalize_game_param__Class_84e27208(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::enemy {
void DungeonBossTwinrovaBulletParam::destroy() {
    finalize_game_enemy__DungeonBossTwinrovaBulletParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossTwinrovaDamageFieldParam::destroy() {
    finalize_game_enemy__DungeonBossTwinrovaDamageFieldParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossVolvagiaParam::destroy() {
    finalize_game_enemy__DungeonBossVolvagiaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void EnemyMimiclyParam::destroy() {
    finalize_game_enemy__EnemyMimiclyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::param {
void Class_84e286e8::destroy() {
    finalize_game_param__Class_84e286e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::enemy {
void FloormasterLittleParam::destroy() {
    finalize_game_enemy__FloormasterLittleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void FloormasterParam::destroy() {
    finalize_game_enemy__FloormasterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b98020::destroy() {
    finalize_game__enemy_84b98020(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void FlyingPotParam::destroy() {
    finalize_game_enemy__FlyingPotParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void FreezardParam::destroy() {
    finalize_game_enemy__FreezardParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GhostPicturePerformerParam::destroy() {
    finalize_game_enemy__GhostPicturePerformerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GibdoParam::destroy() {
    finalize_game_enemy__GibdoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void Guay::destroy() {
    finalize_game_enemy__Guay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GuayFlockManagerParam::destroy() {
    finalize_game_enemy__GuayFlockManagerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GuayFlockMoveParam::destroy() {
    finalize_game_enemy__GuayFlockMoveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void HariboteParam::destroy() {
    finalize_game_enemy__HariboteParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void IronKnuckleParam::destroy() {
    finalize_game_enemy__IronKnuckleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void KeeseParam::destroy() {
    finalize_game_enemy__KeeseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void KotakeKoumeBeamParam::destroy() {
    finalize_game_enemy__KotakeKoumeBeamParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void KotakeKoumeConfusionAnimeChangeParam::destroy() {
    finalize_game_enemy__KotakeKoumeConfusionAnimeChangeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void KotakeKoumeMoveAnimeSerectParam::destroy() {
    finalize_game_enemy__KotakeKoumeMoveAnimeSerectParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void KotakeKoumeTwinrovaGuardBreakBulletParam::destroy() {
    finalize_game_enemy__KotakeKoumeTwinrovaGuardBreakBulletParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void LeeverParam::destroy() {
    finalize_game_enemy__LeeverParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void LikeLikeParam::destroy() {
    finalize_game_enemy__LikeLikeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game {
void enemy_84b99040::destroy() {
    finalize_game__enemy_84b99040(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void enemy_84b99108::destroy() {
    finalize_game__enemy_84b99108(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::enemy {
void MoblinClubParam::destroy() {
    finalize_game_enemy__MoblinClubParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void MoblinParam::destroy() {
    finalize_game_enemy__MoblinParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void MorphaParam::destroy() {
    finalize_game_enemy__MorphaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void OctarockParam::destroy() {
    finalize_game_enemy__OctarockParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void OctarockStoneVacuumParam::destroy() {
    finalize_game_enemy__OctarockStoneVacuumParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubForestStageElderParam::destroy() {
    finalize_game_enemy__ScrubForestStageElderParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubForestStageManagerParam::destroy() {
    finalize_game_enemy__ScrubForestStageManagerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubForestStageParam::destroy() {
    finalize_game_enemy__ScrubForestStageParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubMadParam::destroy() {
    finalize_game_enemy__ScrubMadParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ShabomParam::destroy() {
    finalize_game_enemy__ShabomParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ShellBladeParam::destroy() {
    finalize_game_enemy__ShellBladeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void SkullKidParam::destroy() {
    finalize_game_enemy__SkullKidParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void SpikeParam::destroy() {
    finalize_game_enemy__SpikeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void StalfosParam::destroy() {
    finalize_game_enemy__StalfosParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void StingerParam::destroy() {
    finalize_game_enemy__StingerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void TailpasaranParam::destroy() {
    finalize_game_enemy__TailpasaranParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void TektiteParam::destroy() {
    finalize_game_enemy__TektiteParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void TorchSlugParam::destroy() {
    finalize_game_enemy__TorchSlugParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void TrickyDoorParam::destroy() {
    finalize_game_enemy__TrickyDoorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy
