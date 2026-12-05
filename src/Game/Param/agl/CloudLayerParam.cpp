#include "game/param/agl/CloudLayerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::CloudLayerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) CloudLayerParamKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char BaseTextureNo[] = "BaseTextureNo";
inline constexpr char NoiseTextureNo[] = "NoiseTextureNo";
inline constexpr char BCloudTexBlend[] = "BCloudTexBlend";
inline constexpr char CloudTexBlendRate[] = "CloudTexBlendRate";
inline constexpr char BaseTextureNoBlend[] = "BaseTextureNoBlend";
inline constexpr char NoiseTextureNoBlend[] = "NoiseTextureNoBlend";
inline constexpr char ScatterHeight[] = "ScatterHeight";
inline constexpr char ScatterAmb[] = "ScatterAmb";
inline constexpr char SunOccChkSize[] = "SunOccChkSize";
inline constexpr char DarkSideNoiseParam[] = "DarkSideNoiseParam";
inline constexpr char LightSideNoiseParam[] = "LightSideNoiseParam";
inline constexpr char DebugParam0[] = "DebugParam0";
inline constexpr char DebugParam1[] = "DebugParam1";
inline constexpr char DebugParam2[] = "DebugParam2";
inline constexpr char DebugParam3[] = "DebugParam3";
inline constexpr char Distotion[] = "Distotion";
inline constexpr char Density[] = "Density";
inline constexpr char NoiseSpeedMaster[] = "NoiseSpeedMaster";
inline constexpr char NoiseSpeed1X[] = "NoiseSpeed1X";
inline constexpr char NoiseSpeed1Y[] = "NoiseSpeed1Y";
inline constexpr char NoiseSpeed2X[] = "NoiseSpeed2X";
inline constexpr char NoiseSpeed2Y[] = "NoiseSpeed2Y";
inline constexpr char NoiseScale1[] = "NoiseScale1";
inline constexpr char NoiseScale2[] = "NoiseScale2";
inline constexpr char NoiseDensity1[] = "NoiseDensity1";
inline constexpr char NoiseDensity2[] = "NoiseDensity2";
inline constexpr char EmbossWidth[] = "EmbossWidth";
inline constexpr char EmbossDensity[] = "EmbossDensity";
inline constexpr char HilightPower[] = "HilightPower";
inline constexpr char ShadowPower[] = "ShadowPower";
inline constexpr char HighlightRange[] = "HighlightRange";
inline constexpr char HighlightAmbient[] = "HighlightAmbient";
inline constexpr char AlphaMul[] = "AlphaMul";
inline constexpr char AlphaThreshold[] = "AlphaThreshold";
inline constexpr char BacklightColor[] = "BacklightColor";
inline constexpr char BacklightPower[] = "BacklightPower";
inline constexpr char BacklightRange[] = "BacklightRange";
inline constexpr char BacklightParam0[] = "BacklightParam0";
inline constexpr char BacklightParam1[] = "BacklightParam1";
inline constexpr char BaseColor[] = "BaseColor";
inline constexpr char HilightColor[] = "HilightColor";
inline constexpr char ShadowColor[] = "ShadowColor";
inline constexpr char BaseColorIntensity[] = "BaseColorIntensity";
inline constexpr char HilightColorIntensity[] = "HilightColorIntensity";
inline constexpr char ShadowColorIntensity[] = "ShadowColorIntensity";
inline constexpr char BaseTexScale[] = "BaseTexScale";
inline constexpr char BaseTexScrollSpdX[] = "BaseTexScrollSpdX";
inline constexpr char BaseTexScrollSpdY[] = "BaseTexScrollSpdY";
inline constexpr char SkyScale[] = "SkyScale";
inline constexpr char SkyHeight[] = "SkyHeight";
inline constexpr char SunPosX[] = "SunPosX";
inline constexpr char SunPosY[] = "SunPosY";
inline constexpr char FarUVPow[] = "FarUVPow";
inline constexpr char FarUVMul[] = "FarUVMul";
inline constexpr char FarDensityChgStart[] = "FarDensityChgStart";
inline constexpr char FarDensityChgEnd[] = "FarDensityChgEnd";
inline constexpr char FarDensityChgPower[] = "FarDensityChgPower";
inline constexpr char FarAlphaChgStart[] = "FarAlphaChgStart";
inline constexpr char FarAlphaChgEnd[] = "FarAlphaChgEnd";
inline constexpr char FarAlphaChgPower[] = "FarAlphaChgPower";
inline constexpr char FarDistotionChgStart[] = "FarDistotionChgStart";
inline constexpr char FarDistotionChgEnd[] = "FarDistotionChgEnd";
inline constexpr char FarDistotionChgPower[] = "FarDistotionChgPower";
inline constexpr char NearAlphaChgStart[] = "NearAlphaChgStart";
inline constexpr char NearAlphaChgEnd[] = "NearAlphaChgEnd";
inline constexpr char NearAlphaChgPower[] = "NearAlphaChgPower";
inline constexpr char ZenithAttenuationDistance[] = "ZenithAttenuationDistance";
inline constexpr char ZenithAttenuationPower[] = "ZenithAttenuationPower";
inline constexpr char BUseSoftPtcl[] = "BUseSoftPtcl";
inline constexpr char NLDSoftPtclDistance[] = "NLDSoftPtclDistance";
inline constexpr char CenterDiscardDistance[] = "CenterDiscardDistance";
inline constexpr char UseProcedualTexture[] = "UseProcedualTexture";
inline constexpr char UseScatter[] = "UseScatter";
inline constexpr char UseDebugDispSun[] = "UseDebugDispSun";
inline constexpr char IgnoreZOffset[] = "IgnoreZOffset";
inline constexpr char UseHighVertexBuffer[] = "UseHighVertexBuffer";
}  // namespace CloudLayerParamKeys

namespace __attribute__((visibility("hidden"))) CloudLayerParamDefaults {
extern const bool IsEnable;  // retail default: false (@ 0x83f4616d)
extern const int BaseTextureNo;  // retail default: 0 (@ 0x83f46170)
extern const int NoiseTextureNo;  // retail default: 1 (@ 0x83f46174)
extern const bool BCloudTexBlend;  // retail default: false (@ 0x83f46178)
extern const float CloudTexBlendRate;  // retail default: 0.0f (@ 0x83f4617c)
extern const int BaseTextureNoBlend;  // retail default: 2 (@ 0x83f46180)
extern const int NoiseTextureNoBlend;  // retail default: 3 (@ 0x83f46184)
extern const float ScatterHeight;  // retail default: 3.0f (@ 0x83f46188)
extern const float ScatterAmb;  // retail default: 0.1f (@ 0x83f4618c)
extern const float SunOccChkSize;  // retail default: 0.015f (@ 0x83f46190)
extern const float DarkSideNoiseParam;  // retail default: 0.5f (@ 0x83f46194)
extern const float LightSideNoiseParam;  // retail default: 0.25f (@ 0x83f46198)
extern const float DebugParam0;  // retail default: 0.0f (@ 0x83f4619c)
extern const float DebugParam1;  // retail default: 0.0f (@ 0x83f461a0)
extern const float DebugParam2;  // retail default: 0.0f (@ 0x83f461a4)
extern const float DebugParam3;  // retail default: 0.0f (@ 0x83f461a8)
extern const float Distotion;  // retail default: 0.08f (@ 0x83f461ac)
extern const float Density;  // retail default: 0.0f (@ 0x83f461b0)
extern const float NoiseSpeedMaster;  // retail default: 1.0f (@ 0x83f461b4)
extern const float NoiseSpeed1X;  // retail default: -1.0f (@ 0x83f461b8)
extern const float NoiseSpeed1Y;  // retail default: -0.6f (@ 0x83f461bc)
extern const float NoiseSpeed2X;  // retail default: -1.2f (@ 0x83f461c0)
extern const float NoiseSpeed2Y;  // retail default: -1.8f (@ 0x83f461c4)
extern const float NoiseScale1;  // retail default: 4.0f (@ 0x83f461c8)
extern const float NoiseScale2;  // retail default: 6.0f (@ 0x83f461cc)
extern const float NoiseDensity1;  // retail default: 1.0f (@ 0x83f461d0)
extern const float NoiseDensity2;  // retail default: 0.5f (@ 0x83f461d4)
extern const float EmbossWidth;  // retail default: 0.08f (@ 0x83f461d8)
extern const float EmbossDensity;  // retail default: 0.0f (@ 0x83f461dc)
extern const float HilightPower;  // retail default: 0.05f (@ 0x83f461e0)
extern const float ShadowPower;  // retail default: 0.01f (@ 0x83f461e4)
extern const float HighlightRange;  // retail default: 2.0f (@ 0x83f461e8)
extern const float HighlightAmbient;  // retail default: 0.1f (@ 0x83f461ec)
extern const float AlphaMul;  // retail default: 1.0f (@ 0x83f461f0)
extern const float AlphaThreshold;  // retail default: 0.2f (@ 0x83f461f4)
extern const pp::Color4f BacklightColor;
extern const float BacklightPower;  // retail default: 1.0f (@ 0x83f46208)
extern const float BacklightRange;  // retail default: 0.9f (@ 0x83f4620c)
extern const float BacklightParam0;  // retail default: 0.1f (@ 0x83f46210)
extern const float BacklightParam1;  // retail default: 0.15f (@ 0x83f46214)
extern const pp::Color4f BaseColor;
extern const pp::Color4f HilightColor;
extern const pp::Color4f ShadowColor;
extern const float BaseColorIntensity;  // retail default: 1.1f (@ 0x83f46248)
extern const float HilightColorIntensity;  // retail default: 1.0f (@ 0x83f4624c)
extern const float ShadowColorIntensity;  // retail default: 1.7f (@ 0x83f46250)
extern const float BaseTexScale;  // retail default: 0.85f (@ 0x83f46254)
extern const float BaseTexScrollSpdX;  // retail default: 0.0001f (@ 0x83f46258)
extern const float BaseTexScrollSpdY;  // retail default: 0.001f (@ 0x83f4625c)
extern const float SkyScale;  // retail default: 12000.0f (@ 0x83f46260)
extern const float SkyHeight;  // retail default: 4000.0f (@ 0x83f46264)
extern const float SunPosX;  // retail default: 0.5f (@ 0x83f46268)
extern const float SunPosY;  // retail default: 0.5f (@ 0x83f4626c)
extern const float FarUVPow;  // retail default: 8.0f (@ 0x83f46270)
extern const float FarUVMul;  // retail default: 0.8f (@ 0x83f46274)
extern const float FarDensityChgStart;  // retail default: 0.9f (@ 0x83f46278)
extern const float FarDensityChgEnd;  // retail default: 0.1f (@ 0x83f4627c)
extern const float FarDensityChgPower;  // retail default: -0.2f (@ 0x83f46280)
extern const float FarAlphaChgStart;  // retail default: 0.8f (@ 0x83f46284)
extern const float FarAlphaChgEnd;  // retail default: 0.5f (@ 0x83f46288)
extern const float FarAlphaChgPower;  // retail default: -0.4f (@ 0x83f4628c)
extern const float FarDistotionChgStart;  // retail default: 0.4f (@ 0x83f46290)
extern const float FarDistotionChgEnd;  // retail default: 0.9f (@ 0x83f46294)
extern const float FarDistotionChgPower;  // retail default: 3.5f (@ 0x83f46298)
extern const float NearAlphaChgStart;  // retail default: 0.0f (@ 0x83f4629c)
extern const float NearAlphaChgEnd;  // retail default: 0.0f (@ 0x83f462a0)
extern const float NearAlphaChgPower;  // retail default: 0.0f (@ 0x83f462a4)
extern const float ZenithAttenuationDistance;  // retail default: 0.0f (@ 0x83f462a8)
extern const float ZenithAttenuationPower;  // retail default: 0.0f (@ 0x83f462ac)
extern const bool BUseSoftPtcl;  // retail default: false (@ 0x83f462b0)
extern const float NLDSoftPtclDistance;  // retail default: 100.0f (@ 0x83f462b4)
extern const float CenterDiscardDistance;  // retail default: 0.0f (@ 0x83f462b8)
extern const bool UseProcedualTexture;  // retail default: false (@ 0x83f462bc)
extern const bool UseScatter;  // retail default: false (@ 0x83f462bd)
extern const bool UseDebugDispSun;  // retail default: false (@ 0x83f462be)
extern const bool IgnoreZOffset;  // retail default: false (@ 0x83f462bf)
extern const bool UseHighVertexBuffer;  // retail default: false (@ 0x83f462c0)
}  // namespace CloudLayerParamDefaults

pp::VisitResult CloudLayerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CloudLayerParamKeys::Key, m##Key, &CloudLayerParam::m##Key##Override, \
                             Index, CloudLayerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CloudLayerParam, IsEnable, 0);
    VISIT_FIELD(CloudLayerParam, BaseTextureNo, 1);
    VISIT_FIELD(CloudLayerParam, NoiseTextureNo, 2);
    VISIT_FIELD(CloudLayerParam, BCloudTexBlend, 3);
    VISIT_FIELD(CloudLayerParam, CloudTexBlendRate, 4);
    VISIT_FIELD(CloudLayerParam, BaseTextureNoBlend, 5);
    VISIT_FIELD(CloudLayerParam, NoiseTextureNoBlend, 6);
    VISIT_FIELD(CloudLayerParam, ScatterHeight, 7);
    VISIT_FIELD(CloudLayerParam, ScatterAmb, 8);
    VISIT_FIELD(CloudLayerParam, SunOccChkSize, 9);
    VISIT_FIELD(CloudLayerParam, DarkSideNoiseParam, 10);
    VISIT_FIELD(CloudLayerParam, LightSideNoiseParam, 11);
    VISIT_FIELD(CloudLayerParam, DebugParam0, 12);
    VISIT_FIELD(CloudLayerParam, DebugParam1, 13);
    VISIT_FIELD(CloudLayerParam, DebugParam2, 14);
    VISIT_FIELD(CloudLayerParam, DebugParam3, 15);
    VISIT_FIELD(CloudLayerParam, Distotion, 16);
    VISIT_FIELD(CloudLayerParam, Density, 17);
    VISIT_FIELD(CloudLayerParam, NoiseSpeedMaster, 18);
    VISIT_FIELD(CloudLayerParam, NoiseSpeed1X, 19);
    VISIT_FIELD(CloudLayerParam, NoiseSpeed1Y, 20);
    VISIT_FIELD(CloudLayerParam, NoiseSpeed2X, 21);
    VISIT_FIELD(CloudLayerParam, NoiseSpeed2Y, 22);
    VISIT_FIELD(CloudLayerParam, NoiseScale1, 23);
    VISIT_FIELD(CloudLayerParam, NoiseScale2, 24);
    VISIT_FIELD(CloudLayerParam, NoiseDensity1, 25);
    VISIT_FIELD(CloudLayerParam, NoiseDensity2, 26);
    VISIT_FIELD(CloudLayerParam, EmbossWidth, 27);
    VISIT_FIELD(CloudLayerParam, EmbossDensity, 28);
    VISIT_FIELD(CloudLayerParam, HilightPower, 29);
    VISIT_FIELD(CloudLayerParam, ShadowPower, 30);
    VISIT_FIELD(CloudLayerParam, HighlightRange, 31);
    VISIT_FIELD(CloudLayerParam, HighlightAmbient, 32);
    VISIT_FIELD(CloudLayerParam, AlphaMul, 33);
    VISIT_FIELD(CloudLayerParam, AlphaThreshold, 34);
    VISIT_FIELD(CloudLayerParam, BacklightColor, 35);
    VISIT_FIELD(CloudLayerParam, BacklightPower, 36);
    VISIT_FIELD(CloudLayerParam, BacklightRange, 37);
    VISIT_FIELD(CloudLayerParam, BacklightParam0, 38);
    VISIT_FIELD(CloudLayerParam, BacklightParam1, 39);
    VISIT_FIELD(CloudLayerParam, BaseColor, 40);
    VISIT_FIELD(CloudLayerParam, HilightColor, 41);
    VISIT_FIELD(CloudLayerParam, ShadowColor, 42);
    VISIT_FIELD(CloudLayerParam, BaseColorIntensity, 43);
    VISIT_FIELD(CloudLayerParam, HilightColorIntensity, 44);
    VISIT_FIELD(CloudLayerParam, ShadowColorIntensity, 45);
    VISIT_FIELD(CloudLayerParam, BaseTexScale, 46);
    VISIT_FIELD(CloudLayerParam, BaseTexScrollSpdX, 47);
    VISIT_FIELD(CloudLayerParam, BaseTexScrollSpdY, 48);
    VISIT_FIELD(CloudLayerParam, SkyScale, 49);
    VISIT_FIELD(CloudLayerParam, SkyHeight, 50);
    VISIT_FIELD(CloudLayerParam, SunPosX, 51);
    VISIT_FIELD(CloudLayerParam, SunPosY, 52);
    VISIT_FIELD(CloudLayerParam, FarUVPow, 53);
    VISIT_FIELD(CloudLayerParam, FarUVMul, 54);
    VISIT_FIELD(CloudLayerParam, FarDensityChgStart, 55);
    VISIT_FIELD(CloudLayerParam, FarDensityChgEnd, 56);
    VISIT_FIELD(CloudLayerParam, FarDensityChgPower, 57);
    VISIT_FIELD(CloudLayerParam, FarAlphaChgStart, 58);
    VISIT_FIELD(CloudLayerParam, FarAlphaChgEnd, 59);
    VISIT_FIELD(CloudLayerParam, FarAlphaChgPower, 60);
    VISIT_FIELD(CloudLayerParam, FarDistotionChgStart, 61);
    VISIT_FIELD(CloudLayerParam, FarDistotionChgEnd, 62);
    VISIT_FIELD(CloudLayerParam, FarDistotionChgPower, 63);
    VISIT_FIELD(CloudLayerParam, NearAlphaChgStart, 64);
    VISIT_FIELD(CloudLayerParam, NearAlphaChgEnd, 65);
    VISIT_FIELD(CloudLayerParam, NearAlphaChgPower, 66);
    VISIT_FIELD(CloudLayerParam, ZenithAttenuationDistance, 67);
    VISIT_FIELD(CloudLayerParam, ZenithAttenuationPower, 68);
    VISIT_FIELD(CloudLayerParam, BUseSoftPtcl, 69);
    VISIT_FIELD(CloudLayerParam, NLDSoftPtclDistance, 70);
    VISIT_FIELD(CloudLayerParam, CenterDiscardDistance, 71);
    VISIT_FIELD(CloudLayerParam, UseProcedualTexture, 72);
    VISIT_FIELD(CloudLayerParam, UseScatter, 73);
    VISIT_FIELD(CloudLayerParam, UseDebugDispSun, 74);
    VISIT_FIELD(CloudLayerParam, IgnoreZOffset, 75);
    VISIT_FIELD(CloudLayerParam, UseHighVertexBuffer, 76);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
