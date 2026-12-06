#include "game/cls/autoNodeDestroy27.h"

extern "C" {
void finalizeNode_83bdc7f0(void* node);
void finalizeNode_83bdcd70(void* node);
void finalizeNode_83bdd0b0(void* node);
void finalizeNode_83bdd710(void* node);
void finalizeNode_83bde5a0(void* node);
void finalizeNode_83bdf230(void* node);
void finalizeNode_83bdf2c0(void* node);
void finalizeNode_83bdfaf0(void* node);
void finalizeRomConfig_83be0000(void* node);
void finalizeNode_83be0110(void* node);
void finalizeNode_83be04a0(void* node);
void finalizeNode_83be1160(void* node);
void finalizeNode_83be1450(void* node);
void finalizeNode_83be1760(void* node);
void finalizeNode_83be2eb0(void* node);
void finalizeNode_83be2f90(void* node);
void finalizeNode_83be3120(void* node);
void finalizeNode_83be4370(void* node);
void finalizeNode_83be4740(void* node);
void finalizeNode_83be6080(void* node);
void finalizeNode_83be6340(void* node);
void finalizeNode_83be7500(void* node);
void finalizeNode_83be7b10(void* node);
void finalizeFontParam(void* node);
void finalizeTagColorParam(void* node);
void finalizeNode_83be9f50(void* node);
void finalizeNode_83bea510(void* node);
void finalizeNode_83bea540(void* node);
void finalizeNode_83bea640(void* node);
void finalizeNode_83beb000(void* node);
void finalizeNode_83beb0e0(void* node);
void finalizeNode_83bf10a0(void* node);
void finalizeNode_83bf49b0(void* node);
void finalizeEffectLimiterGroupList(void* node);
void finalizeEffectLimiterGroup(void* node);
void finalizeNode_83bfa4e0(void* node);
void finalizeLifeCondition_83bfbd30(void* node);
void finalizeAnimationMetaData_83bfc460(void* node);
void finalizeAnimationMetaDataElement(void* node);
void finalizeASInfoAutoPlayCommandConfig(void* node);
void finalizeASInfoBoneVisibilityAnimationConfig(void* node);
void finalizeASInfoShapeAnimationConfig(void* node);
void finalizeCalcSkipParam(void* node);
void finalizeDestructionOptionSetting(void* node);
void finalizeMotionMatchingParam_83c11f80(void* node);
void finalizeNaviAnimatorParam(void* node);
void finalizeNavVolumeCharacterParam(void* node);
void finalizeObstacleParam_83c13d90(void* node);
void finalizeNode_83c15230(void* node);
void finalizePathfindingParam_83c17fe0(void* node);
void finalizeRetargetScale_83c1d960(void* node);
void finalizeRetargetScaleAnimation(void* node);
void finalizeSimpleNavMeshLoaderParam_83c1eda0(void* node);
void finalizeSimpleVolumeStatsLoaderParam(void* node);
void finalizeDefaultPresetParameters(void* node);
void finalizePresetParameters(void* node);
void finalizeInitParameters(void* node);
void finalizeNode_83c242c0(void* node);
void finalizeNode_83c24840(void* node);
void finalizeAllowStartCSharpListElement(void* node);
void finalizeNode_83c254f0(void* node);
void finalizeActorPosInfoWhenEventEnd(void* node);
void finalizeActorPosSetting(void* node);
void finalizeActorStateSetting(void* node);
void finalizeEventOrderActorPosParam(void* node);
void finalizeNode_83c287c0(void* node);
void finalizeEventSettingComponentList(void* node);
void finalizeEventXLinkSetting_83c29270(void* node);
void finalizeNode_83c29d10(void* node);
void finalizeNode_83c2a1b0(void* node);
void finalizeNode_83c2ac90(void* node);
void finalizeGameDataParams(void* node);
void finalizeNonEventMemberDetailParam(void* node);
void finalizeNonEventMemberSetting(void* node);
void finalizePrioritySetting(void* node);
void finalizeNode_83c2e350(void* node);
void finalizeSkipSetting(void* node);
void finalizeNode_83c2f4e0(void* node);
void finalizeTraverseCutArea(void* node);
void finalizeTraverseSetting(void* node);
void finalizeSpStepRateCell(void* node);
void finalizeInfluenceMapMixtureElementSetting(void* node);
void finalizeInfluenceMapMixtureSetting(void* node);
void finalizeNode_83c34ab0(void* node);
void finalizeMonkeyTestControlParam_83c36a20(void* node);
void finalizeMonkeyTestExclusiveInputParam_83c37270(void* node);
void finalizeEntityInfo_83c396f0(void* node);
void finalizeSensorInfo_83c3af50(void* node);
void finalizeCellParam(void* node);
void finalizeTriggerParam(void* node);
void finalizeTableParam(void* node);
void finalizeNode_83c407e0(void* node);
void finalizeWaterReactionSystemSetting(void* node);
void finalizeNode_83c41ba0(void* node);
void finalizeVolumeCheckParameter(void* node);
void finalizeNode_83c43080(void* node);
void finalizeNode_83c43710(void* node);
void finalizePropertyEnumParam(void* node);
void finalizePropertyParam_83c44ac0(void* node);
void finalizeNode_83c454f0(void* node);
void finalizePropertyTableParam(void* node);
}

namespace game::cls {

void Node_83bdc7f0::destroy() {
    finalizeNode_83bdc7f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bdcd70::destroy() {
    finalizeNode_83bdcd70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bdd0b0::destroy() {
    finalizeNode_83bdd0b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bdd710::destroy() {
    finalizeNode_83bdd710(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bde5a0::destroy() {
    finalizeNode_83bde5a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bdf230::destroy() {
    finalizeNode_83bdf230(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bdf2c0::destroy() {
    finalizeNode_83bdf2c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bdfaf0::destroy() {
    finalizeNode_83bdfaf0(this);
    ::operator delete(this, sizeof(*this));
}

void RomConfig_83be0000::destroy() {
    finalizeRomConfig_83be0000(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be0110::destroy() {
    finalizeNode_83be0110(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be04a0::destroy() {
    finalizeNode_83be04a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be1160::destroy() {
    finalizeNode_83be1160(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be1450::destroy() {
    finalizeNode_83be1450(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be1760::destroy() {
    finalizeNode_83be1760(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be2eb0::destroy() {
    finalizeNode_83be2eb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be2f90::destroy() {
    finalizeNode_83be2f90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be3120::destroy() {
    finalizeNode_83be3120(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be4370::destroy() {
    finalizeNode_83be4370(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be4740::destroy() {
    finalizeNode_83be4740(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be6080::destroy() {
    finalizeNode_83be6080(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be6340::destroy() {
    finalizeNode_83be6340(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be7500::destroy() {
    finalizeNode_83be7500(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be7b10::destroy() {
    finalizeNode_83be7b10(this);
    ::operator delete(this, sizeof(*this));
}

void FontParam::destroy() {
    finalizeFontParam(this);
    ::operator delete(this, sizeof(*this));
}

void TagColorParam::destroy() {
    finalizeTagColorParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83be9f50::destroy() {
    finalizeNode_83be9f50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bea510::destroy() {
    finalizeNode_83bea510(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bea540::destroy() {
    finalizeNode_83bea540(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bea640::destroy() {
    finalizeNode_83bea640(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83beb000::destroy() {
    finalizeNode_83beb000(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83beb0e0::destroy() {
    finalizeNode_83beb0e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bf10a0::destroy() {
    finalizeNode_83bf10a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bf49b0::destroy() {
    finalizeNode_83bf49b0(this);
    ::operator delete(this, sizeof(*this));
}

void EffectLimiterGroupList::destroy() {
    finalizeEffectLimiterGroupList(this);
    ::operator delete(this, sizeof(*this));
}

void EffectLimiterGroup::destroy() {
    finalizeEffectLimiterGroup(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83bfa4e0::destroy() {
    finalizeNode_83bfa4e0(this);
    ::operator delete(this, sizeof(*this));
}

void LifeCondition_83bfbd30::destroy() {
    finalizeLifeCondition_83bfbd30(this);
    ::operator delete(this, sizeof(*this));
}

void AnimationMetaData_83bfc460::destroy() {
    finalizeAnimationMetaData_83bfc460(this);
    ::operator delete(this, sizeof(*this));
}

void AnimationMetaDataElement::destroy() {
    finalizeAnimationMetaDataElement(this);
    ::operator delete(this, sizeof(*this));
}

void ASInfoAutoPlayCommandConfig::destroy() {
    finalizeASInfoAutoPlayCommandConfig(this);
    ::operator delete(this, sizeof(*this));
}

void ASInfoBoneVisibilityAnimationConfig::destroy() {
    finalizeASInfoBoneVisibilityAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}

void ASInfoShapeAnimationConfig::destroy() {
    finalizeASInfoShapeAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}

void CalcSkipParam::destroy() {
    finalizeCalcSkipParam(this);
    ::operator delete(this, sizeof(*this));
}

void DestructionOptionSetting::destroy() {
    finalizeDestructionOptionSetting(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingParam_83c11f80::destroy() {
    finalizeMotionMatchingParam_83c11f80(this);
    ::operator delete(this, sizeof(*this));
}

void NaviAnimatorParam::destroy() {
    finalizeNaviAnimatorParam(this);
    ::operator delete(this, sizeof(*this));
}

void NavVolumeCharacterParam::destroy() {
    finalizeNavVolumeCharacterParam(this);
    ::operator delete(this, sizeof(*this));
}

void ObstacleParam_83c13d90::destroy() {
    finalizeObstacleParam_83c13d90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c15230::destroy() {
    finalizeNode_83c15230(this);
    ::operator delete(this, sizeof(*this));
}

void PathfindingParam_83c17fe0::destroy() {
    finalizePathfindingParam_83c17fe0(this);
    ::operator delete(this, sizeof(*this));
}

void RetargetScale_83c1d960::destroy() {
    finalizeRetargetScale_83c1d960(this);
    ::operator delete(this, sizeof(*this));
}

void RetargetScaleAnimation::destroy() {
    finalizeRetargetScaleAnimation(this);
    ::operator delete(this, sizeof(*this));
}

void SimpleNavMeshLoaderParam_83c1eda0::destroy() {
    finalizeSimpleNavMeshLoaderParam_83c1eda0(this);
    ::operator delete(this, sizeof(*this));
}

void SimpleVolumeStatsLoaderParam::destroy() {
    finalizeSimpleVolumeStatsLoaderParam(this);
    ::operator delete(this, sizeof(*this));
}

void DefaultPresetParameters::destroy() {
    finalizeDefaultPresetParameters(this);
    ::operator delete(this, sizeof(*this));
}

void PresetParameters::destroy() {
    finalizePresetParameters(this);
    ::operator delete(this, sizeof(*this));
}

void InitParameters::destroy() {
    finalizeInitParameters(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c242c0::destroy() {
    finalizeNode_83c242c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c24840::destroy() {
    finalizeNode_83c24840(this);
    ::operator delete(this, sizeof(*this));
}

void AllowStartCSharpListElement::destroy() {
    finalizeAllowStartCSharpListElement(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c254f0::destroy() {
    finalizeNode_83c254f0(this);
    ::operator delete(this, sizeof(*this));
}

void ActorPosInfoWhenEventEnd::destroy() {
    finalizeActorPosInfoWhenEventEnd(this);
    ::operator delete(this, sizeof(*this));
}

void ActorPosSetting::destroy() {
    finalizeActorPosSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ActorStateSetting::destroy() {
    finalizeActorStateSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EventOrderActorPosParam::destroy() {
    finalizeEventOrderActorPosParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c287c0::destroy() {
    finalizeNode_83c287c0(this);
    ::operator delete(this, sizeof(*this));
}

void EventSettingComponentList::destroy() {
    finalizeEventSettingComponentList(this);
    ::operator delete(this, sizeof(*this));
}

void EventXLinkSetting_83c29270::destroy() {
    finalizeEventXLinkSetting_83c29270(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c29d10::destroy() {
    finalizeNode_83c29d10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c2a1b0::destroy() {
    finalizeNode_83c2a1b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c2ac90::destroy() {
    finalizeNode_83c2ac90(this);
    ::operator delete(this, sizeof(*this));
}

void GameDataParams::destroy() {
    finalizeGameDataParams(this);
    ::operator delete(this, sizeof(*this));
}

void NonEventMemberDetailParam::destroy() {
    finalizeNonEventMemberDetailParam(this);
    ::operator delete(this, sizeof(*this));
}

void NonEventMemberSetting::destroy() {
    finalizeNonEventMemberSetting(this);
    ::operator delete(this, sizeof(*this));
}

void PrioritySetting::destroy() {
    finalizePrioritySetting(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c2e350::destroy() {
    finalizeNode_83c2e350(this);
    ::operator delete(this, sizeof(*this));
}

void SkipSetting::destroy() {
    finalizeSkipSetting(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c2f4e0::destroy() {
    finalizeNode_83c2f4e0(this);
    ::operator delete(this, sizeof(*this));
}

void TraverseCutArea::destroy() {
    finalizeTraverseCutArea(this);
    ::operator delete(this, sizeof(*this));
}

void TraverseSetting::destroy() {
    finalizeTraverseSetting(this);
    ::operator delete(this, sizeof(*this));
}

void SpStepRateCell::destroy() {
    finalizeSpStepRateCell(this);
    ::operator delete(this, sizeof(*this));
}

void InfluenceMapMixtureElementSetting::destroy() {
    finalizeInfluenceMapMixtureElementSetting(this);
    ::operator delete(this, sizeof(*this));
}

void InfluenceMapMixtureSetting::destroy() {
    finalizeInfluenceMapMixtureSetting(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c34ab0::destroy() {
    finalizeNode_83c34ab0(this);
    ::operator delete(this, sizeof(*this));
}

void MonkeyTestControlParam_83c36a20::destroy() {
    finalizeMonkeyTestControlParam_83c36a20(this);
    ::operator delete(this, sizeof(*this));
}

void MonkeyTestExclusiveInputParam_83c37270::destroy() {
    finalizeMonkeyTestExclusiveInputParam_83c37270(this);
    ::operator delete(this, sizeof(*this));
}

void EntityInfo_83c396f0::destroy() {
    finalizeEntityInfo_83c396f0(this);
    ::operator delete(this, sizeof(*this));
}

void SensorInfo_83c3af50::destroy() {
    finalizeSensorInfo_83c3af50(this);
    ::operator delete(this, sizeof(*this));
}

void CellParam::destroy() {
    finalizeCellParam(this);
    ::operator delete(this, sizeof(*this));
}

void TriggerParam::destroy() {
    finalizeTriggerParam(this);
    ::operator delete(this, sizeof(*this));
}

void TableParam::destroy() {
    finalizeTableParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c407e0::destroy() {
    finalizeNode_83c407e0(this);
    ::operator delete(this, sizeof(*this));
}

void WaterReactionSystemSetting::destroy() {
    finalizeWaterReactionSystemSetting(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c41ba0::destroy() {
    finalizeNode_83c41ba0(this);
    ::operator delete(this, sizeof(*this));
}

void VolumeCheckParameter::destroy() {
    finalizeVolumeCheckParameter(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c43080::destroy() {
    finalizeNode_83c43080(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c43710::destroy() {
    finalizeNode_83c43710(this);
    ::operator delete(this, sizeof(*this));
}

void PropertyEnumParam::destroy() {
    finalizePropertyEnumParam(this);
    ::operator delete(this, sizeof(*this));
}

void PropertyParam_83c44ac0::destroy() {
    finalizePropertyParam_83c44ac0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83c454f0::destroy() {
    finalizeNode_83c454f0(this);
    ::operator delete(this, sizeof(*this));
}

void PropertyTableParam::destroy() {
    finalizePropertyTableParam(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
