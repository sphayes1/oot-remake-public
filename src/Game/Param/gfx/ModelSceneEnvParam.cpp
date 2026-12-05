#include "game/param/gfx/ModelSceneEnvParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::ModelSceneEnvParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModelSceneEnvParamKeys {
inline constexpr char TransmissionShadowDensity[] = "TransmissionShadowDensity";
inline constexpr char EdgeMaskWidth[] = "EdgeMaskWidth";
inline constexpr char EdgeMaskMinDepthDiff[] = "EdgeMaskMinDepthDiff";
inline constexpr char EdgeMaskMaxDepthDiff[] = "EdgeMaskMaxDepthDiff";
inline constexpr char MainCharaLightDampWidth[] = "MainCharaLightDampWidth";
inline constexpr char MainCharaLightYMaskStart[] = "MainCharaLightYMaskStart";
inline constexpr char MainCharaLightYMaskEnd[] = "MainCharaLightYMaskEnd";
inline constexpr char CausticsColor[] = "CausticsColor";
inline constexpr char CausticsDampStartHeight[] = "CausticsDampStartHeight";
inline constexpr char CausticsDampEndHeight[] = "CausticsDampEndHeight";
inline constexpr char CausticsUVScale[] = "CausticsUVScale";
inline constexpr char CausticsReflectionUVScale[] = "CausticsReflectionUVScale";
inline constexpr char CausticsFrameCycle[] = "CausticsFrameCycle";
inline constexpr char CausticsDir[] = "CausticsDir";
inline constexpr char CausticsReflectionFrameCycle[] = "CausticsReflectionFrameCycle";
inline constexpr char CausticsReflectionDir[] = "CausticsReflectionDir";
inline constexpr char BakeLightSsaoRate[] = "BakeLightSsaoRate";
inline constexpr char BakeLightLocalAoRate[] = "BakeLightLocalAoRate";
inline constexpr char BakeLightLdsAoRate[] = "BakeLightLdsAoRate";
inline constexpr char BakeLightBakeAoRate[] = "BakeLightBakeAoRate";
inline constexpr char BakeLightNormalAoRate[] = "BakeLightNormalAoRate";
inline constexpr char DynamicLightSsaoRate[] = "DynamicLightSsaoRate";
inline constexpr char DynamicLightLocalAoRate[] = "DynamicLightLocalAoRate";
inline constexpr char DynamicLightLdsAoRate[] = "DynamicLightLdsAoRate";
inline constexpr char DynamicLightBakeAoRate[] = "DynamicLightBakeAoRate";
inline constexpr char DynamicLightNormalAoRate[] = "DynamicLightNormalAoRate";
inline constexpr char BakeLightSpecularSsaoRate[] = "BakeLightSpecularSsaoRate";
inline constexpr char BakeLightSpecularLocalAoRate[] = "BakeLightSpecularLocalAoRate";
inline constexpr char BakeLightSpecularLdsAoRate[] = "BakeLightSpecularLdsAoRate";
inline constexpr char BakeLightSpecularBakeAoRate[] = "BakeLightSpecularBakeAoRate";
inline constexpr char BakeLightSpecularNormalAoRate[] = "BakeLightSpecularNormalAoRate";
inline constexpr char BakeLightSpecularFadeOutStart[] = "BakeLightSpecularFadeOutStart";
inline constexpr char BakeLightSpecularFadeOutEnd[] = "BakeLightSpecularFadeOutEnd";
inline constexpr char FieldSsaoRate[] = "FieldSsaoRate";
inline constexpr char CharaSsaoRate[] = "CharaSsaoRate";
inline constexpr char CharaFieldObjSsaoRate[] = "CharaFieldObjSsaoRate";
inline constexpr char CharaItemSsaoRate[] = "CharaItemSsaoRate";
inline constexpr char SsaoDistDampWidth[] = "SsaoDistDampWidth";
inline constexpr char NormalAoRate[] = "NormalAoRate";
inline constexpr char MicroShadowVariableX[] = "MicroShadowVariableX";
inline constexpr char MicroShadowVariableY[] = "MicroShadowVariableY";
inline constexpr char LeafAoRate[] = "LeafAoRate";
inline constexpr char SkinAoRate[] = "SkinAoRate";
inline constexpr char HairAoRate[] = "HairAoRate";
inline constexpr char SnowIceAoRate[] = "SnowIceAoRate";
inline constexpr char StaticDepthShadowEndDist[] = "StaticDepthShadowEndDist";
inline constexpr char BakeShadowStartDist[] = "BakeShadowStartDist";
inline constexpr char SSShadowFadeDist[] = "SSShadowFadeDist";
inline constexpr char MinValidWetRatioAlbedo[] = "MinValidWetRatioAlbedo";
inline constexpr char MinValidWetRatioRoughness[] = "MinValidWetRatioRoughness";
inline constexpr char MinValidWetRatioNormal[] = "MinValidWetRatioNormal";
inline constexpr char StarDataPath[] = "StarDataPath";
inline constexpr char StarColor[] = "StarColor";
inline constexpr char StarYRotation[] = "StarYRotation";
inline constexpr char WaterFogFadeBeginLuminance[] = "WaterFogFadeBeginLuminance";
inline constexpr char WaterFogFadeEndLuminance[] = "WaterFogFadeEndLuminance";
inline constexpr char ShadowOffsetLightV[] = "ShadowOffsetLightV";
inline constexpr char ShadowOffsetLight[] = "ShadowOffsetLight";
inline constexpr char ShadowOffsetPowNL[] = "ShadowOffsetPowNL";
inline constexpr char ShadowOffsetDepthNrmWeight[] = "ShadowOffsetDepthNrmWeight";
inline constexpr char ShadowOffsetViewZScale[] = "ShadowOffsetViewZScale";
inline constexpr char ShadowOffsetSkinScale[] = "ShadowOffsetSkinScale";
inline constexpr char LocalShadowOffsetLightV[] = "LocalShadowOffsetLightV";
inline constexpr char LocalShadowOffsetLight[] = "LocalShadowOffsetLight";
inline constexpr char LocalShadowOffsetPowNL[] = "LocalShadowOffsetPowNL";
inline constexpr char LocalShadowOffsetDepthNrmWeight[] = "LocalShadowOffsetDepthNrmWeight";
inline constexpr char DynamicDepthShadowFadeOutDist[] = "DynamicDepthShadowFadeOutDist";
inline constexpr char RainFallIntensity[] = "RainFallIntensity";
inline constexpr char NormalSsaoMaxRadius[] = "NormalSsaoMaxRadius";
inline constexpr char MacroSsaoMaxRadius[] = "MacroSsaoMaxRadius";
}  // namespace ModelSceneEnvParamKeys

namespace __attribute__((visibility("hidden"))) ModelSceneEnvParamDefaults {
extern const float TransmissionShadowDensity;  // retail default: 0.8f (@ 0x83f2806c)
extern const float EdgeMaskWidth;  // retail default: 4.0f (@ 0x83f28070)
extern const float EdgeMaskMinDepthDiff;  // retail default: 5.0f (@ 0x83f28074)
extern const float EdgeMaskMaxDepthDiff;  // retail default: 10.0f (@ 0x83f28078)
extern const float MainCharaLightDampWidth;  // retail default: 1.0f (@ 0x83f2807c)
extern const float MainCharaLightYMaskStart;  // retail default: 0.0f (@ 0x83f28080)
extern const float MainCharaLightYMaskEnd;  // retail default: 0.0f (@ 0x83f28084)
extern const pp::Color4f CausticsColor;
extern const float CausticsDampStartHeight;  // retail default: 0.0f (@ 0x83f28098)
extern const float CausticsDampEndHeight;  // retail default: 30.0f (@ 0x83f2809c)
extern const float CausticsUVScale;  // retail default: 0.05f (@ 0x83f280a0)
extern const float CausticsReflectionUVScale;  // retail default: 0.05f (@ 0x83f280a4)
extern const float CausticsFrameCycle;  // retail default: 40.0f (@ 0x83f280a8)
extern const sead::Vector3f CausticsDir;
extern const float CausticsReflectionFrameCycle;  // retail default: 40.0f (@ 0x83f280b8)
extern const sead::Vector3f CausticsReflectionDir;
extern const float BakeLightSsaoRate;  // retail default: 1.0f (@ 0x83f280c8)
extern const float BakeLightLocalAoRate;  // retail default: 1.0f (@ 0x83f280cc)
extern const float BakeLightLdsAoRate;  // retail default: 1.0f (@ 0x83f280d0)
extern const float BakeLightBakeAoRate;  // retail default: 1.0f (@ 0x83f280d4)
extern const float BakeLightNormalAoRate;  // retail default: 1.0f (@ 0x83f280d8)
extern const float DynamicLightSsaoRate;  // retail default: 1.0f (@ 0x83f280dc)
extern const float DynamicLightLocalAoRate;  // retail default: 1.0f (@ 0x83f280e0)
extern const float DynamicLightLdsAoRate;  // retail default: 1.0f (@ 0x83f280e4)
extern const float DynamicLightBakeAoRate;  // retail default: 1.0f (@ 0x83f280e8)
extern const float DynamicLightNormalAoRate;  // retail default: 1.0f (@ 0x83f280ec)
extern const float BakeLightSpecularSsaoRate;  // retail default: 1.0f (@ 0x83f280f0)
extern const float BakeLightSpecularLocalAoRate;  // retail default: 1.0f (@ 0x83f280f4)
extern const float BakeLightSpecularLdsAoRate;  // retail default: 1.0f (@ 0x83f280f8)
extern const float BakeLightSpecularBakeAoRate;  // retail default: 1.0f (@ 0x83f280fc)
extern const float BakeLightSpecularNormalAoRate;  // retail default: 1.0f (@ 0x83f28100)
extern const float BakeLightSpecularFadeOutStart;  // retail default: 200.0f (@ 0x83f28104)
extern const float BakeLightSpecularFadeOutEnd;  // retail default: 250.0f (@ 0x83f28108)
extern const float FieldSsaoRate;  // retail default: 1.0f (@ 0x83f2810c)
extern const float CharaSsaoRate;  // retail default: 1.0f (@ 0x83f28110)
extern const float CharaFieldObjSsaoRate;  // retail default: 1.0f (@ 0x83f28114)
extern const float CharaItemSsaoRate;  // retail default: 1.0f (@ 0x83f28118)
extern const float SsaoDistDampWidth;  // retail default: 1.0f (@ 0x83f2811c)
extern const float NormalAoRate;  // retail default: 1.0f (@ 0x83f28120)
extern const float MicroShadowVariableX;  // retail default: 1.0f (@ 0x83f28124)
extern const float MicroShadowVariableY;  // retail default: 1.0f (@ 0x83f28128)
extern const float LeafAoRate;  // retail default: 1.0f (@ 0x83f2812c)
extern const float SkinAoRate;  // retail default: 1.0f (@ 0x83f28130)
extern const float HairAoRate;  // retail default: 1.0f (@ 0x83f28134)
extern const float SnowIceAoRate;  // retail default: 1.0f (@ 0x83f28138)
extern const float StaticDepthShadowEndDist;  // retail default: 0.001f (@ 0x83f2813c)
extern const float BakeShadowStartDist;  // retail default: 0.0f (@ 0x83f28140)
extern const float SSShadowFadeDist;  // retail default: 20.0f (@ 0x83f28144)
extern const float MinValidWetRatioAlbedo;  // retail default: 0.0f (@ 0x83f28148)
extern const float MinValidWetRatioRoughness;  // retail default: 0.0f (@ 0x83f2814c)
extern const float MinValidWetRatioNormal;  // retail default: 0.0f (@ 0x83f28150)
extern const sead::SafeString StarDataPath;
extern const pp::Color4f StarColor;
extern const float StarYRotation;  // retail default: 0.0f (@ 0x83f28164)
extern const float WaterFogFadeBeginLuminance;  // retail default: 0.0f (@ 0x83f28168)
extern const float WaterFogFadeEndLuminance;  // retail default: 10.0f (@ 0x83f2816c)
extern const float ShadowOffsetLightV;  // retail default: 0.0f (@ 0x83f28170)
extern const float ShadowOffsetLight;  // retail default: 0.0f (@ 0x83f28174)
extern const float ShadowOffsetPowNL;  // retail default: 1.0f (@ 0x83f28178)
extern const float ShadowOffsetDepthNrmWeight;  // retail default: 0.0f (@ 0x83f2817c)
extern const float ShadowOffsetViewZScale;  // retail default: 0.0f (@ 0x83f28180)
extern const float ShadowOffsetSkinScale;  // retail default: 0.0f (@ 0x83f28184)
extern const float LocalShadowOffsetLightV;  // retail default: 0.0f (@ 0x83f28188)
extern const float LocalShadowOffsetLight;  // retail default: 0.0f (@ 0x83f2818c)
extern const float LocalShadowOffsetPowNL;  // retail default: 1.0f (@ 0x83f28190)
extern const float LocalShadowOffsetDepthNrmWeight;  // retail default: 0.0f (@ 0x83f28194)
extern const float DynamicDepthShadowFadeOutDist;  // retail default: 80.0f (@ 0x83f28198)
extern const float RainFallIntensity;  // retail default: 0.2f (@ 0x83f2819c)
extern const float NormalSsaoMaxRadius;  // retail default: 0.102f (@ 0x83f281a0)
extern const float MacroSsaoMaxRadius;  // retail default: 0.03f (@ 0x83f281a4)
}  // namespace ModelSceneEnvParamDefaults

pp::VisitResult ModelSceneEnvParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ModelSceneEnvParamKeys::Key, m##Key, &ModelSceneEnvParam::m##Key##Override, \
                             Index, ModelSceneEnvParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModelSceneEnvParam, TransmissionShadowDensity, 0);
    VISIT_FIELD(ModelSceneEnvParam, EdgeMaskWidth, 1);
    VISIT_FIELD(ModelSceneEnvParam, EdgeMaskMinDepthDiff, 2);
    VISIT_FIELD(ModelSceneEnvParam, EdgeMaskMaxDepthDiff, 3);
    VISIT_FIELD(ModelSceneEnvParam, MainCharaLightDampWidth, 4);
    VISIT_FIELD(ModelSceneEnvParam, MainCharaLightYMaskStart, 5);
    VISIT_FIELD(ModelSceneEnvParam, MainCharaLightYMaskEnd, 6);
    VISIT_FIELD(ModelSceneEnvParam, CausticsColor, 7);
    VISIT_FIELD(ModelSceneEnvParam, CausticsDampStartHeight, 8);
    VISIT_FIELD(ModelSceneEnvParam, CausticsDampEndHeight, 9);
    VISIT_FIELD(ModelSceneEnvParam, CausticsUVScale, 10);
    VISIT_FIELD(ModelSceneEnvParam, CausticsReflectionUVScale, 11);
    VISIT_FIELD(ModelSceneEnvParam, CausticsFrameCycle, 12);
    VISIT_FIELD(ModelSceneEnvParam, CausticsDir, 13);
    VISIT_FIELD(ModelSceneEnvParam, CausticsReflectionFrameCycle, 14);
    VISIT_FIELD(ModelSceneEnvParam, CausticsReflectionDir, 15);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSsaoRate, 17);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightLocalAoRate, 18);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightLdsAoRate, 19);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightBakeAoRate, 20);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightNormalAoRate, 21);
    VISIT_FIELD(ModelSceneEnvParam, DynamicLightSsaoRate, 22);
    VISIT_FIELD(ModelSceneEnvParam, DynamicLightLocalAoRate, 23);
    VISIT_FIELD(ModelSceneEnvParam, DynamicLightLdsAoRate, 24);
    VISIT_FIELD(ModelSceneEnvParam, DynamicLightBakeAoRate, 25);
    VISIT_FIELD(ModelSceneEnvParam, DynamicLightNormalAoRate, 26);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularSsaoRate, 27);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularLocalAoRate, 28);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularLdsAoRate, 29);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularBakeAoRate, 30);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularNormalAoRate, 31);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularFadeOutStart, 32);
    VISIT_FIELD(ModelSceneEnvParam, BakeLightSpecularFadeOutEnd, 33);
    VISIT_FIELD(ModelSceneEnvParam, FieldSsaoRate, 34);
    VISIT_FIELD(ModelSceneEnvParam, CharaSsaoRate, 35);
    VISIT_FIELD(ModelSceneEnvParam, CharaFieldObjSsaoRate, 36);
    VISIT_FIELD(ModelSceneEnvParam, CharaItemSsaoRate, 37);
    VISIT_FIELD(ModelSceneEnvParam, SsaoDistDampWidth, 38);
    VISIT_FIELD(ModelSceneEnvParam, NormalAoRate, 39);
    VISIT_FIELD(ModelSceneEnvParam, MicroShadowVariableX, 40);
    VISIT_FIELD(ModelSceneEnvParam, MicroShadowVariableY, 41);
    VISIT_FIELD(ModelSceneEnvParam, LeafAoRate, 43);
    VISIT_FIELD(ModelSceneEnvParam, SkinAoRate, 44);
    VISIT_FIELD(ModelSceneEnvParam, HairAoRate, 45);
    VISIT_FIELD(ModelSceneEnvParam, SnowIceAoRate, 46);
    VISIT_FIELD(ModelSceneEnvParam, StaticDepthShadowEndDist, 47);
    VISIT_FIELD(ModelSceneEnvParam, BakeShadowStartDist, 48);
    VISIT_FIELD(ModelSceneEnvParam, SSShadowFadeDist, 49);
    VISIT_FIELD(ModelSceneEnvParam, MinValidWetRatioAlbedo, 50);
    VISIT_FIELD(ModelSceneEnvParam, MinValidWetRatioRoughness, 51);
    VISIT_FIELD(ModelSceneEnvParam, MinValidWetRatioNormal, 52);
    VISIT_FIELD(ModelSceneEnvParam, StarDataPath, 53);
    VISIT_FIELD(ModelSceneEnvParam, StarColor, 54);
    VISIT_FIELD(ModelSceneEnvParam, StarYRotation, 55);
    VISIT_FIELD(ModelSceneEnvParam, WaterFogFadeBeginLuminance, 56);
    VISIT_FIELD(ModelSceneEnvParam, WaterFogFadeEndLuminance, 57);
    VISIT_FIELD(ModelSceneEnvParam, ShadowOffsetLightV, 58);
    VISIT_FIELD(ModelSceneEnvParam, ShadowOffsetLight, 59);
    VISIT_FIELD(ModelSceneEnvParam, ShadowOffsetPowNL, 60);
    VISIT_FIELD(ModelSceneEnvParam, ShadowOffsetDepthNrmWeight, 61);
    VISIT_FIELD(ModelSceneEnvParam, ShadowOffsetViewZScale, 62);
    VISIT_FIELD(ModelSceneEnvParam, ShadowOffsetSkinScale, 63);
    VISIT_FIELD(ModelSceneEnvParam, LocalShadowOffsetLightV, 64);
    VISIT_FIELD(ModelSceneEnvParam, LocalShadowOffsetLight, 65);
    VISIT_FIELD(ModelSceneEnvParam, LocalShadowOffsetPowNL, 66);
    VISIT_FIELD(ModelSceneEnvParam, LocalShadowOffsetDepthNrmWeight, 67);
    VISIT_FIELD(ModelSceneEnvParam, DynamicDepthShadowFadeOutDist, 68);
    VISIT_FIELD(ModelSceneEnvParam, RainFallIntensity, 69);
    VISIT_FIELD(ModelSceneEnvParam, NormalSsaoMaxRadius, 70);
    VISIT_FIELD(ModelSceneEnvParam, MacroSsaoMaxRadius, 71);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
