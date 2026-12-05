#include "agl/AutoExposureParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) AutoExposureParamKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char BlendRateUp[] = "BlendRateUp";
inline constexpr char BlendRateDown[] = "BlendRateDown";
inline constexpr char ExposureMid[] = "ExposureMid";
inline constexpr char RangeMin[] = "RangeMin";
inline constexpr char RangeMax[] = "RangeMax";
inline constexpr char VertexScaleX[] = "VertexScaleX";
inline constexpr char VertexScaleY[] = "VertexScaleY";
inline constexpr char VertexOffsetX[] = "VertexOffsetX";
inline constexpr char VertexOffsetY[] = "VertexOffsetY";
inline constexpr char Mode[] = "Mode";
inline constexpr char MeteringMethod[] = "MeteringMethod";
inline constexpr char ExposureCompensation[] = "ExposureCompensation";
inline constexpr char ExposureExpRange[] = "ExposureExpRange";
inline constexpr char HistogramExpRange[] = "HistogramExpRange";
inline constexpr char ObservePercentRange[] = "ObservePercentRange";
inline constexpr char AdaptationCurve[] = "AdaptationCurve";
inline constexpr char DarkAdaptationSpeed[] = "DarkAdaptationSpeed";
inline constexpr char LightAdaptationSpeed[] = "LightAdaptationSpeed";
inline constexpr char ExpTransitionDistance[] = "ExpTransitionDistance";
inline constexpr char ReductionDenominator[] = "ReductionDenominator";
}  // namespace AutoExposureParamKeys

pp::VisitResult AutoExposureParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = AutoExposureParamKeys;

    if (visitor.field(keys::IsEnable, getIsEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlendRateUp, getBlendRateUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlendRateDown, getBlendRateDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExposureMid, getExposureMid()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RangeMin, getRangeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RangeMax, getRangeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VertexScaleX, getVertexScaleX()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VertexScaleY, getVertexScaleY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VertexOffsetX, getVertexOffsetX()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VertexOffsetY, getVertexOffsetY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Mode, getMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MeteringMethod, getMeteringMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExposureCompensation, getExposureCompensation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExposureExpRange, getExposureExpRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HistogramExpRange, getHistogramExpRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ObservePercentRange, getObservePercentRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AdaptationCurve, getAdaptationCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DarkAdaptationSpeed, getDarkAdaptationSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightAdaptationSpeed, getLightAdaptationSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ExpTransitionDistance, getExpTransitionDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ReductionDenominator, getReductionDenominator()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
