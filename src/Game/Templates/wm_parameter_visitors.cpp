#include "pp/visitors/wmParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace [[gnu::visibility("hidden")]] PrequelPrCloudFields {
inline constexpr char kAppearInGround[] = "AppearInGround";
inline constexpr char kEnableLimitAltitude[] = "EnableLimitAltitude";
inline constexpr char kLimitAltitudeMax[] = "LimitAltitude_Max";
inline constexpr char kLimitAltitudeMin[] = "LimitAltitude_Min";
inline constexpr char kBaseTextureNo[] = "BaseTextureNo";
inline constexpr char kNoiseTextureNo[] = "NoiseTextureNo";
inline constexpr char kBaseTextureNoBlend[] = "BaseTextureNo_Blend";
inline constexpr char kNoiseTextureNoBlend[] = "NoiseTextureNo_Blend";
inline constexpr char kBaseTexScaleIsUseBase[] = "BaseTexScale_IsUseBase";
inline constexpr char kBaseTexScale[] = "BaseTexScale";
inline constexpr char kBaseTexScaleMax[] = "BaseTexScaleMax";
inline constexpr char kBaseTexScaleMin[] = "BaseTexScaleMin";
inline constexpr char kBaseTexScaleSinSeedAdd[] = "BaseTexScaleSinSeedAdd";
inline constexpr char kScrollSpd[] = "ScrollSpd";
inline constexpr char kNoiseAdd1[] = "NoiseAdd1";
inline constexpr char kNoiseAdd2[] = "NoiseAdd2";
inline constexpr char kNoiseAdd1Side[] = "NoiseAdd1_side";
inline constexpr char kNoiseAdd2Side[] = "NoiseAdd2_side";
inline constexpr char kWindVecAdd[] = "WindVecAdd";
inline constexpr char kPosDensityChgRange[] = "PosDensityChgRange";
inline constexpr char kPosDensityChgPower[] = "PosDensityChgPower";
inline constexpr char kPosDensityChgSpeed[] = "PosDensityChgSpeed";

bool& getAppearInGround(PrequelPrCloud& owner);
bool& getEnableLimitAltitude(PrequelPrCloud& owner);
float& getLimitAltitudeMax(PrequelPrCloud& owner);
float& getLimitAltitudeMin(PrequelPrCloud& owner);
int& getBaseTextureNo(PrequelPrCloud& owner);
int& getNoiseTextureNo(PrequelPrCloud& owner);
int& getBaseTextureNoBlend(PrequelPrCloud& owner);
int& getNoiseTextureNoBlend(PrequelPrCloud& owner);
bool& getBaseTexScaleIsUseBase(PrequelPrCloud& owner);
float& getBaseTexScale(PrequelPrCloud& owner);
float& getBaseTexScaleMax(PrequelPrCloud& owner);
float& getBaseTexScaleMin(PrequelPrCloud& owner);
float& getBaseTexScaleSinSeedAdd(PrequelPrCloud& owner);
float& getScrollSpd(PrequelPrCloud& owner);
float& getNoiseAdd1(PrequelPrCloud& owner);
float& getNoiseAdd2(PrequelPrCloud& owner);
float& getNoiseAdd1Side(PrequelPrCloud& owner);
float& getNoiseAdd2Side(PrequelPrCloud& owner);
float& getWindVecAdd(PrequelPrCloud& owner);
float& getPosDensityChgRange(PrequelPrCloud& owner);
float& getPosDensityChgPower(PrequelPrCloud& owner);
float& getPosDensityChgSpeed(PrequelPrCloud& owner);
}  // namespace PrequelPrCloudFields

pp::VisitResult visitValues(PrequelPrCloud& owner, pp::ValueVisitor& visitor) {
    namespace fields = PrequelPrCloudFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAppearInGround>{fields::kAppearInGround},
        pp::AccessorValueField<&fields::getEnableLimitAltitude>{fields::kEnableLimitAltitude},
        pp::AccessorValueField<&fields::getLimitAltitudeMax>{fields::kLimitAltitudeMax},
        pp::AccessorValueField<&fields::getLimitAltitudeMin>{fields::kLimitAltitudeMin},
        pp::AccessorValueField<&fields::getBaseTextureNo>{fields::kBaseTextureNo},
        pp::AccessorValueField<&fields::getNoiseTextureNo>{fields::kNoiseTextureNo},
        pp::AccessorValueField<&fields::getBaseTextureNoBlend>{fields::kBaseTextureNoBlend},
        pp::AccessorValueField<&fields::getNoiseTextureNoBlend>{fields::kNoiseTextureNoBlend},
        pp::AccessorValueField<&fields::getBaseTexScaleIsUseBase>{fields::kBaseTexScaleIsUseBase},
        pp::AccessorValueField<&fields::getBaseTexScale>{fields::kBaseTexScale},
        pp::AccessorValueField<&fields::getBaseTexScaleMax>{fields::kBaseTexScaleMax},
        pp::AccessorValueField<&fields::getBaseTexScaleMin>{fields::kBaseTexScaleMin},
        pp::AccessorValueField<&fields::getBaseTexScaleSinSeedAdd>{fields::kBaseTexScaleSinSeedAdd},
        pp::AccessorValueField<&fields::getScrollSpd>{fields::kScrollSpd},
        pp::AccessorValueField<&fields::getNoiseAdd1>{fields::kNoiseAdd1},
        pp::AccessorValueField<&fields::getNoiseAdd2>{fields::kNoiseAdd2},
        pp::AccessorValueField<&fields::getNoiseAdd1Side>{fields::kNoiseAdd1Side},
        pp::AccessorValueField<&fields::getNoiseAdd2Side>{fields::kNoiseAdd2Side},
        pp::AccessorValueField<&fields::getWindVecAdd>{fields::kWindVecAdd},
        pp::AccessorValueField<&fields::getPosDensityChgRange>{fields::kPosDensityChgRange},
        pp::AccessorValueField<&fields::getPosDensityChgPower>{fields::kPosDensityChgPower},
        pp::AccessorValueField<&fields::getPosDensityChgSpeed>{fields::kPosDensityChgSpeed});
}

namespace [[gnu::visibility("hidden")]] ResEnvPaletteFields {
inline constexpr char kName[] = "Name";
inline constexpr char kExposureValue[] = "ExposureValue";
inline constexpr char kExposureShadowCorrect[] = "ExposureShadowCorrect";
inline constexpr char kExposureBakeLightCorrect[] = "ExposureBakeLightCorrect";
inline constexpr char kExposureBakeLightMinLuminance[] = "ExposureBakeLightMinLuminance";
inline constexpr char kExposureBakeLightMaxLuminance[] = "ExposureBakeLightMaxLuminance";
inline constexpr char kBgDifUseTemperature[] = "BgDifUseTemperature";
inline constexpr char kBgDifColor[] = "BgDifColor";
inline constexpr char kBgDifTemperature[] = "BgDifTemperature";
inline constexpr char kBgDifIntensity[] = "BgDifIntensity";
inline constexpr char kCharaLightIntensity[] = "CharaLightIntensity";
inline constexpr char kSubCharaLightIntensity[] = "SubCharaLightIntensity";
inline constexpr char kFieldObjCharaLightIntensity[] = "FieldObjCharaLightIntensity";
inline constexpr char kAddSpecLightIntensity[] = "AddSpecLightIntensity";
inline constexpr char kSpecularIntensity[] = "SpecularIntensity";
inline constexpr char kDirectionalLightBounceScale[] = "DirectionalLightBounceScale";
inline constexpr char kSkyLightBounceScale[] = "SkyLightBounceScale";
inline constexpr char kSkyLightAdhocScale[] = "SkyLightAdhocScale";
inline constexpr char kSkyCubeMapCoef[] = "SkyCubeMapCoef";
inline constexpr char kHemiLightColorTop[] = "HemiLightColorTop";
inline constexpr char kHemiLightColorBottom[] = "HemiLightColorBottom";
inline constexpr char kHemiLightIntensity[] = "HemiLightIntensity";
inline constexpr char kHemiLightIsEnableExposureLink[] = "HemiLightIsEnableExposureLink";
inline constexpr char kVolumeFogIsEnabled[] = "VolumeFogIsEnabled";
inline constexpr char kVolumeFogDisableScatterFog[] = "VolumeFogDisableScatterFog";
inline constexpr char kVolumeFogMainLightScale[] = "VolumeFogMainLightScale";
inline constexpr char kVolumeFogProbeBakeLightScale[] = "VolumeFogProbeBakeLightScale";
inline constexpr char kVolumeFogProbeSkyLightScale[] = "VolumeFogProbeSkyLightScale";
inline constexpr char kVolumeFogProbeBounceLightScale[] = "VolumeFogProbeBounceLightScale";
inline constexpr char kVolumeFogDynamicLightScale[] = "VolumeFogDynamicLightScale";
inline constexpr char kVolumeFogModelVisibilityScale[] = "VolumeFogModelVisibilityScale";
inline constexpr char kVolumeFogEnableFog1[] = "VolumeFogEnableFog1";
inline constexpr char kVolumeFogEnableFog2[] = "VolumeFogEnableFog2";
inline constexpr char kWhiteBalanceTemperature[] = "WhiteBalanceTemperature";
inline constexpr char kWhiteBalanceTint[] = "WhiteBalanceTint";
inline constexpr char kBloomClampedLuminance[] = "BloomClampedLuminance";
inline constexpr char kBloomThreshold[] = "BloomThreshold";
inline constexpr char kBloomIntensity[] = "BloomIntensity";
inline constexpr char kBloomComposePower[] = "BloomComposePower";
inline constexpr char kCausticsIntensity[] = "CausticsIntensity";
inline constexpr char kCausticsReflectionIntensity[] = "CausticsReflectionIntensity";
inline constexpr char kCausticsShadowAffectedRatio[] = "CausticsShadowAffectedRatio";
inline constexpr char kSSRIntensityScale[] = "SSRIntensityScale";
inline constexpr char kSkySunColorNoUse[] = "SkySunColorNoUse";
inline constexpr char kSkySunColor[] = "SkySunColor";
inline constexpr char kSkySunColorIntensity[] = "SkySunColorIntensity";
inline constexpr char kSkyArbitraryColorHour0[] = "SkyArbitraryColorHour0";
inline constexpr char kSkyArbitraryColorHour6[] = "SkyArbitraryColorHour6";
inline constexpr char kSkyArbitraryColorHour12[] = "SkyArbitraryColorHour12";
inline constexpr char kSkyArbitraryColorZenithA[] = "SkyArbitraryColorZenithA";
inline constexpr char kSkyArbitraryColorZenithB[] = "SkyArbitraryColorZenithB";
inline constexpr char kSkyArbitraryColorZenithC[] = "SkyArbitraryColorZenithC";
inline constexpr char kSkyArbitraryColorZenithD[] = "SkyArbitraryColorZenithD";
inline constexpr char kSkyRParamRayleighAmplifier[] = "SkyRParam_rayleigh_amplifier";
inline constexpr char kSkyRParamMieSymmetrical[] = "SkyRParam_mie_symmetrical";
inline constexpr char kSkyRParamMieAmplifier[] = "SkyRParam_mie_amplifier";
inline constexpr char kSfParamNear[] = "SfParam_near";
inline constexpr char kSfParamFar[] = "SfParam_far";
inline constexpr char kSfParamDensity[] = "SfParam_density";
inline constexpr char kSfParamAttenuation[] = "SfParam_attenuation";
inline constexpr char kSfParamHorizontal[] = "SfParam_horizontal";
inline constexpr char kSfParamOppositionscale[] = "SfParam_oppositionscale";
inline constexpr char kCloudShadowRate[] = "CloudShadowRate";
inline constexpr char kEffectCloudColor0[] = "EffectCloudColor0";
inline constexpr char kEffectCloudColor1[] = "EffectCloudColor1";
inline constexpr char kEffectCloudColor2[] = "EffectCloudColor2";
inline constexpr char kEffectCloudColor3[] = "EffectCloudColor3";
inline constexpr char kDepthShdowStrength[] = "DepthShdowStrength";
inline constexpr char kLocalDepthShadowDgnAoRatio[] = "LocalDepthShadowDgnAoRatio";
inline constexpr char kLocalDepthShadowOverwrite[] = "LocalDepthShadowOverwrite";
inline constexpr char kLocalDepthShadowBlurWidth[] = "LocalDepthShadowBlurWidth";
inline constexpr char kLocalDepthShadowPlayerAoScale[] = "LocalDepthShadowPlayerAoScale";
inline constexpr char kIsExposureLow[] = "IsExposureLow";
inline constexpr char kRainExposureRate[] = "RainExposureRate";
inline constexpr char kHumidityWetRatio[] = "HumidityWetRatio";
inline constexpr char kFogColor[] = "FogColor";
inline constexpr char kFogStart[] = "FogStart";
inline constexpr char kFogEnd[] = "FogEnd";
inline constexpr char kAfParamAttenuationForGrd[] = "AfParam_attenuationForGrd";
inline constexpr char kAfParamAttenuationForSky[] = "AfParam_attenuationForSky";
inline constexpr char kAmbientIntensity[] = "AmbientIntensity";
inline constexpr char kCubeMapAmbientColor[] = "CubeMapAmbientColor";
inline constexpr char kCubeMapFogDensityScale[] = "CubeMapFogDensityScale";
inline constexpr char kCubeMapCloudIntensityScale[] = "CubeMapCloudIntensityScale";

sead::SafeString& getName(ResEnvPalette& owner);
float& getExposureValue(ResEnvPalette& owner);
float& getExposureShadowCorrect(ResEnvPalette& owner);
float& getExposureBakeLightCorrect(ResEnvPalette& owner);
float& getExposureBakeLightMinLuminance(ResEnvPalette& owner);
float& getExposureBakeLightMaxLuminance(ResEnvPalette& owner);
bool& getBgDifUseTemperature(ResEnvPalette& owner);
pp::Color4f& getBgDifColor(ResEnvPalette& owner);
float& getBgDifTemperature(ResEnvPalette& owner);
float& getBgDifIntensity(ResEnvPalette& owner);
float& getCharaLightIntensity(ResEnvPalette& owner);
float& getSubCharaLightIntensity(ResEnvPalette& owner);
float& getFieldObjCharaLightIntensity(ResEnvPalette& owner);
float& getAddSpecLightIntensity(ResEnvPalette& owner);
float& getSpecularIntensity(ResEnvPalette& owner);
float& getDirectionalLightBounceScale(ResEnvPalette& owner);
float& getSkyLightBounceScale(ResEnvPalette& owner);
float& getSkyLightAdhocScale(ResEnvPalette& owner);
float& getSkyCubeMapCoef(ResEnvPalette& owner);
pp::Color4f& getHemiLightColorTop(ResEnvPalette& owner);
pp::Color4f& getHemiLightColorBottom(ResEnvPalette& owner);
float& getHemiLightIntensity(ResEnvPalette& owner);
bool& getHemiLightIsEnableExposureLink(ResEnvPalette& owner);
bool& getVolumeFogIsEnabled(ResEnvPalette& owner);
bool& getVolumeFogDisableScatterFog(ResEnvPalette& owner);
float& getVolumeFogMainLightScale(ResEnvPalette& owner);
float& getVolumeFogProbeBakeLightScale(ResEnvPalette& owner);
float& getVolumeFogProbeSkyLightScale(ResEnvPalette& owner);
float& getVolumeFogProbeBounceLightScale(ResEnvPalette& owner);
float& getVolumeFogDynamicLightScale(ResEnvPalette& owner);
float& getVolumeFogModelVisibilityScale(ResEnvPalette& owner);
bool& getVolumeFogEnableFog1(ResEnvPalette& owner);
bool& getVolumeFogEnableFog2(ResEnvPalette& owner);
float& getWhiteBalanceTemperature(ResEnvPalette& owner);
float& getWhiteBalanceTint(ResEnvPalette& owner);
float& getBloomClampedLuminance(ResEnvPalette& owner);
float& getBloomThreshold(ResEnvPalette& owner);
float& getBloomIntensity(ResEnvPalette& owner);
float& getBloomComposePower(ResEnvPalette& owner);
float& getCausticsIntensity(ResEnvPalette& owner);
float& getCausticsReflectionIntensity(ResEnvPalette& owner);
float& getCausticsShadowAffectedRatio(ResEnvPalette& owner);
float& getSSRIntensityScale(ResEnvPalette& owner);
bool& getSkySunColorNoUse(ResEnvPalette& owner);
pp::Color4f& getSkySunColor(ResEnvPalette& owner);
float& getSkySunColorIntensity(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorHour0(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorHour6(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorHour12(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorZenithA(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorZenithB(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorZenithC(ResEnvPalette& owner);
pp::Color4f& getSkyArbitraryColorZenithD(ResEnvPalette& owner);
float& getSkyRParamRayleighAmplifier(ResEnvPalette& owner);
float& getSkyRParamMieSymmetrical(ResEnvPalette& owner);
float& getSkyRParamMieAmplifier(ResEnvPalette& owner);
float& getSfParamNear(ResEnvPalette& owner);
float& getSfParamFar(ResEnvPalette& owner);
float& getSfParamDensity(ResEnvPalette& owner);
float& getSfParamAttenuation(ResEnvPalette& owner);
float& getSfParamHorizontal(ResEnvPalette& owner);
float& getSfParamOppositionscale(ResEnvPalette& owner);
float& getCloudShadowRate(ResEnvPalette& owner);
pp::Color4f& getEffectCloudColor0(ResEnvPalette& owner);
pp::Color4f& getEffectCloudColor1(ResEnvPalette& owner);
pp::Color4f& getEffectCloudColor2(ResEnvPalette& owner);
pp::Color4f& getEffectCloudColor3(ResEnvPalette& owner);
float& getDepthShdowStrength(ResEnvPalette& owner);
float& getLocalDepthShadowDgnAoRatio(ResEnvPalette& owner);
bool& getLocalDepthShadowOverwrite(ResEnvPalette& owner);
float& getLocalDepthShadowBlurWidth(ResEnvPalette& owner);
float& getLocalDepthShadowPlayerAoScale(ResEnvPalette& owner);
bool& getIsExposureLow(ResEnvPalette& owner);
float& getRainExposureRate(ResEnvPalette& owner);
float& getHumidityWetRatio(ResEnvPalette& owner);
pp::Color4f& getFogColor(ResEnvPalette& owner);
float& getFogStart(ResEnvPalette& owner);
float& getFogEnd(ResEnvPalette& owner);
float& getAfParamAttenuationForGrd(ResEnvPalette& owner);
float& getAfParamAttenuationForSky(ResEnvPalette& owner);
float& getAmbientIntensity(ResEnvPalette& owner);
pp::Color4f& getCubeMapAmbientColor(ResEnvPalette& owner);
float& getCubeMapFogDensityScale(ResEnvPalette& owner);
float& getCubeMapCloudIntensityScale(ResEnvPalette& owner);
}  // namespace ResEnvPaletteFields

pp::VisitResult visitValues(ResEnvPalette& owner, pp::ValueVisitor& visitor) {
    namespace fields = ResEnvPaletteFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getExposureValue>{fields::kExposureValue},
        pp::AccessorValueField<&fields::getExposureShadowCorrect>{fields::kExposureShadowCorrect},
        pp::AccessorValueField<&fields::getExposureBakeLightCorrect>{fields::kExposureBakeLightCorrect},
        pp::AccessorValueField<&fields::getExposureBakeLightMinLuminance>{fields::kExposureBakeLightMinLuminance},
        pp::AccessorValueField<&fields::getExposureBakeLightMaxLuminance>{fields::kExposureBakeLightMaxLuminance},
        pp::AccessorValueField<&fields::getBgDifUseTemperature>{fields::kBgDifUseTemperature},
        pp::AccessorValueField<&fields::getBgDifColor>{fields::kBgDifColor},
        pp::AccessorValueField<&fields::getBgDifTemperature>{fields::kBgDifTemperature},
        pp::AccessorValueField<&fields::getBgDifIntensity>{fields::kBgDifIntensity},
        pp::AccessorValueField<&fields::getCharaLightIntensity>{fields::kCharaLightIntensity},
        pp::AccessorValueField<&fields::getSubCharaLightIntensity>{fields::kSubCharaLightIntensity},
        pp::AccessorValueField<&fields::getFieldObjCharaLightIntensity>{fields::kFieldObjCharaLightIntensity},
        pp::AccessorValueField<&fields::getAddSpecLightIntensity>{fields::kAddSpecLightIntensity},
        pp::AccessorValueField<&fields::getSpecularIntensity>{fields::kSpecularIntensity},
        pp::AccessorValueField<&fields::getDirectionalLightBounceScale>{fields::kDirectionalLightBounceScale},
        pp::AccessorValueField<&fields::getSkyLightBounceScale>{fields::kSkyLightBounceScale},
        pp::AccessorValueField<&fields::getSkyLightAdhocScale>{fields::kSkyLightAdhocScale},
        pp::AccessorValueField<&fields::getSkyCubeMapCoef>{fields::kSkyCubeMapCoef},
        pp::AccessorValueField<&fields::getHemiLightColorTop>{fields::kHemiLightColorTop},
        pp::AccessorValueField<&fields::getHemiLightColorBottom>{fields::kHemiLightColorBottom},
        pp::AccessorValueField<&fields::getHemiLightIntensity>{fields::kHemiLightIntensity},
        pp::AccessorValueField<&fields::getHemiLightIsEnableExposureLink>{fields::kHemiLightIsEnableExposureLink},
        pp::AccessorValueField<&fields::getVolumeFogIsEnabled>{fields::kVolumeFogIsEnabled},
        pp::AccessorValueField<&fields::getVolumeFogDisableScatterFog>{fields::kVolumeFogDisableScatterFog},
        pp::AccessorValueField<&fields::getVolumeFogMainLightScale>{fields::kVolumeFogMainLightScale},
        pp::AccessorValueField<&fields::getVolumeFogProbeBakeLightScale>{fields::kVolumeFogProbeBakeLightScale},
        pp::AccessorValueField<&fields::getVolumeFogProbeSkyLightScale>{fields::kVolumeFogProbeSkyLightScale},
        pp::AccessorValueField<&fields::getVolumeFogProbeBounceLightScale>{fields::kVolumeFogProbeBounceLightScale},
        pp::AccessorValueField<&fields::getVolumeFogDynamicLightScale>{fields::kVolumeFogDynamicLightScale},
        pp::AccessorValueField<&fields::getVolumeFogModelVisibilityScale>{fields::kVolumeFogModelVisibilityScale},
        pp::AccessorValueField<&fields::getVolumeFogEnableFog1>{fields::kVolumeFogEnableFog1},
        pp::AccessorValueField<&fields::getVolumeFogEnableFog2>{fields::kVolumeFogEnableFog2},
        pp::AccessorValueField<&fields::getWhiteBalanceTemperature>{fields::kWhiteBalanceTemperature},
        pp::AccessorValueField<&fields::getWhiteBalanceTint>{fields::kWhiteBalanceTint},
        pp::AccessorValueField<&fields::getBloomClampedLuminance>{fields::kBloomClampedLuminance},
        pp::AccessorValueField<&fields::getBloomThreshold>{fields::kBloomThreshold},
        pp::AccessorValueField<&fields::getBloomIntensity>{fields::kBloomIntensity},
        pp::AccessorValueField<&fields::getBloomComposePower>{fields::kBloomComposePower},
        pp::AccessorValueField<&fields::getCausticsIntensity>{fields::kCausticsIntensity},
        pp::AccessorValueField<&fields::getCausticsReflectionIntensity>{fields::kCausticsReflectionIntensity},
        pp::AccessorValueField<&fields::getCausticsShadowAffectedRatio>{fields::kCausticsShadowAffectedRatio},
        pp::AccessorValueField<&fields::getSSRIntensityScale>{fields::kSSRIntensityScale},
        pp::AccessorValueField<&fields::getSkySunColorNoUse>{fields::kSkySunColorNoUse},
        pp::AccessorValueField<&fields::getSkySunColor>{fields::kSkySunColor},
        pp::AccessorValueField<&fields::getSkySunColorIntensity>{fields::kSkySunColorIntensity},
        pp::AccessorValueField<&fields::getSkyArbitraryColorHour0>{fields::kSkyArbitraryColorHour0},
        pp::AccessorValueField<&fields::getSkyArbitraryColorHour6>{fields::kSkyArbitraryColorHour6},
        pp::AccessorValueField<&fields::getSkyArbitraryColorHour12>{fields::kSkyArbitraryColorHour12},
        pp::AccessorValueField<&fields::getSkyArbitraryColorZenithA>{fields::kSkyArbitraryColorZenithA},
        pp::AccessorValueField<&fields::getSkyArbitraryColorZenithB>{fields::kSkyArbitraryColorZenithB},
        pp::AccessorValueField<&fields::getSkyArbitraryColorZenithC>{fields::kSkyArbitraryColorZenithC},
        pp::AccessorValueField<&fields::getSkyArbitraryColorZenithD>{fields::kSkyArbitraryColorZenithD},
        pp::AccessorValueField<&fields::getSkyRParamRayleighAmplifier>{fields::kSkyRParamRayleighAmplifier},
        pp::AccessorValueField<&fields::getSkyRParamMieSymmetrical>{fields::kSkyRParamMieSymmetrical},
        pp::AccessorValueField<&fields::getSkyRParamMieAmplifier>{fields::kSkyRParamMieAmplifier},
        pp::AccessorValueField<&fields::getSfParamNear>{fields::kSfParamNear},
        pp::AccessorValueField<&fields::getSfParamFar>{fields::kSfParamFar},
        pp::AccessorValueField<&fields::getSfParamDensity>{fields::kSfParamDensity},
        pp::AccessorValueField<&fields::getSfParamAttenuation>{fields::kSfParamAttenuation},
        pp::AccessorValueField<&fields::getSfParamHorizontal>{fields::kSfParamHorizontal},
        pp::AccessorValueField<&fields::getSfParamOppositionscale>{fields::kSfParamOppositionscale},
        pp::AccessorValueField<&fields::getCloudShadowRate>{fields::kCloudShadowRate},
        pp::AccessorValueField<&fields::getEffectCloudColor0>{fields::kEffectCloudColor0},
        pp::AccessorValueField<&fields::getEffectCloudColor1>{fields::kEffectCloudColor1},
        pp::AccessorValueField<&fields::getEffectCloudColor2>{fields::kEffectCloudColor2},
        pp::AccessorValueField<&fields::getEffectCloudColor3>{fields::kEffectCloudColor3},
        pp::AccessorValueField<&fields::getDepthShdowStrength>{fields::kDepthShdowStrength},
        pp::AccessorValueField<&fields::getLocalDepthShadowDgnAoRatio>{fields::kLocalDepthShadowDgnAoRatio},
        pp::AccessorValueField<&fields::getLocalDepthShadowOverwrite>{fields::kLocalDepthShadowOverwrite},
        pp::AccessorValueField<&fields::getLocalDepthShadowBlurWidth>{fields::kLocalDepthShadowBlurWidth},
        pp::AccessorValueField<&fields::getLocalDepthShadowPlayerAoScale>{fields::kLocalDepthShadowPlayerAoScale},
        pp::AccessorValueField<&fields::getIsExposureLow>{fields::kIsExposureLow},
        pp::AccessorValueField<&fields::getRainExposureRate>{fields::kRainExposureRate},
        pp::AccessorValueField<&fields::getHumidityWetRatio>{fields::kHumidityWetRatio},
        pp::AccessorValueField<&fields::getFogColor>{fields::kFogColor},
        pp::AccessorValueField<&fields::getFogStart>{fields::kFogStart},
        pp::AccessorValueField<&fields::getFogEnd>{fields::kFogEnd},
        pp::AccessorValueField<&fields::getAfParamAttenuationForGrd>{fields::kAfParamAttenuationForGrd},
        pp::AccessorValueField<&fields::getAfParamAttenuationForSky>{fields::kAfParamAttenuationForSky},
        pp::AccessorValueField<&fields::getAmbientIntensity>{fields::kAmbientIntensity},
        pp::AccessorValueField<&fields::getCubeMapAmbientColor>{fields::kCubeMapAmbientColor},
        pp::AccessorValueField<&fields::getCubeMapFogDensityScale>{fields::kCubeMapFogDensityScale},
        pp::AccessorValueField<&fields::getCubeMapCloudIntensityScale>{fields::kCubeMapCloudIntensityScale});
}

namespace [[gnu::visibility("hidden")]] ResFixedEnvPaletteParamFields {
inline constexpr char kName[] = "Name";
inline constexpr char kIsOverwriteExposure[] = "IsOverwriteExposure";
inline constexpr char kExposureValue[] = "ExposureValue";
inline constexpr char kExposureShadowCorrect[] = "ExposureShadowCorrect";
inline constexpr char kExposureBakeLightCorrect[] = "ExposureBakeLightCorrect";
inline constexpr char kExposureBakeLightMinLuminance[] = "ExposureBakeLightMinLuminance";
inline constexpr char kExposureBakeLightMaxLuminance[] = "ExposureBakeLightMaxLuminance";
inline constexpr char kIsOverwriteCharaLight[] = "IsOverwriteCharaLight";
inline constexpr char kCharaLightIntensity[] = "CharaLightIntensity";
inline constexpr char kSubCharaLightIntensity[] = "SubCharaLightIntensity";
inline constexpr char kFieldObjCharaLightIntensity[] = "FieldObjCharaLightIntensity";
inline constexpr char kIsOverwriteSpecularIntensity[] = "IsOverwriteSpecularIntensity";
inline constexpr char kSpecularIntensity[] = "SpecularIntensity";
inline constexpr char kIsOverwriteHemiLightIntensity[] = "IsOverwriteHemiLightIntensity";
inline constexpr char kHemiLightIntensity[] = "HemiLightIntensity";
inline constexpr char kIsOverwriteVolumeFog[] = "IsOverwriteVolumeFog";
inline constexpr char kVFIsOverwriteLightScale[] = "VFIsOverwriteLightScale";
inline constexpr char kVFMainLightScale[] = "VFMainLightScale";
inline constexpr char kVFProbeBakeLightScale[] = "VFProbeBakeLightScale";
inline constexpr char kVFProbeSkyLightScale[] = "VFProbeSkyLightScale";
inline constexpr char kVFProbeBounceLightScale[] = "VFProbeBounceLightScale";
inline constexpr char kVFDynamicLightScale[] = "VFDynamicLightScale";
inline constexpr char kVFDensityScale1[] = "VFDensityScale1";
inline constexpr char kVFIsOverwriteDistanceDensity1[] = "VFIsOverwriteDistanceDensity1";
inline constexpr char kVFNearDensity1[] = "VFNearDensity1";
inline constexpr char kVFNearFadeStart1[] = "VFNearFadeStart1";
inline constexpr char kVFNearFadeEnd1[] = "VFNearFadeEnd1";
inline constexpr char kVFFarDensity1[] = "VFFarDensity1";
inline constexpr char kVFFarFadeStart1[] = "VFFarFadeStart1";
inline constexpr char kVFFarFadeEnd1[] = "VFFarFadeEnd1";
inline constexpr char kVFDensityScale2[] = "VFDensityScale2";
inline constexpr char kVFIsOverwriteDistanceDensity2[] = "VFIsOverwriteDistanceDensity2";
inline constexpr char kVFNearDensity2[] = "VFNearDensity2";
inline constexpr char kVFNearFadeStart2[] = "VFNearFadeStart2";
inline constexpr char kVFNearFadeEnd2[] = "VFNearFadeEnd2";
inline constexpr char kVFFarDensity2[] = "VFFarDensity2";
inline constexpr char kVFFarFadeStart2[] = "VFFarFadeStart2";
inline constexpr char kVFFarFadeEnd2[] = "VFFarFadeEnd2";
inline constexpr char kIsOverwriteWhiteBalance[] = "IsOverwriteWhiteBalance";
inline constexpr char kWhiteBalanceTemperature[] = "WhiteBalanceTemperature";
inline constexpr char kWhiteBalanceTint[] = "WhiteBalanceTint";
inline constexpr char kIsOverwriteBloom[] = "IsOverwriteBloom";
inline constexpr char kBloomClampedLuminance[] = "BloomClampedLuminance";
inline constexpr char kBloomThreshold[] = "BloomThreshold";
inline constexpr char kBloomIntensity[] = "BloomIntensity";
inline constexpr char kBloomComposePower[] = "BloomComposePower";
inline constexpr char kLocalDepthShadowDgnAoRatio[] = "LocalDepthShadowDgnAoRatio";
inline constexpr char kLocalDepthShadowOverwrite[] = "LocalDepthShadowOverwrite";
inline constexpr char kLocalDepthShadowBlurWidth[] = "LocalDepthShadowBlurWidth";
inline constexpr char kIsOverwriteCaustics[] = "IsOverwriteCaustics";
inline constexpr char kCausticsIntensity[] = "CausticsIntensity";
inline constexpr char kCausticsReflectionIntensity[] = "CausticsReflectionIntensity";
inline constexpr char kCausticsShadowAffectedRatio[] = "CausticsShadowAffectedRatio";
inline constexpr char kHighLightsContrast[] = "HighLightsContrast";
inline constexpr char kHighlightsThreshold[] = "HighlightsThreshold";
inline constexpr char kIsOverwriteWet[] = "IsOverwriteWet";
inline constexpr char kHumidityWetRatio[] = "HumidityWetRatio";

sead::SafeString& getName(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteExposure(ResFixedEnvPaletteParam& owner);
float& getExposureValue(ResFixedEnvPaletteParam& owner);
float& getExposureShadowCorrect(ResFixedEnvPaletteParam& owner);
float& getExposureBakeLightCorrect(ResFixedEnvPaletteParam& owner);
float& getExposureBakeLightMinLuminance(ResFixedEnvPaletteParam& owner);
float& getExposureBakeLightMaxLuminance(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteCharaLight(ResFixedEnvPaletteParam& owner);
float& getCharaLightIntensity(ResFixedEnvPaletteParam& owner);
float& getSubCharaLightIntensity(ResFixedEnvPaletteParam& owner);
float& getFieldObjCharaLightIntensity(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteSpecularIntensity(ResFixedEnvPaletteParam& owner);
float& getSpecularIntensity(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteHemiLightIntensity(ResFixedEnvPaletteParam& owner);
float& getHemiLightIntensity(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteVolumeFog(ResFixedEnvPaletteParam& owner);
bool& getVFIsOverwriteLightScale(ResFixedEnvPaletteParam& owner);
float& getVFMainLightScale(ResFixedEnvPaletteParam& owner);
float& getVFProbeBakeLightScale(ResFixedEnvPaletteParam& owner);
float& getVFProbeSkyLightScale(ResFixedEnvPaletteParam& owner);
float& getVFProbeBounceLightScale(ResFixedEnvPaletteParam& owner);
float& getVFDynamicLightScale(ResFixedEnvPaletteParam& owner);
float& getVFDensityScale1(ResFixedEnvPaletteParam& owner);
bool& getVFIsOverwriteDistanceDensity1(ResFixedEnvPaletteParam& owner);
float& getVFNearDensity1(ResFixedEnvPaletteParam& owner);
float& getVFNearFadeStart1(ResFixedEnvPaletteParam& owner);
float& getVFNearFadeEnd1(ResFixedEnvPaletteParam& owner);
float& getVFFarDensity1(ResFixedEnvPaletteParam& owner);
float& getVFFarFadeStart1(ResFixedEnvPaletteParam& owner);
float& getVFFarFadeEnd1(ResFixedEnvPaletteParam& owner);
float& getVFDensityScale2(ResFixedEnvPaletteParam& owner);
bool& getVFIsOverwriteDistanceDensity2(ResFixedEnvPaletteParam& owner);
float& getVFNearDensity2(ResFixedEnvPaletteParam& owner);
float& getVFNearFadeStart2(ResFixedEnvPaletteParam& owner);
float& getVFNearFadeEnd2(ResFixedEnvPaletteParam& owner);
float& getVFFarDensity2(ResFixedEnvPaletteParam& owner);
float& getVFFarFadeStart2(ResFixedEnvPaletteParam& owner);
float& getVFFarFadeEnd2(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteWhiteBalance(ResFixedEnvPaletteParam& owner);
float& getWhiteBalanceTemperature(ResFixedEnvPaletteParam& owner);
float& getWhiteBalanceTint(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteBloom(ResFixedEnvPaletteParam& owner);
float& getBloomClampedLuminance(ResFixedEnvPaletteParam& owner);
float& getBloomThreshold(ResFixedEnvPaletteParam& owner);
float& getBloomIntensity(ResFixedEnvPaletteParam& owner);
float& getBloomComposePower(ResFixedEnvPaletteParam& owner);
float& getLocalDepthShadowDgnAoRatio(ResFixedEnvPaletteParam& owner);
bool& getLocalDepthShadowOverwrite(ResFixedEnvPaletteParam& owner);
float& getLocalDepthShadowBlurWidth(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteCaustics(ResFixedEnvPaletteParam& owner);
float& getCausticsIntensity(ResFixedEnvPaletteParam& owner);
float& getCausticsReflectionIntensity(ResFixedEnvPaletteParam& owner);
float& getCausticsShadowAffectedRatio(ResFixedEnvPaletteParam& owner);
float& getHighLightsContrast(ResFixedEnvPaletteParam& owner);
float& getHighlightsThreshold(ResFixedEnvPaletteParam& owner);
bool& getIsOverwriteWet(ResFixedEnvPaletteParam& owner);
float& getHumidityWetRatio(ResFixedEnvPaletteParam& owner);
}  // namespace ResFixedEnvPaletteParamFields

pp::VisitResult visitValues(ResFixedEnvPaletteParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ResFixedEnvPaletteParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getIsOverwriteExposure>{fields::kIsOverwriteExposure},
        pp::AccessorValueField<&fields::getExposureValue>{fields::kExposureValue},
        pp::AccessorValueField<&fields::getExposureShadowCorrect>{fields::kExposureShadowCorrect},
        pp::AccessorValueField<&fields::getExposureBakeLightCorrect>{fields::kExposureBakeLightCorrect},
        pp::AccessorValueField<&fields::getExposureBakeLightMinLuminance>{fields::kExposureBakeLightMinLuminance},
        pp::AccessorValueField<&fields::getExposureBakeLightMaxLuminance>{fields::kExposureBakeLightMaxLuminance},
        pp::AccessorValueField<&fields::getIsOverwriteCharaLight>{fields::kIsOverwriteCharaLight},
        pp::AccessorValueField<&fields::getCharaLightIntensity>{fields::kCharaLightIntensity},
        pp::AccessorValueField<&fields::getSubCharaLightIntensity>{fields::kSubCharaLightIntensity},
        pp::AccessorValueField<&fields::getFieldObjCharaLightIntensity>{fields::kFieldObjCharaLightIntensity},
        pp::AccessorValueField<&fields::getIsOverwriteSpecularIntensity>{fields::kIsOverwriteSpecularIntensity},
        pp::AccessorValueField<&fields::getSpecularIntensity>{fields::kSpecularIntensity},
        pp::AccessorValueField<&fields::getIsOverwriteHemiLightIntensity>{fields::kIsOverwriteHemiLightIntensity},
        pp::AccessorValueField<&fields::getHemiLightIntensity>{fields::kHemiLightIntensity},
        pp::AccessorValueField<&fields::getIsOverwriteVolumeFog>{fields::kIsOverwriteVolumeFog},
        pp::AccessorValueField<&fields::getVFIsOverwriteLightScale>{fields::kVFIsOverwriteLightScale},
        pp::AccessorValueField<&fields::getVFMainLightScale>{fields::kVFMainLightScale},
        pp::AccessorValueField<&fields::getVFProbeBakeLightScale>{fields::kVFProbeBakeLightScale},
        pp::AccessorValueField<&fields::getVFProbeSkyLightScale>{fields::kVFProbeSkyLightScale},
        pp::AccessorValueField<&fields::getVFProbeBounceLightScale>{fields::kVFProbeBounceLightScale},
        pp::AccessorValueField<&fields::getVFDynamicLightScale>{fields::kVFDynamicLightScale},
        pp::AccessorValueField<&fields::getVFDensityScale1>{fields::kVFDensityScale1},
        pp::AccessorValueField<&fields::getVFIsOverwriteDistanceDensity1>{fields::kVFIsOverwriteDistanceDensity1},
        pp::AccessorValueField<&fields::getVFNearDensity1>{fields::kVFNearDensity1},
        pp::AccessorValueField<&fields::getVFNearFadeStart1>{fields::kVFNearFadeStart1},
        pp::AccessorValueField<&fields::getVFNearFadeEnd1>{fields::kVFNearFadeEnd1},
        pp::AccessorValueField<&fields::getVFFarDensity1>{fields::kVFFarDensity1},
        pp::AccessorValueField<&fields::getVFFarFadeStart1>{fields::kVFFarFadeStart1},
        pp::AccessorValueField<&fields::getVFFarFadeEnd1>{fields::kVFFarFadeEnd1},
        pp::AccessorValueField<&fields::getVFDensityScale2>{fields::kVFDensityScale2},
        pp::AccessorValueField<&fields::getVFIsOverwriteDistanceDensity2>{fields::kVFIsOverwriteDistanceDensity2},
        pp::AccessorValueField<&fields::getVFNearDensity2>{fields::kVFNearDensity2},
        pp::AccessorValueField<&fields::getVFNearFadeStart2>{fields::kVFNearFadeStart2},
        pp::AccessorValueField<&fields::getVFNearFadeEnd2>{fields::kVFNearFadeEnd2},
        pp::AccessorValueField<&fields::getVFFarDensity2>{fields::kVFFarDensity2},
        pp::AccessorValueField<&fields::getVFFarFadeStart2>{fields::kVFFarFadeStart2},
        pp::AccessorValueField<&fields::getVFFarFadeEnd2>{fields::kVFFarFadeEnd2},
        pp::AccessorValueField<&fields::getIsOverwriteWhiteBalance>{fields::kIsOverwriteWhiteBalance},
        pp::AccessorValueField<&fields::getWhiteBalanceTemperature>{fields::kWhiteBalanceTemperature},
        pp::AccessorValueField<&fields::getWhiteBalanceTint>{fields::kWhiteBalanceTint},
        pp::AccessorValueField<&fields::getIsOverwriteBloom>{fields::kIsOverwriteBloom},
        pp::AccessorValueField<&fields::getBloomClampedLuminance>{fields::kBloomClampedLuminance},
        pp::AccessorValueField<&fields::getBloomThreshold>{fields::kBloomThreshold},
        pp::AccessorValueField<&fields::getBloomIntensity>{fields::kBloomIntensity},
        pp::AccessorValueField<&fields::getBloomComposePower>{fields::kBloomComposePower},
        pp::AccessorValueField<&fields::getLocalDepthShadowDgnAoRatio>{fields::kLocalDepthShadowDgnAoRatio},
        pp::AccessorValueField<&fields::getLocalDepthShadowOverwrite>{fields::kLocalDepthShadowOverwrite},
        pp::AccessorValueField<&fields::getLocalDepthShadowBlurWidth>{fields::kLocalDepthShadowBlurWidth},
        pp::AccessorValueField<&fields::getIsOverwriteCaustics>{fields::kIsOverwriteCaustics},
        pp::AccessorValueField<&fields::getCausticsIntensity>{fields::kCausticsIntensity},
        pp::AccessorValueField<&fields::getCausticsReflectionIntensity>{fields::kCausticsReflectionIntensity},
        pp::AccessorValueField<&fields::getCausticsShadowAffectedRatio>{fields::kCausticsShadowAffectedRatio},
        pp::AccessorValueField<&fields::getHighLightsContrast>{fields::kHighLightsContrast},
        pp::AccessorValueField<&fields::getHighlightsThreshold>{fields::kHighlightsThreshold},
        pp::AccessorValueField<&fields::getIsOverwriteWet>{fields::kIsOverwriteWet},
        pp::AccessorValueField<&fields::getHumidityWetRatio>{fields::kHumidityWetRatio});
}

namespace [[gnu::visibility("hidden")]] WmGlobalParamFields {
pp::VisitResult visitBase(WmGlobalParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kOutAreaInTime[] = "OutAreaInTime";
inline constexpr char kOutAreaOutTime[] = "OutAreaOutTime";
inline constexpr char kMoonRiseOffsetMin[] = "MoonRiseOffsetMin";
inline constexpr char kMoonSetOffsetMin[] = "MoonSetOffsetMin";
inline constexpr char kLensFalreStartOffsetMin[] = "LensFalreStartOffsetMin";
inline constexpr char kLensFalreEndOffsetMin[] = "LensFalreEndOffsetMin";
inline constexpr char kLensFalreFadeMin[] = "LensFalreFadeMin";
inline constexpr char kSwitchSunAndMoonLerpMin[] = "SwitchSunAndMoonLerpMin";
inline constexpr char kSoftSwitchSunAndMoonLerpMin[] = "SoftSwitchSunAndMoonLerpMin";
inline constexpr char kRayleighBaseHeigh[] = "Rayleigh_baseHeigh";
inline constexpr char kMieBaseHeight[] = "Mie_baseHeight";
inline constexpr char kMieScatteringCoeff[] = "Mie_scatteringCoeff";
inline constexpr char kMieSymmetricalPropert[] = "Mie_symmetricalPropert";
inline constexpr char kBloomComposeColor[] = "BloomComposeColor";
inline constexpr char kRainFullWetTime[] = "RainFullWetTime";
inline constexpr char kFullDryTime[] = "FullDryTime";
inline constexpr char kLightningFlashProcessRate[] = "LightningFlashProcessRate";
inline constexpr char kLightningFlashEnvRate[] = "LightningFlashEnvRate";
inline constexpr char kLightningFlashImTransRemainTime[] = "LightningFlashImTransRemainTime";
inline constexpr char kIndoorWindMultiplier[] = "IndoorWindMultiplier";
inline constexpr char kStarFadeInStartTime[] = "StarFadeInStartTime";
inline constexpr char kStarFadeInDuration[] = "StarFadeInDuration";
inline constexpr char kStarFadeOutStartTime[] = "StarFadeOutStartTime";
inline constexpr char kStarFadeOutDuration[] = "StarFadeOutDuration";

float& getOutAreaInTime(WmGlobalParam& owner);
float& getOutAreaOutTime(WmGlobalParam& owner);
int& getMoonRiseOffsetMin(WmGlobalParam& owner);
int& getMoonSetOffsetMin(WmGlobalParam& owner);
int& getLensFalreStartOffsetMin(WmGlobalParam& owner);
int& getLensFalreEndOffsetMin(WmGlobalParam& owner);
int& getLensFalreFadeMin(WmGlobalParam& owner);
int& getSwitchSunAndMoonLerpMin(WmGlobalParam& owner);
int& getSoftSwitchSunAndMoonLerpMin(WmGlobalParam& owner);
float& getRayleighBaseHeigh(WmGlobalParam& owner);
float& getMieBaseHeight(WmGlobalParam& owner);
float& getMieScatteringCoeff(WmGlobalParam& owner);
float& getMieSymmetricalPropert(WmGlobalParam& owner);
pp::Color4f& getBloomComposeColor(WmGlobalParam& owner);
float& getRainFullWetTime(WmGlobalParam& owner);
float& getFullDryTime(WmGlobalParam& owner);
pp::Curve& getLightningFlashProcessRate(WmGlobalParam& owner);
pp::Curve& getLightningFlashEnvRate(WmGlobalParam& owner);
float& getLightningFlashImTransRemainTime(WmGlobalParam& owner);
float& getIndoorWindMultiplier(WmGlobalParam& owner);
float& getStarFadeInStartTime(WmGlobalParam& owner);
float& getStarFadeInDuration(WmGlobalParam& owner);
float& getStarFadeOutStartTime(WmGlobalParam& owner);
float& getStarFadeOutDuration(WmGlobalParam& owner);
}  // namespace WmGlobalParamFields

pp::VisitResult visitValues(WmGlobalParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WmGlobalParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getOutAreaInTime>{fields::kOutAreaInTime},
        pp::AccessorValueField<&fields::getOutAreaOutTime>{fields::kOutAreaOutTime},
        pp::AccessorValueField<&fields::getMoonRiseOffsetMin>{fields::kMoonRiseOffsetMin},
        pp::AccessorValueField<&fields::getMoonSetOffsetMin>{fields::kMoonSetOffsetMin},
        pp::AccessorValueField<&fields::getLensFalreStartOffsetMin>{fields::kLensFalreStartOffsetMin},
        pp::AccessorValueField<&fields::getLensFalreEndOffsetMin>{fields::kLensFalreEndOffsetMin},
        pp::AccessorValueField<&fields::getLensFalreFadeMin>{fields::kLensFalreFadeMin},
        pp::AccessorValueField<&fields::getSwitchSunAndMoonLerpMin>{fields::kSwitchSunAndMoonLerpMin},
        pp::AccessorValueField<&fields::getSoftSwitchSunAndMoonLerpMin>{fields::kSoftSwitchSunAndMoonLerpMin},
        pp::AccessorValueField<&fields::getRayleighBaseHeigh>{fields::kRayleighBaseHeigh},
        pp::AccessorValueField<&fields::getMieBaseHeight>{fields::kMieBaseHeight},
        pp::AccessorValueField<&fields::getMieScatteringCoeff>{fields::kMieScatteringCoeff},
        pp::AccessorValueField<&fields::getMieSymmetricalPropert>{fields::kMieSymmetricalPropert},
        pp::AccessorValueField<&fields::getBloomComposeColor>{fields::kBloomComposeColor},
        pp::AccessorValueField<&fields::getRainFullWetTime>{fields::kRainFullWetTime},
        pp::AccessorValueField<&fields::getFullDryTime>{fields::kFullDryTime},
        pp::AccessorValueField<&fields::getLightningFlashProcessRate>{fields::kLightningFlashProcessRate},
        pp::AccessorValueField<&fields::getLightningFlashEnvRate>{fields::kLightningFlashEnvRate},
        pp::AccessorValueField<&fields::getLightningFlashImTransRemainTime>{fields::kLightningFlashImTransRemainTime},
        pp::AccessorValueField<&fields::getIndoorWindMultiplier>{fields::kIndoorWindMultiplier},
        pp::AccessorValueField<&fields::getStarFadeInStartTime>{fields::kStarFadeInStartTime},
        pp::AccessorValueField<&fields::getStarFadeInDuration>{fields::kStarFadeInDuration},
        pp::AccessorValueField<&fields::getStarFadeOutStartTime>{fields::kStarFadeOutStartTime},
        pp::AccessorValueField<&fields::getStarFadeOutDuration>{fields::kStarFadeOutDuration});
}

}  // namespace game::wm
