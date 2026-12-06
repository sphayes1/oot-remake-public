#include "game/cls/autoNodeDestroy27.h"

extern "C" {
void finalize_game_ai__Class_84eb7ce8(void* node);
void finalize_game_ai__SeqQueryStringList(void* node);
void finalize_game_ai__SeqSelectorCompareInt(void* node);
void finalize_game_ai__SeqSelectorMultiBoolSelector(void* node);
void finalize_game_cls__Class_84c92c28(void* node);
void finalize_game_cls__Class_84c92c48(void* node);
void finalize_game_cls__Class_84c92d78(void* node);
void finalize_game_cls__Class_84c92e50(void* node);
void finalize_engine_system__RomConfig(void* node);
void finalize_game_cls__Class_84c93068(void* node);
void finalize_game_cls__Class_84c930c0(void* node);
void finalize_game_cls__Class_84c93238(void* node);
void finalize_game_cls__Class_84c93278(void* node);
void finalize_game_cls__Class_84c93298(void* node);
void finalize_game_cls__Class_84c93558(void* node);
void finalize_game_cls__Class_84c935e0(void* node);
void finalize_game_cls__Class_84c93600(void* node);
void finalize_game_cls__Class_84c93980(void* node);
void finalize_game_cls__Class_84c939a0(void* node);
void finalize_game_cls__Class_84c93bc0(void* node);
void finalize_game_cls__Class_84c93c90(void* node);
void finalize_game_cls__Class_84eb82c0(void* node);
void finalize_game_cls__Class_84eb82e8(void* node);
void finalize_eui__FontParam(void* node);
void finalize_eui__TagColorParam(void* node);
void finalize_game_cls__Class_84c94510(void* node);
void finalize_game_cls__Class_84c94530(void* node);
void finalize_game_cls__Class_84c94558(void* node);
void finalize_game_cls__Class_84c94580(void* node);
void finalize_game_cls__Class_84c945a0(void* node);
void finalize_game_cls__Class_84eb8388(void* node);
void finalize_game_cls__Class_84c94f40(void* node);
void finalize_game_cls__Class_84c95210(void* node);
void finalize_game_param__EffectLimiterGroupList__vfn_0(void* node);
void finalize_engine_effect__EffectLimiterGroup(void* node);
void finalize_engine_actor__ActorSystemSetting(void* node);
void finalize_engine_actor__LifeCondition(void* node);
void finalize_game_param__AnimationMetaData__vfn_0(void* node);
void finalize_game_param__AnimationMetaDataElement__vfn_0(void* node);
void finalize_engine_component__ASInfoAutoPlayCommandConfig(void* node);
void finalize_engine_component__ASInfoBoneVisibilityAnimationConfig(void* node);
void finalize_engine_component__ASInfoShapeAnimationConfig(void* node);
void finalize_engine_component__CalcSkipParam(void* node);
void finalize_game_param__DestructionOptionSetting__vfn_0(void* node);
void finalize_engine_component__MotionMatchingParam(void* node);
void finalize_engine_component__NaviAnimatorParamObjectMembers(void* node);
void finalize_engine_component__NavVolumeCharacterParam(void* node);
void finalize_game_cls__ObstacleParam__vfn_0(void* node);
void finalize_engine_component__ObstacleUnitParam(void* node);
void finalize_engine_component__PathfindingParam(void* node);
void finalize_game_param__RetargetScale__vfn_0(void* node);
void finalize_game_param__RetargetScaleAnimation__vfn_0(void* node);
void finalize_engine_component__SimpleNavMeshLoaderParam(void* node);
void finalize_engine_component__SimpleVolumeStatsLoaderParam(void* node);
void finalize_engine_cskip__DefaultPresetParameters(void* node);
void finalize_game_param__PresetParameters__vfn_0(void* node);
void finalize_engine_cskip__InitParameters(void* node);
void finalize_game_param__Class_84eb94a0(void* node);
void finalize_game_param__Class_84eb94f8(void* node);
void finalize_engine_ecsharp__AllowStartCSharpListElement(void* node);
void finalize_pp__Class_84eb3060(void* node);
void finalize_engine_event__ActorPosInfoWhenEventEnd(void* node);
void finalize_engine_event__ActorPosSetting(void* node);
void finalize_engine_event__ActorStateSettingRegistration(void* node);
void finalize_engine_event__EventOrderActorPosParam(void* node);
void finalize_engine_event__EventPlayEnvSetting(void* node);
void finalize_game_cls__EventSettingComponentList__vfn_0(void* node);
void finalize_engine_event__EventXLinkSetting(void* node);
void finalize_engine_event__ExceptionalActorSettingObjectFields(void* node);
void finalize_game_param__Class_84eb3e80(void* node);
void finalize_game_param__Class_84eb97e8(void* node);
void finalize_game_param__GameDataParams__vfn_0(void* node);
void finalize_engine_event__NonEventMemberDetailParam(void* node);
void finalize_engine_event__NonEventMemberSetting(void* node);
void finalize_engine_event__PrioritySetting(void* node);
void finalize_game_param__Class_84e41c00(void* node);
void finalize_engine_event__SkipSetting(void* node);
void finalize_game_param__Class_84e41c10(void* node);
void finalize_engine_event__TraverseCutArea(void* node);
void finalize_engine_event__TraverseSettingObjectMembers(void* node);
void finalize_engine_framework__SpStepRateCell(void* node);
void finalize_engine_infmap__InfluenceMapMixtureElementSetting(void* node);
void finalize_engine_infmap__InfluenceMapMixtureSetting(void* node);
void finalize_game_param__Class_84eb9c10(void* node);
void finalize_engine__MonkeyTestControlParam(void* node);
void finalize_game_param__MonkeyTestExclusiveInputParam__vfn_0(void* node);
void finalize_engine_physics__EntityInfo(void* node);
void finalize_engine_physics__SensorInfo(void* node);
void finalize_game_param__CellParam__vfn_0(void* node);
void finalize_engine_reaction__TriggerParam(void* node);
void finalize_engine_reaction__TableObjectFields(void* node);
void finalize_engine_reaction__TablePropertyDefinitionParam(void* node);
void finalize_engine_reaction__WaterReactionSystemSetting(void* node);
void finalize_engine_sound__VolumeCheckerConfig(void* node);
void finalize_engine_sound__VolumeCheckParameter(void* node);
void finalize_pp__Class_84eb7e40(void* node);
void finalize_engine_xlink__PropertyEnumEntry(void* node);
void finalize_engine_xlink__PropertyEnumParam(void* node);
void finalize_engine_xlink__PropertyParam(void* node);
void finalize_game_param__Class_84eb84d8(void* node);
void finalize_game_param__PropertyTableParam__vfn_0(void* node);
}

namespace game::ai {
void Class_84eb7ce8::destroy() {
    finalize_game_ai__Class_84eb7ce8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryStringList::destroy() {
    finalize_game_ai__SeqQueryStringList(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqSelectorCompareInt::destroy() {
    finalize_game_ai__SeqSelectorCompareInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqSelectorMultiBoolSelector::destroy() {
    finalize_game_ai__SeqSelectorMultiBoolSelector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84c92c28::destroy() {
    finalize_game_cls__Class_84c92c28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c92c48::destroy() {
    finalize_game_cls__Class_84c92c48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c92d78::destroy() {
    finalize_game_cls__Class_84c92d78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c92e50::destroy() {
    finalize_game_cls__Class_84c92e50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine::system {
void RomConfig::destroy() {
    finalize_engine_system__RomConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::system

namespace game::cls {
void Class_84c93068::destroy() {
    finalize_game_cls__Class_84c93068(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c930c0::destroy() {
    finalize_game_cls__Class_84c930c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93238::destroy() {
    finalize_game_cls__Class_84c93238(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93278::destroy() {
    finalize_game_cls__Class_84c93278(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93298::destroy() {
    finalize_game_cls__Class_84c93298(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93558::destroy() {
    finalize_game_cls__Class_84c93558(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c935e0::destroy() {
    finalize_game_cls__Class_84c935e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93600::destroy() {
    finalize_game_cls__Class_84c93600(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93980::destroy() {
    finalize_game_cls__Class_84c93980(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c939a0::destroy() {
    finalize_game_cls__Class_84c939a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93bc0::destroy() {
    finalize_game_cls__Class_84c93bc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c93c90::destroy() {
    finalize_game_cls__Class_84c93c90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb82c0::destroy() {
    finalize_game_cls__Class_84eb82c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb82e8::destroy() {
    finalize_game_cls__Class_84eb82e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace eui {
void FontParam::destroy() {
    finalize_eui__FontParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace eui

namespace eui {
void TagColorParam::destroy() {
    finalize_eui__TagColorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace eui

namespace game::cls {
void Class_84c94510::destroy() {
    finalize_game_cls__Class_84c94510(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c94530::destroy() {
    finalize_game_cls__Class_84c94530(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c94558::destroy() {
    finalize_game_cls__Class_84c94558(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c94580::destroy() {
    finalize_game_cls__Class_84c94580(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c945a0::destroy() {
    finalize_game_cls__Class_84c945a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb8388::destroy() {
    finalize_game_cls__Class_84eb8388(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c94f40::destroy() {
    finalize_game_cls__Class_84c94f40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c95210::destroy() {
    finalize_game_cls__Class_84c95210(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void EffectLimiterGroupList__vfn_0::destroy() {
    finalize_game_param__EffectLimiterGroupList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::effect {
void EffectLimiterGroup::destroy() {
    finalize_engine_effect__EffectLimiterGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::effect

namespace engine::actor {
void ActorSystemSetting::destroy() {
    finalize_engine_actor__ActorSystemSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::actor

namespace engine::actor {
void LifeCondition::destroy() {
    finalize_engine_actor__LifeCondition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::actor

namespace game::param {
void AnimationMetaData__vfn_0::destroy() {
    finalize_game_param__AnimationMetaData__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void AnimationMetaDataElement__vfn_0::destroy() {
    finalize_game_param__AnimationMetaDataElement__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::component {
void ASInfoAutoPlayCommandConfig::destroy() {
    finalize_engine_component__ASInfoAutoPlayCommandConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void ASInfoBoneVisibilityAnimationConfig::destroy() {
    finalize_engine_component__ASInfoBoneVisibilityAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void ASInfoShapeAnimationConfig::destroy() {
    finalize_engine_component__ASInfoShapeAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void CalcSkipParam::destroy() {
    finalize_engine_component__CalcSkipParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::param {
void DestructionOptionSetting__vfn_0::destroy() {
    finalize_game_param__DestructionOptionSetting__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::component {
void MotionMatchingParam::destroy() {
    finalize_engine_component__MotionMatchingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void NaviAnimatorParamObjectMembers::destroy() {
    finalize_engine_component__NaviAnimatorParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void NavVolumeCharacterParam::destroy() {
    finalize_engine_component__NavVolumeCharacterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::cls {
void ObstacleParam__vfn_0::destroy() {
    finalize_game_cls__ObstacleParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine::component {
void ObstacleUnitParam::destroy() {
    finalize_engine_component__ObstacleUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void PathfindingParam::destroy() {
    finalize_engine_component__PathfindingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::param {
void RetargetScale__vfn_0::destroy() {
    finalize_game_param__RetargetScale__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void RetargetScaleAnimation__vfn_0::destroy() {
    finalize_game_param__RetargetScaleAnimation__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::component {
void SimpleNavMeshLoaderParam::destroy() {
    finalize_engine_component__SimpleNavMeshLoaderParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void SimpleVolumeStatsLoaderParam::destroy() {
    finalize_engine_component__SimpleVolumeStatsLoaderParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::cskip {
void DefaultPresetParameters::destroy() {
    finalize_engine_cskip__DefaultPresetParameters(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::cskip

namespace game::param {
void PresetParameters__vfn_0::destroy() {
    finalize_game_param__PresetParameters__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::cskip {
void InitParameters::destroy() {
    finalize_engine_cskip__InitParameters(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::cskip

namespace game::param {
void Class_84eb94a0::destroy() {
    finalize_game_param__Class_84eb94a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void Class_84eb94f8::destroy() {
    finalize_game_param__Class_84eb94f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::ecsharp {
void AllowStartCSharpListElement::destroy() {
    finalize_engine_ecsharp__AllowStartCSharpListElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::ecsharp

namespace pp {
void Class_84eb3060::destroy() {
    finalize_pp__Class_84eb3060(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace pp

namespace engine::event {
void ActorPosInfoWhenEventEnd::destroy() {
    finalize_engine_event__ActorPosInfoWhenEventEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void ActorPosSetting::destroy() {
    finalize_engine_event__ActorPosSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void ActorStateSettingRegistration::destroy() {
    finalize_engine_event__ActorStateSettingRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void EventOrderActorPosParam::destroy() {
    finalize_engine_event__EventOrderActorPosParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void EventPlayEnvSetting::destroy() {
    finalize_engine_event__EventPlayEnvSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace game::cls {
void EventSettingComponentList__vfn_0::destroy() {
    finalize_game_cls__EventSettingComponentList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine::event {
void EventXLinkSetting::destroy() {
    finalize_engine_event__EventXLinkSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void ExceptionalActorSettingObjectFields::destroy() {
    finalize_engine_event__ExceptionalActorSettingObjectFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace game::param {
void Class_84eb3e80::destroy() {
    finalize_game_param__Class_84eb3e80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void Class_84eb97e8::destroy() {
    finalize_game_param__Class_84eb97e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void GameDataParams__vfn_0::destroy() {
    finalize_game_param__GameDataParams__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::event {
void NonEventMemberDetailParam::destroy() {
    finalize_engine_event__NonEventMemberDetailParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void NonEventMemberSetting::destroy() {
    finalize_engine_event__NonEventMemberSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void PrioritySetting::destroy() {
    finalize_engine_event__PrioritySetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace game::param {
void Class_84e41c00::destroy() {
    finalize_game_param__Class_84e41c00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::event {
void SkipSetting::destroy() {
    finalize_engine_event__SkipSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace game::param {
void Class_84e41c10::destroy() {
    finalize_game_param__Class_84e41c10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::event {
void TraverseCutArea::destroy() {
    finalize_engine_event__TraverseCutArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::event {
void TraverseSettingObjectMembers::destroy() {
    finalize_engine_event__TraverseSettingObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::event

namespace engine::framework {
void SpStepRateCell::destroy() {
    finalize_engine_framework__SpStepRateCell(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::framework

namespace engine::infmap {
void InfluenceMapMixtureElementSetting::destroy() {
    finalize_engine_infmap__InfluenceMapMixtureElementSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::infmap

namespace engine::infmap {
void InfluenceMapMixtureSetting::destroy() {
    finalize_engine_infmap__InfluenceMapMixtureSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::infmap

namespace game::param {
void Class_84eb9c10::destroy() {
    finalize_game_param__Class_84eb9c10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine {
void MonkeyTestControlParam::destroy() {
    finalize_engine__MonkeyTestControlParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine

namespace game::param {
void MonkeyTestExclusiveInputParam__vfn_0::destroy() {
    finalize_game_param__MonkeyTestExclusiveInputParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::physics {
void EntityInfo::destroy() {
    finalize_engine_physics__EntityInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::physics

namespace engine::physics {
void SensorInfo::destroy() {
    finalize_engine_physics__SensorInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::physics

namespace game::param {
void CellParam__vfn_0::destroy() {
    finalize_game_param__CellParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::reaction {
void TriggerParam::destroy() {
    finalize_engine_reaction__TriggerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::reaction

namespace engine::reaction {
void TableObjectFields::destroy() {
    finalize_engine_reaction__TableObjectFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::reaction

namespace engine::reaction {
void TablePropertyDefinitionParam::destroy() {
    finalize_engine_reaction__TablePropertyDefinitionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::reaction

namespace engine::reaction {
void WaterReactionSystemSetting::destroy() {
    finalize_engine_reaction__WaterReactionSystemSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::reaction

namespace engine::sound {
void VolumeCheckerConfig::destroy() {
    finalize_engine_sound__VolumeCheckerConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::sound

namespace engine::sound {
void VolumeCheckParameter::destroy() {
    finalize_engine_sound__VolumeCheckParameter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::sound

namespace pp {
void Class_84eb7e40::destroy() {
    finalize_pp__Class_84eb7e40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace pp

namespace engine::xlink {
void PropertyEnumEntry::destroy() {
    finalize_engine_xlink__PropertyEnumEntry(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::xlink

namespace engine::xlink {
void PropertyEnumParam::destroy() {
    finalize_engine_xlink__PropertyEnumParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::xlink

namespace engine::xlink {
void PropertyParam::destroy() {
    finalize_engine_xlink__PropertyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::xlink

namespace game::param {
void Class_84eb84d8::destroy() {
    finalize_game_param__Class_84eb84d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void PropertyTableParam__vfn_0::destroy() {
    finalize_game_param__PropertyTableParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param
