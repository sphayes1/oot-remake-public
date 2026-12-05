#include "game/param/wm/ResDemoPalette.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::wm::ResDemoPaletteLocalDepthShadowQualityValue>;
extern template class TypedParam<game::wm::ResDemoPaletteVignettingShapeTypeValue>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<int>;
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

pp::VisitResult ResDemoPalette::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResDemoPaletteKeys::IsDirectSunAzimuth, getIsDirectSunAzimuth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::DirectSunAzimuth, getDirectSunAzimuth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsDirectSunElevation, getIsDirectSunElevation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::DirectSunElevation, getDirectSunElevation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsDirectSunElevationClamp, getIsDirectSunElevationClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::DirectSunElevationClamp, getDirectSunElevationClamp())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsYFog, getIsYFog()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::YFogDensity, getYFogDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsFog, getIsFog()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::FogDensity, getFogDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsFogNear, getIsFogNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::FogNear, getFogNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsFogFar, getIsFogFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::FogFar, getFogFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsVolumeFog, getIsVolumeFog()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VolumeFogIntensity, getVolumeFogIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteVolumeFog, getIsOverwriteVolumeFog()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFIsOverwriteLightScale, getVFIsOverwriteLightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFMainLightScale, getVFMainLightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFProbeBakeLightScale, getVFProbeBakeLightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFProbeSkyLightScale, getVFProbeSkyLightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFProbeBounceLightScale, getVFProbeBounceLightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFDynamicLightScale, getVFDynamicLightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFDensityScale1, getVFDensityScale1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFIsOverwriteDistanceDensity1, getVFIsOverwriteDistanceDensity1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFNearDensity1, getVFNearDensity1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFNearFadeStart1, getVFNearFadeStart1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFNearFadeEnd1, getVFNearFadeEnd1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFFarDensity1, getVFFarDensity1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFFarFadeStart1, getVFFarFadeStart1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFFarFadeEnd1, getVFFarFadeEnd1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFDensityScale2, getVFDensityScale2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFIsOverwriteDistanceDensity2, getVFIsOverwriteDistanceDensity2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFNearDensity2, getVFNearDensity2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFNearFadeStart2, getVFNearFadeStart2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFNearFadeEnd2, getVFNearFadeEnd2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFFarDensity2, getVFFarDensity2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFFarFadeStart2, getVFFarFadeStart2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VFFarFadeEnd2, getVFFarFadeEnd2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::ExposureCompensation, getExposureCompensation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableCharaLight, getIsEnableCharaLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableCharaLightMask, getIsEnableCharaLightMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteCharaLight, getIsOverwriteCharaLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightIntensity, getCharaLightIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightColor, getCharaLightColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightAzimuth, getCharaLightAzimuth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightElevation, getCharaLightElevation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightDampWidth, getCharaLightDampWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableCharaLightSpecular, getIsEnableCharaLightSpecular()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableCharaLightSub, getIsEnableCharaLightSub()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteCharaLightSub, getIsOverwriteCharaLightSub()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightSubIntensity, getCharaLightSubIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightSubColor, getCharaLightSubColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightSubAzimuth, getCharaLightSubAzimuth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::CharaLightSubElevation, getCharaLightSubElevation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableCharaLightSubSpecular, getIsEnableCharaLightSubSpecular()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteAddSpecLight, getIsOverwriteAddSpecLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteAddSpecLightIntens, getIsOverwriteAddSpecLightIntens()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::AddSpecLightIntensity, getAddSpecLightIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteAddSpecLightDir, getIsOverwriteAddSpecLightDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::AddSpecLightDir, getAddSpecLightDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteAddSpecLightColor, getIsOverwriteAddSpecLightColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::AddSpecLightColor, getAddSpecLightColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteBakeLight, getIsOverwriteBakeLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::BakeLightCharaMulColorTemp, getBakeLightCharaMulColorTemp()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::BakeLightCharaMulColorTint, getBakeLightCharaMulColorTint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::BakeLightCharaMulColorScale, getBakeLightCharaMulColorScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsLocalDepthShadow, getIsLocalDepthShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LocalDepthShadowQuality, getLocalDepthShadowQuality()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LocalDepthShadowBlurWidth, getLocalDepthShadowBlurWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LocalDepthShadowDensity, getLocalDepthShadowDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsLocalDepthShadowDir, getIsLocalDepthShadowDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LocalDepthShadowDir, getLocalDepthShadowDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverwriteLocalDepthShadowAO, getIsOverwriteLocalDepthShadowAO()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LocalDepthShadowAoModeRate, getLocalDepthShadowAoModeRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverLDShadowPolygonOffset, getIsOverLDShadowPolygonOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LDShadowPolyOffsetScale, getLDShadowPolyOffsetScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LDShadowPolyOffsetOffset, getLDShadowPolyOffsetOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverLDShadowFadeDist, getIsOverLDShadowFadeDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LDShadowFadeStartDist, getLDShadowFadeStartDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LDShadowFadeEndDist, getLDShadowFadeEndDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::LDShadowAOAffectRatioToSubChara, getLDShadowAOAffectRatioToSubChara()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::NoseShadowDeformRatio, getNoseShadowDeformRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsDemoLeavesShadowOverWrite, getIsDemoLeavesShadowOverWrite()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::DemoLeavesShadowViewPos, getDemoLeavesShadowViewPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::DemoLeavesShadowViewAt, getDemoLeavesShadowViewAt()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableOverwriteVignetting, getIsEnableOverwriteVignetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableVignettingBlur, getIsEnableVignettingBlur()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableVignettingColor, getIsEnableVignettingColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingShapeType, getVignettingShapeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingRange, getVignettingRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingGradationRange, getVignettingGradationRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingShapeScale, getVignettingShapeScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingShapeOffset, getVignettingShapeOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingBlur, getVignettingBlur()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingColor, getVignettingColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::VignettingBlendType, getVignettingBlendType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableAdvancedMode, getIsEnableAdvancedMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverWriteNaviLight, getIsOverWriteNaviLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::NaviLightIntensity, getNaviLightIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsOverWriteBloom, getIsOverWriteBloom()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::BloomThresholdOffset, getBloomThresholdOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::BloomIntensityScale, getBloomIntensityScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::BloomClampedLuminanceOffset, getBloomClampedLuminanceOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableParaFilter, getIsEnableParaFilter()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::ParaFilterFadeStartPos, getParaFilterFadeStartPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::ParaFilterFadeEndPos, getParaFilterFadeEndPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::ParaFilterColor, getParaFilterColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResDemoPaletteKeys::IsEnableSsaoMacroMode, getIsEnableSsaoMacroMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
