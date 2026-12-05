#include "game/param/agl/VolumetricCloudParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<unsigned int>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) VolumetricCloudParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsRenderHalf[] = "IsRenderHalf";
inline constexpr char IsTransparent[] = "IsTransparent";
inline constexpr char EnableUpscale[] = "EnableUpscale";
inline constexpr char NoiseLowPerlinFrequency[] = "NoiseLowPerlinFrequency";
inline constexpr char NoiseLowPerlinValueScale[] = "NoiseLowPerlinValueScale";
inline constexpr char NoiseLowPerlinNumOctaves[] = "NoiseLowPerlinNumOctaves";
inline constexpr char NoiseLowWorleyFrequency[] = "NoiseLowWorleyFrequency";
inline constexpr char NoiseLowWorleyOffsetScale[] = "NoiseLowWorleyOffsetScale";
inline constexpr char NoiseHighWorleyFrequency[] = "NoiseHighWorleyFrequency";
inline constexpr char NoiseHighWorleyOffsetScale[] = "NoiseHighWorleyOffsetScale";
inline constexpr char NoiseLodOffset[] = "NoiseLodOffset";
inline constexpr char NoiseLowTileSize[] = "NoiseLowTileSize";
inline constexpr char NoiseMidTileSize[] = "NoiseMidTileSize";
inline constexpr char NoiseHighTileSize[] = "NoiseHighTileSize";
inline constexpr char WeatherBounDistNearMiddle[] = "WeatherBounDistNearMiddle";
inline constexpr char WeatherBounDistMiddleFar[] = "WeatherBounDistMiddleFar";
inline constexpr char WeatherTransDistNearMiddle[] = "WeatherTransDistNearMiddle";
inline constexpr char WeatherTransDistMiddleFar[] = "WeatherTransDistMiddleFar";
inline constexpr char WeatherNearPerlinFrequency[] = "WeatherNearPerlinFrequency";
inline constexpr char WeatherNearPerlinNumOctaves[] = "WeatherNearPerlinNumOctaves";
inline constexpr char WeatherNearPerlinValueScale[] = "WeatherNearPerlinValueScale";
inline constexpr char WeatherNearPerlinValueRange[] = "WeatherNearPerlinValueRange";
inline constexpr char WeatherNearRainAbsorption[] = "WeatherNearRainAbsorption";
inline constexpr char WeatherNearCloudType[] = "WeatherNearCloudType";
inline constexpr char WeatherMiddlePerlinFrequency[] = "WeatherMiddlePerlinFrequency";
inline constexpr char WeatherMiddlePerlinNumOctaves[] = "WeatherMiddlePerlinNumOctaves";
inline constexpr char WeatherMiddlePerlinValueScale[] = "WeatherMiddlePerlinValueScale";
inline constexpr char WeatherMiddlePerlinValueRange[] = "WeatherMiddlePerlinValueRange";
inline constexpr char WeatherMiddleRainAbsorption[] = "WeatherMiddleRainAbsorption";
inline constexpr char WeatherMiddleCloudType[] = "WeatherMiddleCloudType";
inline constexpr char WeatherFarPerlinFrequency[] = "WeatherFarPerlinFrequency";
inline constexpr char WeatherFarPerlinNumOctaves[] = "WeatherFarPerlinNumOctaves";
inline constexpr char WeatherFarPerlinValueScale[] = "WeatherFarPerlinValueScale";
inline constexpr char WeatherFarPerlinValueRange[] = "WeatherFarPerlinValueRange";
inline constexpr char WeatherFarRainAbsorption[] = "WeatherFarRainAbsorption";
inline constexpr char WeatherFarCloudType[] = "WeatherFarCloudType";
inline constexpr char WeatherCloudy[] = "WeatherCloudy";
inline constexpr char WeatherFrameDistribution[] = "WeatherFrameDistribution";
inline constexpr char Coverage00Distortion[] = "Coverage00Distortion";
inline constexpr char Coverage00Strength[] = "Coverage00Strength";
inline constexpr char Coverage00TopRange[] = "Coverage00TopRange";
inline constexpr char Coverage00BottomRange[] = "Coverage00BottomRange";
inline constexpr char Coverage00DensityRange[] = "Coverage00DensityRange";
inline constexpr char Coverage00ShapeCenter[] = "Coverage00ShapeCenter";
inline constexpr char Coverage00TopShapeControl[] = "Coverage00TopShapeControl";
inline constexpr char Coverage00BottomShapeControl[] = "Coverage00BottomShapeControl";
inline constexpr char Coverage01Distortion[] = "Coverage01Distortion";
inline constexpr char Coverage01Strength[] = "Coverage01Strength";
inline constexpr char Coverage01TopRange[] = "Coverage01TopRange";
inline constexpr char Coverage01BottomRange[] = "Coverage01BottomRange";
inline constexpr char Coverage01DensityRange[] = "Coverage01DensityRange";
inline constexpr char Coverage01ShapeCenter[] = "Coverage01ShapeCenter";
inline constexpr char Coverage01TopShapeControl[] = "Coverage01TopShapeControl";
inline constexpr char Coverage01BottomShapeControl[] = "Coverage01BottomShapeControl";
inline constexpr char Coverage02Distortion[] = "Coverage02Distortion";
inline constexpr char Coverage02Strength[] = "Coverage02Strength";
inline constexpr char Coverage02TopRange[] = "Coverage02TopRange";
inline constexpr char Coverage02BottomRange[] = "Coverage02BottomRange";
inline constexpr char Coverage02DensityRange[] = "Coverage02DensityRange";
inline constexpr char Coverage02ShapeCenter[] = "Coverage02ShapeCenter";
inline constexpr char Coverage02TopShapeControl[] = "Coverage02TopShapeControl";
inline constexpr char Coverage02BottomShapeControl[] = "Coverage02BottomShapeControl";
inline constexpr char Coverage03Distortion[] = "Coverage03Distortion";
inline constexpr char Coverage03Strength[] = "Coverage03Strength";
inline constexpr char Coverage03TopRange[] = "Coverage03TopRange";
inline constexpr char Coverage03BottomRange[] = "Coverage03BottomRange";
inline constexpr char Coverage03DensityRange[] = "Coverage03DensityRange";
inline constexpr char Coverage03ShapeCenter[] = "Coverage03ShapeCenter";
inline constexpr char Coverage03TopShapeControl[] = "Coverage03TopShapeControl";
inline constexpr char Coverage03BottomShapeControl[] = "Coverage03BottomShapeControl";
inline constexpr char Coverage10Distortion[] = "Coverage10Distortion";
inline constexpr char Coverage10Strength[] = "Coverage10Strength";
inline constexpr char Coverage10TopRange[] = "Coverage10TopRange";
inline constexpr char Coverage10BottomRange[] = "Coverage10BottomRange";
inline constexpr char Coverage10DensityRange[] = "Coverage10DensityRange";
inline constexpr char Coverage10ShapeCenter[] = "Coverage10ShapeCenter";
inline constexpr char Coverage10TopShapeControl[] = "Coverage10TopShapeControl";
inline constexpr char Coverage10BottomShapeControl[] = "Coverage10BottomShapeControl";
inline constexpr char Coverage11Distortion[] = "Coverage11Distortion";
inline constexpr char Coverage11Strength[] = "Coverage11Strength";
inline constexpr char Coverage11TopRange[] = "Coverage11TopRange";
inline constexpr char Coverage11BottomRange[] = "Coverage11BottomRange";
inline constexpr char Coverage11DensityRange[] = "Coverage11DensityRange";
inline constexpr char Coverage11ShapeCenter[] = "Coverage11ShapeCenter";
inline constexpr char Coverage11TopShapeControl[] = "Coverage11TopShapeControl";
inline constexpr char Coverage11BottomShapeControl[] = "Coverage11BottomShapeControl";
inline constexpr char Coverage12Distortion[] = "Coverage12Distortion";
inline constexpr char Coverage12Strength[] = "Coverage12Strength";
inline constexpr char Coverage12TopRange[] = "Coverage12TopRange";
inline constexpr char Coverage12BottomRange[] = "Coverage12BottomRange";
inline constexpr char Coverage12DensityRange[] = "Coverage12DensityRange";
inline constexpr char Coverage12ShapeCenter[] = "Coverage12ShapeCenter";
inline constexpr char Coverage12TopShapeControl[] = "Coverage12TopShapeControl";
inline constexpr char Coverage12BottomShapeControl[] = "Coverage12BottomShapeControl";
inline constexpr char Coverage13Distortion[] = "Coverage13Distortion";
inline constexpr char Coverage13Strength[] = "Coverage13Strength";
inline constexpr char Coverage13TopRange[] = "Coverage13TopRange";
inline constexpr char Coverage13BottomRange[] = "Coverage13BottomRange";
inline constexpr char Coverage13DensityRange[] = "Coverage13DensityRange";
inline constexpr char Coverage13ShapeCenter[] = "Coverage13ShapeCenter";
inline constexpr char Coverage13TopShapeControl[] = "Coverage13TopShapeControl";
inline constexpr char Coverage13BottomShapeControl[] = "Coverage13BottomShapeControl";
inline constexpr char Coverage20Distortion[] = "Coverage20Distortion";
inline constexpr char Coverage20Strength[] = "Coverage20Strength";
inline constexpr char Coverage20TopRange[] = "Coverage20TopRange";
inline constexpr char Coverage20BottomRange[] = "Coverage20BottomRange";
inline constexpr char Coverage20DensityRange[] = "Coverage20DensityRange";
inline constexpr char Coverage20ShapeCenter[] = "Coverage20ShapeCenter";
inline constexpr char Coverage20TopShapeControl[] = "Coverage20TopShapeControl";
inline constexpr char Coverage20BottomShapeControl[] = "Coverage20BottomShapeControl";
inline constexpr char Coverage21Distortion[] = "Coverage21Distortion";
inline constexpr char Coverage21Strength[] = "Coverage21Strength";
inline constexpr char Coverage21TopRange[] = "Coverage21TopRange";
inline constexpr char Coverage21BottomRange[] = "Coverage21BottomRange";
inline constexpr char Coverage21DensityRange[] = "Coverage21DensityRange";
inline constexpr char Coverage21ShapeCenter[] = "Coverage21ShapeCenter";
inline constexpr char Coverage21TopShapeControl[] = "Coverage21TopShapeControl";
inline constexpr char Coverage21BottomShapeControl[] = "Coverage21BottomShapeControl";
inline constexpr char Coverage22Distortion[] = "Coverage22Distortion";
inline constexpr char Coverage22Strength[] = "Coverage22Strength";
inline constexpr char Coverage22TopRange[] = "Coverage22TopRange";
inline constexpr char Coverage22BottomRange[] = "Coverage22BottomRange";
inline constexpr char Coverage22DensityRange[] = "Coverage22DensityRange";
inline constexpr char Coverage22ShapeCenter[] = "Coverage22ShapeCenter";
inline constexpr char Coverage22TopShapeControl[] = "Coverage22TopShapeControl";
inline constexpr char Coverage22BottomShapeControl[] = "Coverage22BottomShapeControl";
inline constexpr char Coverage23Distortion[] = "Coverage23Distortion";
inline constexpr char Coverage23Strength[] = "Coverage23Strength";
inline constexpr char Coverage23TopRange[] = "Coverage23TopRange";
inline constexpr char Coverage23BottomRange[] = "Coverage23BottomRange";
inline constexpr char Coverage23DensityRange[] = "Coverage23DensityRange";
inline constexpr char Coverage23ShapeCenter[] = "Coverage23ShapeCenter";
inline constexpr char Coverage23TopShapeControl[] = "Coverage23TopShapeControl";
inline constexpr char Coverage23BottomShapeControl[] = "Coverage23BottomShapeControl";
inline constexpr char Coverage0AmbientStrength[] = "Coverage0AmbientStrength";
inline constexpr char Coverage1AmbientStrength[] = "Coverage1AmbientStrength";
inline constexpr char Coverage2AmbientStrength[] = "Coverage2AmbientStrength";
inline constexpr char CirrusTileSize[] = "CirrusTileSize";
inline constexpr char CirrusMaskTileSize[] = "CirrusMaskTileSize";
inline constexpr char CirrusRotation[] = "CirrusRotation";
inline constexpr char CirrusMaskValueMinMax[] = "CirrusMaskValueMinMax";
inline constexpr char CirrusDensity[] = "CirrusDensity";
inline constexpr char CirrusType[] = "CirrusType";
inline constexpr char CirrusNoiseWarpFrequency[] = "CirrusNoiseWarpFrequency";
inline constexpr char CirrusNoiseWarpScale[] = "CirrusNoiseWarpScale";
inline constexpr char CirrostratusNoiseStretchScale[] = "CirrostratusNoiseStretchScale";
inline constexpr char CirrostratusNoiseBaseFrequency[] = "CirrostratusNoiseBaseFrequency";
inline constexpr char CirrostratusNoiseCurlFrequency[] = "CirrostratusNoiseCurlFrequency";
inline constexpr char CirrusNoiseStretchScale[] = "CirrusNoiseStretchScale";
inline constexpr char CirrusNoiseBaseFrequency[] = "CirrusNoiseBaseFrequency";
inline constexpr char CirrusNoiseHighCarveFrequency[] = "CirrusNoiseHighCarveFrequency";
inline constexpr char CirrusNoiseLowCarveFrequency[] = "CirrusNoiseLowCarveFrequency";
inline constexpr char CirrusNoiseMaskFrequency[] = "CirrusNoiseMaskFrequency";
inline constexpr char CirrusNoiseMaskScale[] = "CirrusNoiseMaskScale";
inline constexpr char MultiScatteringNumOctaves[] = "MultiScatteringNumOctaves";
inline constexpr char MultiScatteringAttenuation[] = "MultiScatteringAttenuation";
inline constexpr char MultiScatteringContribution[] = "MultiScatteringContribution";
inline constexpr char MultiScatteringEccAttenuation[] = "MultiScatteringEccAttenuation";
inline constexpr char RenderCloudLayerHeightRange[] = "RenderCloudLayerHeightRange";
inline constexpr char RenderMaxNumSteps[] = "RenderMaxNumSteps";
inline constexpr char RenderStepDistance[] = "RenderStepDistance";
inline constexpr char RenderExpandStepDistance[] = "RenderExpandStepDistance";
inline constexpr char RenderNumShadowSteps[] = "RenderNumShadowSteps";
inline constexpr char RenderShadowStepDistance[] = "RenderShadowStepDistance";
inline constexpr char RenderMaxFarDistance[] = "RenderMaxFarDistance";
inline constexpr char RenderBrightness[] = "RenderBrightness";
inline constexpr char RenderDensityScale[] = "RenderDensityScale";
inline constexpr char RenderForwardScattering[] = "RenderForwardScattering";
inline constexpr char RenderBackwardScattering[] = "RenderBackwardScattering";
inline constexpr char RenderScatteringBlending[] = "RenderScatteringBlending";
inline constexpr char RenderTemporalBlendRate[] = "RenderTemporalBlendRate";
inline constexpr char RenderEarthHeightOffset[] = "RenderEarthHeightOffset";
inline constexpr char RenderEarthRadius[] = "RenderEarthRadius";
inline constexpr char RenderOcclusionViewZ[] = "RenderOcclusionViewZ";
inline constexpr char RenderOffset[] = "RenderOffset";
inline constexpr char CubemapMaxNumSteps[] = "CubemapMaxNumSteps";
inline constexpr char CubemapStepDistance[] = "CubemapStepDistance";
inline constexpr char CubemapExpandStepDistance[] = "CubemapExpandStepDistance";
inline constexpr char WindAnimWindDirection[] = "WindAnimWindDirection";
inline constexpr char WindAnimNoiseSpeed[] = "WindAnimNoiseSpeed";
inline constexpr char WindAnimMoveSpeed[] = "WindAnimMoveSpeed";
inline constexpr char WindAnimCirrusWindDirection[] = "WindAnimCirrusWindDirection";
inline constexpr char WindAnimCirrusMoveSpeed[] = "WindAnimCirrusMoveSpeed";
}  // namespace VolumetricCloudParamKeys

pp::VisitResult VolumetricCloudParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(VolumetricCloudParamKeys::IsEnabled, getIsEnabled())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::IsRenderHalf, getIsRenderHalf()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::IsTransparent, getIsTransparent()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::EnableUpscale, getEnableUpscale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLowPerlinFrequency, getNoiseLowPerlinFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLowPerlinValueScale, getNoiseLowPerlinValueScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLowPerlinNumOctaves, getNoiseLowPerlinNumOctaves()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLowWorleyFrequency, getNoiseLowWorleyFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLowWorleyOffsetScale, getNoiseLowWorleyOffsetScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseHighWorleyFrequency, getNoiseHighWorleyFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseHighWorleyOffsetScale, getNoiseHighWorleyOffsetScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLodOffset, getNoiseLodOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseLowTileSize, getNoiseLowTileSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseMidTileSize, getNoiseMidTileSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::NoiseHighTileSize, getNoiseHighTileSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherBounDistNearMiddle, getWeatherBounDistNearMiddle()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherBounDistMiddleFar, getWeatherBounDistMiddleFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherTransDistNearMiddle, getWeatherTransDistNearMiddle()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherTransDistMiddleFar, getWeatherTransDistMiddleFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherNearPerlinFrequency, getWeatherNearPerlinFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherNearPerlinNumOctaves, getWeatherNearPerlinNumOctaves()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherNearPerlinValueScale, getWeatherNearPerlinValueScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherNearPerlinValueRange, getWeatherNearPerlinValueRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherNearRainAbsorption, getWeatherNearRainAbsorption()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherNearCloudType, getWeatherNearCloudType()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherMiddlePerlinFrequency, getWeatherMiddlePerlinFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherMiddlePerlinNumOctaves, getWeatherMiddlePerlinNumOctaves()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherMiddlePerlinValueScale, getWeatherMiddlePerlinValueScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherMiddlePerlinValueRange, getWeatherMiddlePerlinValueRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherMiddleRainAbsorption, getWeatherMiddleRainAbsorption()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherMiddleCloudType, getWeatherMiddleCloudType()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFarPerlinFrequency, getWeatherFarPerlinFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFarPerlinNumOctaves, getWeatherFarPerlinNumOctaves()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFarPerlinValueScale, getWeatherFarPerlinValueScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFarPerlinValueRange, getWeatherFarPerlinValueRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFarRainAbsorption, getWeatherFarRainAbsorption()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFarCloudType, getWeatherFarCloudType()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherCloudy, getWeatherCloudy()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WeatherFrameDistribution, getWeatherFrameDistribution()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00Distortion, getCoverage00Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00Strength, getCoverage00Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00TopRange, getCoverage00TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00BottomRange, getCoverage00BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00DensityRange, getCoverage00DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00ShapeCenter, getCoverage00ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00TopShapeControl, getCoverage00TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage00BottomShapeControl, getCoverage00BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01Distortion, getCoverage01Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01Strength, getCoverage01Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01TopRange, getCoverage01TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01BottomRange, getCoverage01BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01DensityRange, getCoverage01DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01ShapeCenter, getCoverage01ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01TopShapeControl, getCoverage01TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage01BottomShapeControl, getCoverage01BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02Distortion, getCoverage02Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02Strength, getCoverage02Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02TopRange, getCoverage02TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02BottomRange, getCoverage02BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02DensityRange, getCoverage02DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02ShapeCenter, getCoverage02ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02TopShapeControl, getCoverage02TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage02BottomShapeControl, getCoverage02BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03Distortion, getCoverage03Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03Strength, getCoverage03Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03TopRange, getCoverage03TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03BottomRange, getCoverage03BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03DensityRange, getCoverage03DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03ShapeCenter, getCoverage03ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03TopShapeControl, getCoverage03TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage03BottomShapeControl, getCoverage03BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10Distortion, getCoverage10Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10Strength, getCoverage10Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10TopRange, getCoverage10TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10BottomRange, getCoverage10BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10DensityRange, getCoverage10DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10ShapeCenter, getCoverage10ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10TopShapeControl, getCoverage10TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage10BottomShapeControl, getCoverage10BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11Distortion, getCoverage11Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11Strength, getCoverage11Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11TopRange, getCoverage11TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11BottomRange, getCoverage11BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11DensityRange, getCoverage11DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11ShapeCenter, getCoverage11ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11TopShapeControl, getCoverage11TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage11BottomShapeControl, getCoverage11BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12Distortion, getCoverage12Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12Strength, getCoverage12Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12TopRange, getCoverage12TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12BottomRange, getCoverage12BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12DensityRange, getCoverage12DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12ShapeCenter, getCoverage12ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12TopShapeControl, getCoverage12TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage12BottomShapeControl, getCoverage12BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13Distortion, getCoverage13Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13Strength, getCoverage13Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13TopRange, getCoverage13TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13BottomRange, getCoverage13BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13DensityRange, getCoverage13DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13ShapeCenter, getCoverage13ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13TopShapeControl, getCoverage13TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage13BottomShapeControl, getCoverage13BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20Distortion, getCoverage20Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20Strength, getCoverage20Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20TopRange, getCoverage20TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20BottomRange, getCoverage20BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20DensityRange, getCoverage20DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20ShapeCenter, getCoverage20ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20TopShapeControl, getCoverage20TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage20BottomShapeControl, getCoverage20BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21Distortion, getCoverage21Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21Strength, getCoverage21Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21TopRange, getCoverage21TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21BottomRange, getCoverage21BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21DensityRange, getCoverage21DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21ShapeCenter, getCoverage21ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21TopShapeControl, getCoverage21TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage21BottomShapeControl, getCoverage21BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22Distortion, getCoverage22Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22Strength, getCoverage22Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22TopRange, getCoverage22TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22BottomRange, getCoverage22BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22DensityRange, getCoverage22DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22ShapeCenter, getCoverage22ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22TopShapeControl, getCoverage22TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage22BottomShapeControl, getCoverage22BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23Distortion, getCoverage23Distortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23Strength, getCoverage23Strength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23TopRange, getCoverage23TopRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23BottomRange, getCoverage23BottomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23DensityRange, getCoverage23DensityRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23ShapeCenter, getCoverage23ShapeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23TopShapeControl, getCoverage23TopShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage23BottomShapeControl, getCoverage23BottomShapeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage0AmbientStrength, getCoverage0AmbientStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage1AmbientStrength, getCoverage1AmbientStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::Coverage2AmbientStrength, getCoverage2AmbientStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusTileSize, getCirrusTileSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusMaskTileSize, getCirrusMaskTileSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusRotation, getCirrusRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusMaskValueMinMax, getCirrusMaskValueMinMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusDensity, getCirrusDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusType, getCirrusType()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseWarpFrequency, getCirrusNoiseWarpFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseWarpScale, getCirrusNoiseWarpScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrostratusNoiseStretchScale, getCirrostratusNoiseStretchScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrostratusNoiseBaseFrequency, getCirrostratusNoiseBaseFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrostratusNoiseCurlFrequency, getCirrostratusNoiseCurlFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseStretchScale, getCirrusNoiseStretchScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseBaseFrequency, getCirrusNoiseBaseFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseHighCarveFrequency, getCirrusNoiseHighCarveFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseLowCarveFrequency, getCirrusNoiseLowCarveFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseMaskFrequency, getCirrusNoiseMaskFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CirrusNoiseMaskScale, getCirrusNoiseMaskScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::MultiScatteringNumOctaves, getMultiScatteringNumOctaves()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::MultiScatteringAttenuation, getMultiScatteringAttenuation()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::MultiScatteringContribution, getMultiScatteringContribution()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::MultiScatteringEccAttenuation, getMultiScatteringEccAttenuation()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderCloudLayerHeightRange, getRenderCloudLayerHeightRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderMaxNumSteps, getRenderMaxNumSteps()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderStepDistance, getRenderStepDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderExpandStepDistance, getRenderExpandStepDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderNumShadowSteps, getRenderNumShadowSteps()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderShadowStepDistance, getRenderShadowStepDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderMaxFarDistance, getRenderMaxFarDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderBrightness, getRenderBrightness()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderDensityScale, getRenderDensityScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderForwardScattering, getRenderForwardScattering()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderBackwardScattering, getRenderBackwardScattering()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderScatteringBlending, getRenderScatteringBlending()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderTemporalBlendRate, getRenderTemporalBlendRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderEarthHeightOffset, getRenderEarthHeightOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderEarthRadius, getRenderEarthRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderOcclusionViewZ, getRenderOcclusionViewZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::RenderOffset, getRenderOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CubemapMaxNumSteps, getCubemapMaxNumSteps()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CubemapStepDistance, getCubemapStepDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::CubemapExpandStepDistance, getCubemapExpandStepDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WindAnimWindDirection, getWindAnimWindDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WindAnimNoiseSpeed, getWindAnimNoiseSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WindAnimMoveSpeed, getWindAnimMoveSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WindAnimCirrusWindDirection, getWindAnimCirrusWindDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumetricCloudParamKeys::WindAnimCirrusMoveSpeed, getWindAnimCirrusMoveSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
