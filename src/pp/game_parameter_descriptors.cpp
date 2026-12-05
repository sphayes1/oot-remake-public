#include "pp/ppGameParameterDescriptors.h"

namespace pp {

extern template struct LocalParameterDescriptor<game::actor::WindmillItem, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::actor::WindmillItem, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::attention::CheckOverrideParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::attention::CheckOverrideParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bake::SceneExtraSubareaInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bake::SceneExtraSubareaInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bsa::ActionVerbContainer, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::ActionVerbContainer, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bsa::EventOverrideReactionSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::EventOverrideReactionSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bsa::InterruptPreventReReactionSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::bsa::InterruptPreventReReactionSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::capture::CaptureASSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureASSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::capture::CaptureActorASSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureActorASSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::capture::CaptureDynamicEquipment, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureDynamicEquipment, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::capture::CaptureStaticEquipment, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::capture::CaptureStaticEquipment, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::capture::ModelUnitOverrideInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::capture::ModelUnitOverrideInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::component::SoundFlapWingSetParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::component::SoundFlapWingSetParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::component::SoundFootStepRayCastParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::component::SoundFootStepRayCastParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::enemy::EnemyDictionarySyncASElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::enemy::EnemyDictionarySyncASElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::event::ShowItemReplaceEventParamElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::event::ShowItemReplaceEventParamElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gamebalance::ActorDefeatedNumGameDataElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::gamebalance::ActorDefeatedNumGameDataElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::DemoLocalDpethShadowSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::DemoLocalDpethShadowSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::LocalDepthShadowSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::LocalDepthShadowSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::WetAreaParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::WetAreaParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::life::HeadshotDamageParameters, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::life::HeadshotDamageParameters, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::navmesh::NavMeshSceneAndConditionUnit, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::navmesh::NavMeshSceneAndConditionUnit, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::npc::IgnoreFootIKAreaInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::npc::IgnoreFootIKAreaInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::npc::OffScreenWarpWhenSpecifiedCondition, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::npc::OffScreenWarpWhenSpecifiedCondition, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::pa::DetectorParamCliffBase, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::pa::DetectorParamCliffBase, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::ride::CheckEnableGetOffUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ride::CheckEnableGetOffUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::PreActorCollectionItem, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::sound::PreActorCollectionItem, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::ScarecrowSongForEndingInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::sound::ScarecrowSongForEndingInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::ui::MenuDoFParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ui::MenuDoFParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::ui::ScreenCaptureSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ui::ScreenCaptureSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::ui::ScreenVisibleEventParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ui::ScreenVisibleEventParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::ui::TimerScreenEventParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::ui::TimerScreenEventParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::wm::WeatherWorldSetting, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::wm::WeatherWorldSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::wm::WorldParamEnvTimePalette, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<game::wm::WorldParamEnvTimePalette, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
