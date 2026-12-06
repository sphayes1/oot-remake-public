#include "game/cls/autoNodeDestroy22.h"

extern "C" {
void finalize_game_ui__TimerScreenEventParam(void* node);
void finalize_game_cls__TimerScreenEventTable__vfn_0(void* node);
void finalize_game_cls__Class_84c10f30(void* node);
void finalize_game_cls__Class_84c10f80(void* node);
void finalize_game_cls__GameUI(void* node);
void finalize_game_cls__Class_84e9cfb0(void* node);
void finalize_game_vstats__PartialUnit(void* node);
void finalize_game_param__WorldParam__vfn_0(void* node);
void finalize_game_cls__Class_84c11680(void* node);
void finalize_game_cls__VolumeStats(void* node);
void finalize_game_cls__Class_84c11f50(void* node);
void finalize_game_cls__Master_Field(void* node);
void finalize_game_cls__Class_84c12360(void* node);
void finalize_game_cls__Class_84e9ddb0(void* node);
void finalize_game_cls__Class_84e9ddc0(void* node);
void finalize_game_wm__PrequelPrCloud(void* node);
void finalize_game_wm__ResDebugPreset(void* node);
void finalize_game_wm__ResEnvPalette(void* node);
void finalize_game_wm__ResEnvPaletteAreaUnique(void* node);
void finalize_game_wm__ResEnvPaletteTimeTable(void* node);
void finalize_game__wm_84c13318(void* node);
void finalize_game_wm__ResEnvPalette_VolumeFog(void* node);
void finalize_game_wm__ResFixedEnvPaletteParam(void* node);
void finalize_game_wm__ResWeatherInfluenceParam(void* node);
void finalize_game_wm__WeatherWorldSetting(void* node);
void finalize_game_cls__Class_84c13bd8(void* node);
void finalize_game_cls__Class_84c13bf8(void* node);
void finalize_game_cls__Class_84c13d18(void* node);
void finalize_game_cls__Class_84e9edb0(void* node);
void finalize_game_cls__Class_84c14638(void* node);
void finalize_game_cls__Class_84c14660(void* node);
void finalize_game_xlink__ArrangeParam(void* node);
void finalize_game_xlink__ArrangeParamTable(void* node);
void finalize_game_cls__Class_84c148c0(void* node);
void finalize_game_cls__GameXLink(void* node);
void finalize_game_bsa__ActionSeq_WanderReturnFromDamage(void* node);
void finalize_game_param__AutoSaveMgrParam__vfn_0(void* node);
void finalize_game_enemy__EnemyLifeVariationParam(void* node);
void finalize_game_param__GameModelControllerParam__vfn_0(void* node);
void finalize_game_param__GameSafetyMgr__vfn_0(void* node);
void finalize_game_cls__RomConfig__vfn_0(void* node);
void finalize_game_cls__Class_84e35298(void* node);
void finalize_game_cls__Class_84e9f210(void* node);
void finalize_game_cls__Class_84e9f230(void* node);
void finalize_game_cls__Class_84c16588(void* node);
void finalize_game_cls__Class_84e9f250(void* node);
void finalize_game_cls__Class_84c167e0(void* node);
void finalize_game_cls__Class_84e9f2b0(void* node);
void finalize_game_cls__Class_84c16dd0(void* node);
void finalize_game_cls__Class_84c16fa8(void* node);
void finalize_game_cls__Class_84e9f350(void* node);
void finalize_game_cls__Class_84c172a8(void* node);
void finalize_game_cls__Class_84e9f3a8(void* node);
void finalize_game_cls__Class_84e9f3b8(void* node);
void finalize_game_cls__Class_84e9f4a0(void* node);
void finalize_game_cls__Class_84c177a8(void* node);
void finalize_game_cls__Class_84e96890(void* node);
void finalize_game_cls__Class_84e9f4c0(void* node);
void finalize_game_cls__Class_84e9f500(void* node);
void finalize_game_cls__Class_84c17d68(void* node);
void finalize_game_cls__Class_84c17d88(void* node);
void finalize_game_cls__Class_84c17f10(void* node);
void finalize_game_cls__Class_84e9f2f8(void* node);
void finalize_game_cls__Class_84c181d0(void* node);
void finalize_game_cls__Class_84e9f5b0(void* node);
void finalize_game_cls__Class_84c18340(void* node);
void finalize_game_cls__Class_84c18390(void* node);
void finalize_game_cls__Class_84c183b0(void* node);
void finalize_game_cls__Class_84c18770(void* node);
void finalize_game_cls__Class_84c18820(void* node);
void finalize_game_cls__Class_84c18960(void* node);
void finalize_game_cls__Class_84c18b80(void* node);
void finalize_game_cls__Class_84c18f10(void* node);
void finalize_game_cls__Class_84c19140(void* node);
void finalize_game_cls__TypedParam__vfn_0(void* node);
void finalize_pp__CombinationDataCellBaseRegistration(void* node);
void finalize_pp__ComponentListBaseRegistration(void* node);
void finalize_pp__Extentf(void* node);
void finalize_pp__Extenti(void* node);
void finalize_game_cls__Class_84c1a940(void* node);
void finalize_game_cls__Class_84c1aa48(void* node);
void finalize_game_cls__Class_84c1aa90(void* node);
void finalize_game_cls__Class_84c1ab88(void* node);
void finalize_game_cls__Class_84c1aba8(void* node);
void finalize_game_cls__Class_84c1abc8(void* node);
void finalize_game_cls__Class_84e9fc60(void* node);
void finalize_game_cls__Class_84c1adb8(void* node);
void finalize_game_cls__Class_84c1af60(void* node);
void finalize_game_cls__Class_84c1adf8(void* node);
void finalize_game_cls__Class_84c1af80(void* node);
void finalize_game_cls__Class_84c1aff0(void* node);
void finalize_game_cls__Class_84c1b150(void* node);
void finalize_game_cls__Class_84c1b1c8(void* node);
void finalize_agl__AmbientLightParam(void* node);
void finalize_agl__EnvObjParam(void* node);
void finalize_agl__AutoExposureParam(void* node);
void finalize_game_cls__BloomObjParam__vfn_0(void* node);
void finalize_agl__BloomParam(void* node);
void finalize_agl__CloudLayerParam(void* node);
void finalize_agl__CloudParamObjectMembers(void* node);
void finalize_agl__ColorCorrectionParam(void* node);
void finalize_game_cls__ColorCorrectionStepBaseParam__vfn_0(void* node);
void finalize_agl__ColorCorrectionStepBrightnessContrastParam(void* node);
void finalize_agl__ColorCorrectionStepCurveRGBParam(void* node);
void finalize_agl__ColorCorrectionStepGammaParam(void* node);
void finalize_agl__ColorCorrectionStepHSBParam(void* node);
void finalize_agl__ColorCorrectionStepHueRangeEffectElementParamFields(void* node);
void finalize_agl__ColorCorrectionStepHueRangeEffectParamArrayFields(void* node);
void finalize_agl__ColorCorrectionStepLuminanceRangeEffectElementParamFields(void* node);
void finalize_agl__ColorCorrectionStepLuminanceRangeEffectParam(void* node);
void finalize_agl__ColorCorrectionStepLuminanceSatParam(void* node);
void finalize_agl__ColorCorrectionStepMulColorParam(void* node);
void finalize_agl__ColorCorrectionStepScreenParam(void* node);
void finalize_agl__ColorCorrectionStepSigmoidParam(void* node);
void finalize_agl__CubeMapIlluminantParamFields(void* node);
void finalize_game_param__CubeMapMgrParam__vfn_0(void* node);
void finalize_agl__CubeMapUnitParam(void* node);
void finalize_game_cls__DepthOfFieldObjParam__vfn_0(void* node);
void finalize_agl__DepthOfFieldParam(void* node);
void finalize_agl__DirectionalLightParam(void* node);
void finalize_agl__DLSSParamFields(void* node);
void finalize_game_param__EnvObjMgrParam__vfn_0(void* node);
void finalize_agl__EnvObjSetElementParam(void* node);
void finalize_agl__FilterAAParam(void* node);
void finalize_agl__FogParam(void* node);
void finalize_game_param__HdrColorGradingParam__vfn_0(void* node);
void finalize_game_param__HdrColorGradingStepBaseParam__vfn_0(void* node);
void finalize_agl__HdrColorGradingStepColorParamFields(void* node);
void finalize_agl__HdrColorGradingStepCurveParam(void* node);
void finalize_agl__HdrColorGradingStepHueCurveParamRegistration(void* node);
void finalize_agl__HdrColorGradingStepLightParam(void* node);
void finalize_agl__HdrColorGradingStepLutParam(void* node);
void finalize_agl__HdrColorGradingStepRgbCurveParam(void* node);
void finalize_agl__HdrColorGradingStepWhiteBalanceParam(void* node);
void finalize_agl__HdrColorMappingParam(void* node);
void finalize_agl__HDRComposeParam(void* node);
void finalize_agl__HemisphereLightParam(void* node);
void finalize_agl__LightMapEnvObjExParam(void* node);
void finalize_game_param__LightMapLUTParam__vfn_0(void* node);
void finalize_game_param__LightMapMgrParam__vfn_0(void* node);
void finalize_agl__LightMapParam(void* node);
void finalize_agl__LocalExposureParam(void* node);
void finalize_game_param__OccludedEffectMgrParam__vfn_0(void* node);
void finalize_agl__OfxTextureInfoParam(void* node);
void finalize_game_cls__OfxLensFlareDynamicPresetParam__vfn_0(void* node);
void finalize_agl__OfxLensFlarePresetParam(void* node);
void finalize_agl__OfxPresetBaseParam(void* node);
void finalize_agl__OfxLensFlarePresetContextParam(void* node);
void finalize_agl__OfxLensFlarePresetElementParam(void* node);
void finalize_agl__PlanarReflectionParamFields(void* node);
void finalize_agl__PlaneLightParam(void* node);
void finalize_agl__PointLightParam(void* node);
void finalize_agl__ProjectionShadowParam(void* node);
void finalize_agl__ProjectorParam(void* node);
void finalize_agl__ShadowPrePassParam(void* node);
void finalize_agl__SkyParam(void* node);
void finalize_agl__SpotLightParam(void* node);
void finalize_agl__SSAOParam(void* node);
void finalize_agl__StarDrawParam(void* node);
void finalize_agl__StarFieldDrawParam(void* node);
void finalize_game_param__StarParam__vfn_0(void* node);
void finalize_agl__VolumeMaskParamFields(void* node);
void finalize_agl__VolumeMaskUnitParam(void* node);
void finalize_agl__VolumetricCloudParam(void* node);
void finalize_game_cls__Class_84c1f3c8(void* node);
void finalize_game_cls__Class_84c1f598(void* node);
void finalize_game_cls__Class_84c1f810(void* node);
void finalize_game_cls__Class_84c1f830(void* node);
void finalize_game_cls__Class_84c1f850(void* node);
void finalize_game_cls__Class_84c1fae8(void* node);
void finalize_game_cls__Class_84c1fb38(void* node);
void finalize_game_cls__Class_84c1fb58(void* node);
void finalize_game_cls__Class_84c1fc48(void* node);
void finalize_game_cls__Class_84c1fd18(void* node);
void finalize_game_cls__Class_84c1fd58(void* node);
void finalize_game_cls__Class_84c20050(void* node);
void finalize_game_cls__Class_84c20070(void* node);
void finalize_game_cls__Class_84c20090(void* node);
void finalize_game_cls__Class_84c200b0(void* node);
void finalize_game_cls__Class_84c20110(void* node);
void finalize_game_cls__Class_84c20130(void* node);
void finalize_game_cls__Class_84c20228(void* node);
void finalize_game_cls__Class_84c20268(void* node);
void finalize_game_cls__Class_84c202b0(void* node);
void finalize_game_cls__Class_84c20370(void* node);
void finalize_game_cls__Class_84c203e8(void* node);
void finalize_game_cls__Class_84c20570(void* node);
void finalize_game_cls__Class_84c205e0(void* node);
void finalize_game_cls__Class_84c20870(void* node);
void finalize_game_cls__Class_84c209e8(void* node);
void finalize_game_cls__Class_84e5ec50(void* node);
void finalize_game_cls__Class_84e5ec40(void* node);
void finalize_game_cls__Class_84c210d8(void* node);
void finalize_engine__Class_84c21210(void* node);
void finalize_game_cls__Class_84ea1b20(void* node);
void finalize_game_cls__Class_84c21a00(void* node);
void finalize_game_cls__Class_84c21b78(void* node);
void finalize_game_cls__Class_84ea1b58(void* node);
void finalize_game_cls__Class_84c21d88(void* node);
void finalize_game_cls__Class_84c21dc8(void* node);
void finalize_game_cls__Class_84c21de8(void* node);
void finalize_game_cls__Class_84c21ed0(void* node);
void finalize_game_cls__Class_84c22418(void* node);
void finalize_game_cls__Class_84c22438(void* node);
void finalize_game_cls__Class_84c22498(void* node);
void finalize_game_cls__Class_84c225d8(void* node);
void finalize_game_cls__Class_84c225f8(void* node);
void finalize_game_cls__Class_84c22640(void* node);
void finalize_game_cls__Class_84c22660(void* node);
void finalize_game_cls__Class_84c22680(void* node);
void finalize_game_cls__Class_84c226e0(void* node);
void finalize_game_cls__Class_84c227b0(void* node);
void finalize_game_cls__Class_84c227d0(void* node);
void finalize_game_cls__Class_84c22888(void* node);
void finalize_game_cls__Class_84c228a8(void* node);
void finalize_game_cls__Class_84c228e8(void* node);
void finalize_game_cls__Class_84c22988(void* node);
void finalize_game_cls__Class_84c229a8(void* node);
void finalize_game_cls__Class_84c229c8(void* node);
void finalize_game_cls__Class_84c22a40(void* node);
void finalize_game_cls__Class_84c22aa8(void* node);
void finalize_game_cls__Class_84c22b10(void* node);
void finalize_game_cls__Class_84e293a8(void* node);
void finalize_game_cls__Class_84ea1cf8(void* node);
void finalize_game_cls__Class_84ea1d08(void* node);
void finalize_game_cls__OfxLensFlarePreset(void* node);
void finalize_game_cls__Class_84e5ec10(void* node);
void finalize_game_cls__Class_84ea1d48(void* node);
void finalize_game_cls__OfxLensFlareDynamicPreset(void* node);
void finalize_game_cls__Class_84c23700(void* node);
void finalize_game_cls__Class_84c23890(void* node);
void finalize_game_cls__Class_84c238f0(void* node);
void finalize_game_cls__Class_84c23910(void* node);
void finalize_game_cls__Class_84c23930(void* node);
void finalize_game_cls__Class_84c23950(void* node);
void finalize_game_cls__Class_84ea1d98(void* node);
void finalize_game_cls__Class_84c23aa8(void* node);
void finalize_game_cls__Class_84c23ae8(void* node);
void finalize_game_cls__Class_84c23b08(void* node);
void finalize_game_cls__Class_84c24f38(void* node);
void finalize_game_cls__Class_84c24fd0(void* node);
void finalize_game_cls__Class_84c25220(void* node);
void finalize_gsys__ModelSceneShadowObjectFields(void* node);
void finalize_gsys__DepthShadowParam(void* node);
void finalize_game_param__EnvObjSetMgrParam__vfn_0(void* node);
void finalize_gsys__EnvObjSetObjectFields(void* node);
void finalize_gsys__EnvObjSetTemplateParam(void* node);
void finalize_gsys__EnvSetParam(void* node);
void finalize_gsys__LightRigBaseParamFields(void* node);
void finalize_gsys__ModelRigParam(void* node);
}

namespace game::ui {
void TimerScreenEventParam::destroy() {
    finalize_game_ui__TimerScreenEventParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void TimerScreenEventTable__vfn_0::destroy() {
    finalize_game_cls__TimerScreenEventTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c10f30::destroy() {
    finalize_game_cls__Class_84c10f30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c10f80::destroy() {
    finalize_game_cls__Class_84c10f80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameUI::destroy() {
    finalize_game_cls__GameUI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9cfb0::destroy() {
    finalize_game_cls__Class_84e9cfb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::vstats {
void PartialUnit::destroy() {
    finalize_game_vstats__PartialUnit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::vstats

namespace game::param {
void WorldParam__vfn_0::destroy() {
    finalize_game_param__WorldParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void Class_84c11680::destroy() {
    finalize_game_cls__Class_84c11680(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void VolumeStats::destroy() {
    finalize_game_cls__VolumeStats(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c11f50::destroy() {
    finalize_game_cls__Class_84c11f50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Master_Field::destroy() {
    finalize_game_cls__Master_Field(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c12360::destroy() {
    finalize_game_cls__Class_84c12360(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9ddb0::destroy() {
    finalize_game_cls__Class_84e9ddb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9ddc0::destroy() {
    finalize_game_cls__Class_84e9ddc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::wm {
void PrequelPrCloud::destroy() {
    finalize_game_wm__PrequelPrCloud(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void ResDebugPreset::destroy() {
    finalize_game_wm__ResDebugPreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void ResEnvPalette::destroy() {
    finalize_game_wm__ResEnvPalette(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void ResEnvPaletteAreaUnique::destroy() {
    finalize_game_wm__ResEnvPaletteAreaUnique(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void ResEnvPaletteTimeTable::destroy() {
    finalize_game_wm__ResEnvPaletteTimeTable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game {
void wm_84c13318::destroy() {
    finalize_game__wm_84c13318(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::wm {
void ResEnvPalette_VolumeFog::destroy() {
    finalize_game_wm__ResEnvPalette_VolumeFog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void ResFixedEnvPaletteParam::destroy() {
    finalize_game_wm__ResFixedEnvPaletteParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void ResWeatherInfluenceParam::destroy() {
    finalize_game_wm__ResWeatherInfluenceParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void WeatherWorldSetting::destroy() {
    finalize_game_wm__WeatherWorldSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::cls {
void Class_84c13bd8::destroy() {
    finalize_game_cls__Class_84c13bd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c13bf8::destroy() {
    finalize_game_cls__Class_84c13bf8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c13d18::destroy() {
    finalize_game_cls__Class_84c13d18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9edb0::destroy() {
    finalize_game_cls__Class_84e9edb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c14638::destroy() {
    finalize_game_cls__Class_84c14638(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c14660::destroy() {
    finalize_game_cls__Class_84c14660(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::xlink {
void ArrangeParam::destroy() {
    finalize_game_xlink__ArrangeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::xlink

namespace game::xlink {
void ArrangeParamTable::destroy() {
    finalize_game_xlink__ArrangeParamTable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::xlink

namespace game::cls {
void Class_84c148c0::destroy() {
    finalize_game_cls__Class_84c148c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameXLink::destroy() {
    finalize_game_cls__GameXLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bsa {
void ActionSeq_WanderReturnFromDamage::destroy() {
    finalize_game_bsa__ActionSeq_WanderReturnFromDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::param {
void AutoSaveMgrParam__vfn_0::destroy() {
    finalize_game_param__AutoSaveMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::enemy {
void EnemyLifeVariationParam::destroy() {
    finalize_game_enemy__EnemyLifeVariationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::param {
void GameModelControllerParam__vfn_0::destroy() {
    finalize_game_param__GameModelControllerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void GameSafetyMgr__vfn_0::destroy() {
    finalize_game_param__GameSafetyMgr__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void RomConfig__vfn_0::destroy() {
    finalize_game_cls__RomConfig__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e35298::destroy() {
    finalize_game_cls__Class_84e35298(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f210::destroy() {
    finalize_game_cls__Class_84e9f210(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f230::destroy() {
    finalize_game_cls__Class_84e9f230(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c16588::destroy() {
    finalize_game_cls__Class_84c16588(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f250::destroy() {
    finalize_game_cls__Class_84e9f250(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c167e0::destroy() {
    finalize_game_cls__Class_84c167e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f2b0::destroy() {
    finalize_game_cls__Class_84e9f2b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c16dd0::destroy() {
    finalize_game_cls__Class_84c16dd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c16fa8::destroy() {
    finalize_game_cls__Class_84c16fa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f350::destroy() {
    finalize_game_cls__Class_84e9f350(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c172a8::destroy() {
    finalize_game_cls__Class_84c172a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f3a8::destroy() {
    finalize_game_cls__Class_84e9f3a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f3b8::destroy() {
    finalize_game_cls__Class_84e9f3b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f4a0::destroy() {
    finalize_game_cls__Class_84e9f4a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c177a8::destroy() {
    finalize_game_cls__Class_84c177a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e96890::destroy() {
    finalize_game_cls__Class_84e96890(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f4c0::destroy() {
    finalize_game_cls__Class_84e9f4c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f500::destroy() {
    finalize_game_cls__Class_84e9f500(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c17d68::destroy() {
    finalize_game_cls__Class_84c17d68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c17d88::destroy() {
    finalize_game_cls__Class_84c17d88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c17f10::destroy() {
    finalize_game_cls__Class_84c17f10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f2f8::destroy() {
    finalize_game_cls__Class_84e9f2f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c181d0::destroy() {
    finalize_game_cls__Class_84c181d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f5b0::destroy() {
    finalize_game_cls__Class_84e9f5b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18340::destroy() {
    finalize_game_cls__Class_84c18340(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18390::destroy() {
    finalize_game_cls__Class_84c18390(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c183b0::destroy() {
    finalize_game_cls__Class_84c183b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18770::destroy() {
    finalize_game_cls__Class_84c18770(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18820::destroy() {
    finalize_game_cls__Class_84c18820(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18960::destroy() {
    finalize_game_cls__Class_84c18960(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18b80::destroy() {
    finalize_game_cls__Class_84c18b80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c18f10::destroy() {
    finalize_game_cls__Class_84c18f10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c19140::destroy() {
    finalize_game_cls__Class_84c19140(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void TypedParam__vfn_0::destroy() {
    finalize_game_cls__TypedParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace pp {
void CombinationDataCellBaseRegistration::destroy() {
    finalize_pp__CombinationDataCellBaseRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace pp

namespace pp {
void ComponentListBaseRegistration::destroy() {
    finalize_pp__ComponentListBaseRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace pp

namespace pp {
void Extentf::destroy() {
    finalize_pp__Extentf(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace pp

namespace pp {
void Extenti::destroy() {
    finalize_pp__Extenti(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace pp

namespace game::cls {
void Class_84c1a940::destroy() {
    finalize_game_cls__Class_84c1a940(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1aa48::destroy() {
    finalize_game_cls__Class_84c1aa48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1aa90::destroy() {
    finalize_game_cls__Class_84c1aa90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1ab88::destroy() {
    finalize_game_cls__Class_84c1ab88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1aba8::destroy() {
    finalize_game_cls__Class_84c1aba8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1abc8::destroy() {
    finalize_game_cls__Class_84c1abc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9fc60::destroy() {
    finalize_game_cls__Class_84e9fc60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1adb8::destroy() {
    finalize_game_cls__Class_84c1adb8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1af60::destroy() {
    finalize_game_cls__Class_84c1af60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1adf8::destroy() {
    finalize_game_cls__Class_84c1adf8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1af80::destroy() {
    finalize_game_cls__Class_84c1af80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1aff0::destroy() {
    finalize_game_cls__Class_84c1aff0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1b150::destroy() {
    finalize_game_cls__Class_84c1b150(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1b1c8::destroy() {
    finalize_game_cls__Class_84c1b1c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace agl {
void AmbientLightParam::destroy() {
    finalize_agl__AmbientLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void EnvObjParam::destroy() {
    finalize_agl__EnvObjParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void AutoExposureParam::destroy() {
    finalize_agl__AutoExposureParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::cls {
void BloomObjParam__vfn_0::destroy() {
    finalize_game_cls__BloomObjParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace agl {
void BloomParam::destroy() {
    finalize_agl__BloomParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void CloudLayerParam::destroy() {
    finalize_agl__CloudLayerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void CloudParamObjectMembers::destroy() {
    finalize_agl__CloudParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionParam::destroy() {
    finalize_agl__ColorCorrectionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::cls {
void ColorCorrectionStepBaseParam__vfn_0::destroy() {
    finalize_game_cls__ColorCorrectionStepBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace agl {
void ColorCorrectionStepBrightnessContrastParam::destroy() {
    finalize_agl__ColorCorrectionStepBrightnessContrastParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepCurveRGBParam::destroy() {
    finalize_agl__ColorCorrectionStepCurveRGBParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepGammaParam::destroy() {
    finalize_agl__ColorCorrectionStepGammaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepHSBParam::destroy() {
    finalize_agl__ColorCorrectionStepHSBParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepHueRangeEffectElementParamFields::destroy() {
    finalize_agl__ColorCorrectionStepHueRangeEffectElementParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepHueRangeEffectParamArrayFields::destroy() {
    finalize_agl__ColorCorrectionStepHueRangeEffectParamArrayFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepLuminanceRangeEffectElementParamFields::destroy() {
    finalize_agl__ColorCorrectionStepLuminanceRangeEffectElementParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepLuminanceRangeEffectParam::destroy() {
    finalize_agl__ColorCorrectionStepLuminanceRangeEffectParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepLuminanceSatParam::destroy() {
    finalize_agl__ColorCorrectionStepLuminanceSatParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepMulColorParam::destroy() {
    finalize_agl__ColorCorrectionStepMulColorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepScreenParam::destroy() {
    finalize_agl__ColorCorrectionStepScreenParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ColorCorrectionStepSigmoidParam::destroy() {
    finalize_agl__ColorCorrectionStepSigmoidParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void CubeMapIlluminantParamFields::destroy() {
    finalize_agl__CubeMapIlluminantParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::param {
void CubeMapMgrParam__vfn_0::destroy() {
    finalize_game_param__CubeMapMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace agl {
void CubeMapUnitParam::destroy() {
    finalize_agl__CubeMapUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::cls {
void DepthOfFieldObjParam__vfn_0::destroy() {
    finalize_game_cls__DepthOfFieldObjParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace agl {
void DepthOfFieldParam::destroy() {
    finalize_agl__DepthOfFieldParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void DirectionalLightParam::destroy() {
    finalize_agl__DirectionalLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void DLSSParamFields::destroy() {
    finalize_agl__DLSSParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::param {
void EnvObjMgrParam__vfn_0::destroy() {
    finalize_game_param__EnvObjMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace agl {
void EnvObjSetElementParam::destroy() {
    finalize_agl__EnvObjSetElementParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void FilterAAParam::destroy() {
    finalize_agl__FilterAAParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void FogParam::destroy() {
    finalize_agl__FogParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::param {
void HdrColorGradingParam__vfn_0::destroy() {
    finalize_game_param__HdrColorGradingParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void HdrColorGradingStepBaseParam__vfn_0::destroy() {
    finalize_game_param__HdrColorGradingStepBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace agl {
void HdrColorGradingStepColorParamFields::destroy() {
    finalize_agl__HdrColorGradingStepColorParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorGradingStepCurveParam::destroy() {
    finalize_agl__HdrColorGradingStepCurveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorGradingStepHueCurveParamRegistration::destroy() {
    finalize_agl__HdrColorGradingStepHueCurveParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorGradingStepLightParam::destroy() {
    finalize_agl__HdrColorGradingStepLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorGradingStepLutParam::destroy() {
    finalize_agl__HdrColorGradingStepLutParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorGradingStepRgbCurveParam::destroy() {
    finalize_agl__HdrColorGradingStepRgbCurveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorGradingStepWhiteBalanceParam::destroy() {
    finalize_agl__HdrColorGradingStepWhiteBalanceParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HdrColorMappingParam::destroy() {
    finalize_agl__HdrColorMappingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HDRComposeParam::destroy() {
    finalize_agl__HDRComposeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void HemisphereLightParam::destroy() {
    finalize_agl__HemisphereLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void LightMapEnvObjExParam::destroy() {
    finalize_agl__LightMapEnvObjExParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::param {
void LightMapLUTParam__vfn_0::destroy() {
    finalize_game_param__LightMapLUTParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void LightMapMgrParam__vfn_0::destroy() {
    finalize_game_param__LightMapMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace agl {
void LightMapParam::destroy() {
    finalize_agl__LightMapParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void LocalExposureParam::destroy() {
    finalize_agl__LocalExposureParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::param {
void OccludedEffectMgrParam__vfn_0::destroy() {
    finalize_game_param__OccludedEffectMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace agl {
void OfxTextureInfoParam::destroy() {
    finalize_agl__OfxTextureInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::cls {
void OfxLensFlareDynamicPresetParam__vfn_0::destroy() {
    finalize_game_cls__OfxLensFlareDynamicPresetParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace agl {
void OfxLensFlarePresetParam::destroy() {
    finalize_agl__OfxLensFlarePresetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void OfxPresetBaseParam::destroy() {
    finalize_agl__OfxPresetBaseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void OfxLensFlarePresetContextParam::destroy() {
    finalize_agl__OfxLensFlarePresetContextParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void OfxLensFlarePresetElementParam::destroy() {
    finalize_agl__OfxLensFlarePresetElementParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void PlanarReflectionParamFields::destroy() {
    finalize_agl__PlanarReflectionParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void PlaneLightParam::destroy() {
    finalize_agl__PlaneLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void PointLightParam::destroy() {
    finalize_agl__PointLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ProjectionShadowParam::destroy() {
    finalize_agl__ProjectionShadowParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ProjectorParam::destroy() {
    finalize_agl__ProjectorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void ShadowPrePassParam::destroy() {
    finalize_agl__ShadowPrePassParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void SkyParam::destroy() {
    finalize_agl__SkyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void SpotLightParam::destroy() {
    finalize_agl__SpotLightParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void SSAOParam::destroy() {
    finalize_agl__SSAOParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void StarDrawParam::destroy() {
    finalize_agl__StarDrawParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void StarFieldDrawParam::destroy() {
    finalize_agl__StarFieldDrawParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::param {
void StarParam__vfn_0::destroy() {
    finalize_game_param__StarParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace agl {
void VolumeMaskParamFields::destroy() {
    finalize_agl__VolumeMaskParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void VolumeMaskUnitParam::destroy() {
    finalize_agl__VolumeMaskUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace agl {
void VolumetricCloudParam::destroy() {
    finalize_agl__VolumetricCloudParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace agl

namespace game::cls {
void Class_84c1f3c8::destroy() {
    finalize_game_cls__Class_84c1f3c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1f598::destroy() {
    finalize_game_cls__Class_84c1f598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1f810::destroy() {
    finalize_game_cls__Class_84c1f810(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1f830::destroy() {
    finalize_game_cls__Class_84c1f830(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1f850::destroy() {
    finalize_game_cls__Class_84c1f850(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1fae8::destroy() {
    finalize_game_cls__Class_84c1fae8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1fb38::destroy() {
    finalize_game_cls__Class_84c1fb38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1fb58::destroy() {
    finalize_game_cls__Class_84c1fb58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1fc48::destroy() {
    finalize_game_cls__Class_84c1fc48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1fd18::destroy() {
    finalize_game_cls__Class_84c1fd18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c1fd58::destroy() {
    finalize_game_cls__Class_84c1fd58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20050::destroy() {
    finalize_game_cls__Class_84c20050(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20070::destroy() {
    finalize_game_cls__Class_84c20070(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20090::destroy() {
    finalize_game_cls__Class_84c20090(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c200b0::destroy() {
    finalize_game_cls__Class_84c200b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20110::destroy() {
    finalize_game_cls__Class_84c20110(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20130::destroy() {
    finalize_game_cls__Class_84c20130(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20228::destroy() {
    finalize_game_cls__Class_84c20228(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20268::destroy() {
    finalize_game_cls__Class_84c20268(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c202b0::destroy() {
    finalize_game_cls__Class_84c202b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20370::destroy() {
    finalize_game_cls__Class_84c20370(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c203e8::destroy() {
    finalize_game_cls__Class_84c203e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20570::destroy() {
    finalize_game_cls__Class_84c20570(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c205e0::destroy() {
    finalize_game_cls__Class_84c205e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c20870::destroy() {
    finalize_game_cls__Class_84c20870(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c209e8::destroy() {
    finalize_game_cls__Class_84c209e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e5ec50::destroy() {
    finalize_game_cls__Class_84e5ec50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e5ec40::destroy() {
    finalize_game_cls__Class_84e5ec40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c210d8::destroy() {
    finalize_game_cls__Class_84c210d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine {
void Class_84c21210::destroy() {
    finalize_engine__Class_84c21210(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine

namespace game::cls {
void Class_84ea1b20::destroy() {
    finalize_game_cls__Class_84ea1b20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21a00::destroy() {
    finalize_game_cls__Class_84c21a00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21b78::destroy() {
    finalize_game_cls__Class_84c21b78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea1b58::destroy() {
    finalize_game_cls__Class_84ea1b58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21d88::destroy() {
    finalize_game_cls__Class_84c21d88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21dc8::destroy() {
    finalize_game_cls__Class_84c21dc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21de8::destroy() {
    finalize_game_cls__Class_84c21de8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c21ed0::destroy() {
    finalize_game_cls__Class_84c21ed0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22418::destroy() {
    finalize_game_cls__Class_84c22418(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22438::destroy() {
    finalize_game_cls__Class_84c22438(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22498::destroy() {
    finalize_game_cls__Class_84c22498(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c225d8::destroy() {
    finalize_game_cls__Class_84c225d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c225f8::destroy() {
    finalize_game_cls__Class_84c225f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22640::destroy() {
    finalize_game_cls__Class_84c22640(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22660::destroy() {
    finalize_game_cls__Class_84c22660(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22680::destroy() {
    finalize_game_cls__Class_84c22680(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c226e0::destroy() {
    finalize_game_cls__Class_84c226e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c227b0::destroy() {
    finalize_game_cls__Class_84c227b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c227d0::destroy() {
    finalize_game_cls__Class_84c227d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22888::destroy() {
    finalize_game_cls__Class_84c22888(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c228a8::destroy() {
    finalize_game_cls__Class_84c228a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c228e8::destroy() {
    finalize_game_cls__Class_84c228e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22988::destroy() {
    finalize_game_cls__Class_84c22988(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c229a8::destroy() {
    finalize_game_cls__Class_84c229a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c229c8::destroy() {
    finalize_game_cls__Class_84c229c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22a40::destroy() {
    finalize_game_cls__Class_84c22a40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22aa8::destroy() {
    finalize_game_cls__Class_84c22aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c22b10::destroy() {
    finalize_game_cls__Class_84c22b10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e293a8::destroy() {
    finalize_game_cls__Class_84e293a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea1cf8::destroy() {
    finalize_game_cls__Class_84ea1cf8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea1d08::destroy() {
    finalize_game_cls__Class_84ea1d08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OfxLensFlarePreset::destroy() {
    finalize_game_cls__OfxLensFlarePreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e5ec10::destroy() {
    finalize_game_cls__Class_84e5ec10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea1d48::destroy() {
    finalize_game_cls__Class_84ea1d48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void OfxLensFlareDynamicPreset::destroy() {
    finalize_game_cls__OfxLensFlareDynamicPreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23700::destroy() {
    finalize_game_cls__Class_84c23700(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23890::destroy() {
    finalize_game_cls__Class_84c23890(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c238f0::destroy() {
    finalize_game_cls__Class_84c238f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23910::destroy() {
    finalize_game_cls__Class_84c23910(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23930::destroy() {
    finalize_game_cls__Class_84c23930(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23950::destroy() {
    finalize_game_cls__Class_84c23950(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea1d98::destroy() {
    finalize_game_cls__Class_84ea1d98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23aa8::destroy() {
    finalize_game_cls__Class_84c23aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23ae8::destroy() {
    finalize_game_cls__Class_84c23ae8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c23b08::destroy() {
    finalize_game_cls__Class_84c23b08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c24f38::destroy() {
    finalize_game_cls__Class_84c24f38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c24fd0::destroy() {
    finalize_game_cls__Class_84c24fd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c25220::destroy() {
    finalize_game_cls__Class_84c25220(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace gsys {
void ModelSceneShadowObjectFields::destroy() {
    finalize_gsys__ModelSceneShadowObjectFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void DepthShadowParam::destroy() {
    finalize_gsys__DepthShadowParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace game::param {
void EnvObjSetMgrParam__vfn_0::destroy() {
    finalize_game_param__EnvObjSetMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace gsys {
void EnvObjSetObjectFields::destroy() {
    finalize_gsys__EnvObjSetObjectFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void EnvObjSetTemplateParam::destroy() {
    finalize_gsys__EnvObjSetTemplateParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void EnvSetParam::destroy() {
    finalize_gsys__EnvSetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void LightRigBaseParamFields::destroy() {
    finalize_gsys__LightRigBaseParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys

namespace gsys {
void ModelRigParam::destroy() {
    finalize_gsys__ModelRigParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace gsys
