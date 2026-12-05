#include "game/param/agl/SkyParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::SkyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) SkyParamKeys {
inline constexpr char Version[] = "Version";
inline constexpr char StaticRayleighBaseHeight[] = "StaticRayleighBaseHeight";
inline constexpr char StaticRayleighScatteringCoeff[] = "StaticRayleighScatteringCoeff";
inline constexpr char StaticMieBaseHeight[] = "StaticMieBaseHeight";
inline constexpr char StaticMieScatteringCoeff[] = "StaticMieScatteringCoeff";
inline constexpr char StaticMieSymmetricalProp[] = "StaticMieSymmetricalProp";
inline constexpr char DynamicRayleighAmplifier[] = "DynamicRayleighAmplifier";
inline constexpr char DynamicMieSymmetricalProp[] = "DynamicMieSymmetricalProp";
inline constexpr char DynamicMieAmplifier[] = "DynamicMieAmplifier";
inline constexpr char DynamicColor[] = "DynamicColor";
inline constexpr char DynamicColorIntensity[] = "DynamicColorIntensity";
inline constexpr char DynamicModifySunColor[] = "DynamicModifySunColor";
inline constexpr char ArbitraryColor0[] = "ArbitraryColor0";
inline constexpr char ArbitraryColor6[] = "ArbitraryColor6";
inline constexpr char ArbitraryColor12[] = "ArbitraryColor12";
inline constexpr char ArbitraryColorZenithA[] = "ArbitraryColorZenithA";
inline constexpr char ArbitraryColorZenithB[] = "ArbitraryColorZenithB";
inline constexpr char ArbitraryColorZenithC[] = "ArbitraryColorZenithC";
inline constexpr char ArbitraryColorZenithD[] = "ArbitraryColorZenithD";
inline constexpr char ScatterFogNear[] = "ScatterFogNear";
inline constexpr char ScatterFogFar[] = "ScatterFogFar";
inline constexpr char ScatterFogDensity[] = "ScatterFogDensity";
inline constexpr char ScatterFogAtten[] = "ScatterFogAtten";
inline constexpr char ScatterFogHorz[] = "ScatterFogHorz";
inline constexpr char AdhocFogNear[] = "AdhocFogNear";
inline constexpr char AdhocFogFar[] = "AdhocFogFar";
inline constexpr char AdhocFogAttenGrd[] = "AdhocFogAttenGrd";
inline constexpr char AdhocFogAttenSky[] = "AdhocFogAttenSky";
inline constexpr char AdhocFogAttenMinscaleSky[] = "AdhocFogAttenMinscaleSky";
inline constexpr char AdhocFogColor[] = "AdhocFogColor";
inline constexpr char RenderSunIntensity[] = "RenderSunIntensity";
inline constexpr char RenderSunSize[] = "RenderSunSize";
inline constexpr char RenderSunLerp[] = "RenderSunLerp";
inline constexpr char GroundColor[] = "GroundColor";
inline constexpr char RadiusGround[] = "RadiusGround";
inline constexpr char RadiusAtmosphere[] = "RadiusAtmosphere";
inline constexpr char AltitudeOffset[] = "AltitudeOffset";
inline constexpr char PostfxViewDirYOffset[] = "PostfxViewDirYOffset";
inline constexpr char PostfxZenithAngleScale[] = "PostfxZenithAngleScale";
inline constexpr char Flg[] = "Flg";
inline constexpr char RayleighBaseHeight[] = "RayleighBaseHeight";
inline constexpr char MieBaseHeight[] = "MieBaseHeight";
inline constexpr char MieScatteringCoeff[] = "MieScatteringCoeff";
inline constexpr char MieSymmetricalProp[] = "MieSymmetricalProp";
inline constexpr char RayleighAmplifierRendering[] = "RayleighAmplifierRendering";
inline constexpr char MieSymmetricalPropRendering[] = "MieSymmetricalPropRendering";
inline constexpr char MieAmplifierRendering[] = "MieAmplifierRendering";
inline constexpr char SunColor[] = "SunColor";
}  // namespace SkyParamKeys

namespace __attribute__((visibility("hidden"))) SkyParamDefaults {
extern const int Version;  // retail default: 3 (@ 0x83f46d00)
extern const float StaticRayleighBaseHeight;  // retail default: 16.0f (@ 0x83f46d04)
extern const sead::Vector3f StaticRayleighScatteringCoeff;
extern const float StaticMieBaseHeight;  // retail default: 1.2f (@ 0x83f46d14)
extern const float StaticMieScatteringCoeff;  // retail default: 0.004f (@ 0x83f46d18)
extern const float StaticMieSymmetricalProp;  // retail default: 0.8f (@ 0x83f46d1c)
extern const float DynamicRayleighAmplifier;  // retail default: 1.0f (@ 0x83f46d20)
extern const float DynamicMieSymmetricalProp;  // retail default: 0.8f (@ 0x83f46d24)
extern const float DynamicMieAmplifier;  // retail default: 1.0f (@ 0x83f46d28)
extern const pp::Color4f DynamicColor;
extern const float DynamicColorIntensity;  // retail default: 10.0f (@ 0x83f46d3c)
extern const bool DynamicModifySunColor;  // retail default: false (@ 0x83f46d40)
extern const pp::Color4f ArbitraryColor0;
extern const pp::Color4f ArbitraryColor6;
extern const pp::Color4f ArbitraryColor12;
extern const pp::Color4f ArbitraryColorZenithA;
extern const pp::Color4f ArbitraryColorZenithB;
extern const pp::Color4f ArbitraryColorZenithC;
extern const pp::Color4f ArbitraryColorZenithD;
extern const float ScatterFogNear;  // retail default: 1000.0f (@ 0x83f46db4)
extern const float ScatterFogFar;  // retail default: 8000.0f (@ 0x83f46db8)
extern const float ScatterFogDensity;  // retail default: 1.0f (@ 0x83f46dbc)
extern const float ScatterFogAtten;  // retail default: 2.5f (@ 0x83f46dc0)
extern const float ScatterFogHorz;  // retail default: 1.0f (@ 0x83f46dc4)
extern const float AdhocFogNear;  // retail default: 1000.0f (@ 0x83f46dc8)
extern const float AdhocFogFar;  // retail default: 8000.0f (@ 0x83f46dcc)
extern const float AdhocFogAttenGrd;  // retail default: 1.0f (@ 0x83f46dd0)
extern const float AdhocFogAttenSky;  // retail default: 0.5f (@ 0x83f46dd4)
extern const float AdhocFogAttenMinscaleSky;  // retail default: 0.5f (@ 0x83f46dd8)
extern const pp::Color4f AdhocFogColor;
extern const float RenderSunIntensity;  // retail default: 100.0f (@ 0x83f46dec)
extern const float RenderSunSize;  // retail default: 1.0f (@ 0x83f46df0)
extern const float RenderSunLerp;  // retail default: 1.0f (@ 0x83f46df4)
extern const pp::Color4f GroundColor;
extern const float RadiusGround;  // retail default: 6360.0f (@ 0x83f46e08)
extern const float RadiusAtmosphere;  // retail default: 6420.0f (@ 0x83f46e0c)
extern const float AltitudeOffset;  // retail default: 0.0f (@ 0x83f46e10)
extern const float PostfxViewDirYOffset;  // retail default: 0.0f (@ 0x83f46e14)
extern const float PostfxZenithAngleScale;  // retail default: 1.0f (@ 0x83f46e18)
extern const unsigned int Flg;  // retail default: 0u (@ 0x83f46e1c)
extern const float RayleighBaseHeight;  // retail default: 0.0f (@ 0x83f46e20)
extern const float MieBaseHeight;  // retail default: 0.0f (@ 0x83f46e24)
extern const float MieScatteringCoeff;  // retail default: 0.0f (@ 0x83f46e28)
extern const float MieSymmetricalProp;  // retail default: 0.0f (@ 0x83f46e2c)
extern const float RayleighAmplifierRendering;  // retail default: 0.0f (@ 0x83f46e30)
extern const float MieSymmetricalPropRendering;  // retail default: 0.0f (@ 0x83f46e34)
extern const float MieAmplifierRendering;  // retail default: 0.0f (@ 0x83f46e38)
extern const pp::Color4f SunColor;
}  // namespace SkyParamDefaults

pp::VisitResult SkyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SkyParamKeys::Key, m##Key, &SkyParam::m##Key##Override, \
                             Index, SkyParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SkyParam, Version, 0);
    VISIT_FIELD(SkyParam, StaticRayleighBaseHeight, 1);
    VISIT_FIELD(SkyParam, StaticRayleighScatteringCoeff, 2);
    VISIT_FIELD(SkyParam, StaticMieBaseHeight, 3);
    VISIT_FIELD(SkyParam, StaticMieScatteringCoeff, 4);
    VISIT_FIELD(SkyParam, StaticMieSymmetricalProp, 5);
    VISIT_FIELD(SkyParam, DynamicRayleighAmplifier, 6);
    VISIT_FIELD(SkyParam, DynamicMieSymmetricalProp, 7);
    VISIT_FIELD(SkyParam, DynamicMieAmplifier, 8);
    VISIT_FIELD(SkyParam, DynamicColor, 9);
    VISIT_FIELD(SkyParam, DynamicColorIntensity, 10);
    VISIT_FIELD(SkyParam, DynamicModifySunColor, 11);
    VISIT_FIELD(SkyParam, ArbitraryColor0, 12);
    VISIT_FIELD(SkyParam, ArbitraryColor6, 13);
    VISIT_FIELD(SkyParam, ArbitraryColor12, 14);
    VISIT_FIELD(SkyParam, ArbitraryColorZenithA, 15);
    VISIT_FIELD(SkyParam, ArbitraryColorZenithB, 16);
    VISIT_FIELD(SkyParam, ArbitraryColorZenithC, 17);
    VISIT_FIELD(SkyParam, ArbitraryColorZenithD, 18);
    VISIT_FIELD(SkyParam, ScatterFogNear, 19);
    VISIT_FIELD(SkyParam, ScatterFogFar, 20);
    VISIT_FIELD(SkyParam, ScatterFogDensity, 21);
    VISIT_FIELD(SkyParam, ScatterFogAtten, 22);
    VISIT_FIELD(SkyParam, ScatterFogHorz, 23);
    VISIT_FIELD(SkyParam, AdhocFogNear, 24);
    VISIT_FIELD(SkyParam, AdhocFogFar, 25);
    VISIT_FIELD(SkyParam, AdhocFogAttenGrd, 26);
    VISIT_FIELD(SkyParam, AdhocFogAttenSky, 27);
    VISIT_FIELD(SkyParam, AdhocFogAttenMinscaleSky, 28);
    VISIT_FIELD(SkyParam, AdhocFogColor, 29);
    VISIT_FIELD(SkyParam, RenderSunIntensity, 30);
    VISIT_FIELD(SkyParam, RenderSunSize, 31);
    VISIT_FIELD(SkyParam, RenderSunLerp, 32);
    VISIT_FIELD(SkyParam, GroundColor, 33);
    VISIT_FIELD(SkyParam, RadiusGround, 34);
    VISIT_FIELD(SkyParam, RadiusAtmosphere, 35);
    VISIT_FIELD(SkyParam, AltitudeOffset, 36);
    VISIT_FIELD(SkyParam, PostfxViewDirYOffset, 37);
    VISIT_FIELD(SkyParam, PostfxZenithAngleScale, 38);
    VISIT_FIELD(SkyParam, Flg, 39);
    VISIT_FIELD(SkyParam, RayleighBaseHeight, 40);
    VISIT_FIELD(SkyParam, MieBaseHeight, 41);
    VISIT_FIELD(SkyParam, MieScatteringCoeff, 42);
    VISIT_FIELD(SkyParam, MieSymmetricalProp, 43);
    VISIT_FIELD(SkyParam, RayleighAmplifierRendering, 44);
    VISIT_FIELD(SkyParam, MieSymmetricalPropRendering, 45);
    VISIT_FIELD(SkyParam, MieAmplifierRendering, 46);
    VISIT_FIELD(SkyParam, SunColor, 47);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
