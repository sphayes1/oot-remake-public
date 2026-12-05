#include "pp/visitors/aglParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] CloudLayerParamFields {
inline constexpr char kIsEnable[] = "IsEnable";
inline constexpr char kBaseTextureNo[] = "BaseTextureNo";
inline constexpr char kNoiseTextureNo[] = "NoiseTextureNo";
inline constexpr char kBCloudTexBlend[] = "BCloudTexBlend";
inline constexpr char kCloudTexBlendRate[] = "CloudTexBlendRate";
inline constexpr char kBaseTextureNoBlend[] = "BaseTextureNoBlend";
inline constexpr char kNoiseTextureNoBlend[] = "NoiseTextureNoBlend";
inline constexpr char kScatterHeight[] = "ScatterHeight";
inline constexpr char kScatterAmb[] = "ScatterAmb";
inline constexpr char kSunOccChkSize[] = "SunOccChkSize";
inline constexpr char kDarkSideNoiseParam[] = "DarkSideNoiseParam";
inline constexpr char kLightSideNoiseParam[] = "LightSideNoiseParam";
inline constexpr char kDebugParam0[] = "DebugParam0";
inline constexpr char kDebugParam1[] = "DebugParam1";
inline constexpr char kDebugParam2[] = "DebugParam2";
inline constexpr char kDebugParam3[] = "DebugParam3";
inline constexpr char kDistotion[] = "Distotion";
inline constexpr char kDensity[] = "Density";
inline constexpr char kNoiseSpeedMaster[] = "NoiseSpeedMaster";
inline constexpr char kNoiseSpeed1X[] = "NoiseSpeed1X";
inline constexpr char kNoiseSpeed1Y[] = "NoiseSpeed1Y";
inline constexpr char kNoiseSpeed2X[] = "NoiseSpeed2X";
inline constexpr char kNoiseSpeed2Y[] = "NoiseSpeed2Y";
inline constexpr char kNoiseScale1[] = "NoiseScale1";
inline constexpr char kNoiseScale2[] = "NoiseScale2";
inline constexpr char kNoiseDensity1[] = "NoiseDensity1";
inline constexpr char kNoiseDensity2[] = "NoiseDensity2";
inline constexpr char kEmbossWidth[] = "EmbossWidth";
inline constexpr char kEmbossDensity[] = "EmbossDensity";
inline constexpr char kHilightPower[] = "HilightPower";
inline constexpr char kShadowPower[] = "ShadowPower";
inline constexpr char kHighlightRange[] = "HighlightRange";
inline constexpr char kHighlightAmbient[] = "HighlightAmbient";
inline constexpr char kAlphaMul[] = "AlphaMul";
inline constexpr char kAlphaThreshold[] = "AlphaThreshold";
inline constexpr char kBacklightColor[] = "BacklightColor";
inline constexpr char kBacklightPower[] = "BacklightPower";
inline constexpr char kBacklightRange[] = "BacklightRange";
inline constexpr char kBacklightParam0[] = "BacklightParam0";
inline constexpr char kBacklightParam1[] = "BacklightParam1";
inline constexpr char kBaseColor[] = "BaseColor";
inline constexpr char kHilightColor[] = "HilightColor";
inline constexpr char kShadowColor[] = "ShadowColor";
inline constexpr char kBaseColorIntensity[] = "BaseColorIntensity";
inline constexpr char kHilightColorIntensity[] = "HilightColorIntensity";
inline constexpr char kShadowColorIntensity[] = "ShadowColorIntensity";
inline constexpr char kBaseTexScale[] = "BaseTexScale";
inline constexpr char kBaseTexScrollSpdX[] = "BaseTexScrollSpdX";
inline constexpr char kBaseTexScrollSpdY[] = "BaseTexScrollSpdY";
inline constexpr char kSkyScale[] = "SkyScale";
inline constexpr char kSkyHeight[] = "SkyHeight";
inline constexpr char kSunPosX[] = "SunPosX";
inline constexpr char kSunPosY[] = "SunPosY";
inline constexpr char kFarUVPow[] = "FarUVPow";
inline constexpr char kFarUVMul[] = "FarUVMul";
inline constexpr char kFarDensityChgStart[] = "FarDensityChgStart";
inline constexpr char kFarDensityChgEnd[] = "FarDensityChgEnd";
inline constexpr char kFarDensityChgPower[] = "FarDensityChgPower";
inline constexpr char kFarAlphaChgStart[] = "FarAlphaChgStart";
inline constexpr char kFarAlphaChgEnd[] = "FarAlphaChgEnd";
inline constexpr char kFarAlphaChgPower[] = "FarAlphaChgPower";
inline constexpr char kFarDistotionChgStart[] = "FarDistotionChgStart";
inline constexpr char kFarDistotionChgEnd[] = "FarDistotionChgEnd";
inline constexpr char kFarDistotionChgPower[] = "FarDistotionChgPower";
inline constexpr char kNearAlphaChgStart[] = "NearAlphaChgStart";
inline constexpr char kNearAlphaChgEnd[] = "NearAlphaChgEnd";
inline constexpr char kNearAlphaChgPower[] = "NearAlphaChgPower";
inline constexpr char kZenithAttenuationDistance[] = "ZenithAttenuationDistance";
inline constexpr char kZenithAttenuationPower[] = "ZenithAttenuationPower";
inline constexpr char kBUseSoftPtcl[] = "BUseSoftPtcl";
inline constexpr char kNLDSoftPtclDistance[] = "NLDSoftPtclDistance";
inline constexpr char kCenterDiscardDistance[] = "CenterDiscardDistance";
inline constexpr char kUseProcedualTexture[] = "UseProcedualTexture";
inline constexpr char kUseScatter[] = "UseScatter";
inline constexpr char kUseDebugDispSun[] = "UseDebugDispSun";
inline constexpr char kIgnoreZOffset[] = "IgnoreZOffset";
inline constexpr char kUseHighVertexBuffer[] = "UseHighVertexBuffer";

bool& getIsEnable(CloudLayerParam& owner);
int& getBaseTextureNo(CloudLayerParam& owner);
int& getNoiseTextureNo(CloudLayerParam& owner);
bool& getBCloudTexBlend(CloudLayerParam& owner);
float& getCloudTexBlendRate(CloudLayerParam& owner);
int& getBaseTextureNoBlend(CloudLayerParam& owner);
int& getNoiseTextureNoBlend(CloudLayerParam& owner);
float& getScatterHeight(CloudLayerParam& owner);
float& getScatterAmb(CloudLayerParam& owner);
float& getSunOccChkSize(CloudLayerParam& owner);
float& getDarkSideNoiseParam(CloudLayerParam& owner);
float& getLightSideNoiseParam(CloudLayerParam& owner);
float& getDebugParam0(CloudLayerParam& owner);
float& getDebugParam1(CloudLayerParam& owner);
float& getDebugParam2(CloudLayerParam& owner);
float& getDebugParam3(CloudLayerParam& owner);
float& getDistotion(CloudLayerParam& owner);
float& getDensity(CloudLayerParam& owner);
float& getNoiseSpeedMaster(CloudLayerParam& owner);
float& getNoiseSpeed1X(CloudLayerParam& owner);
float& getNoiseSpeed1Y(CloudLayerParam& owner);
float& getNoiseSpeed2X(CloudLayerParam& owner);
float& getNoiseSpeed2Y(CloudLayerParam& owner);
float& getNoiseScale1(CloudLayerParam& owner);
float& getNoiseScale2(CloudLayerParam& owner);
float& getNoiseDensity1(CloudLayerParam& owner);
float& getNoiseDensity2(CloudLayerParam& owner);
float& getEmbossWidth(CloudLayerParam& owner);
float& getEmbossDensity(CloudLayerParam& owner);
float& getHilightPower(CloudLayerParam& owner);
float& getShadowPower(CloudLayerParam& owner);
float& getHighlightRange(CloudLayerParam& owner);
float& getHighlightAmbient(CloudLayerParam& owner);
float& getAlphaMul(CloudLayerParam& owner);
float& getAlphaThreshold(CloudLayerParam& owner);
pp::Color4f& getBacklightColor(CloudLayerParam& owner);
float& getBacklightPower(CloudLayerParam& owner);
float& getBacklightRange(CloudLayerParam& owner);
float& getBacklightParam0(CloudLayerParam& owner);
float& getBacklightParam1(CloudLayerParam& owner);
pp::Color4f& getBaseColor(CloudLayerParam& owner);
pp::Color4f& getHilightColor(CloudLayerParam& owner);
pp::Color4f& getShadowColor(CloudLayerParam& owner);
float& getBaseColorIntensity(CloudLayerParam& owner);
float& getHilightColorIntensity(CloudLayerParam& owner);
float& getShadowColorIntensity(CloudLayerParam& owner);
float& getBaseTexScale(CloudLayerParam& owner);
float& getBaseTexScrollSpdX(CloudLayerParam& owner);
float& getBaseTexScrollSpdY(CloudLayerParam& owner);
float& getSkyScale(CloudLayerParam& owner);
float& getSkyHeight(CloudLayerParam& owner);
float& getSunPosX(CloudLayerParam& owner);
float& getSunPosY(CloudLayerParam& owner);
float& getFarUVPow(CloudLayerParam& owner);
float& getFarUVMul(CloudLayerParam& owner);
float& getFarDensityChgStart(CloudLayerParam& owner);
float& getFarDensityChgEnd(CloudLayerParam& owner);
float& getFarDensityChgPower(CloudLayerParam& owner);
float& getFarAlphaChgStart(CloudLayerParam& owner);
float& getFarAlphaChgEnd(CloudLayerParam& owner);
float& getFarAlphaChgPower(CloudLayerParam& owner);
float& getFarDistotionChgStart(CloudLayerParam& owner);
float& getFarDistotionChgEnd(CloudLayerParam& owner);
float& getFarDistotionChgPower(CloudLayerParam& owner);
float& getNearAlphaChgStart(CloudLayerParam& owner);
float& getNearAlphaChgEnd(CloudLayerParam& owner);
float& getNearAlphaChgPower(CloudLayerParam& owner);
float& getZenithAttenuationDistance(CloudLayerParam& owner);
float& getZenithAttenuationPower(CloudLayerParam& owner);
bool& getBUseSoftPtcl(CloudLayerParam& owner);
float& getNLDSoftPtclDistance(CloudLayerParam& owner);
float& getCenterDiscardDistance(CloudLayerParam& owner);
bool& getUseProcedualTexture(CloudLayerParam& owner);
bool& getUseScatter(CloudLayerParam& owner);
bool& getUseDebugDispSun(CloudLayerParam& owner);
bool& getIgnoreZOffset(CloudLayerParam& owner);
bool& getUseHighVertexBuffer(CloudLayerParam& owner);
}  // namespace CloudLayerParamFields

pp::VisitResult visitValues(CloudLayerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CloudLayerParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsEnable>{fields::kIsEnable},
        pp::AccessorValueField<&fields::getBaseTextureNo>{fields::kBaseTextureNo},
        pp::AccessorValueField<&fields::getNoiseTextureNo>{fields::kNoiseTextureNo},
        pp::AccessorValueField<&fields::getBCloudTexBlend>{fields::kBCloudTexBlend},
        pp::AccessorValueField<&fields::getCloudTexBlendRate>{fields::kCloudTexBlendRate},
        pp::AccessorValueField<&fields::getBaseTextureNoBlend>{fields::kBaseTextureNoBlend},
        pp::AccessorValueField<&fields::getNoiseTextureNoBlend>{fields::kNoiseTextureNoBlend},
        pp::AccessorValueField<&fields::getScatterHeight>{fields::kScatterHeight},
        pp::AccessorValueField<&fields::getScatterAmb>{fields::kScatterAmb},
        pp::AccessorValueField<&fields::getSunOccChkSize>{fields::kSunOccChkSize},
        pp::AccessorValueField<&fields::getDarkSideNoiseParam>{fields::kDarkSideNoiseParam},
        pp::AccessorValueField<&fields::getLightSideNoiseParam>{fields::kLightSideNoiseParam},
        pp::AccessorValueField<&fields::getDebugParam0>{fields::kDebugParam0},
        pp::AccessorValueField<&fields::getDebugParam1>{fields::kDebugParam1},
        pp::AccessorValueField<&fields::getDebugParam2>{fields::kDebugParam2},
        pp::AccessorValueField<&fields::getDebugParam3>{fields::kDebugParam3},
        pp::AccessorValueField<&fields::getDistotion>{fields::kDistotion},
        pp::AccessorValueField<&fields::getDensity>{fields::kDensity},
        pp::AccessorValueField<&fields::getNoiseSpeedMaster>{fields::kNoiseSpeedMaster},
        pp::AccessorValueField<&fields::getNoiseSpeed1X>{fields::kNoiseSpeed1X},
        pp::AccessorValueField<&fields::getNoiseSpeed1Y>{fields::kNoiseSpeed1Y},
        pp::AccessorValueField<&fields::getNoiseSpeed2X>{fields::kNoiseSpeed2X},
        pp::AccessorValueField<&fields::getNoiseSpeed2Y>{fields::kNoiseSpeed2Y},
        pp::AccessorValueField<&fields::getNoiseScale1>{fields::kNoiseScale1},
        pp::AccessorValueField<&fields::getNoiseScale2>{fields::kNoiseScale2},
        pp::AccessorValueField<&fields::getNoiseDensity1>{fields::kNoiseDensity1},
        pp::AccessorValueField<&fields::getNoiseDensity2>{fields::kNoiseDensity2},
        pp::AccessorValueField<&fields::getEmbossWidth>{fields::kEmbossWidth},
        pp::AccessorValueField<&fields::getEmbossDensity>{fields::kEmbossDensity},
        pp::AccessorValueField<&fields::getHilightPower>{fields::kHilightPower},
        pp::AccessorValueField<&fields::getShadowPower>{fields::kShadowPower},
        pp::AccessorValueField<&fields::getHighlightRange>{fields::kHighlightRange},
        pp::AccessorValueField<&fields::getHighlightAmbient>{fields::kHighlightAmbient},
        pp::AccessorValueField<&fields::getAlphaMul>{fields::kAlphaMul},
        pp::AccessorValueField<&fields::getAlphaThreshold>{fields::kAlphaThreshold},
        pp::AccessorValueField<&fields::getBacklightColor>{fields::kBacklightColor},
        pp::AccessorValueField<&fields::getBacklightPower>{fields::kBacklightPower},
        pp::AccessorValueField<&fields::getBacklightRange>{fields::kBacklightRange},
        pp::AccessorValueField<&fields::getBacklightParam0>{fields::kBacklightParam0},
        pp::AccessorValueField<&fields::getBacklightParam1>{fields::kBacklightParam1},
        pp::AccessorValueField<&fields::getBaseColor>{fields::kBaseColor},
        pp::AccessorValueField<&fields::getHilightColor>{fields::kHilightColor},
        pp::AccessorValueField<&fields::getShadowColor>{fields::kShadowColor},
        pp::AccessorValueField<&fields::getBaseColorIntensity>{fields::kBaseColorIntensity},
        pp::AccessorValueField<&fields::getHilightColorIntensity>{fields::kHilightColorIntensity},
        pp::AccessorValueField<&fields::getShadowColorIntensity>{fields::kShadowColorIntensity},
        pp::AccessorValueField<&fields::getBaseTexScale>{fields::kBaseTexScale},
        pp::AccessorValueField<&fields::getBaseTexScrollSpdX>{fields::kBaseTexScrollSpdX},
        pp::AccessorValueField<&fields::getBaseTexScrollSpdY>{fields::kBaseTexScrollSpdY},
        pp::AccessorValueField<&fields::getSkyScale>{fields::kSkyScale},
        pp::AccessorValueField<&fields::getSkyHeight>{fields::kSkyHeight},
        pp::AccessorValueField<&fields::getSunPosX>{fields::kSunPosX},
        pp::AccessorValueField<&fields::getSunPosY>{fields::kSunPosY},
        pp::AccessorValueField<&fields::getFarUVPow>{fields::kFarUVPow},
        pp::AccessorValueField<&fields::getFarUVMul>{fields::kFarUVMul},
        pp::AccessorValueField<&fields::getFarDensityChgStart>{fields::kFarDensityChgStart},
        pp::AccessorValueField<&fields::getFarDensityChgEnd>{fields::kFarDensityChgEnd},
        pp::AccessorValueField<&fields::getFarDensityChgPower>{fields::kFarDensityChgPower},
        pp::AccessorValueField<&fields::getFarAlphaChgStart>{fields::kFarAlphaChgStart},
        pp::AccessorValueField<&fields::getFarAlphaChgEnd>{fields::kFarAlphaChgEnd},
        pp::AccessorValueField<&fields::getFarAlphaChgPower>{fields::kFarAlphaChgPower},
        pp::AccessorValueField<&fields::getFarDistotionChgStart>{fields::kFarDistotionChgStart},
        pp::AccessorValueField<&fields::getFarDistotionChgEnd>{fields::kFarDistotionChgEnd},
        pp::AccessorValueField<&fields::getFarDistotionChgPower>{fields::kFarDistotionChgPower},
        pp::AccessorValueField<&fields::getNearAlphaChgStart>{fields::kNearAlphaChgStart},
        pp::AccessorValueField<&fields::getNearAlphaChgEnd>{fields::kNearAlphaChgEnd},
        pp::AccessorValueField<&fields::getNearAlphaChgPower>{fields::kNearAlphaChgPower},
        pp::AccessorValueField<&fields::getZenithAttenuationDistance>{fields::kZenithAttenuationDistance},
        pp::AccessorValueField<&fields::getZenithAttenuationPower>{fields::kZenithAttenuationPower},
        pp::AccessorValueField<&fields::getBUseSoftPtcl>{fields::kBUseSoftPtcl},
        pp::AccessorValueField<&fields::getNLDSoftPtclDistance>{fields::kNLDSoftPtclDistance},
        pp::AccessorValueField<&fields::getCenterDiscardDistance>{fields::kCenterDiscardDistance},
        pp::AccessorValueField<&fields::getUseProcedualTexture>{fields::kUseProcedualTexture},
        pp::AccessorValueField<&fields::getUseScatter>{fields::kUseScatter},
        pp::AccessorValueField<&fields::getUseDebugDispSun>{fields::kUseDebugDispSun},
        pp::AccessorValueField<&fields::getIgnoreZOffset>{fields::kIgnoreZOffset},
        pp::AccessorValueField<&fields::getUseHighVertexBuffer>{fields::kUseHighVertexBuffer});
}

namespace [[gnu::visibility("hidden")]] DepthOfFieldParamFields {
inline constexpr char kLevel[] = "Level";
inline constexpr char kStart[] = "Start";
inline constexpr char kEnd[] = "End";
inline constexpr char kNearEnable[] = "NearEnable";
inline constexpr char kFarEnable[] = "FarEnable";
inline constexpr char kDepthBlur[] = "DepthBlur";
inline constexpr char kEnableVignettingColor[] = "EnableVignettingColor";
inline constexpr char kEnableVignettingBlur[] = "EnableVignettingBlur";
inline constexpr char kEnableVignetting2Shape[] = "EnableVignetting2Shape";
inline constexpr char kEnableColorControl[] = "EnableColorControl";
inline constexpr char kEnableColorReverse[] = "EnableColorReverse";
inline constexpr char kIndirectEnable[] = "IndirectEnable";
inline constexpr char kIndirectDepthCancelenable[] = "IndirectDepthCancelenable";
inline constexpr char kEnableReduceDraw[] = "EnableReduceDraw";
inline constexpr char kFarStart[] = "FarStart";
inline constexpr char kFarEnd[] = "FarEnd";
inline constexpr char kDepthBlurAdd[] = "DepthBlurAdd";
inline constexpr char kSaturateMin[] = "SaturateMin";
inline constexpr char kIndirectTexTrans[] = "IndirectTexTrans";
inline constexpr char kIndirectTexRotate[] = "IndirectTexRotate";
inline constexpr char kIndirectTexScale[] = "IndirectTexScale";
inline constexpr char kIndirectScale[] = "IndirectScale";
inline constexpr char kVignettingBlur[] = "VignettingBlur";
inline constexpr char kVignettingBlend[] = "VignettingBlend";
inline constexpr char kVignettingColor[] = "VignettingColor";
inline constexpr char kFarMulColor[] = "FarMulColor";
inline constexpr char kVignettingShape0Type[] = "VignettingShape0Type";
inline constexpr char kVignettingShape0Range[] = "VignettingShape0Range";
inline constexpr char kVignettingShape0Scale[] = "VignettingShape0Scale";
inline constexpr char kVignettingShape0Trans[] = "VignettingShape0Trans";
inline constexpr char kVignettingShape1Type[] = "VignettingShape1Type";
inline constexpr char kVignettingShape1Range[] = "VignettingShape1Range";
inline constexpr char kVignettingShape1Scale[] = "VignettingShape1Scale";
inline constexpr char kVignettingShape1Trans[] = "VignettingShape1Trans";
inline constexpr char kEnableDofFarMax[] = "EnableDofFarMax";
inline constexpr char kDofFarMax[] = "DofFarMax";
inline constexpr char kEnableIndirectFromFull[] = "EnableIndirectFromFull";
inline constexpr char kEnable[] = "Enable";
inline constexpr char kDoftype[] = "Doftype";
inline constexpr char kMIsUseLensParamInEachView[] = "MIsUseLensParamInEachView";
inline constexpr char kMEnableNearCoc[] = "MEnableNearCoc";
inline constexpr char kMQuality[] = "MQuality";
inline constexpr char kMFNumber[] = "MFNumber";
inline constexpr char kMAperture[] = "MAperture";
inline constexpr char kMFocalDistance[] = "MFocalDistance";
inline constexpr char kMFocalRange[] = "MFocalRange";
inline constexpr char kMMaxCoCSize[] = "MMaxCoCSize";

float& getLevel(DepthOfFieldParam& owner);
float& getStart(DepthOfFieldParam& owner);
float& getEnd(DepthOfFieldParam& owner);
bool& getNearEnable(DepthOfFieldParam& owner);
bool& getFarEnable(DepthOfFieldParam& owner);
bool& getDepthBlur(DepthOfFieldParam& owner);
bool& getEnableVignettingColor(DepthOfFieldParam& owner);
bool& getEnableVignettingBlur(DepthOfFieldParam& owner);
bool& getEnableVignetting2Shape(DepthOfFieldParam& owner);
bool& getEnableColorControl(DepthOfFieldParam& owner);
bool& getEnableColorReverse(DepthOfFieldParam& owner);
bool& getIndirectEnable(DepthOfFieldParam& owner);
bool& getIndirectDepthCancelenable(DepthOfFieldParam& owner);
bool& getEnableReduceDraw(DepthOfFieldParam& owner);
float& getFarStart(DepthOfFieldParam& owner);
float& getFarEnd(DepthOfFieldParam& owner);
float& getDepthBlurAdd(DepthOfFieldParam& owner);
float& getSaturateMin(DepthOfFieldParam& owner);
sead::Vector2f& getIndirectTexTrans(DepthOfFieldParam& owner);
float& getIndirectTexRotate(DepthOfFieldParam& owner);
sead::Vector2f& getIndirectTexScale(DepthOfFieldParam& owner);
float& getIndirectScale(DepthOfFieldParam& owner);
float& getVignettingBlur(DepthOfFieldParam& owner);
int& getVignettingBlend(DepthOfFieldParam& owner);
pp::Color4f& getVignettingColor(DepthOfFieldParam& owner);
pp::Color4f& getFarMulColor(DepthOfFieldParam& owner);
int& getVignettingShape0Type(DepthOfFieldParam& owner);
sead::Vector2f& getVignettingShape0Range(DepthOfFieldParam& owner);
sead::Vector2f& getVignettingShape0Scale(DepthOfFieldParam& owner);
sead::Vector2f& getVignettingShape0Trans(DepthOfFieldParam& owner);
int& getVignettingShape1Type(DepthOfFieldParam& owner);
sead::Vector2f& getVignettingShape1Range(DepthOfFieldParam& owner);
sead::Vector2f& getVignettingShape1Scale(DepthOfFieldParam& owner);
sead::Vector2f& getVignettingShape1Trans(DepthOfFieldParam& owner);
bool& getEnableDofFarMax(DepthOfFieldParam& owner);
float& getDofFarMax(DepthOfFieldParam& owner);
bool& getEnableIndirectFromFull(DepthOfFieldParam& owner);
bool& getEnable(DepthOfFieldParam& owner);
unsigned int& getDoftype(DepthOfFieldParam& owner);
bool& getMIsUseLensParamInEachView(DepthOfFieldParam& owner);
bool& getMEnableNearCoc(DepthOfFieldParam& owner);
unsigned int& getMQuality(DepthOfFieldParam& owner);
float& getMFNumber(DepthOfFieldParam& owner);
float& getMAperture(DepthOfFieldParam& owner);
float& getMFocalDistance(DepthOfFieldParam& owner);
float& getMFocalRange(DepthOfFieldParam& owner);
float& getMMaxCoCSize(DepthOfFieldParam& owner);
}  // namespace DepthOfFieldParamFields

pp::VisitResult visitValues(DepthOfFieldParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DepthOfFieldParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLevel>{fields::kLevel},
        pp::AccessorValueField<&fields::getStart>{fields::kStart},
        pp::AccessorValueField<&fields::getEnd>{fields::kEnd},
        pp::AccessorValueField<&fields::getNearEnable>{fields::kNearEnable},
        pp::AccessorValueField<&fields::getFarEnable>{fields::kFarEnable},
        pp::AccessorValueField<&fields::getDepthBlur>{fields::kDepthBlur},
        pp::AccessorValueField<&fields::getEnableVignettingColor>{fields::kEnableVignettingColor},
        pp::AccessorValueField<&fields::getEnableVignettingBlur>{fields::kEnableVignettingBlur},
        pp::AccessorValueField<&fields::getEnableVignetting2Shape>{fields::kEnableVignetting2Shape},
        pp::AccessorValueField<&fields::getEnableColorControl>{fields::kEnableColorControl},
        pp::AccessorValueField<&fields::getEnableColorReverse>{fields::kEnableColorReverse},
        pp::AccessorValueField<&fields::getIndirectEnable>{fields::kIndirectEnable},
        pp::AccessorValueField<&fields::getIndirectDepthCancelenable>{fields::kIndirectDepthCancelenable},
        pp::AccessorValueField<&fields::getEnableReduceDraw>{fields::kEnableReduceDraw},
        pp::AccessorValueField<&fields::getFarStart>{fields::kFarStart},
        pp::AccessorValueField<&fields::getFarEnd>{fields::kFarEnd},
        pp::AccessorValueField<&fields::getDepthBlurAdd>{fields::kDepthBlurAdd},
        pp::AccessorValueField<&fields::getSaturateMin>{fields::kSaturateMin},
        pp::AccessorValueField<&fields::getIndirectTexTrans>{fields::kIndirectTexTrans},
        pp::AccessorValueField<&fields::getIndirectTexRotate>{fields::kIndirectTexRotate},
        pp::AccessorValueField<&fields::getIndirectTexScale>{fields::kIndirectTexScale},
        pp::AccessorValueField<&fields::getIndirectScale>{fields::kIndirectScale},
        pp::AccessorValueField<&fields::getVignettingBlur>{fields::kVignettingBlur},
        pp::AccessorValueField<&fields::getVignettingBlend>{fields::kVignettingBlend},
        pp::AccessorValueField<&fields::getVignettingColor>{fields::kVignettingColor},
        pp::AccessorValueField<&fields::getFarMulColor>{fields::kFarMulColor},
        pp::AccessorValueField<&fields::getVignettingShape0Type>{fields::kVignettingShape0Type},
        pp::AccessorValueField<&fields::getVignettingShape0Range>{fields::kVignettingShape0Range},
        pp::AccessorValueField<&fields::getVignettingShape0Scale>{fields::kVignettingShape0Scale},
        pp::AccessorValueField<&fields::getVignettingShape0Trans>{fields::kVignettingShape0Trans},
        pp::AccessorValueField<&fields::getVignettingShape1Type>{fields::kVignettingShape1Type},
        pp::AccessorValueField<&fields::getVignettingShape1Range>{fields::kVignettingShape1Range},
        pp::AccessorValueField<&fields::getVignettingShape1Scale>{fields::kVignettingShape1Scale},
        pp::AccessorValueField<&fields::getVignettingShape1Trans>{fields::kVignettingShape1Trans},
        pp::AccessorValueField<&fields::getEnableDofFarMax>{fields::kEnableDofFarMax},
        pp::AccessorValueField<&fields::getDofFarMax>{fields::kDofFarMax},
        pp::AccessorValueField<&fields::getEnableIndirectFromFull>{fields::kEnableIndirectFromFull},
        pp::AccessorValueField<&fields::getEnable>{fields::kEnable},
        pp::AccessorValueField<&fields::getDoftype>{fields::kDoftype},
        pp::AccessorValueField<&fields::getMIsUseLensParamInEachView>{fields::kMIsUseLensParamInEachView},
        pp::AccessorValueField<&fields::getMEnableNearCoc>{fields::kMEnableNearCoc},
        pp::AccessorValueField<&fields::getMQuality>{fields::kMQuality},
        pp::AccessorValueField<&fields::getMFNumber>{fields::kMFNumber},
        pp::AccessorValueField<&fields::getMAperture>{fields::kMAperture},
        pp::AccessorValueField<&fields::getMFocalDistance>{fields::kMFocalDistance},
        pp::AccessorValueField<&fields::getMFocalRange>{fields::kMFocalRange},
        pp::AccessorValueField<&fields::getMMaxCoCSize>{fields::kMMaxCoCSize});
}

namespace [[gnu::visibility("hidden")]] FilterAAParamFields {
inline constexpr char kAntialiasType[] = "AntialiasType";
inline constexpr char kEnable[] = "Enable";
inline constexpr char kFxaaDetectEdgeQa[] = "FxaaDetectEdgeQa";
inline constexpr char kFxaaFetchtQa[] = "FxaaFetchtQa";
inline constexpr char kSubpixParam[] = "SubpixParam";
inline constexpr char kMaxSpan[] = "MaxSpan";
inline constexpr char kSpanMultiply[] = "SpanMultiply";
inline constexpr char kSpanMinimum[] = "SpanMinimum";
inline constexpr char kFxaaReprojection[] = "FxaaReprojection";
inline constexpr char kFxaaReprojectionMoveLimit[] = "FxaaReprojectionMoveLimit";
inline constexpr char kSmaaVariation[] = "SmaaVariation";
inline constexpr char kSmaaDetectEdgeQa[] = "SmaaDetectEdgeQa";
inline constexpr char kSmaaLineDetectQa[] = "SmaaLineDetectQa";
inline constexpr char kSmaaLineDetectTh[] = "SmaaLineDetectTh";
inline constexpr char kSmaaLineDetectLocalAdopt[] = "SmaaLineDetectLocalAdopt";
inline constexpr char kSmaaWeightCalcQa[] = "SmaaWeightCalcQa";
inline constexpr char kSmaaVelocityPenaltyScale[] = "SmaaVelocityPenaltyScale";
inline constexpr char kDepthMaskFunc[] = "DepthMaskFunc";
inline constexpr char kDepthMaskReference[] = "DepthMaskReference";

int& getAntialiasType(FilterAAParam& owner);
bool& getEnable(FilterAAParam& owner);
int& getFxaaDetectEdgeQa(FilterAAParam& owner);
int& getFxaaFetchtQa(FilterAAParam& owner);
float& getSubpixParam(FilterAAParam& owner);
float& getMaxSpan(FilterAAParam& owner);
float& getSpanMultiply(FilterAAParam& owner);
float& getSpanMinimum(FilterAAParam& owner);
bool& getFxaaReprojection(FilterAAParam& owner);
float& getFxaaReprojectionMoveLimit(FilterAAParam& owner);
int& getSmaaVariation(FilterAAParam& owner);
int& getSmaaDetectEdgeQa(FilterAAParam& owner);
int& getSmaaLineDetectQa(FilterAAParam& owner);
float& getSmaaLineDetectTh(FilterAAParam& owner);
float& getSmaaLineDetectLocalAdopt(FilterAAParam& owner);
int& getSmaaWeightCalcQa(FilterAAParam& owner);
float& getSmaaVelocityPenaltyScale(FilterAAParam& owner);
unsigned int& getDepthMaskFunc(FilterAAParam& owner);
float& getDepthMaskReference(FilterAAParam& owner);
}  // namespace FilterAAParamFields

pp::VisitResult visitValues(FilterAAParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FilterAAParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAntialiasType>{fields::kAntialiasType},
        pp::AccessorValueField<&fields::getEnable>{fields::kEnable},
        pp::AccessorValueField<&fields::getFxaaDetectEdgeQa>{fields::kFxaaDetectEdgeQa},
        pp::AccessorValueField<&fields::getFxaaFetchtQa>{fields::kFxaaFetchtQa},
        pp::AccessorValueField<&fields::getSubpixParam>{fields::kSubpixParam},
        pp::AccessorValueField<&fields::getMaxSpan>{fields::kMaxSpan},
        pp::AccessorValueField<&fields::getSpanMultiply>{fields::kSpanMultiply},
        pp::AccessorValueField<&fields::getSpanMinimum>{fields::kSpanMinimum},
        pp::AccessorValueField<&fields::getFxaaReprojection>{fields::kFxaaReprojection},
        pp::AccessorValueField<&fields::getFxaaReprojectionMoveLimit>{fields::kFxaaReprojectionMoveLimit},
        pp::AccessorValueField<&fields::getSmaaVariation>{fields::kSmaaVariation},
        pp::AccessorValueField<&fields::getSmaaDetectEdgeQa>{fields::kSmaaDetectEdgeQa},
        pp::AccessorValueField<&fields::getSmaaLineDetectQa>{fields::kSmaaLineDetectQa},
        pp::AccessorValueField<&fields::getSmaaLineDetectTh>{fields::kSmaaLineDetectTh},
        pp::AccessorValueField<&fields::getSmaaLineDetectLocalAdopt>{fields::kSmaaLineDetectLocalAdopt},
        pp::AccessorValueField<&fields::getSmaaWeightCalcQa>{fields::kSmaaWeightCalcQa},
        pp::AccessorValueField<&fields::getSmaaVelocityPenaltyScale>{fields::kSmaaVelocityPenaltyScale},
        pp::AccessorValueField<&fields::getDepthMaskFunc>{fields::kDepthMaskFunc},
        pp::AccessorValueField<&fields::getDepthMaskReference>{fields::kDepthMaskReference});
}

namespace [[gnu::visibility("hidden")]] ProjectorParamFields {
pp::VisitResult visitBase(ProjectorParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kProjType[] = "ProjType";
inline constexpr char kViewPos[] = "ViewPos";
inline constexpr char kViewAt[] = "ViewAt";
inline constexpr char kViewUp[] = "ViewUp";
inline constexpr char kNear[] = "Near";
inline constexpr char kFar[] = "Far";
inline constexpr char kAspect[] = "Aspect";
inline constexpr char kFovy[] = "Fovy";
inline constexpr char kHeight[] = "Height";

int& getProjType(ProjectorParam& owner);
sead::Vector3f& getViewPos(ProjectorParam& owner);
sead::Vector3f& getViewAt(ProjectorParam& owner);
sead::Vector3f& getViewUp(ProjectorParam& owner);
float& getNear(ProjectorParam& owner);
float& getFar(ProjectorParam& owner);
float& getAspect(ProjectorParam& owner);
float& getFovy(ProjectorParam& owner);
float& getHeight(ProjectorParam& owner);
}  // namespace ProjectorParamFields

pp::VisitResult visitValues(ProjectorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ProjectorParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getProjType>{fields::kProjType},
        pp::AccessorValueField<&fields::getViewPos>{fields::kViewPos},
        pp::AccessorValueField<&fields::getViewAt>{fields::kViewAt},
        pp::AccessorValueField<&fields::getViewUp>{fields::kViewUp},
        pp::AccessorValueField<&fields::getNear>{fields::kNear},
        pp::AccessorValueField<&fields::getFar>{fields::kFar},
        pp::AccessorValueField<&fields::getAspect>{fields::kAspect},
        pp::AccessorValueField<&fields::getFovy>{fields::kFovy},
        pp::AccessorValueField<&fields::getHeight>{fields::kHeight});
}

namespace [[gnu::visibility("hidden")]] ShadowPrePassParamFields {
inline constexpr char kIsEnable[] = "IsEnable";
inline constexpr char kResolutionMode[] = "ResolutionMode";
inline constexpr char kScreenSpaceBlurType[] = "ScreenSpaceBlurType";
inline constexpr char kScreenSpaceBlurWidth[] = "ScreenSpaceBlurWidth";
inline constexpr char kMScreenSpaceBlurRepNum[] = "MScreenSpaceBlurRepNum";
inline constexpr char kPcfWidth[] = "PcfWidth";
inline constexpr char kIsUseStaticDepthShadow[] = "IsUseStaticDepthShadow";
inline constexpr char kIsUseUpdatableStaticDepthShadow[] = "IsUseUpdatableStaticDepthShadow";
inline constexpr char kIsUseDecalAo[] = "IsUseDecalAo";
inline constexpr char kIsUseDecalTrailSignedR[] = "IsUseDecalTrailSignedR";
inline constexpr char kIsUseDecalTrailSignedB[] = "IsUseDecalTrailSignedB";
inline constexpr char kIsUseFarFade[] = "IsUseFarFade";
inline constexpr char kDynamicShadowFarFadeStart[] = "DynamicShadowFarFadeStart";
inline constexpr char kDynamicShadowFarFadeEnd[] = "DynamicShadowFarFadeEnd";
inline constexpr char kStaticShadowFarFadeStart[] = "StaticShadowFarFadeStart";
inline constexpr char kStaticShadowFarFadeEnd[] = "StaticShadowFarFadeEnd";
inline constexpr char kIsUseDepth2Normal[] = "IsUseDepth2Normal";
inline constexpr char kIsUseDepth2NormalBlur[] = "IsUseDepth2NormalBlur";
inline constexpr char kNormal2ShadowRatio[] = "Normal2ShadowRatio";
inline constexpr char kNormal2ShadowMul[] = "Normal2ShadowMul";
inline constexpr char kFaceNormalBias[] = "FaceNormalBias";
inline constexpr char kIsUseMipLevelBlur[] = "IsUseMipLevelBlur";
inline constexpr char kIsUseMipLevelBlurReduce[] = "IsUseMipLevelBlurReduce";
inline constexpr char kMipBlurWidth[] = "MipBlurWidth";
inline constexpr char kMipBlurRepNum[] = "MipBlurRepNum";
inline constexpr char kIsUsePreCombSsao[] = "IsUsePreCombSsao";
inline constexpr char kIsUseFarDepthTest[] = "IsUseFarDepthTest";
inline constexpr char kIsFarDepthTestDist[] = "IsFarDepthTestDist";
inline constexpr char kIsPcfShaderType[] = "IsPcfShaderType";
inline constexpr char kIsPcfSampleNum[] = "IsPcfSampleNum";

bool& getIsEnable(ShadowPrePassParam& owner);
int& getResolutionMode(ShadowPrePassParam& owner);
int& getScreenSpaceBlurType(ShadowPrePassParam& owner);
int& getScreenSpaceBlurWidth(ShadowPrePassParam& owner);
int& getMScreenSpaceBlurRepNum(ShadowPrePassParam& owner);
float& getPcfWidth(ShadowPrePassParam& owner);
bool& getIsUseStaticDepthShadow(ShadowPrePassParam& owner);
bool& getIsUseUpdatableStaticDepthShadow(ShadowPrePassParam& owner);
bool& getIsUseDecalAo(ShadowPrePassParam& owner);
bool& getIsUseDecalTrailSignedR(ShadowPrePassParam& owner);
bool& getIsUseDecalTrailSignedB(ShadowPrePassParam& owner);
bool& getIsUseFarFade(ShadowPrePassParam& owner);
float& getDynamicShadowFarFadeStart(ShadowPrePassParam& owner);
float& getDynamicShadowFarFadeEnd(ShadowPrePassParam& owner);
float& getStaticShadowFarFadeStart(ShadowPrePassParam& owner);
float& getStaticShadowFarFadeEnd(ShadowPrePassParam& owner);
bool& getIsUseDepth2Normal(ShadowPrePassParam& owner);
bool& getIsUseDepth2NormalBlur(ShadowPrePassParam& owner);
float& getNormal2ShadowRatio(ShadowPrePassParam& owner);
float& getNormal2ShadowMul(ShadowPrePassParam& owner);
float& getFaceNormalBias(ShadowPrePassParam& owner);
bool& getIsUseMipLevelBlur(ShadowPrePassParam& owner);
bool& getIsUseMipLevelBlurReduce(ShadowPrePassParam& owner);
int& getMipBlurWidth(ShadowPrePassParam& owner);
int& getMipBlurRepNum(ShadowPrePassParam& owner);
bool& getIsUsePreCombSsao(ShadowPrePassParam& owner);
bool& getIsUseFarDepthTest(ShadowPrePassParam& owner);
float& getIsFarDepthTestDist(ShadowPrePassParam& owner);
int& getIsPcfShaderType(ShadowPrePassParam& owner);
int& getIsPcfSampleNum(ShadowPrePassParam& owner);
}  // namespace ShadowPrePassParamFields

pp::VisitResult visitValues(ShadowPrePassParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShadowPrePassParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsEnable>{fields::kIsEnable},
        pp::AccessorValueField<&fields::getResolutionMode>{fields::kResolutionMode},
        pp::AccessorValueField<&fields::getScreenSpaceBlurType>{fields::kScreenSpaceBlurType},
        pp::AccessorValueField<&fields::getScreenSpaceBlurWidth>{fields::kScreenSpaceBlurWidth},
        pp::AccessorValueField<&fields::getMScreenSpaceBlurRepNum>{fields::kMScreenSpaceBlurRepNum},
        pp::AccessorValueField<&fields::getPcfWidth>{fields::kPcfWidth},
        pp::AccessorValueField<&fields::getIsUseStaticDepthShadow>{fields::kIsUseStaticDepthShadow},
        pp::AccessorValueField<&fields::getIsUseUpdatableStaticDepthShadow>{fields::kIsUseUpdatableStaticDepthShadow},
        pp::AccessorValueField<&fields::getIsUseDecalAo>{fields::kIsUseDecalAo},
        pp::AccessorValueField<&fields::getIsUseDecalTrailSignedR>{fields::kIsUseDecalTrailSignedR},
        pp::AccessorValueField<&fields::getIsUseDecalTrailSignedB>{fields::kIsUseDecalTrailSignedB},
        pp::AccessorValueField<&fields::getIsUseFarFade>{fields::kIsUseFarFade},
        pp::AccessorValueField<&fields::getDynamicShadowFarFadeStart>{fields::kDynamicShadowFarFadeStart},
        pp::AccessorValueField<&fields::getDynamicShadowFarFadeEnd>{fields::kDynamicShadowFarFadeEnd},
        pp::AccessorValueField<&fields::getStaticShadowFarFadeStart>{fields::kStaticShadowFarFadeStart},
        pp::AccessorValueField<&fields::getStaticShadowFarFadeEnd>{fields::kStaticShadowFarFadeEnd},
        pp::AccessorValueField<&fields::getIsUseDepth2Normal>{fields::kIsUseDepth2Normal},
        pp::AccessorValueField<&fields::getIsUseDepth2NormalBlur>{fields::kIsUseDepth2NormalBlur},
        pp::AccessorValueField<&fields::getNormal2ShadowRatio>{fields::kNormal2ShadowRatio},
        pp::AccessorValueField<&fields::getNormal2ShadowMul>{fields::kNormal2ShadowMul},
        pp::AccessorValueField<&fields::getFaceNormalBias>{fields::kFaceNormalBias},
        pp::AccessorValueField<&fields::getIsUseMipLevelBlur>{fields::kIsUseMipLevelBlur},
        pp::AccessorValueField<&fields::getIsUseMipLevelBlurReduce>{fields::kIsUseMipLevelBlurReduce},
        pp::AccessorValueField<&fields::getMipBlurWidth>{fields::kMipBlurWidth},
        pp::AccessorValueField<&fields::getMipBlurRepNum>{fields::kMipBlurRepNum},
        pp::AccessorValueField<&fields::getIsUsePreCombSsao>{fields::kIsUsePreCombSsao},
        pp::AccessorValueField<&fields::getIsUseFarDepthTest>{fields::kIsUseFarDepthTest},
        pp::AccessorValueField<&fields::getIsFarDepthTestDist>{fields::kIsFarDepthTestDist},
        pp::AccessorValueField<&fields::getIsPcfShaderType>{fields::kIsPcfShaderType},
        pp::AccessorValueField<&fields::getIsPcfSampleNum>{fields::kIsPcfSampleNum});
}

namespace [[gnu::visibility("hidden")]] SkyParamFields {
inline constexpr char kVersion[] = "Version";
inline constexpr char kStaticRayleighBaseHeight[] = "StaticRayleighBaseHeight";
inline constexpr char kStaticRayleighScatteringCoeff[] = "StaticRayleighScatteringCoeff";
inline constexpr char kStaticMieBaseHeight[] = "StaticMieBaseHeight";
inline constexpr char kStaticMieScatteringCoeff[] = "StaticMieScatteringCoeff";
inline constexpr char kStaticMieSymmetricalProp[] = "StaticMieSymmetricalProp";
inline constexpr char kDynamicRayleighAmplifier[] = "DynamicRayleighAmplifier";
inline constexpr char kDynamicMieSymmetricalProp[] = "DynamicMieSymmetricalProp";
inline constexpr char kDynamicMieAmplifier[] = "DynamicMieAmplifier";
inline constexpr char kDynamicColor[] = "DynamicColor";
inline constexpr char kDynamicColorIntensity[] = "DynamicColorIntensity";
inline constexpr char kDynamicModifySunColor[] = "DynamicModifySunColor";
inline constexpr char kArbitraryColor0[] = "ArbitraryColor0";
inline constexpr char kArbitraryColor6[] = "ArbitraryColor6";
inline constexpr char kArbitraryColor12[] = "ArbitraryColor12";
inline constexpr char kArbitraryColorZenithA[] = "ArbitraryColorZenithA";
inline constexpr char kArbitraryColorZenithB[] = "ArbitraryColorZenithB";
inline constexpr char kArbitraryColorZenithC[] = "ArbitraryColorZenithC";
inline constexpr char kArbitraryColorZenithD[] = "ArbitraryColorZenithD";
inline constexpr char kScatterFogNear[] = "ScatterFogNear";
inline constexpr char kScatterFogFar[] = "ScatterFogFar";
inline constexpr char kScatterFogDensity[] = "ScatterFogDensity";
inline constexpr char kScatterFogAtten[] = "ScatterFogAtten";
inline constexpr char kScatterFogHorz[] = "ScatterFogHorz";
inline constexpr char kAdhocFogNear[] = "AdhocFogNear";
inline constexpr char kAdhocFogFar[] = "AdhocFogFar";
inline constexpr char kAdhocFogAttenGrd[] = "AdhocFogAttenGrd";
inline constexpr char kAdhocFogAttenSky[] = "AdhocFogAttenSky";
inline constexpr char kAdhocFogAttenMinscaleSky[] = "AdhocFogAttenMinscaleSky";
inline constexpr char kAdhocFogColor[] = "AdhocFogColor";
inline constexpr char kRenderSunIntensity[] = "RenderSunIntensity";
inline constexpr char kRenderSunSize[] = "RenderSunSize";
inline constexpr char kRenderSunLerp[] = "RenderSunLerp";
inline constexpr char kGroundColor[] = "GroundColor";
inline constexpr char kRadiusGround[] = "RadiusGround";
inline constexpr char kRadiusAtmosphere[] = "RadiusAtmosphere";
inline constexpr char kAltitudeOffset[] = "AltitudeOffset";
inline constexpr char kPostfxViewDirYOffset[] = "PostfxViewDirYOffset";
inline constexpr char kPostfxZenithAngleScale[] = "PostfxZenithAngleScale";
inline constexpr char kFlg[] = "Flg";
inline constexpr char kRayleighBaseHeight[] = "RayleighBaseHeight";
inline constexpr char kMieBaseHeight[] = "MieBaseHeight";
inline constexpr char kMieScatteringCoeff[] = "MieScatteringCoeff";
inline constexpr char kMieSymmetricalProp[] = "MieSymmetricalProp";
inline constexpr char kRayleighAmplifierRendering[] = "RayleighAmplifierRendering";
inline constexpr char kMieSymmetricalPropRendering[] = "MieSymmetricalPropRendering";
inline constexpr char kMieAmplifierRendering[] = "MieAmplifierRendering";
inline constexpr char kSunColor[] = "SunColor";

int& getVersion(SkyParam& owner);
float& getStaticRayleighBaseHeight(SkyParam& owner);
sead::Vector3f& getStaticRayleighScatteringCoeff(SkyParam& owner);
float& getStaticMieBaseHeight(SkyParam& owner);
float& getStaticMieScatteringCoeff(SkyParam& owner);
float& getStaticMieSymmetricalProp(SkyParam& owner);
float& getDynamicRayleighAmplifier(SkyParam& owner);
float& getDynamicMieSymmetricalProp(SkyParam& owner);
float& getDynamicMieAmplifier(SkyParam& owner);
pp::Color4f& getDynamicColor(SkyParam& owner);
float& getDynamicColorIntensity(SkyParam& owner);
bool& getDynamicModifySunColor(SkyParam& owner);
pp::Color4f& getArbitraryColor0(SkyParam& owner);
pp::Color4f& getArbitraryColor6(SkyParam& owner);
pp::Color4f& getArbitraryColor12(SkyParam& owner);
pp::Color4f& getArbitraryColorZenithA(SkyParam& owner);
pp::Color4f& getArbitraryColorZenithB(SkyParam& owner);
pp::Color4f& getArbitraryColorZenithC(SkyParam& owner);
pp::Color4f& getArbitraryColorZenithD(SkyParam& owner);
float& getScatterFogNear(SkyParam& owner);
float& getScatterFogFar(SkyParam& owner);
float& getScatterFogDensity(SkyParam& owner);
float& getScatterFogAtten(SkyParam& owner);
float& getScatterFogHorz(SkyParam& owner);
float& getAdhocFogNear(SkyParam& owner);
float& getAdhocFogFar(SkyParam& owner);
float& getAdhocFogAttenGrd(SkyParam& owner);
float& getAdhocFogAttenSky(SkyParam& owner);
float& getAdhocFogAttenMinscaleSky(SkyParam& owner);
pp::Color4f& getAdhocFogColor(SkyParam& owner);
float& getRenderSunIntensity(SkyParam& owner);
float& getRenderSunSize(SkyParam& owner);
float& getRenderSunLerp(SkyParam& owner);
pp::Color4f& getGroundColor(SkyParam& owner);
float& getRadiusGround(SkyParam& owner);
float& getRadiusAtmosphere(SkyParam& owner);
float& getAltitudeOffset(SkyParam& owner);
float& getPostfxViewDirYOffset(SkyParam& owner);
float& getPostfxZenithAngleScale(SkyParam& owner);
unsigned int& getFlg(SkyParam& owner);
float& getRayleighBaseHeight(SkyParam& owner);
float& getMieBaseHeight(SkyParam& owner);
float& getMieScatteringCoeff(SkyParam& owner);
float& getMieSymmetricalProp(SkyParam& owner);
float& getRayleighAmplifierRendering(SkyParam& owner);
float& getMieSymmetricalPropRendering(SkyParam& owner);
float& getMieAmplifierRendering(SkyParam& owner);
pp::Color4f& getSunColor(SkyParam& owner);
}  // namespace SkyParamFields

pp::VisitResult visitValues(SkyParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SkyParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getVersion>{fields::kVersion},
        pp::AccessorValueField<&fields::getStaticRayleighBaseHeight>{fields::kStaticRayleighBaseHeight},
        pp::AccessorValueField<&fields::getStaticRayleighScatteringCoeff>{fields::kStaticRayleighScatteringCoeff},
        pp::AccessorValueField<&fields::getStaticMieBaseHeight>{fields::kStaticMieBaseHeight},
        pp::AccessorValueField<&fields::getStaticMieScatteringCoeff>{fields::kStaticMieScatteringCoeff},
        pp::AccessorValueField<&fields::getStaticMieSymmetricalProp>{fields::kStaticMieSymmetricalProp},
        pp::AccessorValueField<&fields::getDynamicRayleighAmplifier>{fields::kDynamicRayleighAmplifier},
        pp::AccessorValueField<&fields::getDynamicMieSymmetricalProp>{fields::kDynamicMieSymmetricalProp},
        pp::AccessorValueField<&fields::getDynamicMieAmplifier>{fields::kDynamicMieAmplifier},
        pp::AccessorValueField<&fields::getDynamicColor>{fields::kDynamicColor},
        pp::AccessorValueField<&fields::getDynamicColorIntensity>{fields::kDynamicColorIntensity},
        pp::AccessorValueField<&fields::getDynamicModifySunColor>{fields::kDynamicModifySunColor},
        pp::AccessorValueField<&fields::getArbitraryColor0>{fields::kArbitraryColor0},
        pp::AccessorValueField<&fields::getArbitraryColor6>{fields::kArbitraryColor6},
        pp::AccessorValueField<&fields::getArbitraryColor12>{fields::kArbitraryColor12},
        pp::AccessorValueField<&fields::getArbitraryColorZenithA>{fields::kArbitraryColorZenithA},
        pp::AccessorValueField<&fields::getArbitraryColorZenithB>{fields::kArbitraryColorZenithB},
        pp::AccessorValueField<&fields::getArbitraryColorZenithC>{fields::kArbitraryColorZenithC},
        pp::AccessorValueField<&fields::getArbitraryColorZenithD>{fields::kArbitraryColorZenithD},
        pp::AccessorValueField<&fields::getScatterFogNear>{fields::kScatterFogNear},
        pp::AccessorValueField<&fields::getScatterFogFar>{fields::kScatterFogFar},
        pp::AccessorValueField<&fields::getScatterFogDensity>{fields::kScatterFogDensity},
        pp::AccessorValueField<&fields::getScatterFogAtten>{fields::kScatterFogAtten},
        pp::AccessorValueField<&fields::getScatterFogHorz>{fields::kScatterFogHorz},
        pp::AccessorValueField<&fields::getAdhocFogNear>{fields::kAdhocFogNear},
        pp::AccessorValueField<&fields::getAdhocFogFar>{fields::kAdhocFogFar},
        pp::AccessorValueField<&fields::getAdhocFogAttenGrd>{fields::kAdhocFogAttenGrd},
        pp::AccessorValueField<&fields::getAdhocFogAttenSky>{fields::kAdhocFogAttenSky},
        pp::AccessorValueField<&fields::getAdhocFogAttenMinscaleSky>{fields::kAdhocFogAttenMinscaleSky},
        pp::AccessorValueField<&fields::getAdhocFogColor>{fields::kAdhocFogColor},
        pp::AccessorValueField<&fields::getRenderSunIntensity>{fields::kRenderSunIntensity},
        pp::AccessorValueField<&fields::getRenderSunSize>{fields::kRenderSunSize},
        pp::AccessorValueField<&fields::getRenderSunLerp>{fields::kRenderSunLerp},
        pp::AccessorValueField<&fields::getGroundColor>{fields::kGroundColor},
        pp::AccessorValueField<&fields::getRadiusGround>{fields::kRadiusGround},
        pp::AccessorValueField<&fields::getRadiusAtmosphere>{fields::kRadiusAtmosphere},
        pp::AccessorValueField<&fields::getAltitudeOffset>{fields::kAltitudeOffset},
        pp::AccessorValueField<&fields::getPostfxViewDirYOffset>{fields::kPostfxViewDirYOffset},
        pp::AccessorValueField<&fields::getPostfxZenithAngleScale>{fields::kPostfxZenithAngleScale},
        pp::AccessorValueField<&fields::getFlg>{fields::kFlg},
        pp::AccessorValueField<&fields::getRayleighBaseHeight>{fields::kRayleighBaseHeight},
        pp::AccessorValueField<&fields::getMieBaseHeight>{fields::kMieBaseHeight},
        pp::AccessorValueField<&fields::getMieScatteringCoeff>{fields::kMieScatteringCoeff},
        pp::AccessorValueField<&fields::getMieSymmetricalProp>{fields::kMieSymmetricalProp},
        pp::AccessorValueField<&fields::getRayleighAmplifierRendering>{fields::kRayleighAmplifierRendering},
        pp::AccessorValueField<&fields::getMieSymmetricalPropRendering>{fields::kMieSymmetricalPropRendering},
        pp::AccessorValueField<&fields::getMieAmplifierRendering>{fields::kMieAmplifierRendering},
        pp::AccessorValueField<&fields::getSunColor>{fields::kSunColor});
}

namespace [[gnu::visibility("hidden")]] SpotLightParamFields {
pp::VisitResult visitBase(SpotLightParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDiffuseColor[] = "DiffuseColor";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kLength[] = "Length";
inline constexpr char kSourceRadius[] = "SourceRadius";
inline constexpr char kDirection[] = "Direction";
inline constexpr char kPosition[] = "Position";
inline constexpr char kAngle[] = "Angle";
inline constexpr char kAnglePenumbra[] = "AnglePenumbra";
inline constexpr char kAngleDamp[] = "AngleDamp";
inline constexpr char kDistDamp[] = "DistDamp";
inline constexpr char kIsEnableShadow[] = "IsEnableShadow";

pp::Color4f& getDiffuseColor(SpotLightParam& owner);
float& getIntensity(SpotLightParam& owner);
float& getLength(SpotLightParam& owner);
float& getSourceRadius(SpotLightParam& owner);
sead::Vector3f& getDirection(SpotLightParam& owner);
sead::Vector3f& getPosition(SpotLightParam& owner);
float& getAngle(SpotLightParam& owner);
float& getAnglePenumbra(SpotLightParam& owner);
float& getAngleDamp(SpotLightParam& owner);
float& getDistDamp(SpotLightParam& owner);
bool& getIsEnableShadow(SpotLightParam& owner);
}  // namespace SpotLightParamFields

pp::VisitResult visitValues(SpotLightParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SpotLightParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDiffuseColor>{fields::kDiffuseColor},
        pp::AccessorValueField<&fields::getIntensity>{fields::kIntensity},
        pp::AccessorValueField<&fields::getLength>{fields::kLength},
        pp::AccessorValueField<&fields::getSourceRadius>{fields::kSourceRadius},
        pp::AccessorValueField<&fields::getDirection>{fields::kDirection},
        pp::AccessorValueField<&fields::getPosition>{fields::kPosition},
        pp::AccessorValueField<&fields::getAngle>{fields::kAngle},
        pp::AccessorValueField<&fields::getAnglePenumbra>{fields::kAnglePenumbra},
        pp::AccessorValueField<&fields::getAngleDamp>{fields::kAngleDamp},
        pp::AccessorValueField<&fields::getDistDamp>{fields::kDistDamp},
        pp::AccessorValueField<&fields::getIsEnableShadow>{fields::kIsEnableShadow});
}

}  // namespace agl
