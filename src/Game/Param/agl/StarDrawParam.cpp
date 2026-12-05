#include "game/param/agl/StarDrawParam.h"

namespace pp {
template <> struct ParamParent<agl::StarDrawParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) StarDrawParamDefaults {
extern const bool Enable;  // retail default: false (@ 0x83f46ef4)
extern const float IntensityMin;  // retail default: 0.01f (@ 0x83f46ef8)
extern const float IntensityMax;  // retail default: 0.2f (@ 0x83f46efc)
extern const float PointSizeMax;  // retail default: 0.02f (@ 0x83f46f00)
extern const float ColorRndVariance;  // retail default: 0.25f (@ 0x83f46f04)
extern const float SizeRndVariance;  // retail default: 0.125f (@ 0x83f46f08)
extern const float IntensityRndVariance;  // retail default: 0.5f (@ 0x83f46f0c)
extern const float GalaxyAgeParam;  // retail default: 1.0f (@ 0x83f46f10)
extern const float TwinkleIntensityThreshold;  // retail default: 1.0f (@ 0x83f46f14)
extern const float TwinkleRatio;  // retail default: 0.0f (@ 0x83f46f18)
extern const float TwinkleFrequency;  // retail default: 1.0f (@ 0x83f46f1c)
extern const int StarNum;  // retail default: 10000 (@ 0x83f46f20)
}  // namespace StarDrawParamDefaults

pp::VisitResult StarDrawParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, StarDrawParamKeys::Key, m##Key, &StarDrawParam::m##Key##Override, \
                             Index, StarDrawParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(StarDrawParam, Enable, 0);
    VISIT_FIELD(StarDrawParam, IntensityMin, 1);
    VISIT_FIELD(StarDrawParam, IntensityMax, 2);
    VISIT_FIELD(StarDrawParam, PointSizeMax, 3);
    VISIT_FIELD(StarDrawParam, ColorRndVariance, 4);
    VISIT_FIELD(StarDrawParam, SizeRndVariance, 5);
    VISIT_FIELD(StarDrawParam, IntensityRndVariance, 6);
    VISIT_FIELD(StarDrawParam, GalaxyAgeParam, 7);
    VISIT_FIELD(StarDrawParam, TwinkleIntensityThreshold, 8);
    VISIT_FIELD(StarDrawParam, TwinkleRatio, 9);
    VISIT_FIELD(StarDrawParam, TwinkleFrequency, 10);
    VISIT_FIELD(StarDrawParam, StarNum, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
