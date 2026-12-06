#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace game::cls {
class BlackboardParamU8 {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::cls

namespace engine::component {
class BlackboardParamMtx33f {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamMtx34f {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace engine::component

namespace game::cls {
class GameEventBaseSetting {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace agl {
class ColorCorrectionStepLuminanceSatParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepMulColorParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace agl

namespace game::bsa {
class ActionVerbPickConditionSwiftAttack {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionBlackboardString {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::component {
class SoundFlapParamObjectMembers {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::component

namespace game::sound {
class DirectivityWithBackLobeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::sound

namespace game::wm {
class ResDebugPreset {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::wm

namespace game::apc {
class AnimalFollowOffset {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::cls {
class LookAtPosForLookIKWaist {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game {
class bsa_80d2e6b0 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class BattleSequenceFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa::ActionSeq {
class LeaveTargetFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa::ActionSeq

namespace game::bsa {
class ConditionEquipmentSlotEquipmentState {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleMoveToSleep {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetInfoIsValid {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTransitionAIScheduleBehavior {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionReturnFromInterruptAction {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsEnterFrameOfNewActionSeqContainer {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLastFrameBrainVerb {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetAngleSubs {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleMoveTargetDistance {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleAwakenFlag {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleIsBattleEnemy {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsExistAliveMemoryData {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace agl {
class ColorCorrectionStepHSBParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepCurveRGBParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepGammaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace agl

namespace game::cls {
class InteractiveFloorControllerExtensionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class ElasticBodyControllerExtensionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace game::aischedule {
class ChasePlayer {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::event {
class GameEventEffectSetting {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::event

namespace game::bsa {
class ActionSeq_SimpleWithResult {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace engine::reaction {
class WaterReactionSystemSetting {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace engine::reaction

namespace engine::reaction {
class CollisionReactionSystemSettingObjectMembers {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace engine::reaction

namespace game::reaction {
class HitReactionSystemSetting {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::reaction

namespace game::bsa {
class GuardParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

namespace game::cls {
class ShakingTreeParameter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game::cls

namespace game::npc {
class NpcFlyMoveParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game::npc

namespace game::collision {
class ImpulseParamRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game::collision

namespace game::enemy {
class DungeonBossCommonChanceTimeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::object {
class SpiderwebParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class RollingRockParamRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class HorseJumpEventObject {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class FakeCucco {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::npc {
class NpcChase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::enemy {
class GohmaLarvaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::animal {
class DogParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::animal

namespace game::npc {
class FairyEventWait {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::object {
class DungeonDoorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::npc {
class WeaponSwingerParamRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcMusician {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::animal {
class RiddenQuadrupedGameParamObjectMembers {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class HorseGameParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::animal

namespace game::cls {
class SwitchHitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::cls

namespace game::object {
class CandleStickTimeExtinguish {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::enemy {
class ScrubDekuManagerParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class RedeadParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::cls {
class PeahatLarvaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::cls

namespace game::enemy {
class DekuStickDropParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::animal {
class PreyGameParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::animal

namespace game::object {
class HidingHoleCover {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class MiniGameHitTarget {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::camera {
class GameCameraAlpha {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::camera

namespace game::cls {
class GohmaEggParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::cls

namespace game::enemy {
class PeahatParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class RestraintParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class StalchildParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::object {
class SmallFarm {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::sound {
class AreaBgmOverrideParamRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::sound

namespace game::animal {
class QuadrupedGameParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::characterbase {
class FavoriteFoodsObjectMembers {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::characterbase

namespace game::npc {
class TerrorReceivePosOffsetParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::object {
class DoorFrontActorRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::physics {
class UseConstraintDummyParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::physics

namespace game::actor {
class Windmill {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::actor

namespace game::enemy {
class DungeonBossGohmaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class SkulltulaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::npc {
class NpcKokiriDekuTreeParamRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::object {
class GrabMoveActorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class MovableBoxParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::object {
class SpiderWebWall {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::object

namespace game::cls {
class Class_84e38358 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::cls

namespace game::actor {
class ExpansionMaxNumActor {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::actor

namespace game::npc {
class GoronRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class TerrorBalloonParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::aischedule {
class AIScheduleSpecialParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::reaction {
class HoldSettingParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::reaction

namespace game::cls {
class BgmPropertyRangeF32 {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class ShapeUnitConeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class ConstraintBoneJointGeneralFixedParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::cls

namespace game::sound {
class BgmWindmillHouseParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class BgmGanonTowerParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::sound

namespace game::sound {
class BgmEnemyBattleParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::sound

namespace agl {
class OfxLensFlarePresetParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace agl

namespace agl {
class OfxPresetBaseParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace agl

namespace game::pa {
class DetectorAimHitInfo {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::pa

namespace game::pa {
class DetectorParamForwardCliffAndSlope {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::pa

namespace game::ai {
class ActionSeq_Minimal {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::ai

namespace game::ai {
class ActionSeq_NoMove {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::ai

namespace game::cls {
class BoneBindParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class PlayerParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class FishingLineParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class ConstraintManualJointFreeSliderParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class ConstraintManualJointSliderParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class ConstraintManualJointBallAndSocketParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class PlayerLifterParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class Class_84c69328 {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class Class_84ea8ad8 {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace phive

namespace phive {
class Class_84ea8a68 {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class DetectorParamHit {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class DetectorParamCliff {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class DetectorParamCliffBase {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class OrderedBranchList {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
};
}  // namespace game::cls

namespace game::aischedule {
class ConditionalSchedule {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::cls {
class DefaultSchedule {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::aischedule {
class EachFrame {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::aischedule {
class OnNearPlayer {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::aischedule {
class OnPlayerTalk {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::aischedule {
class OnStepStart {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::aischedule

namespace game::camera {
class PlayerCameraParamAbyss {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamAiming {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class CameraFinderFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::cls {
class PlayerCameraParamChase {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game {
class camera_82b99420 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::param {
class PlayerCameraParamEventDefaultAIBase {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::camera {
class PlayerCameraParamEventMultiTalk {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class SingleEventCameraFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamEventTalkAI {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game {
class camera_82b9b5d0 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::camera {
class PlayerCameraParamEventTalkAIRet {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamEventTalkAuto {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class TalkCameraFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class TalkCameraBaseFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class TalkReturnCameraFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamEventTalkOverShoulder {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class FixedCameraFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamHorse {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamHorseLockOnEmpty {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamHorseRevolve {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class KeepCameraFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamLockOn {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamLockOnAimingAt {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamTail {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamTarget {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class PlayerCameraParamZoomTarget {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::cls {
class ResShapeParamExtra_ShootBranch {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class ResShapeParamExtra_ShootLeaf {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::apc {
class AttackPoint {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::apc {
class ExtraAttackObstructCheckBasePosition {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::cls {
class ExtraAttackObstructCheckBasePositionForAttacker {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::apc {
class LockOnCameraFramingPos {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::cls {
class NaviSubPosition {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::actor {
class MoveSpeedCurveParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::actor

namespace game::animal {
class DomesticGameParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class FishBlueParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::attention {
class CheckTypeAreaBox {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::attention

namespace game::attention {
class CheckTypeAreaCylinderFan {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::attention

namespace game::attention {
class CheckTypeAreaFan {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::attention

namespace game::attention {
class CheckTypeAreaFanSelectPlayer {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::attention

namespace game::attention {
class CheckTypeAreaSphere {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::attention

namespace game::bsa::ActionSeq {
class MoveToEdgeWithTurn {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa::ActionSeq

namespace game::bsa::ActionSeq {
class AIScheduleThreatReaction {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa::ActionSeq

namespace game::bsa {
class ActionSeqGanonLandBattle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqPoeLandBattle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::cls {
class ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game {
class ActionSeqProcAIScheduleOverwritePostureToWaitingPosture {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class ActionSeqProcActivateLookIK {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcChangeAttackIntervalRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcChangeToOverrideAffiliationParameterRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcClearIsExistDiedMemory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcClearMemory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcClearTargetSlot {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcEquipmentUserChangeState {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcOverwriteBrainVerbAttribute {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcPerceptionReceiverKeepSenseParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

