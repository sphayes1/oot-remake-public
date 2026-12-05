#include "agl/StarDrawParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) StarDrawParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char IntensityMin[] = "IntensityMin";
inline constexpr char IntensityMax[] = "IntensityMax";
inline constexpr char PointSizeMax[] = "PointSizeMax";
inline constexpr char ColorRndVariance[] = "ColorRndVariance";
inline constexpr char SizeRndVariance[] = "SizeRndVariance";
inline constexpr char IntensityRndVariance[] = "IntensityRndVariance";
inline constexpr char GalaxyAgeParam[] = "GalaxyAgeParam";
inline constexpr char TwinkleIntensityThreshold[] = "TwinkleIntensityThreshold";
inline constexpr char TwinkleRatio[] = "TwinkleRatio";
inline constexpr char TwinkleFrequency[] = "TwinkleFrequency";
inline constexpr char StarNum[] = "StarNum";
}  // namespace StarDrawParamKeys

pp::VisitResult StarDrawParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = StarDrawParamKeys;

    if (visitor.field(keys::Enable, getEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IntensityMin, getIntensityMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IntensityMax, getIntensityMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PointSizeMax, getPointSizeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ColorRndVariance, getColorRndVariance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SizeRndVariance, getSizeRndVariance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IntensityRndVariance, getIntensityRndVariance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GalaxyAgeParam, getGalaxyAgeParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwinkleIntensityThreshold, getTwinkleIntensityThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwinkleRatio, getTwinkleRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwinkleFrequency, getTwinkleFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StarNum, getStarNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
