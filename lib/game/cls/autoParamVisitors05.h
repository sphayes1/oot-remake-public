#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace game::actor {
class TwistedCorridorParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::actor

namespace game::animal {
class AnimalButterflyToFairyParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class AnimalInsectParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class Cow_MQ_InsideJabuJabuBelly_Switch {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class DogParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class FlockCuccoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class Frog {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class PreyGameParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::animal {
class SharkParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::animal

namespace game::area {
class AreaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::area

namespace game::attention {
class AttentionActor {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::attention

namespace game::camera {
class GameCameraAlpha {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::camera {
class LockOnParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::camera

namespace game::collision {
class ImpulseGlobalSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::collision

namespace game::collision {
class ImpulseParamRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::collision

namespace game::drop {
class ForceDropPos {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::drop

namespace game::enemy {
class AnubisParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class BabyDodongoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class BeamosParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class BigOctoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class BongoBongoHandParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class BongoBongoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ChemicalTypeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DeadHandHand {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game {
class enemy_830c1940 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830c1960 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830c3160 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::enemy {
class DekuStickDropParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DekubabaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DinolfosParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game {
class enemy_830c86c0 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830c86e0 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830c91f0 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::enemy {
class DodongoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossBarinadeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossDodongoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game {
class enemy_830d8260 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830d8280 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830d8ff0 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::enemy {
class DungeonBossGohmaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossTwinrovaBulletParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossTwinrovaDamageFieldParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossVolvagiaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class EnemyCommonParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class EnemyGlobalParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class EnemyMimiclyParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class FloormasterLittleParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class FloormasterParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game {
class enemy_830ec630 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830ec650 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_830edcb0 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::enemy {
class FlyingPotParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class FreezardParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class GhostPicturePerformerParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class GibdoParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::cls {
class GohmaEggParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::enemy {
class GohmaLarvaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class Guay {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class HariboteParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class IronKnuckleParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class KeeseParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class KotakeKoumeBeamParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class KotakeKoumeTwinrovaGuardBreakBulletParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class LeeverParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class LikeLikeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game {
class enemy_83100d60 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_83100d80 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_83102340 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_83103bd0 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_83103bf0 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_83104c40 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::enemy {
class MoblinClubParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class MoblinParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class MorphaParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class OctarockParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class OctarockStoneVacuumParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::cls {
class PeahatLarvaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::enemy {
class PeahatParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class RedeadParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class RestraintParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubDekuManagerParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubForestStageElderParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubForestStageManagerParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubForestStageParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubMadParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ShabomParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class ShellBladeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class SkullKidParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class SkulltulaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class SkullwalltulaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class SpikeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class StalchildParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class StalfosParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class StingerParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class TailpasaranParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class TektiteParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class TorchSlugParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class TrickyDoorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::enemy {
class VolvagiaFireBreathFieldParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game {
class enemy_8312f9a0 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_8312f9c0 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class enemy_83130bd0 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::enemy {
class WolfosParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::event {
class EventGlobalParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::event

namespace game::event {
class EventRequestParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::event

namespace game::event {
class GetDemoParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::event

namespace game::fieldobject {
class LightSwitchParameter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::fieldobject

namespace game::horse {
class HorseTackParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::horse

namespace game::horse {
class LockOnHorseMovementParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::horse

namespace game::cls {
class InsectParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::insect {
class ObjFairyParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::insect

namespace game::lod {
class GameLODParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::lod

namespace game::life {
class KnockBackParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::life

namespace game::npc {
class Dampe002Param {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class GambleRaceOpponentParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class GhostNoCalcSkipModelAlphaProcParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class GoronRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class Marathoner {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcChase {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcFlyMoveParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcGatherAndMoveParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcGuidePoe {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcHyliaZeldaAdult {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcImplementationProgress {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcJabJabParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcKokiriDekuTreeParamRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcMusician {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::npc {
class NpcScale {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

