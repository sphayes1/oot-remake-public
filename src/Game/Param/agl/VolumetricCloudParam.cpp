#include "game/param/agl/VolumetricCloudParam.h"

namespace pp {
template <> struct ParamParent<agl::VolumetricCloudParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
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

namespace __attribute__((visibility("hidden"))) VolumetricCloudParamDefaults {
extern const bool IsEnabled;  // retail default: true (@ 0x83f46f9c)
extern const bool IsRenderHalf;  // retail default: false (@ 0x83f46f9d)
extern const bool IsTransparent;  // retail default: false (@ 0x83f46f9e)
extern const bool EnableUpscale;  // retail default: true (@ 0x83f46f9f)
extern const unsigned int NoiseLowPerlinFrequency;  // retail default: 8u (@ 0x83f46fa0)
extern const float NoiseLowPerlinValueScale;  // retail default: 4.0f (@ 0x83f46fa4)
extern const unsigned int NoiseLowPerlinNumOctaves;  // retail default: 5u (@ 0x83f46fa8)
extern const unsigned int NoiseLowWorleyFrequency;  // retail default: 3u (@ 0x83f46fac)
extern const float NoiseLowWorleyOffsetScale;  // retail default: 0.0f (@ 0x83f46fb0)
extern const unsigned int NoiseHighWorleyFrequency;  // retail default: 6u (@ 0x83f46fb4)
extern const float NoiseHighWorleyOffsetScale;  // retail default: 1.5f (@ 0x83f46fb8)
extern const float NoiseLodOffset;  // retail default: -2.0f (@ 0x83f46fbc)
extern const sead::Vector2f NoiseLowTileSize;
extern const sead::Vector2f NoiseMidTileSize;
extern const sead::Vector2f NoiseHighTileSize;
extern const float WeatherBounDistNearMiddle;  // retail default: 5000.0f (@ 0x83f46fd8)
extern const float WeatherBounDistMiddleFar;  // retail default: 15000.0f (@ 0x83f46fdc)
extern const float WeatherTransDistNearMiddle;  // retail default: 2000.0f (@ 0x83f46fe0)
extern const float WeatherTransDistMiddleFar;  // retail default: 5000.0f (@ 0x83f46fe4)
extern const unsigned int WeatherNearPerlinFrequency;  // retail default: 32u (@ 0x83f46fe8)
extern const unsigned int WeatherNearPerlinNumOctaves;  // retail default: 6u (@ 0x83f46fec)
extern const float WeatherNearPerlinValueScale;  // retail default: 2.5f (@ 0x83f46ff0)
extern const sead::Vector2f WeatherNearPerlinValueRange;
extern const float WeatherNearRainAbsorption;  // retail default: 0.05f (@ 0x83f46ffc)
extern const float WeatherNearCloudType;  // retail default: 0.0f (@ 0x83f47000)
extern const unsigned int WeatherMiddlePerlinFrequency;  // retail default: 22u (@ 0x83f47004)
extern const unsigned int WeatherMiddlePerlinNumOctaves;  // retail default: 6u (@ 0x83f47008)
extern const float WeatherMiddlePerlinValueScale;  // retail default: 3.5f (@ 0x83f4700c)
extern const sead::Vector2f WeatherMiddlePerlinValueRange;
extern const float WeatherMiddleRainAbsorption;  // retail default: 0.1f (@ 0x83f47018)
extern const float WeatherMiddleCloudType;  // retail default: 2.0f (@ 0x83f4701c)
extern const unsigned int WeatherFarPerlinFrequency;  // retail default: 40u (@ 0x83f47020)
extern const unsigned int WeatherFarPerlinNumOctaves;  // retail default: 6u (@ 0x83f47024)
extern const float WeatherFarPerlinValueScale;  // retail default: 3.0f (@ 0x83f47028)
extern const sead::Vector2f WeatherFarPerlinValueRange;
extern const float WeatherFarRainAbsorption;  // retail default: 0.1f (@ 0x83f47034)
extern const float WeatherFarCloudType;  // retail default: 1.0f (@ 0x83f47038)
extern const float WeatherCloudy;  // retail default: 0.5f (@ 0x83f4703c)
extern const bool WeatherFrameDistribution;  // retail default: true (@ 0x83f47040)
extern const float Coverage00Distortion;  // retail default: 0.0f (@ 0x83f47044)
extern const float Coverage00Strength;  // retail default: 1.0f (@ 0x83f47048)
extern const float Coverage00TopRange;  // retail default: 0.3f (@ 0x83f4704c)
extern const float Coverage00BottomRange;  // retail default: 0.8f (@ 0x83f47050)
extern const float Coverage00DensityRange;  // retail default: 1.0f (@ 0x83f47054)
extern const float Coverage00ShapeCenter;  // retail default: 0.75f (@ 0x83f47058)
extern const float Coverage00TopShapeControl;  // retail default: 2.0f (@ 0x83f4705c)
extern const float Coverage00BottomShapeControl;  // retail default: 2.0f (@ 0x83f47060)
extern const float Coverage01Distortion;  // retail default: 0.0f (@ 0x83f47064)
extern const float Coverage01Strength;  // retail default: 0.0f (@ 0x83f47068)
extern const float Coverage01TopRange;  // retail default: 1.0f (@ 0x83f4706c)
extern const float Coverage01BottomRange;  // retail default: 1.0f (@ 0x83f47070)
extern const float Coverage01DensityRange;  // retail default: 1.0f (@ 0x83f47074)
extern const float Coverage01ShapeCenter;  // retail default: 0.9f (@ 0x83f47078)
extern const float Coverage01TopShapeControl;  // retail default: 1.3f (@ 0x83f4707c)
extern const float Coverage01BottomShapeControl;  // retail default: 1.5f (@ 0x83f47080)
extern const float Coverage02Distortion;  // retail default: 0.0f (@ 0x83f47084)
extern const float Coverage02Strength;  // retail default: 0.0f (@ 0x83f47088)
extern const float Coverage02TopRange;  // retail default: 1.0f (@ 0x83f4708c)
extern const float Coverage02BottomRange;  // retail default: 1.0f (@ 0x83f47090)
extern const float Coverage02DensityRange;  // retail default: 1.0f (@ 0x83f47094)
extern const float Coverage02ShapeCenter;  // retail default: 0.9f (@ 0x83f47098)
extern const float Coverage02TopShapeControl;  // retail default: 1.3f (@ 0x83f4709c)
extern const float Coverage02BottomShapeControl;  // retail default: 1.5f (@ 0x83f470a0)
extern const float Coverage03Distortion;  // retail default: 0.0f (@ 0x83f470a4)
extern const float Coverage03Strength;  // retail default: 0.0f (@ 0x83f470a8)
extern const float Coverage03TopRange;  // retail default: 1.0f (@ 0x83f470ac)
extern const float Coverage03BottomRange;  // retail default: 1.0f (@ 0x83f470b0)
extern const float Coverage03DensityRange;  // retail default: 1.0f (@ 0x83f470b4)
extern const float Coverage03ShapeCenter;  // retail default: 0.9f (@ 0x83f470b8)
extern const float Coverage03TopShapeControl;  // retail default: 1.3f (@ 0x83f470bc)
extern const float Coverage03BottomShapeControl;  // retail default: 1.5f (@ 0x83f470c0)
extern const float Coverage10Distortion;  // retail default: 0.0f (@ 0x83f470c4)
extern const float Coverage10Strength;  // retail default: 1.0f (@ 0x83f470c8)
extern const float Coverage10TopRange;  // retail default: 0.77f (@ 0x83f470cc)
extern const float Coverage10BottomRange;  // retail default: 1.0f (@ 0x83f470d0)
extern const float Coverage10DensityRange;  // retail default: 1.0f (@ 0x83f470d4)
extern const float Coverage10ShapeCenter;  // retail default: 0.7f (@ 0x83f470d8)
extern const float Coverage10TopShapeControl;  // retail default: 1.3f (@ 0x83f470dc)
extern const float Coverage10BottomShapeControl;  // retail default: 1.1f (@ 0x83f470e0)
extern const float Coverage11Distortion;  // retail default: 0.0f (@ 0x83f470e4)
extern const float Coverage11Strength;  // retail default: 0.0f (@ 0x83f470e8)
extern const float Coverage11TopRange;  // retail default: 1.0f (@ 0x83f470ec)
extern const float Coverage11BottomRange;  // retail default: 1.0f (@ 0x83f470f0)
extern const float Coverage11DensityRange;  // retail default: 1.0f (@ 0x83f470f4)
extern const float Coverage11ShapeCenter;  // retail default: 0.9f (@ 0x83f470f8)
extern const float Coverage11TopShapeControl;  // retail default: 1.3f (@ 0x83f470fc)
extern const float Coverage11BottomShapeControl;  // retail default: 1.5f (@ 0x83f47100)
extern const float Coverage12Distortion;  // retail default: 0.0f (@ 0x83f47104)
extern const float Coverage12Strength;  // retail default: 0.0f (@ 0x83f47108)
extern const float Coverage12TopRange;  // retail default: 1.0f (@ 0x83f4710c)
extern const float Coverage12BottomRange;  // retail default: 1.0f (@ 0x83f47110)
extern const float Coverage12DensityRange;  // retail default: 1.0f (@ 0x83f47114)
extern const float Coverage12ShapeCenter;  // retail default: 0.9f (@ 0x83f47118)
extern const float Coverage12TopShapeControl;  // retail default: 1.3f (@ 0x83f4711c)
extern const float Coverage12BottomShapeControl;  // retail default: 1.5f (@ 0x83f47120)
extern const float Coverage13Distortion;  // retail default: 0.0f (@ 0x83f47124)
extern const float Coverage13Strength;  // retail default: 0.0f (@ 0x83f47128)
extern const float Coverage13TopRange;  // retail default: 1.0f (@ 0x83f4712c)
extern const float Coverage13BottomRange;  // retail default: 1.0f (@ 0x83f47130)
extern const float Coverage13DensityRange;  // retail default: 1.0f (@ 0x83f47134)
extern const float Coverage13ShapeCenter;  // retail default: 0.9f (@ 0x83f47138)
extern const float Coverage13TopShapeControl;  // retail default: 1.3f (@ 0x83f4713c)
extern const float Coverage13BottomShapeControl;  // retail default: 1.5f (@ 0x83f47140)
extern const float Coverage20Distortion;  // retail default: 0.0f (@ 0x83f47144)
extern const float Coverage20Strength;  // retail default: 1.0f (@ 0x83f47148)
extern const float Coverage20TopRange;  // retail default: 1.0f (@ 0x83f4714c)
extern const float Coverage20BottomRange;  // retail default: 1.0f (@ 0x83f47150)
extern const float Coverage20DensityRange;  // retail default: 1.0f (@ 0x83f47154)
extern const float Coverage20ShapeCenter;  // retail default: 0.85f (@ 0x83f47158)
extern const float Coverage20TopShapeControl;  // retail default: 1.1f (@ 0x83f4715c)
extern const float Coverage20BottomShapeControl;  // retail default: 2.0f (@ 0x83f47160)
extern const float Coverage21Distortion;  // retail default: 0.0f (@ 0x83f47164)
extern const float Coverage21Strength;  // retail default: 0.0f (@ 0x83f47168)
extern const float Coverage21TopRange;  // retail default: 1.0f (@ 0x83f4716c)
extern const float Coverage21BottomRange;  // retail default: 1.0f (@ 0x83f47170)
extern const float Coverage21DensityRange;  // retail default: 1.0f (@ 0x83f47174)
extern const float Coverage21ShapeCenter;  // retail default: 0.9f (@ 0x83f47178)
extern const float Coverage21TopShapeControl;  // retail default: 1.3f (@ 0x83f4717c)
extern const float Coverage21BottomShapeControl;  // retail default: 1.5f (@ 0x83f47180)
extern const float Coverage22Distortion;  // retail default: 0.0f (@ 0x83f47184)
extern const float Coverage22Strength;  // retail default: 0.0f (@ 0x83f47188)
extern const float Coverage22TopRange;  // retail default: 1.0f (@ 0x83f4718c)
extern const float Coverage22BottomRange;  // retail default: 1.0f (@ 0x83f47190)
extern const float Coverage22DensityRange;  // retail default: 1.0f (@ 0x83f47194)
extern const float Coverage22ShapeCenter;  // retail default: 0.9f (@ 0x83f47198)
extern const float Coverage22TopShapeControl;  // retail default: 1.3f (@ 0x83f4719c)
extern const float Coverage22BottomShapeControl;  // retail default: 1.5f (@ 0x83f471a0)
extern const float Coverage23Distortion;  // retail default: 0.0f (@ 0x83f471a4)
extern const float Coverage23Strength;  // retail default: 0.0f (@ 0x83f471a8)
extern const float Coverage23TopRange;  // retail default: 1.0f (@ 0x83f471ac)
extern const float Coverage23BottomRange;  // retail default: 1.0f (@ 0x83f471b0)
extern const float Coverage23DensityRange;  // retail default: 1.0f (@ 0x83f471b4)
extern const float Coverage23ShapeCenter;  // retail default: 0.9f (@ 0x83f471b8)
extern const float Coverage23TopShapeControl;  // retail default: 1.3f (@ 0x83f471bc)
extern const float Coverage23BottomShapeControl;  // retail default: 1.5f (@ 0x83f471c0)
extern const float Coverage0AmbientStrength;  // retail default: 10.0f (@ 0x83f471c4)
extern const float Coverage1AmbientStrength;  // retail default: 10.0f (@ 0x83f471c8)
extern const float Coverage2AmbientStrength;  // retail default: 10.0f (@ 0x83f471cc)
extern const float CirrusTileSize;  // retail default: 2500.0f (@ 0x83f471d0)
extern const float CirrusMaskTileSize;  // retail default: 9500.0f (@ 0x83f471d4)
extern const float CirrusRotation;  // retail default: 0.785398f (@ 0x83f471d8)
extern const sead::Vector2f CirrusMaskValueMinMax;
extern const float CirrusDensity;  // retail default: 1.0f (@ 0x83f471e4)
extern const float CirrusType;  // retail default: 0.0f (@ 0x83f471e8)
extern const unsigned int CirrusNoiseWarpFrequency;  // retail default: 1u (@ 0x83f471ec)
extern const float CirrusNoiseWarpScale;  // retail default: 0.6f (@ 0x83f471f0)
extern const float CirrostratusNoiseStretchScale;  // retail default: 3.0f (@ 0x83f471f4)
extern const unsigned int CirrostratusNoiseBaseFrequency;  // retail default: 2u (@ 0x83f471f8)
extern const unsigned int CirrostratusNoiseCurlFrequency;  // retail default: 4u (@ 0x83f471fc)
extern const float CirrusNoiseStretchScale;  // retail default: 3.0f (@ 0x83f47200)
extern const unsigned int CirrusNoiseBaseFrequency;  // retail default: 2u (@ 0x83f47204)
extern const unsigned int CirrusNoiseHighCarveFrequency;  // retail default: 10u (@ 0x83f47208)
extern const unsigned int CirrusNoiseLowCarveFrequency;  // retail default: 7u (@ 0x83f4720c)
extern const unsigned int CirrusNoiseMaskFrequency;  // retail default: 8u (@ 0x83f47210)
extern const float CirrusNoiseMaskScale;  // retail default: 5.0f (@ 0x83f47214)
extern const unsigned int MultiScatteringNumOctaves;  // retail default: 1u (@ 0x83f47218)
extern const float MultiScatteringAttenuation;  // retail default: 0.5f (@ 0x83f4721c)
extern const float MultiScatteringContribution;  // retail default: 0.5f (@ 0x83f47220)
extern const float MultiScatteringEccAttenuation;  // retail default: 0.5f (@ 0x83f47224)
extern const sead::Vector2f RenderCloudLayerHeightRange;
extern const unsigned int RenderMaxNumSteps;  // retail default: 64u (@ 0x83f47230)
extern const float RenderStepDistance;  // retail default: 30.0f (@ 0x83f47234)
extern const float RenderExpandStepDistance;  // retail default: 3.0f (@ 0x83f47238)
extern const unsigned int RenderNumShadowSteps;  // retail default: 6u (@ 0x83f4723c)
extern const float RenderShadowStepDistance;  // retail default: 80.0f (@ 0x83f47240)
extern const float RenderMaxFarDistance;  // retail default: 50000.0f (@ 0x83f47244)
extern const float RenderBrightness;  // retail default: 3.0f (@ 0x83f47248)
extern const float RenderDensityScale;  // retail default: 1.0f (@ 0x83f4724c)
extern const float RenderForwardScattering;  // retail default: 0.85f (@ 0x83f47250)
extern const float RenderBackwardScattering;  // retail default: -0.5f (@ 0x83f47254)
extern const float RenderScatteringBlending;  // retail default: 0.5f (@ 0x83f47258)
extern const float RenderTemporalBlendRate;  // retail default: 0.7f (@ 0x83f4725c)
extern const float RenderEarthHeightOffset;  // retail default: 0.0f (@ 0x83f47260)
extern const float RenderEarthRadius;  // retail default: 6378.0f (@ 0x83f47264)
extern const float RenderOcclusionViewZ;  // retail default: 1000.0f (@ 0x83f47268)
extern const float RenderOffset;  // retail default: 0.0f (@ 0x83f4726c)
extern const unsigned int CubemapMaxNumSteps;  // retail default: 4u (@ 0x83f47270)
extern const float CubemapStepDistance;  // retail default: 480.0f (@ 0x83f47274)
extern const float CubemapExpandStepDistance;  // retail default: 1.0f (@ 0x83f47278)
extern const sead::Vector3f WindAnimWindDirection;
extern const float WindAnimNoiseSpeed;  // retail default: 30.0f (@ 0x83f47288)
extern const float WindAnimMoveSpeed;  // retail default: 20.0f (@ 0x83f4728c)
extern const sead::Vector2f WindAnimCirrusWindDirection;
extern const float WindAnimCirrusMoveSpeed;  // retail default: 10.0f (@ 0x83f47298)
}  // namespace VolumetricCloudParamDefaults

pp::VisitResult VolumetricCloudParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD_WITH(ExpectStop, Owner, Key, Index) \
    if (ExpectStop(visitor.field<Owner>(this, VolumetricCloudParamKeys::Key, m##Key, &VolumetricCloudParam::m##Key##Override, \
                             Index, VolumetricCloudParamDefaults::Key))) \
        return pp::VisitResult::Stop

#if defined(PP_PARAM_FIRST_STOP_PROBABILITY) && defined(PP_PARAM_NOISE_SCALE_STOP_PROBABILITY)
#define EXPECT_ENABLE_STOP(condition) __builtin_expect_with_probability((condition), true, PP_PARAM_FIRST_STOP_PROBABILITY)
#define EXPECT_NOISE_SCALE_STOP(condition) __builtin_expect_with_probability((condition), true, PP_PARAM_NOISE_SCALE_STOP_PROBABILITY)
#else
#define EXPECT_ENABLE_STOP(condition) (condition)
#define EXPECT_NOISE_SCALE_STOP(condition) (condition)
#endif
#define VISIT_FIELD(Owner, Key, Index) VISIT_FIELD_WITH(PP_PARAM_EXPECT_STOP, Owner, Key, Index)

    VISIT_FIELD_WITH(EXPECT_ENABLE_STOP, VolumetricCloudParam, IsEnabled, 0);
    VISIT_FIELD(VolumetricCloudParam, IsRenderHalf, 1);
    VISIT_FIELD(VolumetricCloudParam, IsTransparent, 2);
    VISIT_FIELD(VolumetricCloudParam, EnableUpscale, 3);
    VISIT_FIELD(VolumetricCloudParam, NoiseLowPerlinFrequency, 4);
    VISIT_FIELD_WITH(EXPECT_NOISE_SCALE_STOP, VolumetricCloudParam, NoiseLowPerlinValueScale, 5);
    VISIT_FIELD(VolumetricCloudParam, NoiseLowPerlinNumOctaves, 6);
    VISIT_FIELD(VolumetricCloudParam, NoiseLowWorleyFrequency, 7);
    VISIT_FIELD(VolumetricCloudParam, NoiseLowWorleyOffsetScale, 8);
    VISIT_FIELD(VolumetricCloudParam, NoiseHighWorleyFrequency, 9);
    VISIT_FIELD(VolumetricCloudParam, NoiseHighWorleyOffsetScale, 10);
    VISIT_FIELD(VolumetricCloudParam, NoiseLodOffset, 11);
    VISIT_FIELD(VolumetricCloudParam, NoiseLowTileSize, 12);
    VISIT_FIELD(VolumetricCloudParam, NoiseMidTileSize, 13);
    VISIT_FIELD(VolumetricCloudParam, NoiseHighTileSize, 14);
    VISIT_FIELD(VolumetricCloudParam, WeatherBounDistNearMiddle, 15);
    VISIT_FIELD(VolumetricCloudParam, WeatherBounDistMiddleFar, 16);
    VISIT_FIELD(VolumetricCloudParam, WeatherTransDistNearMiddle, 17);
    VISIT_FIELD(VolumetricCloudParam, WeatherTransDistMiddleFar, 18);
    VISIT_FIELD(VolumetricCloudParam, WeatherNearPerlinFrequency, 19);
    VISIT_FIELD(VolumetricCloudParam, WeatherNearPerlinNumOctaves, 20);
    VISIT_FIELD(VolumetricCloudParam, WeatherNearPerlinValueScale, 21);
    VISIT_FIELD(VolumetricCloudParam, WeatherNearPerlinValueRange, 22);
    VISIT_FIELD(VolumetricCloudParam, WeatherNearRainAbsorption, 23);
    VISIT_FIELD(VolumetricCloudParam, WeatherNearCloudType, 24);
    VISIT_FIELD(VolumetricCloudParam, WeatherMiddlePerlinFrequency, 25);
    VISIT_FIELD(VolumetricCloudParam, WeatherMiddlePerlinNumOctaves, 26);
    VISIT_FIELD(VolumetricCloudParam, WeatherMiddlePerlinValueScale, 27);
    VISIT_FIELD(VolumetricCloudParam, WeatherMiddlePerlinValueRange, 28);
    VISIT_FIELD(VolumetricCloudParam, WeatherMiddleRainAbsorption, 29);
    VISIT_FIELD(VolumetricCloudParam, WeatherMiddleCloudType, 30);
    VISIT_FIELD(VolumetricCloudParam, WeatherFarPerlinFrequency, 31);
    VISIT_FIELD(VolumetricCloudParam, WeatherFarPerlinNumOctaves, 32);
    VISIT_FIELD(VolumetricCloudParam, WeatherFarPerlinValueScale, 33);
    VISIT_FIELD(VolumetricCloudParam, WeatherFarPerlinValueRange, 34);
    VISIT_FIELD(VolumetricCloudParam, WeatherFarRainAbsorption, 35);
    VISIT_FIELD(VolumetricCloudParam, WeatherFarCloudType, 36);
    VISIT_FIELD(VolumetricCloudParam, WeatherCloudy, 37);
    VISIT_FIELD(VolumetricCloudParam, WeatherFrameDistribution, 38);
    VISIT_FIELD(VolumetricCloudParam, Coverage00Distortion, 39);
    VISIT_FIELD(VolumetricCloudParam, Coverage00Strength, 40);
    VISIT_FIELD(VolumetricCloudParam, Coverage00TopRange, 41);
    VISIT_FIELD(VolumetricCloudParam, Coverage00BottomRange, 42);
    VISIT_FIELD(VolumetricCloudParam, Coverage00DensityRange, 43);
    VISIT_FIELD(VolumetricCloudParam, Coverage00ShapeCenter, 44);
    VISIT_FIELD(VolumetricCloudParam, Coverage00TopShapeControl, 45);
    VISIT_FIELD(VolumetricCloudParam, Coverage00BottomShapeControl, 46);
    VISIT_FIELD(VolumetricCloudParam, Coverage01Distortion, 47);
    VISIT_FIELD(VolumetricCloudParam, Coverage01Strength, 48);
    VISIT_FIELD(VolumetricCloudParam, Coverage01TopRange, 49);
    VISIT_FIELD(VolumetricCloudParam, Coverage01BottomRange, 50);
    VISIT_FIELD(VolumetricCloudParam, Coverage01DensityRange, 51);
    VISIT_FIELD(VolumetricCloudParam, Coverage01ShapeCenter, 52);
    VISIT_FIELD(VolumetricCloudParam, Coverage01TopShapeControl, 53);
    VISIT_FIELD(VolumetricCloudParam, Coverage01BottomShapeControl, 54);
    VISIT_FIELD(VolumetricCloudParam, Coverage02Distortion, 55);
    VISIT_FIELD(VolumetricCloudParam, Coverage02Strength, 56);
    VISIT_FIELD(VolumetricCloudParam, Coverage02TopRange, 57);
    VISIT_FIELD(VolumetricCloudParam, Coverage02BottomRange, 58);
    VISIT_FIELD(VolumetricCloudParam, Coverage02DensityRange, 59);
    VISIT_FIELD(VolumetricCloudParam, Coverage02ShapeCenter, 60);
    VISIT_FIELD(VolumetricCloudParam, Coverage02TopShapeControl, 61);
    VISIT_FIELD(VolumetricCloudParam, Coverage02BottomShapeControl, 62);
    VISIT_FIELD(VolumetricCloudParam, Coverage03Distortion, 63);
    VISIT_FIELD(VolumetricCloudParam, Coverage03Strength, 64);
    VISIT_FIELD(VolumetricCloudParam, Coverage03TopRange, 65);
    VISIT_FIELD(VolumetricCloudParam, Coverage03BottomRange, 66);
    VISIT_FIELD(VolumetricCloudParam, Coverage03DensityRange, 67);
    VISIT_FIELD(VolumetricCloudParam, Coverage03ShapeCenter, 68);
    VISIT_FIELD(VolumetricCloudParam, Coverage03TopShapeControl, 69);
    VISIT_FIELD(VolumetricCloudParam, Coverage03BottomShapeControl, 70);
    VISIT_FIELD(VolumetricCloudParam, Coverage10Distortion, 71);
    VISIT_FIELD(VolumetricCloudParam, Coverage10Strength, 72);
    VISIT_FIELD(VolumetricCloudParam, Coverage10TopRange, 73);
    VISIT_FIELD(VolumetricCloudParam, Coverage10BottomRange, 74);
    VISIT_FIELD(VolumetricCloudParam, Coverage10DensityRange, 75);
    VISIT_FIELD(VolumetricCloudParam, Coverage10ShapeCenter, 76);
    VISIT_FIELD(VolumetricCloudParam, Coverage10TopShapeControl, 77);
    VISIT_FIELD(VolumetricCloudParam, Coverage10BottomShapeControl, 78);
    VISIT_FIELD(VolumetricCloudParam, Coverage11Distortion, 79);
    VISIT_FIELD(VolumetricCloudParam, Coverage11Strength, 80);
    VISIT_FIELD(VolumetricCloudParam, Coverage11TopRange, 81);
    VISIT_FIELD(VolumetricCloudParam, Coverage11BottomRange, 82);
    VISIT_FIELD(VolumetricCloudParam, Coverage11DensityRange, 83);
    VISIT_FIELD(VolumetricCloudParam, Coverage11ShapeCenter, 84);
    VISIT_FIELD(VolumetricCloudParam, Coverage11TopShapeControl, 85);
    VISIT_FIELD(VolumetricCloudParam, Coverage11BottomShapeControl, 86);
    VISIT_FIELD(VolumetricCloudParam, Coverage12Distortion, 87);
    VISIT_FIELD(VolumetricCloudParam, Coverage12Strength, 88);
    VISIT_FIELD(VolumetricCloudParam, Coverage12TopRange, 89);
    VISIT_FIELD(VolumetricCloudParam, Coverage12BottomRange, 90);
    VISIT_FIELD(VolumetricCloudParam, Coverage12DensityRange, 91);
    VISIT_FIELD(VolumetricCloudParam, Coverage12ShapeCenter, 92);
    VISIT_FIELD(VolumetricCloudParam, Coverage12TopShapeControl, 93);
    VISIT_FIELD(VolumetricCloudParam, Coverage12BottomShapeControl, 94);
    VISIT_FIELD(VolumetricCloudParam, Coverage13Distortion, 95);
    VISIT_FIELD(VolumetricCloudParam, Coverage13Strength, 96);
    VISIT_FIELD(VolumetricCloudParam, Coverage13TopRange, 97);
    VISIT_FIELD(VolumetricCloudParam, Coverage13BottomRange, 98);
    VISIT_FIELD(VolumetricCloudParam, Coverage13DensityRange, 99);
    VISIT_FIELD(VolumetricCloudParam, Coverage13ShapeCenter, 100);
    VISIT_FIELD(VolumetricCloudParam, Coverage13TopShapeControl, 101);
    VISIT_FIELD(VolumetricCloudParam, Coverage13BottomShapeControl, 102);
    VISIT_FIELD(VolumetricCloudParam, Coverage20Distortion, 103);
    VISIT_FIELD(VolumetricCloudParam, Coverage20Strength, 104);
    VISIT_FIELD(VolumetricCloudParam, Coverage20TopRange, 105);
    VISIT_FIELD(VolumetricCloudParam, Coverage20BottomRange, 106);
    VISIT_FIELD(VolumetricCloudParam, Coverage20DensityRange, 107);
    VISIT_FIELD(VolumetricCloudParam, Coverage20ShapeCenter, 108);
    VISIT_FIELD(VolumetricCloudParam, Coverage20TopShapeControl, 109);
    VISIT_FIELD(VolumetricCloudParam, Coverage20BottomShapeControl, 110);
    VISIT_FIELD(VolumetricCloudParam, Coverage21Distortion, 111);
    VISIT_FIELD(VolumetricCloudParam, Coverage21Strength, 112);
    VISIT_FIELD(VolumetricCloudParam, Coverage21TopRange, 113);
    VISIT_FIELD(VolumetricCloudParam, Coverage21BottomRange, 114);
    VISIT_FIELD(VolumetricCloudParam, Coverage21DensityRange, 115);
    VISIT_FIELD(VolumetricCloudParam, Coverage21ShapeCenter, 116);
    VISIT_FIELD(VolumetricCloudParam, Coverage21TopShapeControl, 117);
    VISIT_FIELD(VolumetricCloudParam, Coverage21BottomShapeControl, 118);
    VISIT_FIELD(VolumetricCloudParam, Coverage22Distortion, 119);
    VISIT_FIELD(VolumetricCloudParam, Coverage22Strength, 120);
    VISIT_FIELD(VolumetricCloudParam, Coverage22TopRange, 121);
    VISIT_FIELD(VolumetricCloudParam, Coverage22BottomRange, 122);
    VISIT_FIELD(VolumetricCloudParam, Coverage22DensityRange, 123);
    VISIT_FIELD(VolumetricCloudParam, Coverage22ShapeCenter, 124);
    VISIT_FIELD(VolumetricCloudParam, Coverage22TopShapeControl, 125);
    VISIT_FIELD(VolumetricCloudParam, Coverage22BottomShapeControl, 126);
    VISIT_FIELD(VolumetricCloudParam, Coverage23Distortion, 127);
    VISIT_FIELD(VolumetricCloudParam, Coverage23Strength, 128);
    VISIT_FIELD(VolumetricCloudParam, Coverage23TopRange, 129);
    VISIT_FIELD(VolumetricCloudParam, Coverage23BottomRange, 130);
    VISIT_FIELD(VolumetricCloudParam, Coverage23DensityRange, 131);
    VISIT_FIELD(VolumetricCloudParam, Coverage23ShapeCenter, 132);
    VISIT_FIELD(VolumetricCloudParam, Coverage23TopShapeControl, 133);
    VISIT_FIELD(VolumetricCloudParam, Coverage23BottomShapeControl, 134);
    VISIT_FIELD(VolumetricCloudParam, Coverage0AmbientStrength, 135);
    VISIT_FIELD(VolumetricCloudParam, Coverage1AmbientStrength, 136);
    VISIT_FIELD(VolumetricCloudParam, Coverage2AmbientStrength, 137);
    VISIT_FIELD(VolumetricCloudParam, CirrusTileSize, 138);
    VISIT_FIELD(VolumetricCloudParam, CirrusMaskTileSize, 139);
    VISIT_FIELD(VolumetricCloudParam, CirrusRotation, 140);
    VISIT_FIELD(VolumetricCloudParam, CirrusMaskValueMinMax, 141);
    VISIT_FIELD(VolumetricCloudParam, CirrusDensity, 142);
    VISIT_FIELD(VolumetricCloudParam, CirrusType, 143);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseWarpFrequency, 144);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseWarpScale, 145);
    VISIT_FIELD(VolumetricCloudParam, CirrostratusNoiseStretchScale, 146);
    VISIT_FIELD(VolumetricCloudParam, CirrostratusNoiseBaseFrequency, 147);
    VISIT_FIELD(VolumetricCloudParam, CirrostratusNoiseCurlFrequency, 148);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseStretchScale, 149);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseBaseFrequency, 150);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseHighCarveFrequency, 151);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseLowCarveFrequency, 152);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseMaskFrequency, 153);
    VISIT_FIELD(VolumetricCloudParam, CirrusNoiseMaskScale, 154);
    VISIT_FIELD(VolumetricCloudParam, MultiScatteringNumOctaves, 155);
    VISIT_FIELD(VolumetricCloudParam, MultiScatteringAttenuation, 156);
    VISIT_FIELD(VolumetricCloudParam, MultiScatteringContribution, 157);
    VISIT_FIELD(VolumetricCloudParam, MultiScatteringEccAttenuation, 158);
    VISIT_FIELD(VolumetricCloudParam, RenderCloudLayerHeightRange, 159);
    VISIT_FIELD(VolumetricCloudParam, RenderMaxNumSteps, 160);
    VISIT_FIELD(VolumetricCloudParam, RenderStepDistance, 161);
    VISIT_FIELD(VolumetricCloudParam, RenderExpandStepDistance, 162);
    VISIT_FIELD(VolumetricCloudParam, RenderNumShadowSteps, 163);
    VISIT_FIELD(VolumetricCloudParam, RenderShadowStepDistance, 164);
    VISIT_FIELD(VolumetricCloudParam, RenderMaxFarDistance, 165);
    VISIT_FIELD(VolumetricCloudParam, RenderBrightness, 166);
    VISIT_FIELD(VolumetricCloudParam, RenderDensityScale, 167);
    VISIT_FIELD(VolumetricCloudParam, RenderForwardScattering, 168);
    VISIT_FIELD(VolumetricCloudParam, RenderBackwardScattering, 169);
    VISIT_FIELD(VolumetricCloudParam, RenderScatteringBlending, 170);
    VISIT_FIELD(VolumetricCloudParam, RenderTemporalBlendRate, 171);
    VISIT_FIELD(VolumetricCloudParam, RenderEarthHeightOffset, 172);
    VISIT_FIELD(VolumetricCloudParam, RenderEarthRadius, 173);
    VISIT_FIELD(VolumetricCloudParam, RenderOcclusionViewZ, 174);
    VISIT_FIELD(VolumetricCloudParam, RenderOffset, 175);
    VISIT_FIELD(VolumetricCloudParam, CubemapMaxNumSteps, 176);
    VISIT_FIELD(VolumetricCloudParam, CubemapStepDistance, 177);
    VISIT_FIELD(VolumetricCloudParam, CubemapExpandStepDistance, 178);
    VISIT_FIELD(VolumetricCloudParam, WindAnimWindDirection, 179);
    VISIT_FIELD(VolumetricCloudParam, WindAnimNoiseSpeed, 180);
    VISIT_FIELD(VolumetricCloudParam, WindAnimMoveSpeed, 181);
    VISIT_FIELD(VolumetricCloudParam, WindAnimCirrusWindDirection, 182);
    VISIT_FIELD(VolumetricCloudParam, WindAnimCirrusMoveSpeed, 183);

#undef VISIT_FIELD
#undef VISIT_FIELD_WITH
#undef EXPECT_NOISE_SCALE_STOP
#undef EXPECT_ENABLE_STOP
    return pp::VisitResult::Continue;
}

}  // namespace agl
