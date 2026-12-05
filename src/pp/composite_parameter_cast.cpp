#include "pp/ppCompositeParameterCast.h"

namespace pp {

extern template class ParamClassInfo<CompositeParameterBase>;
extern template class ParamClassInfo<ParameterArrayRecord>;
extern template class ParamClassInfo<ParameterObjectRecord>;

extern template struct LocalParameterDescriptor<engine::reaction::CellParam, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<engine::reaction::CellParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::reaction::SettingBaseParam, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<engine::reaction::SettingBaseParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::VibrationPreset, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::VibrationPreset, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::actorholder::ActorHoldSettingsElement, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::actorholder::ActorHoldSettingsElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bsa::ActionVerbAtributesArray, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::bsa::ActionVerbAtributesArray, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::bsa::BrainVerbAttributesArray, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::bsa::BrainVerbAttributesArray, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::camera::PlayerCameraSpecialParam, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::camera::PlayerCameraSpecialParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::drop::DropDepletedInfoData, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::drop::DropDepletedInfoData, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::enemy::ScrubLeafAnimTable, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::enemy::ScrubLeafAnimTable, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::framework::GameSpStepRateParamElement, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::framework::GameSpStepRateParamElement, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::LightTimeTable, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::gfx::LightTimeTable, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::gfx::WarpUnitParam, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::gfx::WarpUnitParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::horse::ManeNamesPairArray, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::horse::ManeNamesPairArray, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::liftable::AdditionalLiftablePositions, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::liftable::AdditionalLiftablePositions, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::nest::TerritoryParamElement, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::nest::TerritoryParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::pa::DetectorForwardAroundCornerEachStateParam, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::pa::DetectorForwardAroundCornerEachStateParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::physics::ElasticBodyForce, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::physics::ElasticBodyForce, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::physics::InteractWithRagdollSetting, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::physics::InteractWithRagdollSetting, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::physics::PlayerRagdollParamElement, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::physics::PlayerRagdollParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::BasePosInfoSetting, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::sound::BasePosInfoSetting, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sound::MouthOpenInfo, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::sound::MouthOpenInfo, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::sweepout::SweepOutParamElement, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<game::sweepout::SweepOutParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<game::weapon::FishingRodSwingParam, ParameterArrayRecord>;
template TypedParamBase* castCompositeParameter<game::weapon::FishingRodSwingParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<phive::CharacterControllerComponentBaseParam, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<phive::CharacterControllerComponentBaseParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<phive::EyeBoneKinematicsControllerUnitParam, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<phive::EyeBoneKinematicsControllerUnitParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<phive::LookIKResourceBoneUnitParam, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<phive::LookIKResourceBoneUnitParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<pp::CombinationDataCellBase, ParameterObjectRecord>;
template TypedParamBase* castCompositeParameter<pp::CombinationDataCellBase, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
