#include "game/param/agl/ShadowPrePassParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::ShadowPrePassParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ShadowPrePassParamKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char ResolutionMode[] = "ResolutionMode";
inline constexpr char ScreenSpaceBlurType[] = "ScreenSpaceBlurType";
inline constexpr char ScreenSpaceBlurWidth[] = "ScreenSpaceBlurWidth";
inline constexpr char MScreenSpaceBlurRepNum[] = "MScreenSpaceBlurRepNum";
inline constexpr char PcfWidth[] = "PcfWidth";
inline constexpr char IsUseStaticDepthShadow[] = "IsUseStaticDepthShadow";
inline constexpr char IsUseUpdatableStaticDepthShadow[] = "IsUseUpdatableStaticDepthShadow";
inline constexpr char IsUseDecalAo[] = "IsUseDecalAo";
inline constexpr char IsUseDecalTrailSignedR[] = "IsUseDecalTrailSignedR";
inline constexpr char IsUseDecalTrailSignedB[] = "IsUseDecalTrailSignedB";
inline constexpr char IsUseFarFade[] = "IsUseFarFade";
inline constexpr char DynamicShadowFarFadeStart[] = "DynamicShadowFarFadeStart";
inline constexpr char DynamicShadowFarFadeEnd[] = "DynamicShadowFarFadeEnd";
inline constexpr char StaticShadowFarFadeStart[] = "StaticShadowFarFadeStart";
inline constexpr char StaticShadowFarFadeEnd[] = "StaticShadowFarFadeEnd";
inline constexpr char IsUseDepth2Normal[] = "IsUseDepth2Normal";
inline constexpr char IsUseDepth2NormalBlur[] = "IsUseDepth2NormalBlur";
inline constexpr char Normal2ShadowRatio[] = "Normal2ShadowRatio";
inline constexpr char Normal2ShadowMul[] = "Normal2ShadowMul";
inline constexpr char FaceNormalBias[] = "FaceNormalBias";
inline constexpr char IsUseMipLevelBlur[] = "IsUseMipLevelBlur";
inline constexpr char IsUseMipLevelBlurReduce[] = "IsUseMipLevelBlurReduce";
inline constexpr char MipBlurWidth[] = "MipBlurWidth";
inline constexpr char MipBlurRepNum[] = "MipBlurRepNum";
inline constexpr char IsUsePreCombSsao[] = "IsUsePreCombSsao";
inline constexpr char IsUseFarDepthTest[] = "IsUseFarDepthTest";
inline constexpr char IsFarDepthTestDist[] = "IsFarDepthTestDist";
inline constexpr char IsPcfShaderType[] = "IsPcfShaderType";
inline constexpr char IsPcfSampleNum[] = "IsPcfSampleNum";
}  // namespace ShadowPrePassParamKeys

namespace __attribute__((visibility("hidden"))) ShadowPrePassParamDefaults {
extern const bool IsEnable;  // retail default: true (@ 0x83f46ca4)
extern const int ResolutionMode;  // retail default: 0 (@ 0x83f46ca8)
extern const int ScreenSpaceBlurType;  // retail default: 0 (@ 0x83f46cac)
extern const int ScreenSpaceBlurWidth;  // retail default: 0 (@ 0x83f46cb0)
extern const int MScreenSpaceBlurRepNum;  // retail default: 1 (@ 0x83f46cb4)
extern const float PcfWidth;  // retail default: 5.0f (@ 0x83f46cb8)
extern const bool IsUseStaticDepthShadow;  // retail default: false (@ 0x83f46cbc)
extern const bool IsUseUpdatableStaticDepthShadow;  // retail default: false (@ 0x83f46cbd)
extern const bool IsUseDecalAo;  // retail default: false (@ 0x83f46cbe)
extern const bool IsUseDecalTrailSignedR;  // retail default: false (@ 0x83f46cbf)
extern const bool IsUseDecalTrailSignedB;  // retail default: false (@ 0x83f46cc0)
extern const bool IsUseFarFade;  // retail default: false (@ 0x83f46cc1)
extern const float DynamicShadowFarFadeStart;  // retail default: 100.0f (@ 0x83f46cc4)
extern const float DynamicShadowFarFadeEnd;  // retail default: 1000.0f (@ 0x83f46cc8)
extern const float StaticShadowFarFadeStart;  // retail default: 100.0f (@ 0x83f46ccc)
extern const float StaticShadowFarFadeEnd;  // retail default: 1000.0f (@ 0x83f46cd0)
extern const bool IsUseDepth2Normal;  // retail default: false (@ 0x83f46cd4)
extern const bool IsUseDepth2NormalBlur;  // retail default: false (@ 0x83f46cd5)
extern const float Normal2ShadowRatio;  // retail default: 0.0f (@ 0x83f46cd8)
extern const float Normal2ShadowMul;  // retail default: 1.0f (@ 0x83f46cdc)
extern const float FaceNormalBias;  // retail default: 20.0f (@ 0x83f46ce0)
extern const bool IsUseMipLevelBlur;  // retail default: false (@ 0x83f46ce4)
extern const bool IsUseMipLevelBlurReduce;  // retail default: false (@ 0x83f46ce5)
extern const int MipBlurWidth;  // retail default: 0 (@ 0x83f46ce8)
extern const int MipBlurRepNum;  // retail default: 1 (@ 0x83f46cec)
extern const bool IsUsePreCombSsao;  // retail default: false (@ 0x83f46cf0)
extern const bool IsUseFarDepthTest;  // retail default: false (@ 0x83f46cf1)
extern const float IsFarDepthTestDist;  // retail default: 1000.0f (@ 0x83f46cf4)
extern const int IsPcfShaderType;  // retail default: 0 (@ 0x83f46cf8)
extern const int IsPcfSampleNum;  // retail default: 0 (@ 0x83f46cfc)
}  // namespace ShadowPrePassParamDefaults

pp::VisitResult ShadowPrePassParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ShadowPrePassParamKeys::Key, m##Key, &ShadowPrePassParam::m##Key##Override, \
                             Index, ShadowPrePassParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShadowPrePassParam, IsEnable, 0);
    VISIT_FIELD(ShadowPrePassParam, ResolutionMode, 1);
    VISIT_FIELD(ShadowPrePassParam, ScreenSpaceBlurType, 2);
    VISIT_FIELD(ShadowPrePassParam, ScreenSpaceBlurWidth, 3);
    VISIT_FIELD(ShadowPrePassParam, MScreenSpaceBlurRepNum, 4);
    VISIT_FIELD(ShadowPrePassParam, PcfWidth, 5);
    VISIT_FIELD(ShadowPrePassParam, IsUseStaticDepthShadow, 6);
    VISIT_FIELD(ShadowPrePassParam, IsUseUpdatableStaticDepthShadow, 7);
    VISIT_FIELD(ShadowPrePassParam, IsUseDecalAo, 8);
    VISIT_FIELD(ShadowPrePassParam, IsUseDecalTrailSignedR, 9);
    VISIT_FIELD(ShadowPrePassParam, IsUseDecalTrailSignedB, 10);
    VISIT_FIELD(ShadowPrePassParam, IsUseFarFade, 11);
    VISIT_FIELD(ShadowPrePassParam, DynamicShadowFarFadeStart, 12);
    VISIT_FIELD(ShadowPrePassParam, DynamicShadowFarFadeEnd, 13);
    VISIT_FIELD(ShadowPrePassParam, StaticShadowFarFadeStart, 14);
    VISIT_FIELD(ShadowPrePassParam, StaticShadowFarFadeEnd, 15);
    VISIT_FIELD(ShadowPrePassParam, IsUseDepth2Normal, 16);
    VISIT_FIELD(ShadowPrePassParam, IsUseDepth2NormalBlur, 17);
    VISIT_FIELD(ShadowPrePassParam, Normal2ShadowRatio, 18);
    VISIT_FIELD(ShadowPrePassParam, Normal2ShadowMul, 19);
    VISIT_FIELD(ShadowPrePassParam, FaceNormalBias, 20);
    VISIT_FIELD(ShadowPrePassParam, IsUseMipLevelBlur, 21);
    VISIT_FIELD(ShadowPrePassParam, IsUseMipLevelBlurReduce, 22);
    VISIT_FIELD(ShadowPrePassParam, MipBlurWidth, 23);
    VISIT_FIELD(ShadowPrePassParam, MipBlurRepNum, 24);
    VISIT_FIELD(ShadowPrePassParam, IsUsePreCombSsao, 25);
    VISIT_FIELD(ShadowPrePassParam, IsUseFarDepthTest, 26);
    VISIT_FIELD(ShadowPrePassParam, IsFarDepthTestDist, 27);
    VISIT_FIELD(ShadowPrePassParam, IsPcfShaderType, 28);
    VISIT_FIELD(ShadowPrePassParam, IsPcfSampleNum, 29);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
