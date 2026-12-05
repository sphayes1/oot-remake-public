#include "game/param/wm/ResDemoPalette.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ResDemoPalette> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::wm::ResDemoPaletteLocalDepthShadowQualityValue>;
extern template class TypedParam<game::wm::ResDemoPaletteVignettingShapeTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResDemoPaletteKeys {
inline constexpr char IsDirectSunAzimuth[] = "IsDirectSunAzimuth";
inline constexpr char DirectSunAzimuth[] = "DirectSunAzimuth";
inline constexpr char IsDirectSunElevation[] = "IsDirectSunElevation";
inline constexpr char DirectSunElevation[] = "DirectSunElevation";
inline constexpr char IsDirectSunElevationClamp[] = "IsDirectSunElevationClamp";
inline constexpr char DirectSunElevationClamp[] = "DirectSunElevationClamp";
inline constexpr char IsYFog[] = "IsYFog";
inline constexpr char YFogDensity[] = "YFogDensity";
inline constexpr char IsFog[] = "IsFog";
inline constexpr char FogDensity[] = "FogDensity";
inline constexpr char IsFogNear[] = "IsFogNear";
inline constexpr char FogNear[] = "FogNear";
inline constexpr char IsFogFar[] = "IsFogFar";
inline constexpr char FogFar[] = "FogFar";
inline constexpr char IsVolumeFog[] = "IsVolumeFog";
inline constexpr char VolumeFogIntensity[] = "VolumeFogIntensity";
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
inline constexpr char ExposureCompensation[] = "ExposureCompensation";
inline constexpr char IsEnableCharaLight[] = "IsEnableCharaLight";
inline constexpr char IsEnableCharaLightMask[] = "IsEnableCharaLightMask";
inline constexpr char IsOverwriteCharaLight[] = "IsOverwriteCharaLight";
inline constexpr char CharaLightIntensity[] = "CharaLightIntensity";
inline constexpr char CharaLightColor[] = "CharaLightColor";
inline constexpr char CharaLightAzimuth[] = "CharaLightAzimuth";
inline constexpr char CharaLightElevation[] = "CharaLightElevation";
inline constexpr char CharaLightDampWidth[] = "CharaLightDampWidth";
inline constexpr char IsEnableCharaLightSpecular[] = "IsEnableCharaLightSpecular";
inline constexpr char IsEnableCharaLightSub[] = "IsEnableCharaLightSub";
inline constexpr char IsOverwriteCharaLightSub[] = "IsOverwriteCharaLightSub";
inline constexpr char CharaLightSubIntensity[] = "CharaLightSubIntensity";
inline constexpr char CharaLightSubColor[] = "CharaLightSubColor";
inline constexpr char CharaLightSubAzimuth[] = "CharaLightSubAzimuth";
inline constexpr char CharaLightSubElevation[] = "CharaLightSubElevation";
inline constexpr char IsEnableCharaLightSubSpecular[] = "IsEnableCharaLightSubSpecular";
inline constexpr char IsOverwriteAddSpecLight[] = "IsOverwriteAddSpecLight";
inline constexpr char IsOverwriteAddSpecLightIntens[] = "IsOverwriteAddSpecLightIntens";
inline constexpr char AddSpecLightIntensity[] = "AddSpecLightIntensity";
inline constexpr char IsOverwriteAddSpecLightDir[] = "IsOverwriteAddSpecLightDir";
inline constexpr char AddSpecLightDir[] = "AddSpecLightDir";
inline constexpr char IsOverwriteAddSpecLightColor[] = "IsOverwriteAddSpecLightColor";
inline constexpr char AddSpecLightColor[] = "AddSpecLightColor";
inline constexpr char IsOverwriteBakeLight[] = "IsOverwriteBakeLight";
inline constexpr char BakeLightCharaMulColorTemp[] = "BakeLightCharaMulColorTemp";
inline constexpr char BakeLightCharaMulColorTint[] = "BakeLightCharaMulColorTint";
inline constexpr char BakeLightCharaMulColorScale[] = "BakeLightCharaMulColorScale";
inline constexpr char IsLocalDepthShadow[] = "IsLocalDepthShadow";
inline constexpr char LocalDepthShadowQuality[] = "LocalDepthShadowQuality";
inline constexpr char LocalDepthShadowBlurWidth[] = "LocalDepthShadowBlurWidth";
inline constexpr char LocalDepthShadowDensity[] = "LocalDepthShadowDensity";
inline constexpr char IsLocalDepthShadowDir[] = "IsLocalDepthShadowDir";
inline constexpr char LocalDepthShadowDir[] = "LocalDepthShadowDir";
inline constexpr char IsOverwriteLocalDepthShadowAO[] = "IsOverwriteLocalDepthShadowAO";
inline constexpr char LocalDepthShadowAoModeRate[] = "LocalDepthShadowAoModeRate";
inline constexpr char IsOverLDShadowPolygonOffset[] = "IsOverLDShadowPolygonOffset";
inline constexpr char LDShadowPolyOffsetScale[] = "LDShadowPolyOffsetScale";
inline constexpr char LDShadowPolyOffsetOffset[] = "LDShadowPolyOffsetOffset";
inline constexpr char IsOverLDShadowFadeDist[] = "IsOverLDShadowFadeDist";
inline constexpr char LDShadowFadeStartDist[] = "LDShadowFadeStartDist";
inline constexpr char LDShadowFadeEndDist[] = "LDShadowFadeEndDist";
inline constexpr char LDShadowAOAffectRatioToSubChara[] = "LDShadowAOAffectRatioToSubChara";
inline constexpr char NoseShadowDeformRatio[] = "NoseShadowDeformRatio";
inline constexpr char IsDemoLeavesShadowOverWrite[] = "IsDemoLeavesShadowOverWrite";
inline constexpr char DemoLeavesShadowViewPos[] = "DemoLeavesShadowViewPos";
inline constexpr char DemoLeavesShadowViewAt[] = "DemoLeavesShadowViewAt";
inline constexpr char IsEnableOverwriteVignetting[] = "IsEnableOverwriteVignetting";
inline constexpr char IsEnableVignettingBlur[] = "IsEnableVignettingBlur";
inline constexpr char IsEnableVignettingColor[] = "IsEnableVignettingColor";
inline constexpr char VignettingShapeType[] = "VignettingShapeType";
inline constexpr char VignettingRange[] = "VignettingRange";
inline constexpr char VignettingGradationRange[] = "VignettingGradationRange";
inline constexpr char VignettingShapeScale[] = "VignettingShapeScale";
inline constexpr char VignettingShapeOffset[] = "VignettingShapeOffset";
inline constexpr char VignettingBlur[] = "VignettingBlur";
inline constexpr char VignettingColor[] = "VignettingColor";
inline constexpr char VignettingBlendType[] = "VignettingBlendType";
inline constexpr char IsEnableAdvancedMode[] = "IsEnableAdvancedMode";
inline constexpr char IsOverWriteNaviLight[] = "IsOverWriteNaviLight";
inline constexpr char NaviLightIntensity[] = "NaviLightIntensity";
inline constexpr char IsOverWriteBloom[] = "IsOverWriteBloom";
inline constexpr char BloomThresholdOffset[] = "BloomThresholdOffset";
inline constexpr char BloomIntensityScale[] = "BloomIntensityScale";
inline constexpr char BloomClampedLuminanceOffset[] = "BloomClampedLuminanceOffset";
inline constexpr char IsEnableParaFilter[] = "IsEnableParaFilter";
inline constexpr char ParaFilterFadeStartPos[] = "ParaFilterFadeStartPos";
inline constexpr char ParaFilterFadeEndPos[] = "ParaFilterFadeEndPos";
inline constexpr char ParaFilterColor[] = "ParaFilterColor";
inline constexpr char IsEnableSsaoMacroMode[] = "IsEnableSsaoMacroMode";
}  // namespace ResDemoPaletteKeys

namespace __attribute__((visibility("hidden"))) ResDemoPaletteDefaults {
extern const bool IsDirectSunAzimuth;  // retail default: false (@ 0x83f37bdc)
extern const float DirectSunAzimuth;  // retail default: 90.0f (@ 0x83f37be0)
extern const bool IsDirectSunElevation;  // retail default: false (@ 0x83f37be4)
extern const float DirectSunElevation;  // retail default: 45.0f (@ 0x83f37be8)
extern const bool IsDirectSunElevationClamp;  // retail default: false (@ 0x83f37bec)
extern const float DirectSunElevationClamp;  // retail default: 30.0f (@ 0x83f37bf0)
extern const bool IsYFog;  // retail default: false (@ 0x83f37bf4)
extern const float YFogDensity;  // retail default: 0.0f (@ 0x83f37bf8)
extern const bool IsFog;  // retail default: false (@ 0x83f37bfc)
extern const float FogDensity;  // retail default: 1.0f (@ 0x83f37c00)
extern const bool IsFogNear;  // retail default: false (@ 0x83f37c04)
extern const float FogNear;  // retail default: -1.0f (@ 0x83f37c08)
extern const bool IsFogFar;  // retail default: false (@ 0x83f37c0c)
extern const float FogFar;  // retail default: 1000.0f (@ 0x83f37c10)
extern const bool IsVolumeFog;  // retail default: false (@ 0x83f37c14)
extern const float VolumeFogIntensity;  // retail default: 1.0f (@ 0x83f37c18)
extern const bool IsOverwriteVolumeFog;  // retail default: false (@ 0x83f37c1c)
extern const bool VFIsOverwriteLightScale;  // retail default: false (@ 0x83f37c1d)
extern const float VFMainLightScale;  // retail default: 1.0f (@ 0x83f37c20)
extern const float VFProbeBakeLightScale;  // retail default: 1.0f (@ 0x83f37c24)
extern const float VFProbeSkyLightScale;  // retail default: 1.0f (@ 0x83f37c28)
extern const float VFProbeBounceLightScale;  // retail default: 1.0f (@ 0x83f37c2c)
extern const float VFDynamicLightScale;  // retail default: 1.0f (@ 0x83f37c30)
extern const float VFDensityScale1;  // retail default: 1.0f (@ 0x83f37c34)
extern const bool VFIsOverwriteDistanceDensity1;  // retail default: false (@ 0x83f37c38)
extern const float VFNearDensity1;  // retail default: 1.0f (@ 0x83f37c3c)
extern const float VFNearFadeStart1;  // retail default: 3.0f (@ 0x83f37c40)
extern const float VFNearFadeEnd1;  // retail default: 4.0f (@ 0x83f37c44)
extern const float VFFarDensity1;  // retail default: 1.0f (@ 0x83f37c48)
extern const float VFFarFadeStart1;  // retail default: 30.0f (@ 0x83f37c4c)
extern const float VFFarFadeEnd1;  // retail default: 100.0f (@ 0x83f37c50)
extern const float VFDensityScale2;  // retail default: 1.0f (@ 0x83f37c54)
extern const bool VFIsOverwriteDistanceDensity2;  // retail default: false (@ 0x83f37c58)
extern const float VFNearDensity2;  // retail default: 1.0f (@ 0x83f37c5c)
extern const float VFNearFadeStart2;  // retail default: 3.0f (@ 0x83f37c60)
extern const float VFNearFadeEnd2;  // retail default: 4.0f (@ 0x83f37c64)
extern const float VFFarDensity2;  // retail default: 1.0f (@ 0x83f37c68)
extern const float VFFarFadeStart2;  // retail default: 30.0f (@ 0x83f37c6c)
extern const float VFFarFadeEnd2;  // retail default: 100.0f (@ 0x83f37c70)
extern const float ExposureCompensation;  // retail default: 0.0f (@ 0x83f37c74)
extern const bool IsEnableCharaLight;  // retail default: false (@ 0x83f37c78)
extern const bool IsEnableCharaLightMask;  // retail default: false (@ 0x83f37c79)
extern const bool IsOverwriteCharaLight;  // retail default: false (@ 0x83f37c7a)
extern const float CharaLightIntensity;  // retail default: 1.0f (@ 0x83f37c7c)
extern const pp::Color4f CharaLightColor;
extern const float CharaLightAzimuth;  // retail default: 90.0f (@ 0x83f37c90)
extern const float CharaLightElevation;  // retail default: 45.0f (@ 0x83f37c94)
extern const float CharaLightDampWidth;  // retail default: 1.0f (@ 0x83f37c98)
extern const bool IsEnableCharaLightSpecular;  // retail default: false (@ 0x83f37c9c)
extern const bool IsEnableCharaLightSub;  // retail default: false (@ 0x83f37c9d)
extern const bool IsOverwriteCharaLightSub;  // retail default: false (@ 0x83f37c9e)
extern const float CharaLightSubIntensity;  // retail default: 1.0f (@ 0x83f37ca0)
extern const pp::Color4f CharaLightSubColor;
extern const float CharaLightSubAzimuth;  // retail default: 90.0f (@ 0x83f37cb4)
extern const float CharaLightSubElevation;  // retail default: 45.0f (@ 0x83f37cb8)
extern const bool IsEnableCharaLightSubSpecular;  // retail default: true (@ 0x83f37cbc)
extern const bool IsOverwriteAddSpecLight;  // retail default: false (@ 0x83f37cbd)
extern const bool IsOverwriteAddSpecLightIntens;  // retail default: false (@ 0x83f37cbe)
extern const float AddSpecLightIntensity;  // retail default: 0.0f (@ 0x83f37cc0)
extern const bool IsOverwriteAddSpecLightDir;  // retail default: false (@ 0x83f37cc4)
extern const sead::Vector3f AddSpecLightDir;
extern const bool IsOverwriteAddSpecLightColor;  // retail default: false (@ 0x83f37cd4)
extern const pp::Color4f AddSpecLightColor;
extern const bool IsOverwriteBakeLight;  // retail default: false (@ 0x83f37ce8)
extern const float BakeLightCharaMulColorTemp;  // retail default: 6500.0f (@ 0x83f37cec)
extern const float BakeLightCharaMulColorTint;  // retail default: 0.0f (@ 0x83f37cf0)
extern const float BakeLightCharaMulColorScale;  // retail default: 1.0f (@ 0x83f37cf4)
extern const bool IsLocalDepthShadow;  // retail default: false (@ 0x83f37cf8)
extern const ResDemoPaletteLocalDepthShadowQualityValue LocalDepthShadowQuality;
extern const float LocalDepthShadowBlurWidth;  // retail default: 1.0f (@ 0x83f37d00)
extern const float LocalDepthShadowDensity;  // retail default: 1.0f (@ 0x83f37d04)
extern const bool IsLocalDepthShadowDir;  // retail default: false (@ 0x83f37d08)
extern const sead::Vector3f LocalDepthShadowDir;
extern const bool IsOverwriteLocalDepthShadowAO;  // retail default: false (@ 0x83f37d18)
extern const float LocalDepthShadowAoModeRate;  // retail default: 0.0f (@ 0x83f37d1c)
extern const bool IsOverLDShadowPolygonOffset;  // retail default: false (@ 0x83f37d20)
extern const float LDShadowPolyOffsetScale;  // retail default: 0.0f (@ 0x83f37d24)
extern const float LDShadowPolyOffsetOffset;  // retail default: 0.0f (@ 0x83f37d28)
extern const bool IsOverLDShadowFadeDist;  // retail default: false (@ 0x83f37d2c)
extern const float LDShadowFadeStartDist;  // retail default: 50.0f (@ 0x83f37d30)
extern const float LDShadowFadeEndDist;  // retail default: 60.0f (@ 0x83f37d34)
extern const float LDShadowAOAffectRatioToSubChara;  // retail default: 0.0f (@ 0x83f37d38)
extern const float NoseShadowDeformRatio;  // retail default: 0.0f (@ 0x83f37d3c)
extern const bool IsDemoLeavesShadowOverWrite;  // retail default: false (@ 0x83f37d40)
extern const sead::Vector3f DemoLeavesShadowViewPos;
extern const sead::Vector3f DemoLeavesShadowViewAt;
extern const bool IsEnableOverwriteVignetting;  // retail default: false (@ 0x83f37d5c)
extern const bool IsEnableVignettingBlur;  // retail default: false (@ 0x83f37d5d)
extern const bool IsEnableVignettingColor;  // retail default: false (@ 0x83f37d5e)
extern const ResDemoPaletteVignettingShapeTypeValue VignettingShapeType;
extern const float VignettingRange;  // retail default: 0.25f (@ 0x83f37d64)
extern const float VignettingGradationRange;  // retail default: 1.0f (@ 0x83f37d68)
extern const sead::Vector2f VignettingShapeScale;
extern const sead::Vector2f VignettingShapeOffset;
extern const float VignettingBlur;  // retail default: 1.0f (@ 0x83f37d7c)
extern const pp::Color4f VignettingColor;
extern const int VignettingBlendType;  // retail default: 0 (@ 0x83f37d90)
extern const bool IsEnableAdvancedMode;  // retail default: false (@ 0x83f37d94)
extern const bool IsOverWriteNaviLight;  // retail default: false (@ 0x83f37d95)
extern const float NaviLightIntensity;  // retail default: 1.0f (@ 0x83f37d98)
extern const bool IsOverWriteBloom;  // retail default: false (@ 0x83f37d9c)
extern const float BloomThresholdOffset;  // retail default: 0.0f (@ 0x83f37da0)
extern const float BloomIntensityScale;  // retail default: 1.0f (@ 0x83f37da4)
extern const float BloomClampedLuminanceOffset;  // retail default: 0.0f (@ 0x83f37da8)
extern const bool IsEnableParaFilter;  // retail default: false (@ 0x83f37dac)
extern const sead::Vector2f ParaFilterFadeStartPos;
extern const sead::Vector2f ParaFilterFadeEndPos;
extern const pp::Color4f ParaFilterColor;
extern const bool IsEnableSsaoMacroMode;  // retail default: false (@ 0x83f37dd0)
}  // namespace ResDemoPaletteDefaults

pp::VisitResult ResDemoPalette::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResDemoPaletteKeys::Key, m##Key, &ResDemoPalette::m##Key##Override, \
                             Index, ResDemoPaletteDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResDemoPalette, IsDirectSunAzimuth, 0);
    VISIT_FIELD(ResDemoPalette, DirectSunAzimuth, 1);
    VISIT_FIELD(ResDemoPalette, IsDirectSunElevation, 2);
    VISIT_FIELD(ResDemoPalette, DirectSunElevation, 3);
    VISIT_FIELD(ResDemoPalette, IsDirectSunElevationClamp, 4);
    VISIT_FIELD(ResDemoPalette, DirectSunElevationClamp, 5);
    VISIT_FIELD(ResDemoPalette, IsYFog, 6);
    VISIT_FIELD(ResDemoPalette, YFogDensity, 7);
    VISIT_FIELD(ResDemoPalette, IsFog, 8);
    VISIT_FIELD(ResDemoPalette, FogDensity, 9);
    VISIT_FIELD(ResDemoPalette, IsFogNear, 10);
    VISIT_FIELD(ResDemoPalette, FogNear, 11);
    VISIT_FIELD(ResDemoPalette, IsFogFar, 12);
    VISIT_FIELD(ResDemoPalette, FogFar, 13);
    VISIT_FIELD(ResDemoPalette, IsVolumeFog, 14);
    VISIT_FIELD(ResDemoPalette, VolumeFogIntensity, 15);
    VISIT_FIELD(ResDemoPalette, IsOverwriteVolumeFog, 16);
    VISIT_FIELD(ResDemoPalette, VFIsOverwriteLightScale, 17);
    VISIT_FIELD(ResDemoPalette, VFMainLightScale, 18);
    VISIT_FIELD(ResDemoPalette, VFProbeBakeLightScale, 19);
    VISIT_FIELD(ResDemoPalette, VFProbeSkyLightScale, 20);
    VISIT_FIELD(ResDemoPalette, VFProbeBounceLightScale, 21);
    VISIT_FIELD(ResDemoPalette, VFDynamicLightScale, 22);
    VISIT_FIELD(ResDemoPalette, VFDensityScale1, 23);
    VISIT_FIELD(ResDemoPalette, VFIsOverwriteDistanceDensity1, 24);
    VISIT_FIELD(ResDemoPalette, VFNearDensity1, 25);
    VISIT_FIELD(ResDemoPalette, VFNearFadeStart1, 26);
    VISIT_FIELD(ResDemoPalette, VFNearFadeEnd1, 27);
    VISIT_FIELD(ResDemoPalette, VFFarDensity1, 28);
    VISIT_FIELD(ResDemoPalette, VFFarFadeStart1, 29);
    VISIT_FIELD(ResDemoPalette, VFFarFadeEnd1, 30);
    VISIT_FIELD(ResDemoPalette, VFDensityScale2, 31);
    VISIT_FIELD(ResDemoPalette, VFIsOverwriteDistanceDensity2, 32);
    VISIT_FIELD(ResDemoPalette, VFNearDensity2, 33);
    VISIT_FIELD(ResDemoPalette, VFNearFadeStart2, 34);
    VISIT_FIELD(ResDemoPalette, VFNearFadeEnd2, 35);
    VISIT_FIELD(ResDemoPalette, VFFarDensity2, 36);
    VISIT_FIELD(ResDemoPalette, VFFarFadeStart2, 37);
    VISIT_FIELD(ResDemoPalette, VFFarFadeEnd2, 38);
    VISIT_FIELD(ResDemoPalette, ExposureCompensation, 39);
    VISIT_FIELD(ResDemoPalette, IsEnableCharaLight, 40);
    VISIT_FIELD(ResDemoPalette, IsEnableCharaLightMask, 41);
    VISIT_FIELD(ResDemoPalette, IsOverwriteCharaLight, 42);
    VISIT_FIELD(ResDemoPalette, CharaLightIntensity, 43);
    VISIT_FIELD(ResDemoPalette, CharaLightColor, 44);
    VISIT_FIELD(ResDemoPalette, CharaLightAzimuth, 45);
    VISIT_FIELD(ResDemoPalette, CharaLightElevation, 46);
    VISIT_FIELD(ResDemoPalette, CharaLightDampWidth, 47);
    VISIT_FIELD(ResDemoPalette, IsEnableCharaLightSpecular, 48);
    VISIT_FIELD(ResDemoPalette, IsEnableCharaLightSub, 49);
    VISIT_FIELD(ResDemoPalette, IsOverwriteCharaLightSub, 50);
    VISIT_FIELD(ResDemoPalette, CharaLightSubIntensity, 51);
    VISIT_FIELD(ResDemoPalette, CharaLightSubColor, 52);
    VISIT_FIELD(ResDemoPalette, CharaLightSubAzimuth, 53);
    VISIT_FIELD(ResDemoPalette, CharaLightSubElevation, 54);
    VISIT_FIELD(ResDemoPalette, IsEnableCharaLightSubSpecular, 55);
    VISIT_FIELD(ResDemoPalette, IsOverwriteAddSpecLight, 56);
    VISIT_FIELD(ResDemoPalette, IsOverwriteAddSpecLightIntens, 57);
    VISIT_FIELD(ResDemoPalette, AddSpecLightIntensity, 58);
    VISIT_FIELD(ResDemoPalette, IsOverwriteAddSpecLightDir, 59);
    VISIT_FIELD(ResDemoPalette, AddSpecLightDir, 60);
    VISIT_FIELD(ResDemoPalette, IsOverwriteAddSpecLightColor, 61);
    VISIT_FIELD(ResDemoPalette, AddSpecLightColor, 62);
    VISIT_FIELD(ResDemoPalette, IsOverwriteBakeLight, 63);
    VISIT_FIELD(ResDemoPalette, BakeLightCharaMulColorTemp, 64);
    VISIT_FIELD(ResDemoPalette, BakeLightCharaMulColorTint, 65);
    VISIT_FIELD(ResDemoPalette, BakeLightCharaMulColorScale, 66);
    VISIT_FIELD(ResDemoPalette, IsLocalDepthShadow, 67);
    VISIT_FIELD(ResDemoPalette, LocalDepthShadowQuality, 68);
    VISIT_FIELD(ResDemoPalette, LocalDepthShadowBlurWidth, 69);
    VISIT_FIELD(ResDemoPalette, LocalDepthShadowDensity, 70);
    VISIT_FIELD(ResDemoPalette, IsLocalDepthShadowDir, 71);
    VISIT_FIELD(ResDemoPalette, LocalDepthShadowDir, 72);
    VISIT_FIELD(ResDemoPalette, IsOverwriteLocalDepthShadowAO, 73);
    VISIT_FIELD(ResDemoPalette, LocalDepthShadowAoModeRate, 74);
    VISIT_FIELD(ResDemoPalette, IsOverLDShadowPolygonOffset, 75);
    VISIT_FIELD(ResDemoPalette, LDShadowPolyOffsetScale, 76);
    VISIT_FIELD(ResDemoPalette, LDShadowPolyOffsetOffset, 77);
    VISIT_FIELD(ResDemoPalette, IsOverLDShadowFadeDist, 78);
    VISIT_FIELD(ResDemoPalette, LDShadowFadeStartDist, 79);
    VISIT_FIELD(ResDemoPalette, LDShadowFadeEndDist, 80);
    VISIT_FIELD(ResDemoPalette, LDShadowAOAffectRatioToSubChara, 81);
    VISIT_FIELD(ResDemoPalette, NoseShadowDeformRatio, 82);
    VISIT_FIELD(ResDemoPalette, IsDemoLeavesShadowOverWrite, 83);
    VISIT_FIELD(ResDemoPalette, DemoLeavesShadowViewPos, 84);
    VISIT_FIELD(ResDemoPalette, DemoLeavesShadowViewAt, 85);
    VISIT_FIELD(ResDemoPalette, IsEnableOverwriteVignetting, 86);
    VISIT_FIELD(ResDemoPalette, IsEnableVignettingBlur, 87);
    VISIT_FIELD(ResDemoPalette, IsEnableVignettingColor, 88);
    VISIT_FIELD(ResDemoPalette, VignettingShapeType, 89);
    VISIT_FIELD(ResDemoPalette, VignettingRange, 90);
    VISIT_FIELD(ResDemoPalette, VignettingGradationRange, 91);
    VISIT_FIELD(ResDemoPalette, VignettingShapeScale, 92);
    VISIT_FIELD(ResDemoPalette, VignettingShapeOffset, 93);
    VISIT_FIELD(ResDemoPalette, VignettingBlur, 94);
    VISIT_FIELD(ResDemoPalette, VignettingColor, 95);
    VISIT_FIELD(ResDemoPalette, VignettingBlendType, 96);
    VISIT_FIELD(ResDemoPalette, IsEnableAdvancedMode, 97);
    VISIT_FIELD(ResDemoPalette, IsOverWriteNaviLight, 98);
    VISIT_FIELD(ResDemoPalette, NaviLightIntensity, 99);
    VISIT_FIELD(ResDemoPalette, IsOverWriteBloom, 100);
    VISIT_FIELD(ResDemoPalette, BloomThresholdOffset, 101);
    VISIT_FIELD(ResDemoPalette, BloomIntensityScale, 102);
    VISIT_FIELD(ResDemoPalette, BloomClampedLuminanceOffset, 103);
    VISIT_FIELD(ResDemoPalette, IsEnableParaFilter, 104);
    VISIT_FIELD(ResDemoPalette, ParaFilterFadeStartPos, 105);
    VISIT_FIELD(ResDemoPalette, ParaFilterFadeEndPos, 106);
    VISIT_FIELD(ResDemoPalette, ParaFilterColor, 107);
    VISIT_FIELD(ResDemoPalette, IsEnableSsaoMacroMode, 108);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
