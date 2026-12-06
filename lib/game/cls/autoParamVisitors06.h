#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace game::npc {
class NpcZoraRutoActTogetherReactionToLocation {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class TerrorBalloonParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class TerrorReceivePosOffsetParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class WeaponSwingerParamRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::navi {
class NaviAreaHintParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::navi

namespace game::object {
class ASCommand_OnOff {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class ActorCounter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::Object {
class BarrelBomb {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::Object

namespace game::cls {
class BlueFire {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::object {
class BombFlowerParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class CandleStickTimeExtinguish {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class CapstanParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class DoorBaseParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class DoorFrontActorRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class DoorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class DungeonDoorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class EftLoc_BasicThunderParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class EftLoc_DeathMountainVolcanoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class EftLoc_FairySpiritAppearPointParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class EggHatchParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class Elevator_00 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class EmitTerrorWhenDathParma {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FakeCucco {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FallPlayerContactReactionParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FallingRockManagerGanon_01 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FallingRockManager_01 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FallingRockManager_02 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FallingRockManager_05 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FirePillarParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FireWallTrapParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class GhostPictureParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class GoronCityEmissionProp {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class GoronLargePotParameter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class GrabMoveActorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class HammerSlipPllar {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class HammerSwitchParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class HookShotTargetForDragonStatueParameter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class HorseJumpEventObject {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class HorseJumpableObject {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class IceBlockFloorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class MovableBoxParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class ObjFanParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class ReactionForHammerAttack {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RedIce {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RigLight_DayTime {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RigLight_OnOff {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RollingRockMountain {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RollingRockParamRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RollingRockSpeedDecayParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RotateBlade {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class ShadowTempleRotateFloorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::cls {
class ShakingTreeParameter {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::object {
class SignBoardParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SilverRupeeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SinkFloorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SkullCandleStickParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SkullPotDropControlParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SliderBox {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SmallFarm {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SolarSwitch {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SpiderWebWall {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SpiderwebParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SpiralStaircaseParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SpoutLava {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SwayingFloor {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::cls {
class SwitchHitParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::object {
class SwitchStepOnTwoPeople {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::cls {
class Class_84e38358 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::object {
class TokenCounter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class TombstoneDropManagementActorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class TunnelOcclusionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class UpDownLift {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class UpperCrushActor {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class WaterTemple_FountainRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::object

namespace game::perception {
class GiveWayEmitterParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::perception {
class InterestEmitterParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::physics {
class CctComponentPlayerClimbParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::physics

namespace game::physics {
class GameClothParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::physics

namespace game::physics {
class GamePhysicsControllerParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::physics

namespace game::physics {
class GamePhysicsGlobalParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::physics

namespace game::physics {
class ImpactIntensityParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::physics

namespace game::physics {
class UseConstraintDummyParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::physics

namespace game::player {
class Bombchu {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::player

namespace game::player {
class BombchuParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::player

namespace game {
class player_8319e640 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::player {
class BottleHeal {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::player

namespace game::player {
class DinFireParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::player

namespace game::player {
class GameOverEvent {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::player

namespace game::player {
class MirrorShieldParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::player

namespace game::pouchcontent {
class ChemicalExpandParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::pouchcontent

namespace game::pouchcontent {
class CureParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::pouchcontent

namespace game::pouchcontent {
class PriceParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::pouchcontent

namespace game::ragdollreaction {
class RagdollKnockBackParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::ragdollreaction

namespace game::ragdollreaction {
class RagdollReactionParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::ragdollreaction

namespace game::rupee {
class RupeeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::rupee

namespace game::treasurebox {
class TreasureBoxParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::treasurebox

namespace game::treasurebox {
class TreasureBoxRespawnSettingParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::treasurebox

namespace game::wm {
class ThunderParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::wm

namespace game::xlink {
class EquipmentTypeParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::xlink

namespace game::bsa {
class GuardParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::cls {
class OrderedBranchList {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::ui {
class BossLifeGaugeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::ui

namespace game::ui {
class ImportantMenuActorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::ui

namespace game::ui {
class MenuActorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::ui

namespace game::ui {
class PouchPlayerParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::ui

namespace game::gfx {
class LocationalLightAmplifierSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::gfx

namespace game::gfx {
class LocationalLightBaseSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::gfx

namespace game::cls {
class LocationalLightPointSetting {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::gfx {
class LocationalLightRigAmplifierSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::gfx

namespace game::gfx {
class LocationalLightRigPointSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::gfx

namespace game::gfx {
class LocationalLightRigSpotSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::gfx

namespace game::gfx {
class LocationalLightSpotSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::gfx

namespace game::perception {
class ConstantEmitterParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::perception {
class HearingParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::perception {
class IntuitionParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::perception {
class SensorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::perception {
class SightParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::perception {
class TerrorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::perception

namespace game::reaction {
class HitReactionUserEffect {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::reaction

namespace game::reaction {
class HitReactionUserSound {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::reaction

namespace game::reaction {
class HitSettingParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::reaction

namespace game::reaction {
class HoldSettingParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::reaction

namespace game::sound {
class AbsorptionTableCell {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class AreaBgmOverrideParamRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class BgmEnemyBattleParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class BgmGanonTowerParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::cls {
class BgmPropertyRangeF32 {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::sound {
class BgmPropertyRangeS32 {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class BgmPropertyS32 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::param {
class BgmSuspendResumeParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::sound {
class BgmWindmillHouseParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class DirectivityWithBackLobeParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class EquipnentNoiseTableCell {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class Bird {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class SceneryParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::sound

