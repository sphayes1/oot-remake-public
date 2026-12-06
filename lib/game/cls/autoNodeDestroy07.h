#pragma once

namespace game::camera {
class GameCameraAlpha {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::camera

namespace game::characterbase {
class FavoriteFoodsObjectMembers {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};
}  // namespace game::characterbase

namespace game::enemy {
class DungeonBossGohmaParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa8];
};
}  // namespace game::enemy

namespace game::enemy {
class GohmaLarvaParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x80];
};
}  // namespace game::enemy

namespace game::enemy {
class SkulltulaParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x168];
};
}  // namespace game::enemy

namespace game::npc {
class FeverMaskParamObjectMembers {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa0];
};
}  // namespace game::npc

namespace game::npc {
class NpcKokiri006ChildParamObjectMembers {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x98];
};
}  // namespace game::npc

namespace game::npc {
class NpcKokiriDekuTreeParamRegistration {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::npc

namespace game::npc {
class NpcMusician {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa0];
};
}  // namespace game::npc

namespace game::npc {
class OffScreenWarpWhenSpecifiedCondition {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::npc

namespace game {
class npc_84b9e9d8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game

namespace game::npc {
class WeaponSwingerParamRegistration {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::npc

namespace game::object {
class DoorFrontActorRegistration {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::object

namespace game::object {
class DungeonDoorParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};
}  // namespace game::object

namespace game::object {
class GrabMoveActorParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::object

namespace game::object {
class HorseJumpEventObject {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::object

namespace game::object {
class MovableBoxParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xb0];
};
}  // namespace game::object

namespace game::object {
class RollingRockParamRegistration {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::object

namespace game::object {
class SpiderWebWall {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::object

namespace game::object {
class SpiderwebParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x98];
};
}  // namespace game::object

namespace game::physics {
class UseConstraintDummyParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::physics

namespace game::gfx {
class GSysSystemTaskCreateParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::gfx

namespace game::gfx {
class LocationalLightAmplifierSetting {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x80];
};
}  // namespace game::gfx

namespace game::gfx {
class ModuleInitializeParamObjectMembers {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};
}  // namespace game::gfx

namespace game::gfx {
class WetAreaParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::gfx

namespace game::ai {
class HoldDungeonRoomQueryIsInCurrentRoom {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class HoldGameDataIsVisitLocation {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class HoldPlayerCheckBoots {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class HoldRequestSetMuteCmaeraShakeGroup {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class HoldWmPrimeFishingTime {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game {
class ai_84bb6188 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game

namespace game::ai {
class TriggerChallengeSetStep {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::ai

namespace game::ai {
class TriggerRequestAutoSave {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::scene {
class AutoPlacementMgrParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1b8];
};
}  // namespace game::scene

namespace game::sound {
class BgmAnimationSyncInfoSetting {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::sound

namespace game::cls {
class OptionSetTable__vfn_0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::cls

namespace game::cls {
class Class_84c10f58 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x18];
};
}  // namespace game::cls

namespace game::wm {
class PrequelDofMgrParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::wm

namespace game::wm {
class WeatherWorldSettingList {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::wm

namespace game::wm {
class WorldParamObjectMembers {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1a8];
};
}  // namespace game::wm

namespace game::cls {
class InteriorSetParam__vfn_0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};
}  // namespace game::cls

namespace phive {
class BoneRotationLimitModifierParams {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xc8];
};
}  // namespace phive

namespace phive {
class InteractiveFloorParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1a8];
};
}  // namespace phive

namespace phive {
class InteractiveFloorArrayUnitParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace phive

namespace game::cls {
class InteractiveFloorControllerExtensionParam__vfn_0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::cls

namespace phive {
class VolumeStatsPresenceSettingParamFields {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace phive

namespace phive {
class ShapeUnitConeParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xb0];
};
}  // namespace phive

namespace phive {
class CollectionModeSettingUnitSensorParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace phive

namespace phive {
class ConstraintHingeParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace phive

namespace game::cls {
class ConstraintBoneJointGeneralFixedParam__vfn_0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::cls

namespace game::cls {
class Class_84c69328 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};
}  // namespace game::cls

namespace phive {
class ConstraintFreeSliderParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace phive

namespace game::cls {
class ConstraintManualJointFreeSliderParam__vfn_0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::cls

namespace phive {
class ElasticBodyControllerExtensionParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x108];
};
}  // namespace phive

namespace engine::component {
class ASInfoSkeletalAnimationConfig {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace engine::component

namespace game::param {
class LuaConfig__vfn_0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::param

namespace engine::reaction {
class CollisionReactionSystemSettingObjectMembers {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x100];
};
}  // namespace engine::reaction

namespace game::cls {
class Class_84c43960 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa70];
};
}  // namespace game::cls

namespace game::cls {
class Class_848802a8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::cls {
class Class_84881060 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::cls {
class Class_84881460 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xb50];
};
}  // namespace game::cls

namespace game::cls {
class Class_84881700 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x3a8];
};
}  // namespace game::cls

namespace game::cls {
class Class_848819a0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x4e0];
};
}  // namespace game::cls

namespace game::cls {
class Class_84881c40 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x220];
};
}  // namespace game::cls

namespace game::cls {
class Class_84881ee0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8];
};
}  // namespace game::cls

namespace game::cls {
class Class_84881f78 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1a8];
};
}  // namespace game::cls

namespace nn::vfx3::detail {
class ExpressionManager {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace nn::vfx3::detail

namespace game::cls {
class Class_84882618 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::cls {
class Class_84882e08 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x88];
};
}  // namespace game::cls

namespace game::cls {
class Class_848835f8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::cls

namespace game::cls {
class Class_84883de8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_848845d8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_84884dc8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::cls

namespace game::cls {
class Class_848855b8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::cls

namespace game::cls {
class Class_84885da8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::cls

namespace game::cls {
class Class_84886598 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::cls

namespace game::cls {
class Class_84886d88 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xc0];
};
}  // namespace game::cls

namespace game::cls {
class Class_84887578 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::cls

namespace game::cls {
class Class_84887d68 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::cls

namespace game::cls {
class Class_84888558 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::cls

namespace game::cls {
class Class_84888d48 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::cls

namespace game::cls {
class Class_84889538 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::cls {
class Class_84889d28 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488a518 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488ad08 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488b4f8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488bce8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x88];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488c4d8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488ccc8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488d4b8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488dca8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488e498 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xb8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488ec88 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488f478 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::cls

namespace game::cls {
class Class_8488fc68 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::cls

namespace game::cls {
class Class_84890458 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::cls

namespace game::cls {
class Class_84890c48 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::cls

namespace game::cls {
class Class_84891438 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::cls

namespace game::cls {
class Class_84891c28 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x80];
};
}  // namespace game::cls

namespace game::cls {
class Class_84892418 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::cls {
class Class_84892c08 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::cls

namespace game::cls {
class Class_848933f8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_84893be8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_848943d8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_84894bc8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};
}  // namespace game::cls

namespace game::cls {
class Class_848953b8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};
}  // namespace game::cls

namespace game::cls {
class Class_84895c20 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x220];
};
}  // namespace game::cls

namespace game::cls {
class Class_84897ff8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::cls

namespace game::cls {
class Class_84898728 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xb8];
};
}  // namespace game::cls

namespace game::cls {
class Class_84898c68 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x230];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489a110 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x120];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489a2d8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489abb0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ac18 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ac50 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ac90 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489acc0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ad08 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x10];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ad48 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ad88 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489adc8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x10];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ae08 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ae48 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489ae88 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x10];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489aec8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489af08 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489af38 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489af70 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489af98 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489b000 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489b158 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::cls

namespace game::cls {
class Class_8489b260 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::cls

namespace game::ai {
class HasDoActionClient {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::cls {
class DebugNotifyEventSoundAttachmet {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::cls {
class HorseDraggedBehavior {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::cls

namespace game::cls {
class PhysicsCctReduceVelocity {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::cls

namespace game::cls {
class SetAcceptExceptModelPauseBSA {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::cls

namespace game::ai {
class BokoblinActionDiscoverModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa0];
};
}  // namespace game::ai

namespace game::ai {
class ChemicalMeltObjectControlNotInteractWithWorldModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::cls {
class Class_84995cf8 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::cls

namespace game::ai {
class CommonStoreBattleTargetsToMemoryModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x440];
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonCommonSwitchBattleTargetIfNeededModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x8d0];
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonCommonSendpressbreakobjectmessageModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonSwitchBattleTargetIfNeededModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x470];
};
}  // namespace game::ai

namespace game::ai {
class EnemyUberBrainPermitliftModule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAIScheduleChangeMotionType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAIScheduleCheckStartChaseRange {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAIScheduleSetSettingParamToASBB {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteASDungeonBossGanonSetStepRateScale {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteASPlaySetASFrameEachFrameByPlug {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x98];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteASSetStepRateScale {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteASTrySetSpeedToASBlackboardForEnemyCommon {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAccountSaveGameData {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorChaseAngleVFR {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetAttackPosWorldOverride {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetAttentionPos {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetOverwriteBone {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorSetLODDisableCounterFromActorLink {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAmosMessageReceiver {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAnubisMagicFieldManager {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x120];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAquariumFIshControl {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAssassinIronBallCalcHomingTarget {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAutoSaveMgrTemporarySave {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAutoSaveRequestCapture {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAvoidContactFire {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSAActionInvokerBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSADisableCrashedByObjectTemporary {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetIsRequestedAvoidAimTerror {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetIsRequestedGuard {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetTargetBBRangeKeepMoveCommon {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x98];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetTargetPosToActionVerbArg {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeBeamElasticBodyOperationApplySpherePush {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::cls {
class Class_8499fd58 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1ad0];
};
}  // namespace game::cls

namespace game::ai {
class ExecuteBarinadeJellyfishActionCircleMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionFallDown {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionFastSpinMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionSpinAttack {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionStick {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionStop {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionUnstick {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishUpdateChainEffect {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeUpdateAttention {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBattlePresentationUpdateGanonBattleState {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBeamDevice {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoDamageShabomShoot {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoSpinShabomShoot {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoStunForwardDir {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoWeakPointAttention {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoWeakPointMaterial {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBlackboardSetToBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBombFlowerFruitSetLiftedState {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBombchuMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x98];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBomuchuRolling {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongBongoSmashMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoAlphaFade {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoAnimeDrivenMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoBasicAttackAS {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoDrummingASPlay {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoFloatingMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa0];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoRidepointMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoSetReferenceLink {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoUtilityPostSensor {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoWaitASValueSet {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoWaitMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x88];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBornHeartGaugeDefence {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBornMPGauge {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCalcIsRejectAllDeathReasonsForStalfos {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCctWaitUntilLanding {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChainControllerSetWorldBoxRange {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChangeDisableCollisionAvoidance {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChangeVoiceType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChemicalActivateFireCapsule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChemicalActivateWindCapsule {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x88];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChemicalSetLightSourceOn {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChmWindSwirling {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCloseMessageDialog {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCloseRailMove {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd0];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCloseStaffRollEnd {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCloseStaffRollIfNecessary {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothEnableGround {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothEnableTimeFactorEffect {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothOverrideGravity {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothRequestExtraWind {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothRequestExtraWindTransition {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothSetEnableCollidable {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlDestuctionModel {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlFakeCuccoSLinkUserInstanceSleep {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlGanonShockSquirtSignSE {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlGerudoStoneStatueRiseSE {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlGetTokenSLink {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlHammerSlipPillarLandSE {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlNpcSavedVoiceOnOff {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlPhantomGanonRunSE {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlSliderMotorObject {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlSliderSpringObject {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlSwitchStepSE {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlTestHeightField {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlTestRope {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlVolumeOfBaseEruptionSE {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x30];
};
}  // namespace game::ai
