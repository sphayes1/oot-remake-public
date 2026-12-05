#include "game/param/agl/StarFieldDrawParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) StarFieldDrawParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char StepOffset[] = "StepOffset";
inline constexpr char CameraZoom[] = "CameraZoom";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char IntensityLimit[] = "IntensityLimit";
inline constexpr char ConstValue[] = "ConstValue";
inline constexpr char GalaxyAgeParam[] = "GalaxyAgeParam";
inline constexpr char Quality[] = "Quality";
}  // namespace StarFieldDrawParamKeys

pp::VisitResult StarFieldDrawParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(StarFieldDrawParamKeys::Enable, getEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::CameraPos, getCameraPos()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::StepOffset, getStepOffset()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::CameraZoom, getCameraZoom()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::Intensity, getIntensity()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::IntensityLimit, getIntensityLimit()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::ConstValue, getConstValue()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::GalaxyAgeParam, getGalaxyAgeParam()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(StarFieldDrawParamKeys::Quality, getQuality()), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
