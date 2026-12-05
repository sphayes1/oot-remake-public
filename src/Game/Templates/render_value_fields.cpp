#include "game/param/gameRenderValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::effect {

namespace [[gnu::visibility("hidden")]] EffectModuleParamKeys {
inline constexpr char kIsDebugHyruleCastleCS[] = "IsDebugHyruleCastleCS";
inline constexpr char kHyruleCastleCSCenter[] = "HyruleCastleCSCenter";
inline constexpr char kHyruleCastleCSRadius[] = "HyruleCastleCSRadius";
inline constexpr char kIsDebugHyruleCastleHypocenter[] = "IsDebugHyruleCastleHypocenter";
inline constexpr char kHyruleCastleHypocenterCenter[] = "HyruleCastleHypocenterCenter";
inline constexpr char kHyruleCastleHypocenterRadius[] = "HyruleCastleHypocenterRadius";
inline constexpr char kHyruleCastleHypocenterHeight[] = "HyruleCastleHypocenterHeight";
inline constexpr char kIsDebugDeathMountainHypocenter[] = "IsDebugDeathMountainHypocenter";
inline constexpr char kDeathMountainHypocenterCenter[] = "DeathMountainHypocenterCenter";
inline constexpr char kDeathMountainHypocenterRadius[] = "DeathMountainHypocenterRadius";
inline constexpr char kDeathMountainHypocenterHeight[] = "DeathMountainHypocenterHeight";
inline constexpr char kIsDebugKorokForest[] = "IsDebugKorokForest";
inline constexpr char kKorokForestCenter[] = "KorokForestCenter";
inline constexpr char kKorokForestRadius[] = "KorokForestRadius";
inline constexpr char kKorokForestHeight[] = "KorokForestHeight";
}  // namespace EffectModuleParamKeys

pp::VisitResult EffectModuleParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = EffectModuleParam;
    namespace keys = EffectModuleParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsDebugHyruleCastleCS>{keys::kIsDebugHyruleCastleCS},
        pp::ValueField<&Self::getHyruleCastleCSCenter>{keys::kHyruleCastleCSCenter},
        pp::ValueField<&Self::getHyruleCastleCSRadius>{keys::kHyruleCastleCSRadius},
        pp::ValueField<&Self::getIsDebugHyruleCastleHypocenter>{keys::kIsDebugHyruleCastleHypocenter},
        pp::ValueField<&Self::getHyruleCastleHypocenterCenter>{keys::kHyruleCastleHypocenterCenter},
        pp::ValueField<&Self::getHyruleCastleHypocenterRadius>{keys::kHyruleCastleHypocenterRadius},
        pp::ValueField<&Self::getHyruleCastleHypocenterHeight>{keys::kHyruleCastleHypocenterHeight},
        pp::ValueField<&Self::getIsDebugDeathMountainHypocenter>{keys::kIsDebugDeathMountainHypocenter},
        pp::ValueField<&Self::getDeathMountainHypocenterCenter>{keys::kDeathMountainHypocenterCenter},
        pp::ValueField<&Self::getDeathMountainHypocenterRadius>{keys::kDeathMountainHypocenterRadius},
        pp::ValueField<&Self::getDeathMountainHypocenterHeight>{keys::kDeathMountainHypocenterHeight},
        pp::ValueField<&Self::getIsDebugKorokForest>{keys::kIsDebugKorokForest},
        pp::ValueField<&Self::getKorokForestCenter>{keys::kKorokForestCenter},
        pp::ValueField<&Self::getKorokForestRadius>{keys::kKorokForestRadius},
        pp::ValueField<&Self::getKorokForestHeight>{keys::kKorokForestHeight});
}

}  // namespace game::effect

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] EnvObjInitializeParameterKeys {
inline constexpr char kAmbientLightNum[] = "AmbientLightNum";
inline constexpr char kDirectionalLightNum[] = "DirectionalLightNum";
inline constexpr char kHemisphereLightNum[] = "HemisphereLightNum";
inline constexpr char kLocationalLightRigNum[] = "LocationalLightRigNum";
inline constexpr char kMaskedProjLightNum[] = "MaskedProjLightNum";
inline constexpr char kMaskedSpotLightNum[] = "MaskedSpotLightNum";
inline constexpr char kFogNum[] = "FogNum";
inline constexpr char kProjectorNum[] = "ProjectorNum";
inline constexpr char kBloomObjNum[] = "BloomObjNum";
inline constexpr char kDepthOfFieldObjNum[] = "DepthOfFieldObjNum";
inline constexpr char kPointLightNum[] = "PointLightNum";
inline constexpr char kPointLightRigNum[] = "PointLightRigNum";
inline constexpr char kSpotLightNum[] = "SpotLightNum";
inline constexpr char kSpotLightRigNum[] = "SpotLightRigNum";
}  // namespace EnvObjInitializeParameterKeys

pp::VisitResult EnvObjInitializeParameter::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvObjInitializeParameter;
    namespace keys = EnvObjInitializeParameterKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAmbientLightNum>{keys::kAmbientLightNum},
        pp::ValueField<&Self::getDirectionalLightNum>{keys::kDirectionalLightNum},
        pp::ValueField<&Self::getHemisphereLightNum>{keys::kHemisphereLightNum},
        pp::ValueField<&Self::getLocationalLightRigNum>{keys::kLocationalLightRigNum},
        pp::ValueField<&Self::getMaskedProjLightNum>{keys::kMaskedProjLightNum},
        pp::ValueField<&Self::getMaskedSpotLightNum>{keys::kMaskedSpotLightNum},
        pp::ValueField<&Self::getFogNum>{keys::kFogNum},
        pp::ValueField<&Self::getProjectorNum>{keys::kProjectorNum},
        pp::ValueField<&Self::getBloomObjNum>{keys::kBloomObjNum},
        pp::ValueField<&Self::getDepthOfFieldObjNum>{keys::kDepthOfFieldObjNum},
        pp::ValueField<&Self::getPointLightNum>{keys::kPointLightNum},
        pp::ValueField<&Self::getPointLightRigNum>{keys::kPointLightRigNum},
        pp::ValueField<&Self::getSpotLightNum>{keys::kSpotLightNum},
        pp::ValueField<&Self::getSpotLightRigNum>{keys::kSpotLightRigNum});
}

namespace [[gnu::visibility("hidden")]] GlassTruthControllerParamKeys {
inline constexpr char kEnableFilter[] = "EnableFilter";
inline constexpr char kValidRadius[] = "ValidRadius";
inline constexpr char kCurveEnable[] = "CurveEnable";
inline constexpr char kCurveDisable[] = "CurveDisable";
inline constexpr char kRadiusX[] = "RadiusX";
inline constexpr char kRadiusY[] = "RadiusY";
}  // namespace GlassTruthControllerParamKeys

pp::VisitResult GlassTruthControllerParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = GlassTruthControllerParam;
    namespace keys = GlassTruthControllerParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnableFilter>{keys::kEnableFilter},
        pp::ValueField<&Self::getValidRadius>{keys::kValidRadius},
        pp::ValueField<&Self::getCurveEnable>{keys::kCurveEnable},
        pp::ValueField<&Self::getCurveDisable>{keys::kCurveDisable},
        pp::ValueField<&Self::getRadiusX>{keys::kRadiusX},
        pp::ValueField<&Self::getRadiusY>{keys::kRadiusY});
}

namespace [[gnu::visibility("hidden")]] LocationalLightMgrInitializeParamKeys {
inline constexpr char kLightPointNum[] = "Light_PointNum";
inline constexpr char kLightLineNum[] = "Light_LineNum";
inline constexpr char kLightSpotNum[] = "Light_SpotNum";
inline constexpr char kLightNaviNum[] = "Light_NaviNum";
inline constexpr char kLightAmplifierNum[] = "Light_AmplifierNum";
inline constexpr char kRigObjNum[] = "Rig_ObjNum";
inline constexpr char kRigPreActorNum[] = "Rig_PreActorNum";
inline constexpr char kCubeMapObjNum[] = "CubeMap_ObjNum";
}  // namespace LocationalLightMgrInitializeParamKeys

pp::VisitResult LocationalLightMgrInitializeParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = LocationalLightMgrInitializeParam;
    namespace keys = LocationalLightMgrInitializeParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getLightPointNum>{keys::kLightPointNum},
        pp::ValueField<&Self::getLightLineNum>{keys::kLightLineNum},
        pp::ValueField<&Self::getLightSpotNum>{keys::kLightSpotNum},
        pp::ValueField<&Self::getLightNaviNum>{keys::kLightNaviNum},
        pp::ValueField<&Self::getLightAmplifierNum>{keys::kLightAmplifierNum},
        pp::ValueField<&Self::getRigObjNum>{keys::kRigObjNum},
        pp::ValueField<&Self::getRigPreActorNum>{keys::kRigPreActorNum},
        pp::ValueField<&Self::getCubeMapObjNum>{keys::kCubeMapObjNum});
}

namespace [[gnu::visibility("hidden")]] ModelLodParamKeys {
inline constexpr char kDynamicOffsetForNormal[] = "DynamicOffsetForNormal";
inline constexpr char kDynamicOffsetForStaticDemo[] = "DynamicOffsetForStaticDemo";
inline constexpr char kStaticOffset[] = "StaticOffset";
inline constexpr char kFovyScaleForNoraml[] = "FovyScaleForNoraml";
inline constexpr char kFovyScaleForTimeline[] = "FovyScaleForTimeline";
inline constexpr char kMaxLevelDistScale[] = "MaxLevelDistScale";
inline constexpr char kLodStartDistCoefForHandheld[] = "LodStartDistCoefForHandheld";
inline constexpr char kLodStartDistCoefForConsole[] = "LodStartDistCoefForConsole";
}  // namespace ModelLodParamKeys

pp::VisitResult ModelLodParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ModelLodParam;
    namespace keys = ModelLodParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDynamicOffsetForNormal>{keys::kDynamicOffsetForNormal},
        pp::ValueField<&Self::getDynamicOffsetForStaticDemo>{keys::kDynamicOffsetForStaticDemo},
        pp::ValueField<&Self::getStaticOffset>{keys::kStaticOffset},
        pp::ValueField<&Self::getFovyScaleForNoraml>{keys::kFovyScaleForNoraml},
        pp::ValueField<&Self::getFovyScaleForTimeline>{keys::kFovyScaleForTimeline},
        pp::ValueField<&Self::getMaxLevelDistScale>{keys::kMaxLevelDistScale},
        pp::ValueField<&Self::getLodStartDistCoefForHandheld>{keys::kLodStartDistCoefForHandheld},
        pp::ValueField<&Self::getLodStartDistCoefForConsole>{keys::kLodStartDistCoefForConsole});
}

namespace [[gnu::visibility("hidden")]] ModelSceneExtensionParamKeys {
inline constexpr char kModelSceneEnvParam[] = "ModelSceneEnvParam";
inline constexpr char kEnvObjInitParam[] = "EnvObjInitParam";
inline constexpr char kLocationalLightMgrInitParam[] = "LocationalLightMgrInitParam";
inline constexpr char kLocationalLightRigSettingList[] = "LocationalLightRigSettingList";
inline constexpr char kUIModelSceneEnvParam[] = "UIModelSceneEnvParam";
inline constexpr char kUIEnvObjInitParam[] = "UIEnvObjInitParam";
inline constexpr char kUILocationalLightMgrInitParam[] = "UILocationalLightMgrInitParam";
inline constexpr char kUILocationalLightRigSettingList[] = "UILocationalLightRigSettingList";
inline constexpr char kSceneShadingAnalyzerParam[] = "SceneShadingAnalyzerParam";
inline constexpr char kLightTimeTableList[] = "LightTimeTableList";
inline constexpr char kGlassTruthControllerParam[] = "GlassTruthControllerParam";
inline constexpr char kWaterSurfaceSimulationParam[] = "WaterSurfaceSimulationParam";
inline constexpr char kLocalDepthShadowParam[] = "LocalDepthShadowParam";
inline constexpr char kBakeLightResourceRendererParam[] = "BakeLightResourceRendererParam";
inline constexpr char kSpecialFxParam[] = "SpecialFxParam";
inline constexpr char kModelLodParam[] = "ModelLodParam";
inline constexpr char kBrightDamageFxColor[] = "BrightDamageFxColor";
inline constexpr char kDarkDamageFxColor[] = "DarkDamageFxColor";
inline constexpr char kDamageFxDir[] = "DamageFxDir";
inline constexpr char kDamageFxRatioCurve[] = "DamageFxRatioCurve";
inline constexpr char kStunFxColorHigh[] = "StunFxColorHigh";
inline constexpr char kStunFxColorMiddle[] = "StunFxColorMiddle";
inline constexpr char kStunFxColorLow[] = "StunFxColorLow";
inline constexpr char kStunFxDir[] = "StunFxDir";
inline constexpr char kStunFxRatioCurve[] = "StunFxRatioCurve";
}  // namespace ModelSceneExtensionParamKeys

pp::VisitResult ModelSceneExtensionParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ModelSceneExtensionParam;
    namespace keys = ModelSceneExtensionParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getModelSceneEnvParam>{keys::kModelSceneEnvParam},
        pp::ValueField<&Self::getEnvObjInitParam>{keys::kEnvObjInitParam},
        pp::ValueField<&Self::getLocationalLightMgrInitParam>{keys::kLocationalLightMgrInitParam},
        pp::ValueField<&Self::getLocationalLightRigSettingList>{keys::kLocationalLightRigSettingList},
        pp::ValueField<&Self::getUIModelSceneEnvParam>{keys::kUIModelSceneEnvParam},
        pp::ValueField<&Self::getUIEnvObjInitParam>{keys::kUIEnvObjInitParam},
        pp::ValueField<&Self::getUILocationalLightMgrInitParam>{keys::kUILocationalLightMgrInitParam},
        pp::ValueField<&Self::getUILocationalLightRigSettingList>{keys::kUILocationalLightRigSettingList},
        pp::ValueField<&Self::getSceneShadingAnalyzerParam>{keys::kSceneShadingAnalyzerParam},
        pp::ValueField<&Self::getLightTimeTableList>{keys::kLightTimeTableList},
        pp::ValueField<&Self::getGlassTruthControllerParam>{keys::kGlassTruthControllerParam},
        pp::ValueField<&Self::getWaterSurfaceSimulationParam>{keys::kWaterSurfaceSimulationParam},
        pp::ValueField<&Self::getLocalDepthShadowParam>{keys::kLocalDepthShadowParam},
        pp::ValueField<&Self::getBakeLightResourceRendererParam>{keys::kBakeLightResourceRendererParam},
        pp::ValueField<&Self::getSpecialFxParam>{keys::kSpecialFxParam},
        pp::ValueField<&Self::getModelLodParam>{keys::kModelLodParam},
        pp::ValueField<&Self::getBrightDamageFxColor>{keys::kBrightDamageFxColor},
        pp::ValueField<&Self::getDarkDamageFxColor>{keys::kDarkDamageFxColor},
        pp::ValueField<&Self::getDamageFxDir>{keys::kDamageFxDir},
        pp::ValueField<&Self::getDamageFxRatioCurve>{keys::kDamageFxRatioCurve},
        pp::ValueField<&Self::getStunFxColorHigh>{keys::kStunFxColorHigh},
        pp::ValueField<&Self::getStunFxColorMiddle>{keys::kStunFxColorMiddle},
        pp::ValueField<&Self::getStunFxColorLow>{keys::kStunFxColorLow},
        pp::ValueField<&Self::getStunFxDir>{keys::kStunFxDir},
        pp::ValueField<&Self::getStunFxRatioCurve>{keys::kStunFxRatioCurve});
}

namespace [[gnu::visibility("hidden")]] ModuleInitializeParamKeys {
inline constexpr char kTexatureHandleNum[] = "TexatureHandleNum";
inline constexpr char kTextureCompactionJobNum[] = "TextureCompactionJobNum";
inline constexpr char kTextureCacheRejectionThreshold[] = "TextureCacheRejectionThreshold";
inline constexpr char kTextureUserDataList[] = "TextureUserDataList";
}  // namespace ModuleInitializeParamKeys

pp::VisitResult ModuleInitializeParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ModuleInitializeParam;
    namespace keys = ModuleInitializeParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getTexatureHandleNum>{keys::kTexatureHandleNum},
        pp::ValueField<&Self::getTextureCompactionJobNum>{keys::kTextureCompactionJobNum},
        pp::ValueField<&Self::getTextureCacheRejectionThreshold>{keys::kTextureCacheRejectionThreshold},
        pp::ValueField<&Self::getTextureUserDataList>{keys::kTextureUserDataList});
}

namespace [[gnu::visibility("hidden")]] WarpUnitParamKeys {
inline constexpr char kColor0[] = "Color0";
inline constexpr char kIsOverrideIntensityCurve[] = "IsOverrideIntensityCurve";
inline constexpr char kIntensityCurve[] = "IntensityCurve";
inline constexpr char kIsOverrideDissolveCurve[] = "IsOverrideDissolveCurve";
inline constexpr char kDissolveCurve[] = "DissolveCurve";
}  // namespace WarpUnitParamKeys

pp::VisitResult WarpUnitParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = WarpUnitParam;
    namespace keys = WarpUnitParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getColor0>{keys::kColor0},
        pp::ValueField<&Self::getIsOverrideIntensityCurve>{keys::kIsOverrideIntensityCurve},
        pp::ValueField<&Self::getIntensityCurve>{keys::kIntensityCurve},
        pp::ValueField<&Self::getIsOverrideDissolveCurve>{keys::kIsOverrideDissolveCurve},
        pp::ValueField<&Self::getDissolveCurve>{keys::kDissolveCurve});
}

namespace [[gnu::visibility("hidden")]] WaterSurfaceSimulationParamKeys {
inline constexpr char kVelocityDamping[] = "VelocityDamping";
inline constexpr char kHeightDamping[] = "HeightDamping";
inline constexpr char kSubStep[] = "SubStep";
inline constexpr char kSimulationSpeed[] = "SimulationSpeed";
inline constexpr char kVelocityDiff[] = "VelocityDiff";
inline constexpr char kHeightDiff[] = "HeightDiff";
inline constexpr char kWaterDepth[] = "WaterDepth";
inline constexpr char kNormalHeight[] = "NormalHeight";
inline constexpr char kNormalOffset[] = "NormalOffset";
inline constexpr char kWeaponIntensity[] = "WeaponIntensity";
inline constexpr char kWeaponRadius[] = "WeaponRadius";
inline constexpr char kWeaponRadiusMin[] = "WeaponRadiusMin";
inline constexpr char kWeaponFrame[] = "WeaponFrame";
}  // namespace WaterSurfaceSimulationParamKeys

pp::VisitResult WaterSurfaceSimulationParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = WaterSurfaceSimulationParam;
    namespace keys = WaterSurfaceSimulationParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getVelocityDamping>{keys::kVelocityDamping},
        pp::ValueField<&Self::getHeightDamping>{keys::kHeightDamping},
        pp::ValueField<&Self::getSubStep>{keys::kSubStep},
        pp::ValueField<&Self::getSimulationSpeed>{keys::kSimulationSpeed},
        pp::ValueField<&Self::getVelocityDiff>{keys::kVelocityDiff},
        pp::ValueField<&Self::getHeightDiff>{keys::kHeightDiff},
        pp::ValueField<&Self::getWaterDepth>{keys::kWaterDepth},
        pp::ValueField<&Self::getNormalHeight>{keys::kNormalHeight},
        pp::ValueField<&Self::getNormalOffset>{keys::kNormalOffset},
        pp::ValueField<&Self::getWeaponIntensity>{keys::kWeaponIntensity},
        pp::ValueField<&Self::getWeaponRadius>{keys::kWeaponRadius},
        pp::ValueField<&Self::getWeaponRadiusMin>{keys::kWeaponRadiusMin},
        pp::ValueField<&Self::getWeaponFrame>{keys::kWeaponFrame});
}

}  // namespace game::gfx
