#include "pp/ppLocalParameterCast.h"

namespace game::activecameraalpha {
class OccludeGeometryParam;
}  // namespace game::activecameraalpha

namespace game::aischedule {
class ConditionalSchedule;
}  // namespace game::aischedule

namespace game::apc {
class ActorPositionDataBase;
}  // namespace game::apc

namespace game::bake {
class SceneSubareaInfo;
}  // namespace game::bake

namespace game::bsa {
class ActionSeqBase;
class ConditionBase;
class EventOverrideReactVerbSetting;
class NoReactionActionSettings;
class OverrideGuardReactionSettings;
class SchedulerElement;
}  // namespace game::bsa

namespace game::capture {
class CaptureInfo;
}  // namespace game::capture

namespace game::chm {
class ObjectParam;
}  // namespace game::chm

namespace game::component {
class AreaRendererParam;
class NavMeshObjectUnitParam;
class SoundFootStepFootParam;
class TerrainParam;
}  // namespace game::component

namespace game::drop {
class DropBottleContentsAndCoefficients;
class DropReplaceSetting;
class DropSubTableItem;
class DropUnlockCondition;
}  // namespace game::drop

namespace game::effect {
class EffectCloudRenderingParam;
}  // namespace game::effect

namespace game::event {
class AdditionalMayaLocationParam;
}  // namespace game::event

namespace game::foliage {
class ResForestTex;
class ResTurfTex;
}  // namespace game::foliage

namespace game::gamebalance {
class BattlePresentationConditionSetting;
}  // namespace game::gamebalance

namespace game::life {
class EntityMaterialDamageSettingsElement;
class ExternalDamageExceptionDefine;
}  // namespace game::life

namespace game::pa {
class DetectorForwardAroundCornerCheckParamBase;
}  // namespace game::pa

namespace game::ride {
class RidableSeatParam;
class RidingRigidBodyParam;
}  // namespace game::ride

namespace game::shoot {
class ShootableActorSettingsElement;
}  // namespace game::shoot

namespace game::shop {
class GoodsParam;
}  // namespace game::shop

namespace pp {

extern template struct LocalParameterDescriptor<game::activecameraalpha::OccludeGeometryParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::activecameraalpha::OccludeGeometryParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::aischedule::ConditionalSchedule, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::aischedule::ConditionalSchedule, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::apc::ActorPositionDataBase, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::apc::ActorPositionDataBase, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bake::SceneSubareaInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bake::SceneSubareaInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::ActionSeqBase, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::ActionSeqBase, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::ConditionBase, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::ConditionBase, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::EventOverrideReactVerbSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::EventOverrideReactVerbSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::NoReactionActionSettings, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::NoReactionActionSettings, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::OverrideGuardReactionSettings, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::OverrideGuardReactionSettings, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::SchedulerElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::SchedulerElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::capture::CaptureInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::chm::ObjectParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::chm::ObjectParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::component::AreaRendererParam, TypedParamBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::component::AreaRendererParam, TypedParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::component::NavMeshObjectUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::component::NavMeshObjectUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::component::SoundFootStepFootParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::component::SoundFootStepFootParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::component::TerrainParam, TypedParamBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::component::TerrainParam, TypedParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::drop::DropBottleContentsAndCoefficients, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::drop::DropBottleContentsAndCoefficients, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::drop::DropReplaceSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::drop::DropReplaceSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::drop::DropSubTableItem, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::drop::DropSubTableItem, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::drop::DropUnlockCondition, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::drop::DropUnlockCondition, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::effect::EffectCloudRenderingParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::effect::EffectCloudRenderingParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::event::AdditionalMayaLocationParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::event::AdditionalMayaLocationParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::foliage::ResForestTex, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::foliage::ResForestTex, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::foliage::ResTurfTex, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::foliage::ResTurfTex, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::gamebalance::BattlePresentationConditionSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::gamebalance::BattlePresentationConditionSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::life::EntityMaterialDamageSettingsElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::life::EntityMaterialDamageSettingsElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::life::ExternalDamageExceptionDefine, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::life::ExternalDamageExceptionDefine, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::pa::DetectorForwardAroundCornerCheckParamBase, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::pa::DetectorForwardAroundCornerCheckParamBase, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::ride::RidableSeatParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ride::RidableSeatParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::ride::RidingRigidBodyParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ride::RidingRigidBodyParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::shoot::ShootableActorSettingsElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::shoot::ShootableActorSettingsElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::shop::GoodsParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::shop::GoodsParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
