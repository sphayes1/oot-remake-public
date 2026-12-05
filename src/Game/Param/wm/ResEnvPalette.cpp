#include "game/param/wm/ResEnvPalette.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ResEnvPalette> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResEnvPaletteKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ExposureValue[] = "ExposureValue";
inline constexpr char ExposureShadowCorrect[] = "ExposureShadowCorrect";
inline constexpr char ExposureBakeLightCorrect[] = "ExposureBakeLightCorrect";
inline constexpr char ExposureBakeLightMinLuminance[] = "ExposureBakeLightMinLuminance";
inline constexpr char ExposureBakeLightMaxLuminance[] = "ExposureBakeLightMaxLuminance";
inline constexpr char BgDifUseTemperature[] = "BgDifUseTemperature";
inline constexpr char BgDifColor[] = "BgDifColor";
inline constexpr char BgDifTemperature[] = "BgDifTemperature";
inline constexpr char BgDifIntensity[] = "BgDifIntensity";
inline constexpr char CharaLightIntensity[] = "CharaLightIntensity";
inline constexpr char SubCharaLightIntensity[] = "SubCharaLightIntensity";
inline constexpr char FieldObjCharaLightIntensity[] = "FieldObjCharaLightIntensity";
inline constexpr char AddSpecLightIntensity[] = "AddSpecLightIntensity";
inline constexpr char SpecularIntensity[] = "SpecularIntensity";
inline constexpr char DirectionalLightBounceScale[] = "DirectionalLightBounceScale";
inline constexpr char SkyLightBounceScale[] = "SkyLightBounceScale";
inline constexpr char SkyLightAdhocScale[] = "SkyLightAdhocScale";
inline constexpr char SkyCubeMapCoef[] = "SkyCubeMapCoef";
inline constexpr char HemiLightColorTop[] = "HemiLightColorTop";
inline constexpr char HemiLightColorBottom[] = "HemiLightColorBottom";
inline constexpr char HemiLightIntensity[] = "HemiLightIntensity";
inline constexpr char HemiLightIsEnableExposureLink[] = "HemiLightIsEnableExposureLink";
inline constexpr char VolumeFogIsEnabled[] = "VolumeFogIsEnabled";
inline constexpr char VolumeFogDisableScatterFog[] = "VolumeFogDisableScatterFog";
inline constexpr char VolumeFogMainLightScale[] = "VolumeFogMainLightScale";
inline constexpr char VolumeFogProbeBakeLightScale[] = "VolumeFogProbeBakeLightScale";
inline constexpr char VolumeFogProbeSkyLightScale[] = "VolumeFogProbeSkyLightScale";
inline constexpr char VolumeFogProbeBounceLightScale[] = "VolumeFogProbeBounceLightScale";
inline constexpr char VolumeFogDynamicLightScale[] = "VolumeFogDynamicLightScale";
inline constexpr char VolumeFogModelVisibilityScale[] = "VolumeFogModelVisibilityScale";
inline constexpr char VolumeFogEnableFog1[] = "VolumeFogEnableFog1";
inline constexpr char VolumeFogEnableFog2[] = "VolumeFogEnableFog2";
inline constexpr char WhiteBalanceTemperature[] = "WhiteBalanceTemperature";
inline constexpr char WhiteBalanceTint[] = "WhiteBalanceTint";
inline constexpr char BloomClampedLuminance[] = "BloomClampedLuminance";
inline constexpr char BloomThreshold[] = "BloomThreshold";
inline constexpr char BloomIntensity[] = "BloomIntensity";
inline constexpr char BloomComposePower[] = "BloomComposePower";
inline constexpr char CausticsIntensity[] = "CausticsIntensity";
inline constexpr char CausticsReflectionIntensity[] = "CausticsReflectionIntensity";
inline constexpr char CausticsShadowAffectedRatio[] = "CausticsShadowAffectedRatio";
inline constexpr char SSRIntensityScale[] = "SSRIntensityScale";
inline constexpr char SkySunColorNoUse[] = "SkySunColorNoUse";
inline constexpr char SkySunColor[] = "SkySunColor";
inline constexpr char SkySunColorIntensity[] = "SkySunColorIntensity";
inline constexpr char SkyArbitraryColorHour0[] = "SkyArbitraryColorHour0";
inline constexpr char SkyArbitraryColorHour6[] = "SkyArbitraryColorHour6";
inline constexpr char SkyArbitraryColorHour12[] = "SkyArbitraryColorHour12";
inline constexpr char SkyArbitraryColorZenithA[] = "SkyArbitraryColorZenithA";
inline constexpr char SkyArbitraryColorZenithB[] = "SkyArbitraryColorZenithB";
inline constexpr char SkyArbitraryColorZenithC[] = "SkyArbitraryColorZenithC";
inline constexpr char SkyArbitraryColorZenithD[] = "SkyArbitraryColorZenithD";
inline constexpr char SkyRParam_rayleigh_amplifier[] = "SkyRParam_rayleigh_amplifier";
inline constexpr char SkyRParam_mie_symmetrical[] = "SkyRParam_mie_symmetrical";
inline constexpr char SkyRParam_mie_amplifier[] = "SkyRParam_mie_amplifier";
inline constexpr char SfParam_near[] = "SfParam_near";
inline constexpr char SfParam_far[] = "SfParam_far";
inline constexpr char SfParam_density[] = "SfParam_density";
inline constexpr char SfParam_attenuation[] = "SfParam_attenuation";
inline constexpr char SfParam_horizontal[] = "SfParam_horizontal";
inline constexpr char SfParam_oppositionscale[] = "SfParam_oppositionscale";
inline constexpr char CloudShadowRate[] = "CloudShadowRate";
inline constexpr char EffectCloudColor0[] = "EffectCloudColor0";
inline constexpr char EffectCloudColor1[] = "EffectCloudColor1";
inline constexpr char EffectCloudColor2[] = "EffectCloudColor2";
inline constexpr char EffectCloudColor3[] = "EffectCloudColor3";
inline constexpr char DepthShdowStrength[] = "DepthShdowStrength";
inline constexpr char LocalDepthShadowDgnAoRatio[] = "LocalDepthShadowDgnAoRatio";
inline constexpr char LocalDepthShadowOverwrite[] = "LocalDepthShadowOverwrite";
inline constexpr char LocalDepthShadowBlurWidth[] = "LocalDepthShadowBlurWidth";
inline constexpr char LocalDepthShadowPlayerAoScale[] = "LocalDepthShadowPlayerAoScale";
inline constexpr char IsExposureLow[] = "IsExposureLow";
inline constexpr char RainExposureRate[] = "RainExposureRate";
inline constexpr char HumidityWetRatio[] = "HumidityWetRatio";
inline constexpr char FogColor[] = "FogColor";
inline constexpr char FogStart[] = "FogStart";
inline constexpr char FogEnd[] = "FogEnd";
inline constexpr char AfParam_attenuationForGrd[] = "AfParam_attenuationForGrd";
inline constexpr char AfParam_attenuationForSky[] = "AfParam_attenuationForSky";
inline constexpr char AmbientIntensity[] = "AmbientIntensity";
inline constexpr char CubeMapAmbientColor[] = "CubeMapAmbientColor";
inline constexpr char CubeMapFogDensityScale[] = "CubeMapFogDensityScale";
inline constexpr char CubeMapCloudIntensityScale[] = "CubeMapCloudIntensityScale";
}  // namespace ResEnvPaletteKeys

namespace __attribute__((visibility("hidden"))) ResEnvPaletteDefaults {
extern const sead::SafeString Name;
extern const float ExposureValue;  // retail default: 0.0f (@ 0x83f37dd4)
extern const float ExposureShadowCorrect;  // retail default: 0.0f (@ 0x83f37dd8)
extern const float ExposureBakeLightCorrect;  // retail default: 0.0f (@ 0x83f37ddc)
extern const float ExposureBakeLightMinLuminance;  // retail default: 0.0f (@ 0x83f37de0)
extern const float ExposureBakeLightMaxLuminance;  // retail default: 0.0f (@ 0x83f37de4)
extern const bool BgDifUseTemperature;  // retail default: false (@ 0x83f37de8)
extern const pp::Color4f BgDifColor;
extern const float BgDifTemperature;  // retail default: 6500.0f (@ 0x83f37dfc)
extern const float BgDifIntensity;  // retail default: 8.0f (@ 0x83f37e00)
extern const float CharaLightIntensity;  // retail default: 0.0f (@ 0x83f37e04)
extern const float SubCharaLightIntensity;  // retail default: 0.6f (@ 0x83f37e08)
extern const float FieldObjCharaLightIntensity;  // retail default: 0.3f (@ 0x83f37e0c)
extern const float AddSpecLightIntensity;  // retail default: 0.0f (@ 0x83f37e10)
extern const float SpecularIntensity;  // retail default: 0.3f (@ 0x83f37e14)
extern const float DirectionalLightBounceScale;  // retail default: 1.0f (@ 0x83f37e18)
extern const float SkyLightBounceScale;  // retail default: 1.0f (@ 0x83f37e1c)
extern const float SkyLightAdhocScale;  // retail default: 1.0f (@ 0x83f37e20)
extern const float SkyCubeMapCoef;  // retail default: 1.0f (@ 0x83f37e24)
extern const pp::Color4f HemiLightColorTop;
extern const pp::Color4f HemiLightColorBottom;
extern const float HemiLightIntensity;  // retail default: 0.0f (@ 0x83f37e48)
extern const bool HemiLightIsEnableExposureLink;  // retail default: false (@ 0x83f37e4c)
extern const bool VolumeFogIsEnabled;  // retail default: false (@ 0x83f37e4d)
extern const bool VolumeFogDisableScatterFog;  // retail default: true (@ 0x83f37e4e)
extern const float VolumeFogMainLightScale;  // retail default: 1.0f (@ 0x83f37e50)
extern const float VolumeFogProbeBakeLightScale;  // retail default: 1.0f (@ 0x83f37e54)
extern const float VolumeFogProbeSkyLightScale;  // retail default: 0.0f (@ 0x83f37e58)
extern const float VolumeFogProbeBounceLightScale;  // retail default: 0.0f (@ 0x83f37e5c)
extern const float VolumeFogDynamicLightScale;  // retail default: 1.0f (@ 0x83f37e60)
extern const float VolumeFogModelVisibilityScale;  // retail default: 1.0f (@ 0x83f37e64)
extern const bool VolumeFogEnableFog1;  // retail default: false (@ 0x83f37e68)
extern const bool VolumeFogEnableFog2;  // retail default: false (@ 0x83f37e69)
extern const float WhiteBalanceTemperature;  // retail default: 6500.0f (@ 0x83f37e6c)
extern const float WhiteBalanceTint;  // retail default: 0.0f (@ 0x83f37e70)
extern const float BloomClampedLuminance;  // retail default: 0.0f (@ 0x83f37e74)
extern const float BloomThreshold;  // retail default: 0.0f (@ 0x83f37e78)
extern const float BloomIntensity;  // retail default: 0.1f (@ 0x83f37e7c)
extern const float BloomComposePower;  // retail default: 1.0f (@ 0x83f37e80)
extern const float CausticsIntensity;  // retail default: 1.0f (@ 0x83f37e84)
extern const float CausticsReflectionIntensity;  // retail default: 1.0f (@ 0x83f37e88)
extern const float CausticsShadowAffectedRatio;  // retail default: 1.0f (@ 0x83f37e8c)
extern const float SSRIntensityScale;  // retail default: 0.0f (@ 0x83f37e90)
extern const bool SkySunColorNoUse;  // retail default: true (@ 0x83f37e94)
extern const pp::Color4f SkySunColor;
extern const float SkySunColorIntensity;  // retail default: 0.0f (@ 0x83f37ea8)
extern const pp::Color4f SkyArbitraryColorHour0;
extern const pp::Color4f SkyArbitraryColorHour6;
extern const pp::Color4f SkyArbitraryColorHour12;
extern const pp::Color4f SkyArbitraryColorZenithA;
extern const pp::Color4f SkyArbitraryColorZenithB;
extern const pp::Color4f SkyArbitraryColorZenithC;
extern const pp::Color4f SkyArbitraryColorZenithD;
extern const float SkyRParam_rayleigh_amplifier;  // retail default: 1.0f (@ 0x83f37f1c)
extern const float SkyRParam_mie_symmetrical;  // retail default: 0.8f (@ 0x83f37f20)
extern const float SkyRParam_mie_amplifier;  // retail default: 2.0f (@ 0x83f37f24)
extern const float SfParam_near;  // retail default: 0.0f (@ 0x83f37f28)
extern const float SfParam_far;  // retail default: 15000.0f (@ 0x83f37f2c)
extern const float SfParam_density;  // retail default: 0.85f (@ 0x83f37f30)
extern const float SfParam_attenuation;  // retail default: 15.0f (@ 0x83f37f34)
extern const float SfParam_horizontal;  // retail default: 2.4f (@ 0x83f37f38)
extern const float SfParam_oppositionscale;  // retail default: 3.0f (@ 0x83f37f3c)
extern const float CloudShadowRate;  // retail default: 1.0f (@ 0x83f37f40)
extern const pp::Color4f EffectCloudColor0;
extern const pp::Color4f EffectCloudColor1;
extern const pp::Color4f EffectCloudColor2;
extern const pp::Color4f EffectCloudColor3;
extern const float DepthShdowStrength;  // retail default: 1.0f (@ 0x83f37f84)
extern const float LocalDepthShadowDgnAoRatio;  // retail default: 0.0f (@ 0x83f37f88)
extern const bool LocalDepthShadowOverwrite;  // retail default: false (@ 0x83f37f8c)
extern const float LocalDepthShadowBlurWidth;  // retail default: 1.0f (@ 0x83f37f90)
extern const float LocalDepthShadowPlayerAoScale;  // retail default: 1.0f (@ 0x83f37f94)
extern const bool IsExposureLow;  // retail default: true (@ 0x83f37f98)
extern const float RainExposureRate;  // retail default: 0.0f (@ 0x83f37f9c)
extern const float HumidityWetRatio;  // retail default: 0.0f (@ 0x83f37fa0)
extern const pp::Color4f FogColor;
extern const float FogStart;  // retail default: 0.0f (@ 0x83f37fb4)
extern const float FogEnd;  // retail default: 600.0f (@ 0x83f37fb8)
extern const float AfParam_attenuationForGrd;  // retail default: 2.5f (@ 0x83f37fbc)
extern const float AfParam_attenuationForSky;  // retail default: 0.25f (@ 0x83f37fc0)
extern const float AmbientIntensity;  // retail default: 1.0f (@ 0x83f37fc4)
extern const pp::Color4f CubeMapAmbientColor;
extern const float CubeMapFogDensityScale;  // retail default: 1.0f (@ 0x83f37fd8)
extern const float CubeMapCloudIntensityScale;  // retail default: 1.0f (@ 0x83f37fdc)
}  // namespace ResEnvPaletteDefaults

pp::VisitResult ResEnvPalette::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResEnvPaletteKeys::Key, m##Key, &ResEnvPalette::m##Key##Override, \
                             Index, ResEnvPaletteDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResEnvPalette, Name, 0);
    VISIT_FIELD(ResEnvPalette, ExposureValue, 1);
    VISIT_FIELD(ResEnvPalette, ExposureShadowCorrect, 2);
    VISIT_FIELD(ResEnvPalette, ExposureBakeLightCorrect, 3);
    VISIT_FIELD(ResEnvPalette, ExposureBakeLightMinLuminance, 4);
    VISIT_FIELD(ResEnvPalette, ExposureBakeLightMaxLuminance, 5);
    VISIT_FIELD(ResEnvPalette, BgDifUseTemperature, 6);
    VISIT_FIELD(ResEnvPalette, BgDifColor, 7);
    VISIT_FIELD(ResEnvPalette, BgDifTemperature, 8);
    VISIT_FIELD(ResEnvPalette, BgDifIntensity, 9);
    VISIT_FIELD(ResEnvPalette, CharaLightIntensity, 10);
    VISIT_FIELD(ResEnvPalette, SubCharaLightIntensity, 11);
    VISIT_FIELD(ResEnvPalette, FieldObjCharaLightIntensity, 12);
    VISIT_FIELD(ResEnvPalette, AddSpecLightIntensity, 13);
    VISIT_FIELD(ResEnvPalette, SpecularIntensity, 14);
    VISIT_FIELD(ResEnvPalette, DirectionalLightBounceScale, 15);
    VISIT_FIELD(ResEnvPalette, SkyLightBounceScale, 16);
    VISIT_FIELD(ResEnvPalette, SkyLightAdhocScale, 17);
    VISIT_FIELD(ResEnvPalette, SkyCubeMapCoef, 18);
    VISIT_FIELD(ResEnvPalette, HemiLightColorTop, 19);
    VISIT_FIELD(ResEnvPalette, HemiLightColorBottom, 20);
    VISIT_FIELD(ResEnvPalette, HemiLightIntensity, 21);
    VISIT_FIELD(ResEnvPalette, HemiLightIsEnableExposureLink, 22);
    VISIT_FIELD(ResEnvPalette, VolumeFogIsEnabled, 23);
    VISIT_FIELD(ResEnvPalette, VolumeFogDisableScatterFog, 24);
    VISIT_FIELD(ResEnvPalette, VolumeFogMainLightScale, 25);
    VISIT_FIELD(ResEnvPalette, VolumeFogProbeBakeLightScale, 26);
    VISIT_FIELD(ResEnvPalette, VolumeFogProbeSkyLightScale, 27);
    VISIT_FIELD(ResEnvPalette, VolumeFogProbeBounceLightScale, 28);
    VISIT_FIELD(ResEnvPalette, VolumeFogDynamicLightScale, 29);
    VISIT_FIELD(ResEnvPalette, VolumeFogModelVisibilityScale, 30);
    VISIT_FIELD(ResEnvPalette, VolumeFogEnableFog1, 31);
    VISIT_FIELD(ResEnvPalette, VolumeFogEnableFog2, 33);
    VISIT_FIELD(ResEnvPalette, WhiteBalanceTemperature, 35);
    VISIT_FIELD(ResEnvPalette, WhiteBalanceTint, 36);
    VISIT_FIELD(ResEnvPalette, BloomClampedLuminance, 37);
    VISIT_FIELD(ResEnvPalette, BloomThreshold, 38);
    VISIT_FIELD(ResEnvPalette, BloomIntensity, 39);
    VISIT_FIELD(ResEnvPalette, BloomComposePower, 40);
    VISIT_FIELD(ResEnvPalette, CausticsIntensity, 41);
    VISIT_FIELD(ResEnvPalette, CausticsReflectionIntensity, 42);
    VISIT_FIELD(ResEnvPalette, CausticsShadowAffectedRatio, 43);
    VISIT_FIELD(ResEnvPalette, SSRIntensityScale, 44);
    VISIT_FIELD(ResEnvPalette, SkySunColorNoUse, 45);
    VISIT_FIELD(ResEnvPalette, SkySunColor, 46);
    VISIT_FIELD(ResEnvPalette, SkySunColorIntensity, 47);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorHour0, 48);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorHour6, 49);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorHour12, 50);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorZenithA, 51);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorZenithB, 52);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorZenithC, 53);
    VISIT_FIELD(ResEnvPalette, SkyArbitraryColorZenithD, 54);
    VISIT_FIELD(ResEnvPalette, SkyRParam_rayleigh_amplifier, 55);
    VISIT_FIELD(ResEnvPalette, SkyRParam_mie_symmetrical, 56);
    VISIT_FIELD(ResEnvPalette, SkyRParam_mie_amplifier, 57);
    VISIT_FIELD(ResEnvPalette, SfParam_near, 58);
    VISIT_FIELD(ResEnvPalette, SfParam_far, 59);
    VISIT_FIELD(ResEnvPalette, SfParam_density, 60);
    VISIT_FIELD(ResEnvPalette, SfParam_attenuation, 61);
    VISIT_FIELD(ResEnvPalette, SfParam_horizontal, 62);
    VISIT_FIELD(ResEnvPalette, SfParam_oppositionscale, 63);
    VISIT_FIELD(ResEnvPalette, CloudShadowRate, 64);
    VISIT_FIELD(ResEnvPalette, EffectCloudColor0, 65);
    VISIT_FIELD(ResEnvPalette, EffectCloudColor1, 66);
    VISIT_FIELD(ResEnvPalette, EffectCloudColor2, 67);
    VISIT_FIELD(ResEnvPalette, EffectCloudColor3, 68);
    VISIT_FIELD(ResEnvPalette, DepthShdowStrength, 69);
    VISIT_FIELD(ResEnvPalette, LocalDepthShadowDgnAoRatio, 70);
    VISIT_FIELD(ResEnvPalette, LocalDepthShadowOverwrite, 71);
    VISIT_FIELD(ResEnvPalette, LocalDepthShadowBlurWidth, 72);
    VISIT_FIELD(ResEnvPalette, LocalDepthShadowPlayerAoScale, 73);
    VISIT_FIELD(ResEnvPalette, IsExposureLow, 74);
    VISIT_FIELD(ResEnvPalette, RainExposureRate, 75);
    VISIT_FIELD(ResEnvPalette, HumidityWetRatio, 76);
    VISIT_FIELD(ResEnvPalette, FogColor, 77);
    VISIT_FIELD(ResEnvPalette, FogStart, 78);
    VISIT_FIELD(ResEnvPalette, FogEnd, 79);
    VISIT_FIELD(ResEnvPalette, AfParam_attenuationForGrd, 80);
    VISIT_FIELD(ResEnvPalette, AfParam_attenuationForSky, 81);
    VISIT_FIELD(ResEnvPalette, AmbientIntensity, 82);
    VISIT_FIELD(ResEnvPalette, CubeMapAmbientColor, 83);
    VISIT_FIELD(ResEnvPalette, CubeMapFogDensityScale, 84);
    VISIT_FIELD(ResEnvPalette, CubeMapCloudIntensityScale, 85);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
