#include "agl/aglGraphicsValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] CloudParamKeys {
inline constexpr char kIsEnable[] = "IsEnable";
inline constexpr char kIsDrawReduceBuffer[] = "IsDrawReduceBuffer";
inline constexpr char kIsDisableFarClip[] = "IsDisableFarClip";
inline constexpr char kIsDisableDepthTest[] = "IsDisableDepthTest";
inline constexpr char kIsSyncSunPosition[] = "IsSyncSunPosition";
inline constexpr char kDrawOrder[] = "DrawOrder";
inline constexpr char kCloudColorScale[] = "CloudColorScale";
inline constexpr char kFogColor[] = "FogColor";
inline constexpr char kFogNear[] = "FogNear";
inline constexpr char kFogFar[] = "FogFar";
inline constexpr char kAttenuationForSky[] = "AttenuationForSky";
inline constexpr char kSunOccBufSize[] = "SunOccBufSize";
}  // namespace CloudParamKeys

pp::VisitResult CloudParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = CloudParam;
    namespace keys = CloudParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsEnable>{keys::kIsEnable},
        pp::ValueField<&Self::getIsDrawReduceBuffer>{keys::kIsDrawReduceBuffer},
        pp::ValueField<&Self::getIsDisableFarClip>{keys::kIsDisableFarClip},
        pp::ValueField<&Self::getIsDisableDepthTest>{keys::kIsDisableDepthTest},
        pp::ValueField<&Self::getIsSyncSunPosition>{keys::kIsSyncSunPosition},
        pp::ValueField<&Self::getDrawOrder>{keys::kDrawOrder},
        pp::ValueField<&Self::getCloudColorScale>{keys::kCloudColorScale},
        pp::ValueField<&Self::getFogColor>{keys::kFogColor},
        pp::ValueField<&Self::getFogNear>{keys::kFogNear},
        pp::ValueField<&Self::getFogFar>{keys::kFogFar},
        pp::ValueField<&Self::getAttenuationForSky>{keys::kAttenuationForSky},
        pp::ValueField<&Self::getSunOccBufSize>{keys::kSunOccBufSize});
}

namespace [[gnu::visibility("hidden")]] ColorCorrectionStepHueRangeEffectElementParamKeys {
inline constexpr char kHueScale[] = "HueScale";
inline constexpr char kHueOffset[] = "HueOffset";
inline constexpr char kSaturationScale[] = "SaturationScale";
inline constexpr char kSaturationOffset[] = "SaturationOffset";
inline constexpr char kBrightnessScale[] = "BrightnessScale";
inline constexpr char kBrightnessOffset[] = "BrightnessOffset";
}  // namespace ColorCorrectionStepHueRangeEffectElementParamKeys

pp::VisitResult ColorCorrectionStepHueRangeEffectElementParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ColorCorrectionStepHueRangeEffectElementParam;
    namespace keys = ColorCorrectionStepHueRangeEffectElementParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHueScale>{keys::kHueScale},
        pp::ValueField<&Self::getHueOffset>{keys::kHueOffset},
        pp::ValueField<&Self::getSaturationScale>{keys::kSaturationScale},
        pp::ValueField<&Self::getSaturationOffset>{keys::kSaturationOffset},
        pp::ValueField<&Self::getBrightnessScale>{keys::kBrightnessScale},
        pp::ValueField<&Self::getBrightnessOffset>{keys::kBrightnessOffset});
}

namespace [[gnu::visibility("hidden")]] ColorCorrectionStepLuminanceRangeEffectElementParamKeys {
inline constexpr char kScale[] = "Scale";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kContrast[] = "Contrast";
inline constexpr char kContrastMid[] = "ContrastMid";
}  // namespace ColorCorrectionStepLuminanceRangeEffectElementParamKeys

pp::VisitResult ColorCorrectionStepLuminanceRangeEffectElementParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ColorCorrectionStepLuminanceRangeEffectElementParam;
    namespace keys = ColorCorrectionStepLuminanceRangeEffectElementParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getOffset>{keys::kOffset},
        pp::ValueField<&Self::getContrast>{keys::kContrast},
        pp::ValueField<&Self::getContrastMid>{keys::kContrastMid});
}

namespace [[gnu::visibility("hidden")]] CubeMapIlluminantParamKeys {
inline constexpr char kEnable[] = "Enable";
inline constexpr char kReferEntity[] = "ReferEntity";
inline constexpr char kReferTex[] = "ReferTex";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kScale[] = "Scale";
inline constexpr char kColor[] = "Color";
inline constexpr char kBlendType[] = "BlendType";
inline constexpr char kDistance[] = "Distance";
}  // namespace CubeMapIlluminantParamKeys

pp::VisitResult CubeMapIlluminantParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = CubeMapIlluminantParam;
    namespace keys = CubeMapIlluminantParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnable>{keys::kEnable},
        pp::ValueField<&Self::getReferEntity>{keys::kReferEntity},
        pp::ValueField<&Self::getReferTex>{keys::kReferTex},
        pp::ValueField<&Self::getIntensity>{keys::kIntensity},
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getColor>{keys::kColor},
        pp::ValueField<&Self::getBlendType>{keys::kBlendType},
        pp::ValueField<&Self::getDistance>{keys::kDistance});
}

namespace [[gnu::visibility("hidden")]] DLSSParamKeys {
inline constexpr char kEnable[] = "Enable";
inline constexpr char kJitteredMv[] = "JitteredMv";
inline constexpr char kIsHdr[] = "IsHdr";
inline constexpr char kIsAutoExposure[] = "IsAutoExposure";
inline constexpr char kViewEnableMask[] = "ViewEnableMask";
inline constexpr char kMethod[] = "Method";
inline constexpr char kPreset[] = "Preset";
}  // namespace DLSSParamKeys

pp::VisitResult DLSSParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = DLSSParam;
    namespace keys = DLSSParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnable>{keys::kEnable},
        pp::ValueField<&Self::getJitteredMv>{keys::kJitteredMv},
        pp::ValueField<&Self::getIsHdr>{keys::kIsHdr},
        pp::ValueField<&Self::getIsAutoExposure>{keys::kIsAutoExposure},
        pp::ValueField<&Self::getViewEnableMask>{keys::kViewEnableMask},
        pp::ValueField<&Self::getMethod>{keys::kMethod},
        pp::ValueField<&Self::getPreset>{keys::kPreset});
}

namespace [[gnu::visibility("hidden")]] PlanarReflectionParamKeys {
inline constexpr char kStart[] = "Start";
inline constexpr char kEnd[] = "End";
inline constexpr char kBlurType[] = "BlurType";
inline constexpr char kBlurNum[] = "BlurNum";
inline constexpr char kBlurKernel[] = "BlurKernel";
inline constexpr char kColorFormat[] = "ColorFormat";
inline constexpr char kColor[] = "Color";
inline constexpr char kScale[] = "Scale";
inline constexpr char kScaleReduce[] = "ScaleReduce";
inline constexpr char kDir[] = "Dir";
inline constexpr char kHeight[] = "Height";
}  // namespace PlanarReflectionParamKeys

pp::VisitResult PlanarReflectionParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PlanarReflectionParam;
    namespace keys = PlanarReflectionParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getStart>{keys::kStart},
        pp::ValueField<&Self::getEnd>{keys::kEnd},
        pp::ValueField<&Self::getBlurType>{keys::kBlurType},
        pp::ValueField<&Self::getBlurNum>{keys::kBlurNum},
        pp::ValueField<&Self::getBlurKernel>{keys::kBlurKernel},
        pp::ValueField<&Self::getColorFormat>{keys::kColorFormat},
        pp::ValueField<&Self::getColor>{keys::kColor},
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getScaleReduce>{keys::kScaleReduce},
        pp::ValueField<&Self::getDir>{keys::kDir},
        pp::ValueField<&Self::getHeight>{keys::kHeight});
}

namespace [[gnu::visibility("hidden")]] VolumeMaskParamKeys {
inline constexpr char kEnable[] = "Enable";
inline constexpr char kShadowmapReduceLevel[] = "ShadowmapReduceLevel";
inline constexpr char kDepthConvolveMax[] = "DepthConvolveMax";
inline constexpr char kShadowConvolveMax[] = "ShadowConvolveMax";
inline constexpr char kUseRaymarch[] = "UseRaymarch";
}  // namespace VolumeMaskParamKeys

pp::VisitResult VolumeMaskParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = VolumeMaskParam;
    namespace keys = VolumeMaskParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnable>{keys::kEnable},
        pp::ValueField<&Self::getShadowmapReduceLevel>{keys::kShadowmapReduceLevel},
        pp::ValueField<&Self::getDepthConvolveMax>{keys::kDepthConvolveMax},
        pp::ValueField<&Self::getShadowConvolveMax>{keys::kShadowConvolveMax},
        pp::ValueField<&Self::getUseRaymarch>{keys::kUseRaymarch});
}

}  // namespace agl
