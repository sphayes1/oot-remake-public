#pragma once

#include "pp/ppLocalParameterCast.h"

namespace game::actor {
class WindmillItem;
}  // namespace game::actor

namespace game::attention {
class CheckOverrideParam;
}  // namespace game::attention

namespace game::bake {
class SceneExtraSubareaInfo;
}  // namespace game::bake

namespace game::bsa {
class ActionVerbContainer;
class EventOverrideReactionSetting;
class InterruptPreventReReactionSetting;
}  // namespace game::bsa

namespace game::capture {
class CaptureASSetting;
class CaptureActorASSetting;
class CaptureDynamicEquipment;
class CaptureStaticEquipment;
class ModelUnitOverrideInfo;
}  // namespace game::capture

namespace game::component {
class SoundFlapWingSetParam;
class SoundFootStepRayCastParam;
}  // namespace game::component

namespace game::enemy {
class EnemyDictionarySyncASElement;
}  // namespace game::enemy

namespace game::event {
class ShowItemReplaceEventParamElement;
}  // namespace game::event

namespace game::gamebalance {
class ActorDefeatedNumGameDataElement;
}  // namespace game::gamebalance

namespace game::gfx {
class DemoLocalDpethShadowSetting;
class LocalDepthShadowSetting;
class WetAreaParam;
}  // namespace game::gfx

namespace game::life {
class HeadshotDamageParameters;
}  // namespace game::life

namespace game::navmesh {
class NavMeshSceneAndConditionUnit;
}  // namespace game::navmesh

namespace game::npc {
class IgnoreFootIKAreaInfo;
class OffScreenWarpWhenSpecifiedCondition;
}  // namespace game::npc

namespace game::pa {
class DetectorParamCliffBase;
}  // namespace game::pa

namespace game::ride {
class CheckEnableGetOffUnitParam;
}  // namespace game::ride

namespace game::sound {
class PreActorCollectionItem;
class ScarecrowSongForEndingInfo;
}  // namespace game::sound

namespace game::ui {
class MenuDoFParam;
class ScreenCaptureSetting;
class ScreenVisibleEventParam;
class TimerScreenEventParam;
}  // namespace game::ui

namespace game::wm {
class WeatherWorldSetting;
class WorldParamEnvTimePalette;
}  // namespace game::wm

namespace pp {

extern template TypedParamBase* castParameterWithLocalDescriptor<game::actor::WindmillItem, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::attention::CheckOverrideParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::bake::SceneExtraSubareaInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::ActionVerbContainer, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::EventOverrideReactionSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::InterruptPreventReReactionSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureASSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureActorASSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureDynamicEquipment, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureStaticEquipment, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::capture::ModelUnitOverrideInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::component::SoundFlapWingSetParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::component::SoundFootStepRayCastParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::enemy::EnemyDictionarySyncASElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::event::ShowItemReplaceEventParamElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gamebalance::ActorDefeatedNumGameDataElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::DemoLocalDpethShadowSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::LocalDepthShadowSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::WetAreaParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::life::HeadshotDamageParameters, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::navmesh::NavMeshSceneAndConditionUnit, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::npc::IgnoreFootIKAreaInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::npc::OffScreenWarpWhenSpecifiedCondition, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::pa::DetectorParamCliffBase, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ride::CheckEnableGetOffUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::sound::PreActorCollectionItem, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::sound::ScarecrowSongForEndingInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::MenuDoFParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::ScreenCaptureSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::ScreenVisibleEventParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::TimerScreenEventParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::wm::WeatherWorldSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::wm::WorldParamEnvTimePalette, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
}  // namespace pp
