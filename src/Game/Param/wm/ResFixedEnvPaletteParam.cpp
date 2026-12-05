#include "game/param/wm/ResFixedEnvPaletteParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ResFixedEnvPaletteParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResFixedEnvPaletteParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char IsOverwriteExposure[] = "IsOverwriteExposure";
inline constexpr char ExposureValue[] = "ExposureValue";
inline constexpr char ExposureShadowCorrect[] = "ExposureShadowCorrect";
inline constexpr char ExposureBakeLightCorrect[] = "ExposureBakeLightCorrect";
inline constexpr char ExposureBakeLightMinLuminance[] = "ExposureBakeLightMinLuminance";
inline constexpr char ExposureBakeLightMaxLuminance[] = "ExposureBakeLightMaxLuminance";
inline constexpr char IsOverwriteCharaLight[] = "IsOverwriteCharaLight";
inline constexpr char CharaLightIntensity[] = "CharaLightIntensity";
inline constexpr char SubCharaLightIntensity[] = "SubCharaLightIntensity";
inline constexpr char FieldObjCharaLightIntensity[] = "FieldObjCharaLightIntensity";
inline constexpr char IsOverwriteSpecularIntensity[] = "IsOverwriteSpecularIntensity";
inline constexpr char SpecularIntensity[] = "SpecularIntensity";
inline constexpr char IsOverwriteHemiLightIntensity[] = "IsOverwriteHemiLightIntensity";
inline constexpr char HemiLightIntensity[] = "HemiLightIntensity";
inline constexpr char IsOverwriteVolumeFog[] = "IsOverwriteVolumeFog";
inline constexpr char VFIsOverwriteLightScale[] = "VFIsOverwriteLightScale";
inline constexpr char VFMainLightScale[] = "VFMainLightScale";
inline constexpr char VFProbeBakeLightScale[] = "VFProbeBakeLightScale";
inline constexpr char VFProbeSkyLightScale[] = "VFProbeSkyLightScale";
inline constexpr char VFProbeBounceLightScale[] = "VFProbeBounceLightScale";
inline constexpr char VFDynamicLightScale[] = "VFDynamicLightScale";
inline constexpr char VFDensityScale1[] = "VFDensityScale1";
inline constexpr char VFIsOverwriteDistanceDensity1[] = "VFIsOverwriteDistanceDensity1";
inline constexpr char VFNearDensity1[] = "VFNearDensity1";
inline constexpr char VFNearFadeStart1[] = "VFNearFadeStart1";
inline constexpr char VFNearFadeEnd1[] = "VFNearFadeEnd1";
inline constexpr char VFFarDensity1[] = "VFFarDensity1";
inline constexpr char VFFarFadeStart1[] = "VFFarFadeStart1";
inline constexpr char VFFarFadeEnd1[] = "VFFarFadeEnd1";
inline constexpr char VFDensityScale2[] = "VFDensityScale2";
inline constexpr char VFIsOverwriteDistanceDensity2[] = "VFIsOverwriteDistanceDensity2";
inline constexpr char VFNearDensity2[] = "VFNearDensity2";
inline constexpr char VFNearFadeStart2[] = "VFNearFadeStart2";
inline constexpr char VFNearFadeEnd2[] = "VFNearFadeEnd2";
inline constexpr char VFFarDensity2[] = "VFFarDensity2";
inline constexpr char VFFarFadeStart2[] = "VFFarFadeStart2";
inline constexpr char VFFarFadeEnd2[] = "VFFarFadeEnd2";
inline constexpr char IsOverwriteWhiteBalance[] = "IsOverwriteWhiteBalance";
inline constexpr char WhiteBalanceTemperature[] = "WhiteBalanceTemperature";
inline constexpr char WhiteBalanceTint[] = "WhiteBalanceTint";
inline constexpr char IsOverwriteBloom[] = "IsOverwriteBloom";
inline constexpr char BloomClampedLuminance[] = "BloomClampedLuminance";
inline constexpr char BloomThreshold[] = "BloomThreshold";
inline constexpr char BloomIntensity[] = "BloomIntensity";
inline constexpr char BloomComposePower[] = "BloomComposePower";
inline constexpr char LocalDepthShadowDgnAoRatio[] = "LocalDepthShadowDgnAoRatio";
inline constexpr char LocalDepthShadowOverwrite[] = "LocalDepthShadowOverwrite";
inline constexpr char LocalDepthShadowBlurWidth[] = "LocalDepthShadowBlurWidth";
inline constexpr char IsOverwriteCaustics[] = "IsOverwriteCaustics";
inline constexpr char CausticsIntensity[] = "CausticsIntensity";
inline constexpr char CausticsReflectionIntensity[] = "CausticsReflectionIntensity";
inline constexpr char CausticsShadowAffectedRatio[] = "CausticsShadowAffectedRatio";
inline constexpr char HighLightsContrast[] = "HighLightsContrast";
inline constexpr char HighlightsThreshold[] = "HighlightsThreshold";
inline constexpr char IsOverwriteWet[] = "IsOverwriteWet";
inline constexpr char HumidityWetRatio[] = "HumidityWetRatio";
}  // namespace ResFixedEnvPaletteParamKeys

namespace __attribute__((visibility("hidden"))) ResFixedEnvPaletteParamDefaults {
extern const sead::SafeString Name;
extern const bool IsOverwriteExposure;  // retail default: true (@ 0x83f380e8)
extern const float ExposureValue;  // retail default: 0.0f (@ 0x83f380ec)
extern const float ExposureShadowCorrect;  // retail default: 0.0f (@ 0x83f380f0)
extern const float ExposureBakeLightCorrect;  // retail default: 0.0f (@ 0x83f380f4)
extern const float ExposureBakeLightMinLuminance;  // retail default: 0.0f (@ 0x83f380f8)
extern const float ExposureBakeLightMaxLuminance;  // retail default: 0.0f (@ 0x83f380fc)
extern const bool IsOverwriteCharaLight;  // retail default: true (@ 0x83f38100)
extern const float CharaLightIntensity;  // retail default: 0.0f (@ 0x83f38104)
extern const float SubCharaLightIntensity;  // retail default: 0.6f (@ 0x83f38108)
extern const float FieldObjCharaLightIntensity;  // retail default: 0.3f (@ 0x83f3810c)
extern const bool IsOverwriteSpecularIntensity;  // retail default: true (@ 0x83f38110)
extern const float SpecularIntensity;  // retail default: 0.3f (@ 0x83f38114)
extern const bool IsOverwriteHemiLightIntensity;  // retail default: true (@ 0x83f38118)
extern const float HemiLightIntensity;  // retail default: 0.0f (@ 0x83f3811c)
extern const bool IsOverwriteVolumeFog;  // retail default: false (@ 0x83f38120)
extern const bool VFIsOverwriteLightScale;  // retail default: false (@ 0x83f38121)
extern const float VFMainLightScale;  // retail default: 1.0f (@ 0x83f38124)
extern const float VFProbeBakeLightScale;  // retail default: 1.0f (@ 0x83f38128)
extern const float VFProbeSkyLightScale;  // retail default: 1.0f (@ 0x83f3812c)
extern const float VFProbeBounceLightScale;  // retail default: 1.0f (@ 0x83f38130)
extern const float VFDynamicLightScale;  // retail default: 1.0f (@ 0x83f38134)
extern const float VFDensityScale1;  // retail default: 1.0f (@ 0x83f38138)
extern const bool VFIsOverwriteDistanceDensity1;  // retail default: false (@ 0x83f3813c)
extern const float VFNearDensity1;  // retail default: 1.0f (@ 0x83f38140)
extern const float VFNearFadeStart1;  // retail default: 3.0f (@ 0x83f38144)
extern const float VFNearFadeEnd1;  // retail default: 4.0f (@ 0x83f38148)
extern const float VFFarDensity1;  // retail default: 1.0f (@ 0x83f3814c)
extern const float VFFarFadeStart1;  // retail default: 30.0f (@ 0x83f38150)
extern const float VFFarFadeEnd1;  // retail default: 100.0f (@ 0x83f38154)
extern const float VFDensityScale2;  // retail default: 1.0f (@ 0x83f38158)
extern const bool VFIsOverwriteDistanceDensity2;  // retail default: false (@ 0x83f3815c)
extern const float VFNearDensity2;  // retail default: 1.0f (@ 0x83f38160)
extern const float VFNearFadeStart2;  // retail default: 3.0f (@ 0x83f38164)
extern const float VFNearFadeEnd2;  // retail default: 4.0f (@ 0x83f38168)
extern const float VFFarDensity2;  // retail default: 1.0f (@ 0x83f3816c)
extern const float VFFarFadeStart2;  // retail default: 30.0f (@ 0x83f38170)
extern const float VFFarFadeEnd2;  // retail default: 100.0f (@ 0x83f38174)
extern const bool IsOverwriteWhiteBalance;  // retail default: true (@ 0x83f38178)
extern const float WhiteBalanceTemperature;  // retail default: 6500.0f (@ 0x83f3817c)
extern const float WhiteBalanceTint;  // retail default: 0.0f (@ 0x83f38180)
extern const bool IsOverwriteBloom;  // retail default: true (@ 0x83f38184)
extern const float BloomClampedLuminance;  // retail default: 0.0f (@ 0x83f38188)
extern const float BloomThreshold;  // retail default: 0.0f (@ 0x83f3818c)
extern const float BloomIntensity;  // retail default: 0.1f (@ 0x83f38190)
extern const float BloomComposePower;  // retail default: 1.0f (@ 0x83f38194)
extern const float LocalDepthShadowDgnAoRatio;  // retail default: 0.0f (@ 0x83f38198)
extern const bool LocalDepthShadowOverwrite;  // retail default: false (@ 0x83f3819c)
extern const float LocalDepthShadowBlurWidth;  // retail default: 1.0f (@ 0x83f381a0)
extern const bool IsOverwriteCaustics;  // retail default: true (@ 0x83f381a4)
extern const float CausticsIntensity;  // retail default: 1.0f (@ 0x83f381a8)
extern const float CausticsReflectionIntensity;  // retail default: 1.0f (@ 0x83f381ac)
extern const float CausticsShadowAffectedRatio;  // retail default: 1.0f (@ 0x83f381b0)
extern const float HighLightsContrast;  // retail default: 1.0f (@ 0x83f381b4)
extern const float HighlightsThreshold;  // retail default: 0.0f (@ 0x83f381b8)
extern const bool IsOverwriteWet;  // retail default: false (@ 0x83f381bc)
extern const float HumidityWetRatio;  // retail default: 0.0f (@ 0x83f381c0)
}  // namespace ResFixedEnvPaletteParamDefaults

pp::VisitResult ResFixedEnvPaletteParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResFixedEnvPaletteParamKeys::Key, m##Key, &ResFixedEnvPaletteParam::m##Key##Override, \
                             Index, ResFixedEnvPaletteParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResFixedEnvPaletteParam, Name, 0);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteExposure, 1);
    VISIT_FIELD(ResFixedEnvPaletteParam, ExposureValue, 2);
    VISIT_FIELD(ResFixedEnvPaletteParam, ExposureShadowCorrect, 3);
    VISIT_FIELD(ResFixedEnvPaletteParam, ExposureBakeLightCorrect, 4);
    VISIT_FIELD(ResFixedEnvPaletteParam, ExposureBakeLightMinLuminance, 5);
    VISIT_FIELD(ResFixedEnvPaletteParam, ExposureBakeLightMaxLuminance, 6);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteCharaLight, 7);
    VISIT_FIELD(ResFixedEnvPaletteParam, CharaLightIntensity, 8);
    VISIT_FIELD(ResFixedEnvPaletteParam, SubCharaLightIntensity, 9);
    VISIT_FIELD(ResFixedEnvPaletteParam, FieldObjCharaLightIntensity, 10);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteSpecularIntensity, 11);
    VISIT_FIELD(ResFixedEnvPaletteParam, SpecularIntensity, 12);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteHemiLightIntensity, 13);
    VISIT_FIELD(ResFixedEnvPaletteParam, HemiLightIntensity, 14);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteVolumeFog, 15);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFIsOverwriteLightScale, 16);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFMainLightScale, 17);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFProbeBakeLightScale, 18);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFProbeSkyLightScale, 19);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFProbeBounceLightScale, 20);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFDynamicLightScale, 21);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFDensityScale1, 22);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFIsOverwriteDistanceDensity1, 23);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFNearDensity1, 24);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFNearFadeStart1, 25);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFNearFadeEnd1, 26);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFFarDensity1, 27);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFFarFadeStart1, 28);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFFarFadeEnd1, 29);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFDensityScale2, 30);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFIsOverwriteDistanceDensity2, 31);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFNearDensity2, 32);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFNearFadeStart2, 33);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFNearFadeEnd2, 34);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFFarDensity2, 35);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFFarFadeStart2, 36);
    VISIT_FIELD(ResFixedEnvPaletteParam, VFFarFadeEnd2, 37);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteWhiteBalance, 38);
    VISIT_FIELD(ResFixedEnvPaletteParam, WhiteBalanceTemperature, 39);
    VISIT_FIELD(ResFixedEnvPaletteParam, WhiteBalanceTint, 40);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteBloom, 41);
    VISIT_FIELD(ResFixedEnvPaletteParam, BloomClampedLuminance, 42);
    VISIT_FIELD(ResFixedEnvPaletteParam, BloomThreshold, 43);
    VISIT_FIELD(ResFixedEnvPaletteParam, BloomIntensity, 44);
    VISIT_FIELD(ResFixedEnvPaletteParam, BloomComposePower, 45);
    VISIT_FIELD(ResFixedEnvPaletteParam, LocalDepthShadowDgnAoRatio, 46);
    VISIT_FIELD(ResFixedEnvPaletteParam, LocalDepthShadowOverwrite, 47);
    VISIT_FIELD(ResFixedEnvPaletteParam, LocalDepthShadowBlurWidth, 48);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteCaustics, 49);
    VISIT_FIELD(ResFixedEnvPaletteParam, CausticsIntensity, 50);
    VISIT_FIELD(ResFixedEnvPaletteParam, CausticsReflectionIntensity, 51);
    VISIT_FIELD(ResFixedEnvPaletteParam, CausticsShadowAffectedRatio, 52);
    VISIT_FIELD(ResFixedEnvPaletteParam, HighLightsContrast, 53);
    VISIT_FIELD(ResFixedEnvPaletteParam, HighlightsThreshold, 54);
    VISIT_FIELD(ResFixedEnvPaletteParam, IsOverwriteWet, 55);
    VISIT_FIELD(ResFixedEnvPaletteParam, HumidityWetRatio, 56);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
