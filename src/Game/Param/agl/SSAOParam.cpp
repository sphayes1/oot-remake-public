#include "game/param/agl/SSAOParam.h"

namespace pp {
template <> struct ParamParent<agl::SSAOParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) SSAOParamKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char SsaoType[] = "SsaoType";
inline constexpr char AoFar[] = "AoFar";
inline constexpr char Radius[] = "Radius";
inline constexpr char DistAttn[] = "DistAttn";
inline constexpr char Density[] = "Density";
inline constexpr char VariableDistMin[] = "VariableDistMin";
inline constexpr char DepthOffset[] = "DepthOffset";
inline constexpr char SamplePairNum[] = "SamplePairNum";
inline constexpr char AlchemyRadius[] = "AlchemyRadius";
inline constexpr char AlchemyMaxRadius[] = "AlchemyMaxRadius";
inline constexpr char AlchemyBias[] = "AlchemyBias";
inline constexpr char AlchemyDetectionIntensity[] = "AlchemyDetectionIntensity";
inline constexpr char AlchemyDensity[] = "AlchemyDensity";
inline constexpr char AlchemySamplePairNum[] = "AlchemySamplePairNum";
inline constexpr char AlchemyBlurType[] = "AlchemyBlurType";
inline constexpr char AlchemyBilateralDepthThreshold[] = "AlchemyBilateralDepthThreshold";
inline constexpr char AlchemyBilateralBlurKernel[] = "AlchemyBilateralBlurKernel";
inline constexpr char ScalableUseMipDepth[] = "ScalableUseMipDepth";
inline constexpr char ScalableNumMipDepth[] = "ScalableNumMipDepth";
inline constexpr char ScalableMipBias[] = "ScalableMipBias";
inline constexpr char ScalableUseFalloff[] = "ScalableUseFalloff";
inline constexpr char ScalablePowerExponent[] = "ScalablePowerExponent";
inline constexpr char BlurNum[] = "BlurNum";
inline constexpr char MipBlurNum[] = "MipBlurNum";
}  // namespace SSAOParamKeys

namespace __attribute__((visibility("hidden"))) SSAOParamDefaults {
extern const bool IsEnable;  // retail default: true (@ 0x83f46e91)
extern const int SsaoType;  // retail default: 0 (@ 0x83f46e94)
extern const float AoFar;  // retail default: 200.0f (@ 0x83f46e98)
extern const float Radius;  // retail default: 0.05f (@ 0x83f46e9c)
extern const float DistAttn;  // retail default: 1.0f (@ 0x83f46ea0)
extern const float Density;  // retail default: 1.0f (@ 0x83f46ea4)
extern const float VariableDistMin;  // retail default: 8.0f (@ 0x83f46ea8)
extern const float DepthOffset;  // retail default: 0.0001f (@ 0x83f46eac)
extern const int SamplePairNum;  // retail default: 3 (@ 0x83f46eb0)
extern const float AlchemyRadius;  // retail default: 3.0f (@ 0x83f46eb4)
extern const float AlchemyMaxRadius;  // retail default: 0.05f (@ 0x83f46eb8)
extern const float AlchemyBias;  // retail default: 0.12f (@ 0x83f46ebc)
extern const float AlchemyDetectionIntensity;  // retail default: 1.0f (@ 0x83f46ec0)
extern const float AlchemyDensity;  // retail default: 1.0f (@ 0x83f46ec4)
extern const int AlchemySamplePairNum;  // retail default: 5 (@ 0x83f46ec8)
extern const int AlchemyBlurType;  // retail default: 0 (@ 0x83f46ecc)
extern const float AlchemyBilateralDepthThreshold;  // retail default: 30.0f (@ 0x83f46ed0)
extern const int AlchemyBilateralBlurKernel;  // retail default: 1 (@ 0x83f46ed4)
extern const bool ScalableUseMipDepth;  // retail default: false (@ 0x83f46ed8)
extern const unsigned int ScalableNumMipDepth;  // retail default: 5u (@ 0x83f46edc)
extern const unsigned int ScalableMipBias;  // retail default: 4u (@ 0x83f46ee0)
extern const bool ScalableUseFalloff;  // retail default: false (@ 0x83f46ee4)
extern const float ScalablePowerExponent;  // retail default: 1.0f (@ 0x83f46ee8)
extern const int BlurNum;  // retail default: 1 (@ 0x83f46eec)
extern const int MipBlurNum;  // retail default: 0 (@ 0x83f46ef0)
}  // namespace SSAOParamDefaults

pp::VisitResult SSAOParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SSAOParamKeys::Key, m##Key, &SSAOParam::m##Key##Override, \
                             Index, SSAOParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(SSAOParam, IsEnable, 0);
    VISIT_FIELD(SSAOParam, SsaoType, 1);
    VISIT_FIELD(SSAOParam, AoFar, 2);
    VISIT_FIELD(SSAOParam, Radius, 3);
    VISIT_FIELD(SSAOParam, DistAttn, 4);
    VISIT_FIELD(SSAOParam, Density, 5);
    VISIT_FIELD(SSAOParam, VariableDistMin, 6);
    VISIT_FIELD(SSAOParam, DepthOffset, 7);
    VISIT_FIELD(SSAOParam, SamplePairNum, 8);
    VISIT_FIELD(SSAOParam, AlchemyRadius, 9);
    VISIT_FIELD(SSAOParam, AlchemyMaxRadius, 10);
    VISIT_FIELD(SSAOParam, AlchemyBias, 11);
    VISIT_FIELD(SSAOParam, AlchemyDetectionIntensity, 12);
    VISIT_FIELD(SSAOParam, AlchemyDensity, 13);
    VISIT_FIELD(SSAOParam, AlchemySamplePairNum, 14);
    VISIT_FIELD(SSAOParam, AlchemyBlurType, 15);
    VISIT_FIELD(SSAOParam, AlchemyBilateralDepthThreshold, 16);
    VISIT_FIELD(SSAOParam, AlchemyBilateralBlurKernel, 17);
    VISIT_FIELD(SSAOParam, ScalableUseMipDepth, 18);
    VISIT_FIELD(SSAOParam, ScalableNumMipDepth, 19);
    VISIT_FIELD(SSAOParam, ScalableMipBias, 20);
    VISIT_FIELD(SSAOParam, ScalableUseFalloff, 21);
    VISIT_FIELD(SSAOParam, ScalablePowerExponent, 22);
    VISIT_FIELD(SSAOParam, BlurNum, 23);
    VISIT_FIELD(SSAOParam, MipBlurNum, 24);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
