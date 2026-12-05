#include "pp/visitors/gfxParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] ModelSceneEnvParamFields {
inline constexpr char kTransmissionShadowDensity[] = "TransmissionShadowDensity";
inline constexpr char kEdgeMaskWidth[] = "EdgeMaskWidth";
inline constexpr char kEdgeMaskMinDepthDiff[] = "EdgeMaskMinDepthDiff";
inline constexpr char kEdgeMaskMaxDepthDiff[] = "EdgeMaskMaxDepthDiff";
inline constexpr char kMainCharaLightDampWidth[] = "MainCharaLightDampWidth";
inline constexpr char kMainCharaLightYMaskStart[] = "MainCharaLightYMaskStart";
inline constexpr char kMainCharaLightYMaskEnd[] = "MainCharaLightYMaskEnd";
inline constexpr char kCausticsColor[] = "CausticsColor";
inline constexpr char kCausticsDampStartHeight[] = "CausticsDampStartHeight";
inline constexpr char kCausticsDampEndHeight[] = "CausticsDampEndHeight";
inline constexpr char kCausticsUVScale[] = "CausticsUVScale";
inline constexpr char kCausticsReflectionUVScale[] = "CausticsReflectionUVScale";
inline constexpr char kCausticsFrameCycle[] = "CausticsFrameCycle";
inline constexpr char kCausticsDir[] = "CausticsDir";
inline constexpr char kCausticsReflectionFrameCycle[] = "CausticsReflectionFrameCycle";
inline constexpr char kCausticsReflectionDir[] = "CausticsReflectionDir";
inline constexpr char kBakeLightSsaoRate[] = "BakeLightSsaoRate";
inline constexpr char kBakeLightLocalAoRate[] = "BakeLightLocalAoRate";
inline constexpr char kBakeLightLdsAoRate[] = "BakeLightLdsAoRate";
inline constexpr char kBakeLightBakeAoRate[] = "BakeLightBakeAoRate";
inline constexpr char kBakeLightNormalAoRate[] = "BakeLightNormalAoRate";
inline constexpr char kDynamicLightSsaoRate[] = "DynamicLightSsaoRate";
inline constexpr char kDynamicLightLocalAoRate[] = "DynamicLightLocalAoRate";
inline constexpr char kDynamicLightLdsAoRate[] = "DynamicLightLdsAoRate";
inline constexpr char kDynamicLightBakeAoRate[] = "DynamicLightBakeAoRate";
inline constexpr char kDynamicLightNormalAoRate[] = "DynamicLightNormalAoRate";
inline constexpr char kBakeLightSpecularSsaoRate[] = "BakeLightSpecularSsaoRate";
inline constexpr char kBakeLightSpecularLocalAoRate[] = "BakeLightSpecularLocalAoRate";
inline constexpr char kBakeLightSpecularLdsAoRate[] = "BakeLightSpecularLdsAoRate";
inline constexpr char kBakeLightSpecularBakeAoRate[] = "BakeLightSpecularBakeAoRate";
inline constexpr char kBakeLightSpecularNormalAoRate[] = "BakeLightSpecularNormalAoRate";
inline constexpr char kBakeLightSpecularFadeOutStart[] = "BakeLightSpecularFadeOutStart";
inline constexpr char kBakeLightSpecularFadeOutEnd[] = "BakeLightSpecularFadeOutEnd";
inline constexpr char kFieldSsaoRate[] = "FieldSsaoRate";
inline constexpr char kCharaSsaoRate[] = "CharaSsaoRate";
inline constexpr char kCharaFieldObjSsaoRate[] = "CharaFieldObjSsaoRate";
inline constexpr char kCharaItemSsaoRate[] = "CharaItemSsaoRate";
inline constexpr char kSsaoDistDampWidth[] = "SsaoDistDampWidth";
inline constexpr char kNormalAoRate[] = "NormalAoRate";
inline constexpr char kMicroShadowVariableX[] = "MicroShadowVariableX";
inline constexpr char kMicroShadowVariableY[] = "MicroShadowVariableY";
inline constexpr char kLeafAoRate[] = "LeafAoRate";
inline constexpr char kSkinAoRate[] = "SkinAoRate";
inline constexpr char kHairAoRate[] = "HairAoRate";
inline constexpr char kSnowIceAoRate[] = "SnowIceAoRate";
inline constexpr char kStaticDepthShadowEndDist[] = "StaticDepthShadowEndDist";
inline constexpr char kBakeShadowStartDist[] = "BakeShadowStartDist";
inline constexpr char kSSShadowFadeDist[] = "SSShadowFadeDist";
inline constexpr char kMinValidWetRatioAlbedo[] = "MinValidWetRatioAlbedo";
inline constexpr char kMinValidWetRatioRoughness[] = "MinValidWetRatioRoughness";
inline constexpr char kMinValidWetRatioNormal[] = "MinValidWetRatioNormal";
inline constexpr char kStarDataPath[] = "StarDataPath";
inline constexpr char kStarColor[] = "StarColor";
inline constexpr char kStarYRotation[] = "StarYRotation";
inline constexpr char kWaterFogFadeBeginLuminance[] = "WaterFogFadeBeginLuminance";
inline constexpr char kWaterFogFadeEndLuminance[] = "WaterFogFadeEndLuminance";
inline constexpr char kShadowOffsetLightV[] = "ShadowOffsetLightV";
inline constexpr char kShadowOffsetLight[] = "ShadowOffsetLight";
inline constexpr char kShadowOffsetPowNL[] = "ShadowOffsetPowNL";
inline constexpr char kShadowOffsetDepthNrmWeight[] = "ShadowOffsetDepthNrmWeight";
inline constexpr char kShadowOffsetViewZScale[] = "ShadowOffsetViewZScale";
inline constexpr char kShadowOffsetSkinScale[] = "ShadowOffsetSkinScale";
inline constexpr char kLocalShadowOffsetLightV[] = "LocalShadowOffsetLightV";
inline constexpr char kLocalShadowOffsetLight[] = "LocalShadowOffsetLight";
inline constexpr char kLocalShadowOffsetPowNL[] = "LocalShadowOffsetPowNL";
inline constexpr char kLocalShadowOffsetDepthNrmWeight[] = "LocalShadowOffsetDepthNrmWeight";
inline constexpr char kDynamicDepthShadowFadeOutDist[] = "DynamicDepthShadowFadeOutDist";
inline constexpr char kRainFallIntensity[] = "RainFallIntensity";
inline constexpr char kNormalSsaoMaxRadius[] = "NormalSsaoMaxRadius";
inline constexpr char kMacroSsaoMaxRadius[] = "MacroSsaoMaxRadius";

float& getTransmissionShadowDensity(ModelSceneEnvParam& owner);
float& getEdgeMaskWidth(ModelSceneEnvParam& owner);
float& getEdgeMaskMinDepthDiff(ModelSceneEnvParam& owner);
float& getEdgeMaskMaxDepthDiff(ModelSceneEnvParam& owner);
float& getMainCharaLightDampWidth(ModelSceneEnvParam& owner);
float& getMainCharaLightYMaskStart(ModelSceneEnvParam& owner);
float& getMainCharaLightYMaskEnd(ModelSceneEnvParam& owner);
pp::Color4f& getCausticsColor(ModelSceneEnvParam& owner);
float& getCausticsDampStartHeight(ModelSceneEnvParam& owner);
float& getCausticsDampEndHeight(ModelSceneEnvParam& owner);
float& getCausticsUVScale(ModelSceneEnvParam& owner);
float& getCausticsReflectionUVScale(ModelSceneEnvParam& owner);
float& getCausticsFrameCycle(ModelSceneEnvParam& owner);
sead::Vector3f& getCausticsDir(ModelSceneEnvParam& owner);
float& getCausticsReflectionFrameCycle(ModelSceneEnvParam& owner);
sead::Vector3f& getCausticsReflectionDir(ModelSceneEnvParam& owner);
float& getBakeLightSsaoRate(ModelSceneEnvParam& owner);
float& getBakeLightLocalAoRate(ModelSceneEnvParam& owner);
float& getBakeLightLdsAoRate(ModelSceneEnvParam& owner);
float& getBakeLightBakeAoRate(ModelSceneEnvParam& owner);
float& getBakeLightNormalAoRate(ModelSceneEnvParam& owner);
float& getDynamicLightSsaoRate(ModelSceneEnvParam& owner);
float& getDynamicLightLocalAoRate(ModelSceneEnvParam& owner);
float& getDynamicLightLdsAoRate(ModelSceneEnvParam& owner);
float& getDynamicLightBakeAoRate(ModelSceneEnvParam& owner);
float& getDynamicLightNormalAoRate(ModelSceneEnvParam& owner);
float& getBakeLightSpecularSsaoRate(ModelSceneEnvParam& owner);
float& getBakeLightSpecularLocalAoRate(ModelSceneEnvParam& owner);
float& getBakeLightSpecularLdsAoRate(ModelSceneEnvParam& owner);
float& getBakeLightSpecularBakeAoRate(ModelSceneEnvParam& owner);
float& getBakeLightSpecularNormalAoRate(ModelSceneEnvParam& owner);
float& getBakeLightSpecularFadeOutStart(ModelSceneEnvParam& owner);
float& getBakeLightSpecularFadeOutEnd(ModelSceneEnvParam& owner);
float& getFieldSsaoRate(ModelSceneEnvParam& owner);
float& getCharaSsaoRate(ModelSceneEnvParam& owner);
float& getCharaFieldObjSsaoRate(ModelSceneEnvParam& owner);
float& getCharaItemSsaoRate(ModelSceneEnvParam& owner);
float& getSsaoDistDampWidth(ModelSceneEnvParam& owner);
float& getNormalAoRate(ModelSceneEnvParam& owner);
float& getMicroShadowVariableX(ModelSceneEnvParam& owner);
float& getMicroShadowVariableY(ModelSceneEnvParam& owner);
float& getLeafAoRate(ModelSceneEnvParam& owner);
float& getSkinAoRate(ModelSceneEnvParam& owner);
float& getHairAoRate(ModelSceneEnvParam& owner);
float& getSnowIceAoRate(ModelSceneEnvParam& owner);
float& getStaticDepthShadowEndDist(ModelSceneEnvParam& owner);
float& getBakeShadowStartDist(ModelSceneEnvParam& owner);
float& getSSShadowFadeDist(ModelSceneEnvParam& owner);
float& getMinValidWetRatioAlbedo(ModelSceneEnvParam& owner);
float& getMinValidWetRatioRoughness(ModelSceneEnvParam& owner);
float& getMinValidWetRatioNormal(ModelSceneEnvParam& owner);
sead::SafeString& getStarDataPath(ModelSceneEnvParam& owner);
pp::Color4f& getStarColor(ModelSceneEnvParam& owner);
float& getStarYRotation(ModelSceneEnvParam& owner);
float& getWaterFogFadeBeginLuminance(ModelSceneEnvParam& owner);
float& getWaterFogFadeEndLuminance(ModelSceneEnvParam& owner);
float& getShadowOffsetLightV(ModelSceneEnvParam& owner);
float& getShadowOffsetLight(ModelSceneEnvParam& owner);
float& getShadowOffsetPowNL(ModelSceneEnvParam& owner);
float& getShadowOffsetDepthNrmWeight(ModelSceneEnvParam& owner);
float& getShadowOffsetViewZScale(ModelSceneEnvParam& owner);
float& getShadowOffsetSkinScale(ModelSceneEnvParam& owner);
float& getLocalShadowOffsetLightV(ModelSceneEnvParam& owner);
float& getLocalShadowOffsetLight(ModelSceneEnvParam& owner);
float& getLocalShadowOffsetPowNL(ModelSceneEnvParam& owner);
float& getLocalShadowOffsetDepthNrmWeight(ModelSceneEnvParam& owner);
float& getDynamicDepthShadowFadeOutDist(ModelSceneEnvParam& owner);
float& getRainFallIntensity(ModelSceneEnvParam& owner);
float& getNormalSsaoMaxRadius(ModelSceneEnvParam& owner);
float& getMacroSsaoMaxRadius(ModelSceneEnvParam& owner);
}  // namespace ModelSceneEnvParamFields

pp::VisitResult visitValues(ModelSceneEnvParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ModelSceneEnvParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTransmissionShadowDensity>{fields::kTransmissionShadowDensity},
        pp::AccessorValueField<&fields::getEdgeMaskWidth>{fields::kEdgeMaskWidth},
        pp::AccessorValueField<&fields::getEdgeMaskMinDepthDiff>{fields::kEdgeMaskMinDepthDiff},
        pp::AccessorValueField<&fields::getEdgeMaskMaxDepthDiff>{fields::kEdgeMaskMaxDepthDiff},
        pp::AccessorValueField<&fields::getMainCharaLightDampWidth>{fields::kMainCharaLightDampWidth},
        pp::AccessorValueField<&fields::getMainCharaLightYMaskStart>{fields::kMainCharaLightYMaskStart},
        pp::AccessorValueField<&fields::getMainCharaLightYMaskEnd>{fields::kMainCharaLightYMaskEnd},
        pp::AccessorValueField<&fields::getCausticsColor>{fields::kCausticsColor},
        pp::AccessorValueField<&fields::getCausticsDampStartHeight>{fields::kCausticsDampStartHeight},
        pp::AccessorValueField<&fields::getCausticsDampEndHeight>{fields::kCausticsDampEndHeight},
        pp::AccessorValueField<&fields::getCausticsUVScale>{fields::kCausticsUVScale},
        pp::AccessorValueField<&fields::getCausticsReflectionUVScale>{fields::kCausticsReflectionUVScale},
        pp::AccessorValueField<&fields::getCausticsFrameCycle>{fields::kCausticsFrameCycle},
        pp::AccessorValueField<&fields::getCausticsDir>{fields::kCausticsDir},
        pp::AccessorValueField<&fields::getCausticsReflectionFrameCycle>{fields::kCausticsReflectionFrameCycle},
        pp::AccessorValueField<&fields::getCausticsReflectionDir>{fields::kCausticsReflectionDir},
        pp::AccessorValueField<&fields::getBakeLightSsaoRate>{fields::kBakeLightSsaoRate},
        pp::AccessorValueField<&fields::getBakeLightLocalAoRate>{fields::kBakeLightLocalAoRate},
        pp::AccessorValueField<&fields::getBakeLightLdsAoRate>{fields::kBakeLightLdsAoRate},
        pp::AccessorValueField<&fields::getBakeLightBakeAoRate>{fields::kBakeLightBakeAoRate},
        pp::AccessorValueField<&fields::getBakeLightNormalAoRate>{fields::kBakeLightNormalAoRate},
        pp::AccessorValueField<&fields::getDynamicLightSsaoRate>{fields::kDynamicLightSsaoRate},
        pp::AccessorValueField<&fields::getDynamicLightLocalAoRate>{fields::kDynamicLightLocalAoRate},
        pp::AccessorValueField<&fields::getDynamicLightLdsAoRate>{fields::kDynamicLightLdsAoRate},
        pp::AccessorValueField<&fields::getDynamicLightBakeAoRate>{fields::kDynamicLightBakeAoRate},
        pp::AccessorValueField<&fields::getDynamicLightNormalAoRate>{fields::kDynamicLightNormalAoRate},
        pp::AccessorValueField<&fields::getBakeLightSpecularSsaoRate>{fields::kBakeLightSpecularSsaoRate},
        pp::AccessorValueField<&fields::getBakeLightSpecularLocalAoRate>{fields::kBakeLightSpecularLocalAoRate},
        pp::AccessorValueField<&fields::getBakeLightSpecularLdsAoRate>{fields::kBakeLightSpecularLdsAoRate},
        pp::AccessorValueField<&fields::getBakeLightSpecularBakeAoRate>{fields::kBakeLightSpecularBakeAoRate},
        pp::AccessorValueField<&fields::getBakeLightSpecularNormalAoRate>{fields::kBakeLightSpecularNormalAoRate},
        pp::AccessorValueField<&fields::getBakeLightSpecularFadeOutStart>{fields::kBakeLightSpecularFadeOutStart},
        pp::AccessorValueField<&fields::getBakeLightSpecularFadeOutEnd>{fields::kBakeLightSpecularFadeOutEnd},
        pp::AccessorValueField<&fields::getFieldSsaoRate>{fields::kFieldSsaoRate},
        pp::AccessorValueField<&fields::getCharaSsaoRate>{fields::kCharaSsaoRate},
        pp::AccessorValueField<&fields::getCharaFieldObjSsaoRate>{fields::kCharaFieldObjSsaoRate},
        pp::AccessorValueField<&fields::getCharaItemSsaoRate>{fields::kCharaItemSsaoRate},
        pp::AccessorValueField<&fields::getSsaoDistDampWidth>{fields::kSsaoDistDampWidth},
        pp::AccessorValueField<&fields::getNormalAoRate>{fields::kNormalAoRate},
        pp::AccessorValueField<&fields::getMicroShadowVariableX>{fields::kMicroShadowVariableX},
        pp::AccessorValueField<&fields::getMicroShadowVariableY>{fields::kMicroShadowVariableY},
        pp::AccessorValueField<&fields::getLeafAoRate>{fields::kLeafAoRate},
        pp::AccessorValueField<&fields::getSkinAoRate>{fields::kSkinAoRate},
        pp::AccessorValueField<&fields::getHairAoRate>{fields::kHairAoRate},
        pp::AccessorValueField<&fields::getSnowIceAoRate>{fields::kSnowIceAoRate},
        pp::AccessorValueField<&fields::getStaticDepthShadowEndDist>{fields::kStaticDepthShadowEndDist},
        pp::AccessorValueField<&fields::getBakeShadowStartDist>{fields::kBakeShadowStartDist},
        pp::AccessorValueField<&fields::getSSShadowFadeDist>{fields::kSSShadowFadeDist},
        pp::AccessorValueField<&fields::getMinValidWetRatioAlbedo>{fields::kMinValidWetRatioAlbedo},
        pp::AccessorValueField<&fields::getMinValidWetRatioRoughness>{fields::kMinValidWetRatioRoughness},
        pp::AccessorValueField<&fields::getMinValidWetRatioNormal>{fields::kMinValidWetRatioNormal},
        pp::AccessorValueField<&fields::getStarDataPath>{fields::kStarDataPath},
        pp::AccessorValueField<&fields::getStarColor>{fields::kStarColor},
        pp::AccessorValueField<&fields::getStarYRotation>{fields::kStarYRotation},
        pp::AccessorValueField<&fields::getWaterFogFadeBeginLuminance>{fields::kWaterFogFadeBeginLuminance},
        pp::AccessorValueField<&fields::getWaterFogFadeEndLuminance>{fields::kWaterFogFadeEndLuminance},
        pp::AccessorValueField<&fields::getShadowOffsetLightV>{fields::kShadowOffsetLightV},
        pp::AccessorValueField<&fields::getShadowOffsetLight>{fields::kShadowOffsetLight},
        pp::AccessorValueField<&fields::getShadowOffsetPowNL>{fields::kShadowOffsetPowNL},
        pp::AccessorValueField<&fields::getShadowOffsetDepthNrmWeight>{fields::kShadowOffsetDepthNrmWeight},
        pp::AccessorValueField<&fields::getShadowOffsetViewZScale>{fields::kShadowOffsetViewZScale},
        pp::AccessorValueField<&fields::getShadowOffsetSkinScale>{fields::kShadowOffsetSkinScale},
        pp::AccessorValueField<&fields::getLocalShadowOffsetLightV>{fields::kLocalShadowOffsetLightV},
        pp::AccessorValueField<&fields::getLocalShadowOffsetLight>{fields::kLocalShadowOffsetLight},
        pp::AccessorValueField<&fields::getLocalShadowOffsetPowNL>{fields::kLocalShadowOffsetPowNL},
        pp::AccessorValueField<&fields::getLocalShadowOffsetDepthNrmWeight>{fields::kLocalShadowOffsetDepthNrmWeight},
        pp::AccessorValueField<&fields::getDynamicDepthShadowFadeOutDist>{fields::kDynamicDepthShadowFadeOutDist},
        pp::AccessorValueField<&fields::getRainFallIntensity>{fields::kRainFallIntensity},
        pp::AccessorValueField<&fields::getNormalSsaoMaxRadius>{fields::kNormalSsaoMaxRadius},
        pp::AccessorValueField<&fields::getMacroSsaoMaxRadius>{fields::kMacroSsaoMaxRadius});
}

namespace [[gnu::visibility("hidden")]] SceneShadingAnalyzerParamFields {
inline constexpr char kShadowSamplingRangeScale[] = "ShadowSamplingRangeScale";
inline constexpr char kShadowSamplingRangeOffset[] = "ShadowSamplingRangeOffset";
inline constexpr char kShadowSamplingViewDepthOffset[] = "ShadowSamplingViewDepthOffset";
inline constexpr char kShadowDepthLimit[] = "ShadowDepthLimit";
inline constexpr char kShadowRatioSmoothingFrameNum[] = "ShadowRatioSmoothingFrameNum";
inline constexpr char kProbeSamplingRangeScale[] = "ProbeSamplingRangeScale";
inline constexpr char kProbeSamplingRangeOffset[] = "ProbeSamplingRangeOffset";
inline constexpr char kProbeSamplingViewDepthOffset[] = "ProbeSamplingViewDepthOffset";
inline constexpr char kProbeDepthLimit[] = "ProbeDepthLimit";
inline constexpr char kProbeRatioSmoothingFrameNum[] = "ProbeRatioSmoothingFrameNum";
inline constexpr char kInnerMaskSamplingRangeScale[] = "InnerMaskSamplingRangeScale";
inline constexpr char kInnerMaskSamplingRangeOffset[] = "InnerMaskSamplingRangeOffset";
inline constexpr char kInnerMaskSamplingViewDepthOffst[] = "InnerMaskSamplingViewDepthOffst";
inline constexpr char kInnerMaskDepthLimit[] = "InnerMaskDepthLimit";
inline constexpr char kInnerMaskRatioSmoothingFrameNum[] = "InnerMaskRatioSmoothingFrameNum";
inline constexpr char kLuminanceRatioSmoothingFrameNum[] = "LuminanceRatioSmoothingFrameNum";
inline constexpr char kCharaLightAutoExposureCurve[] = "CharaLightAutoExposureCurve";

sead::Vector2f& getShadowSamplingRangeScale(SceneShadingAnalyzerParam& owner);
sead::Vector2f& getShadowSamplingRangeOffset(SceneShadingAnalyzerParam& owner);
float& getShadowSamplingViewDepthOffset(SceneShadingAnalyzerParam& owner);
float& getShadowDepthLimit(SceneShadingAnalyzerParam& owner);
int& getShadowRatioSmoothingFrameNum(SceneShadingAnalyzerParam& owner);
sead::Vector2f& getProbeSamplingRangeScale(SceneShadingAnalyzerParam& owner);
sead::Vector2f& getProbeSamplingRangeOffset(SceneShadingAnalyzerParam& owner);
float& getProbeSamplingViewDepthOffset(SceneShadingAnalyzerParam& owner);
float& getProbeDepthLimit(SceneShadingAnalyzerParam& owner);
int& getProbeRatioSmoothingFrameNum(SceneShadingAnalyzerParam& owner);
sead::Vector2f& getInnerMaskSamplingRangeScale(SceneShadingAnalyzerParam& owner);
sead::Vector2f& getInnerMaskSamplingRangeOffset(SceneShadingAnalyzerParam& owner);
float& getInnerMaskSamplingViewDepthOffst(SceneShadingAnalyzerParam& owner);
float& getInnerMaskDepthLimit(SceneShadingAnalyzerParam& owner);
int& getInnerMaskRatioSmoothingFrameNum(SceneShadingAnalyzerParam& owner);
int& getLuminanceRatioSmoothingFrameNum(SceneShadingAnalyzerParam& owner);
pp::Curve& getCharaLightAutoExposureCurve(SceneShadingAnalyzerParam& owner);
}  // namespace SceneShadingAnalyzerParamFields

pp::VisitResult visitValues(SceneShadingAnalyzerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SceneShadingAnalyzerParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getShadowSamplingRangeScale>{fields::kShadowSamplingRangeScale},
        pp::AccessorValueField<&fields::getShadowSamplingRangeOffset>{fields::kShadowSamplingRangeOffset},
        pp::AccessorValueField<&fields::getShadowSamplingViewDepthOffset>{fields::kShadowSamplingViewDepthOffset},
        pp::AccessorValueField<&fields::getShadowDepthLimit>{fields::kShadowDepthLimit},
        pp::AccessorValueField<&fields::getShadowRatioSmoothingFrameNum>{fields::kShadowRatioSmoothingFrameNum},
        pp::AccessorValueField<&fields::getProbeSamplingRangeScale>{fields::kProbeSamplingRangeScale},
        pp::AccessorValueField<&fields::getProbeSamplingRangeOffset>{fields::kProbeSamplingRangeOffset},
        pp::AccessorValueField<&fields::getProbeSamplingViewDepthOffset>{fields::kProbeSamplingViewDepthOffset},
        pp::AccessorValueField<&fields::getProbeDepthLimit>{fields::kProbeDepthLimit},
        pp::AccessorValueField<&fields::getProbeRatioSmoothingFrameNum>{fields::kProbeRatioSmoothingFrameNum},
        pp::AccessorValueField<&fields::getInnerMaskSamplingRangeScale>{fields::kInnerMaskSamplingRangeScale},
        pp::AccessorValueField<&fields::getInnerMaskSamplingRangeOffset>{fields::kInnerMaskSamplingRangeOffset},
        pp::AccessorValueField<&fields::getInnerMaskSamplingViewDepthOffst>{fields::kInnerMaskSamplingViewDepthOffst},
        pp::AccessorValueField<&fields::getInnerMaskDepthLimit>{fields::kInnerMaskDepthLimit},
        pp::AccessorValueField<&fields::getInnerMaskRatioSmoothingFrameNum>{fields::kInnerMaskRatioSmoothingFrameNum},
        pp::AccessorValueField<&fields::getLuminanceRatioSmoothingFrameNum>{fields::kLuminanceRatioSmoothingFrameNum},
        pp::AccessorValueField<&fields::getCharaLightAutoExposureCurve>{fields::kCharaLightAutoExposureCurve});
}

namespace [[gnu::visibility("hidden")]] SceneShadowSettingFields {
inline constexpr char kShadowSoftnessRatio[] = "ShadowSoftnessRatio";
inline constexpr char kIsEnableScreenSpaceShadow[] = "IsEnableScreenSpaceShadow";
inline constexpr char kIsIncludeFarActorToShadow[] = "IsIncludeFarActorToShadow";
inline constexpr char kIsEnableStaticDepthShadow[] = "IsEnableStaticDepthShadow";
inline constexpr char kIsEnableFadeStaticDepthShadow[] = "IsEnableFadeStaticDepthShadow";
inline constexpr char kIsEnableAutoCalcSDShadowAABB[] = "IsEnableAutoCalcSDShadowAABB";
inline constexpr char kManualStaticDepthShadowAABBMin[] = "ManualStaticDepthShadowAABBMin";
inline constexpr char kManualStaticDepthShadowAABBMax[] = "ManualStaticDepthShadowAABBMax";
inline constexpr char kIsEnableStaticLocalDepthShadow[] = "IsEnableStaticLocalDepthShadow";
inline constexpr char kIsDgnLocalDepthAoWithIntensity[] = "IsDgnLocalDepthAoWithIntensity";
inline constexpr char kUseJitteringAndBlurAtLDS[] = "UseJitteringAndBlurAtLDS";
inline constexpr char kCloudShadowFadeInStart[] = "CloudShadowFadeInStart";
inline constexpr char kCloudShadowFadeInRange[] = "CloudShadowFadeInRange";
inline constexpr char kIsOverwriteTerrainPolygonOffset[] = "IsOverwriteTerrainPolygonOffset";
inline constexpr char kTerrainPolygonOffsetScale[] = "TerrainPolygonOffsetScale";
inline constexpr char kTerrainPolygonOffsetOffset[] = "TerrainPolygonOffsetOffset";
inline constexpr char kIsOverwritePolygonOffset[] = "IsOverwritePolygonOffset";
inline constexpr char kPolygonOffsetScale[] = "PolygonOffsetScale";
inline constexpr char kPolygonOffsetOffset[] = "PolygonOffsetOffset";

float& getShadowSoftnessRatio(SceneShadowSetting& owner);
bool& getIsEnableScreenSpaceShadow(SceneShadowSetting& owner);
bool& getIsIncludeFarActorToShadow(SceneShadowSetting& owner);
bool& getIsEnableStaticDepthShadow(SceneShadowSetting& owner);
bool& getIsEnableFadeStaticDepthShadow(SceneShadowSetting& owner);
bool& getIsEnableAutoCalcSDShadowAABB(SceneShadowSetting& owner);
sead::Vector3f& getManualStaticDepthShadowAABBMin(SceneShadowSetting& owner);
sead::Vector3f& getManualStaticDepthShadowAABBMax(SceneShadowSetting& owner);
bool& getIsEnableStaticLocalDepthShadow(SceneShadowSetting& owner);
bool& getIsDgnLocalDepthAoWithIntensity(SceneShadowSetting& owner);
bool& getUseJitteringAndBlurAtLDS(SceneShadowSetting& owner);
float& getCloudShadowFadeInStart(SceneShadowSetting& owner);
float& getCloudShadowFadeInRange(SceneShadowSetting& owner);
bool& getIsOverwriteTerrainPolygonOffset(SceneShadowSetting& owner);
float& getTerrainPolygonOffsetScale(SceneShadowSetting& owner);
float& getTerrainPolygonOffsetOffset(SceneShadowSetting& owner);
bool& getIsOverwritePolygonOffset(SceneShadowSetting& owner);
float& getPolygonOffsetScale(SceneShadowSetting& owner);
float& getPolygonOffsetOffset(SceneShadowSetting& owner);
}  // namespace SceneShadowSettingFields

pp::VisitResult visitValues(SceneShadowSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = SceneShadowSettingFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getShadowSoftnessRatio>{fields::kShadowSoftnessRatio},
        pp::AccessorValueField<&fields::getIsEnableScreenSpaceShadow>{fields::kIsEnableScreenSpaceShadow},
        pp::AccessorValueField<&fields::getIsIncludeFarActorToShadow>{fields::kIsIncludeFarActorToShadow},
        pp::AccessorValueField<&fields::getIsEnableStaticDepthShadow>{fields::kIsEnableStaticDepthShadow},
        pp::AccessorValueField<&fields::getIsEnableFadeStaticDepthShadow>{fields::kIsEnableFadeStaticDepthShadow},
        pp::AccessorValueField<&fields::getIsEnableAutoCalcSDShadowAABB>{fields::kIsEnableAutoCalcSDShadowAABB},
        pp::AccessorValueField<&fields::getManualStaticDepthShadowAABBMin>{fields::kManualStaticDepthShadowAABBMin},
        pp::AccessorValueField<&fields::getManualStaticDepthShadowAABBMax>{fields::kManualStaticDepthShadowAABBMax},
        pp::AccessorValueField<&fields::getIsEnableStaticLocalDepthShadow>{fields::kIsEnableStaticLocalDepthShadow},
        pp::AccessorValueField<&fields::getIsDgnLocalDepthAoWithIntensity>{fields::kIsDgnLocalDepthAoWithIntensity},
        pp::AccessorValueField<&fields::getUseJitteringAndBlurAtLDS>{fields::kUseJitteringAndBlurAtLDS},
        pp::AccessorValueField<&fields::getCloudShadowFadeInStart>{fields::kCloudShadowFadeInStart},
        pp::AccessorValueField<&fields::getCloudShadowFadeInRange>{fields::kCloudShadowFadeInRange},
        pp::AccessorValueField<&fields::getIsOverwriteTerrainPolygonOffset>{fields::kIsOverwriteTerrainPolygonOffset},
        pp::AccessorValueField<&fields::getTerrainPolygonOffsetScale>{fields::kTerrainPolygonOffsetScale},
        pp::AccessorValueField<&fields::getTerrainPolygonOffsetOffset>{fields::kTerrainPolygonOffsetOffset},
        pp::AccessorValueField<&fields::getIsOverwritePolygonOffset>{fields::kIsOverwritePolygonOffset},
        pp::AccessorValueField<&fields::getPolygonOffsetScale>{fields::kPolygonOffsetScale},
        pp::AccessorValueField<&fields::getPolygonOffsetOffset>{fields::kPolygonOffsetOffset});
}

}  // namespace game::gfx
