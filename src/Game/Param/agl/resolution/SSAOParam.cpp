#include "game/param/agl/SSAOParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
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

pp::VisitResult SSAOParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SSAOParamKeys::IsEnable, getIsEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::SsaoType, getSsaoType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AoFar, getAoFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::DistAttn, getDistAttn()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::Density, getDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::VariableDistMin, getVariableDistMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::DepthOffset, getDepthOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::SamplePairNum, getSamplePairNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyRadius, getAlchemyRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyMaxRadius, getAlchemyMaxRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyBias, getAlchemyBias()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyDetectionIntensity, getAlchemyDetectionIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyDensity, getAlchemyDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemySamplePairNum, getAlchemySamplePairNum())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyBlurType, getAlchemyBlurType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyBilateralDepthThreshold, getAlchemyBilateralDepthThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::AlchemyBilateralBlurKernel, getAlchemyBilateralBlurKernel()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::ScalableUseMipDepth, getScalableUseMipDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::ScalableNumMipDepth, getScalableNumMipDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::ScalableMipBias, getScalableMipBias()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::ScalableUseFalloff, getScalableUseFalloff()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::ScalablePowerExponent, getScalablePowerExponent()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::BlurNum, getBlurNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(SSAOParamKeys::MipBlurNum, getMipBlurNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
