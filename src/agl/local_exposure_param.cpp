#include "agl/LocalExposureParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) LocalExposureParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char HighlightsContrast[] = "HighlightsContrast";
inline constexpr char ShadowContrast[] = "ShadowContrast";
inline constexpr char HighlightsThreshold[] = "HighlightsThreshold";
inline constexpr char ShadowThreshold[] = "ShadowThreshold";
inline constexpr char MiddleGrayBiasExp[] = "MiddleGrayBiasExp";
inline constexpr char DetailStrength[] = "DetailStrength";
inline constexpr char AdaptationRangeExp[] = "AdaptationRangeExp";
inline constexpr char BilateralReduction[] = "BilateralReduction";
inline constexpr char BilateralRes[] = "BilateralRes";
inline constexpr char BilateralEdgeKernel[] = "BilateralEdgeKernel";
inline constexpr char BilateralSlice[] = "BilateralSlice";
inline constexpr char BilateralBlurKernel[] = "BilateralBlurKernel";
}  // namespace LocalExposureParamKeys

pp::VisitResult LocalExposureParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = LocalExposureParamKeys;

    if (visitor.field(keys::IsEnabled, getIsEnabled())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HighlightsContrast, getHighlightsContrast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShadowContrast, getShadowContrast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HighlightsThreshold, getHighlightsThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShadowThreshold, getShadowThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MiddleGrayBiasExp, getMiddleGrayBiasExp()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DetailStrength, getDetailStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AdaptationRangeExp, getAdaptationRangeExp()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BilateralReduction, getBilateralReduction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BilateralRes, getBilateralRes()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BilateralEdgeKernel, getBilateralEdgeKernel()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BilateralSlice, getBilateralSlice()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BilateralBlurKernel, getBilateralBlurKernel()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
