#include "game/param/agl/AutoExposureParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::AutoExposureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) AutoExposureParamDefaults {
extern const bool IsEnable;  // retail default: true (@ 0x83f46011)
extern const float BlendRateUp;  // retail default: 0.15f (@ 0x83f46014)
extern const float BlendRateDown;  // retail default: 0.025f (@ 0x83f46018)
extern const float ExposureMid;  // retail default: 0.18f (@ 0x83f4601c)
extern const float RangeMin;  // retail default: 0.0f (@ 0x83f46020)
extern const float RangeMax;  // retail default: 10.0f (@ 0x83f46024)
extern const float VertexScaleX;  // retail default: 1.0f (@ 0x83f46028)
extern const float VertexScaleY;  // retail default: 1.0f (@ 0x83f4602c)
extern const float VertexOffsetX;  // retail default: 0.0f (@ 0x83f46030)
extern const float VertexOffsetY;  // retail default: 0.0f (@ 0x83f46034)
extern const int Mode;  // retail default: 0 (@ 0x83f46038)
extern const int MeteringMethod;  // retail default: 0 (@ 0x83f4603c)
extern const float ExposureCompensation;  // retail default: 0.0f (@ 0x83f46040)
extern const sead::Vector2f ExposureExpRange;
extern const sead::Vector2f HistogramExpRange;
extern const sead::Vector2f ObservePercentRange;
extern const unsigned int AdaptationCurve;  // retail default: 0u (@ 0x83f4605c)
extern const float DarkAdaptationSpeed;  // retail default: 1.5f (@ 0x83f46060)
extern const float LightAdaptationSpeed;  // retail default: 3.0f (@ 0x83f46064)
extern const float ExpTransitionDistance;  // retail default: 1.5f (@ 0x83f46068)
extern const unsigned int ReductionDenominator;  // retail default: 4u (@ 0x83f4606c)
}  // namespace AutoExposureParamDefaults

pp::VisitResult AutoExposureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AutoExposureParamKeys::Key, m##Key, &AutoExposureParam::m##Key##Override, \
                             Index, AutoExposureParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AutoExposureParam, IsEnable, 0);
    VISIT_FIELD(AutoExposureParam, BlendRateUp, 1);
    VISIT_FIELD(AutoExposureParam, BlendRateDown, 2);
    VISIT_FIELD(AutoExposureParam, ExposureMid, 3);
    VISIT_FIELD(AutoExposureParam, RangeMin, 4);
    VISIT_FIELD(AutoExposureParam, RangeMax, 5);
    VISIT_FIELD(AutoExposureParam, VertexScaleX, 6);
    VISIT_FIELD(AutoExposureParam, VertexScaleY, 7);
    VISIT_FIELD(AutoExposureParam, VertexOffsetX, 8);
    VISIT_FIELD(AutoExposureParam, VertexOffsetY, 9);
    VISIT_FIELD(AutoExposureParam, Mode, 10);
    VISIT_FIELD(AutoExposureParam, MeteringMethod, 11);
    VISIT_FIELD(AutoExposureParam, ExposureCompensation, 12);
    VISIT_FIELD(AutoExposureParam, ExposureExpRange, 13);
    VISIT_FIELD(AutoExposureParam, HistogramExpRange, 14);
    VISIT_FIELD(AutoExposureParam, ObservePercentRange, 15);
    VISIT_FIELD(AutoExposureParam, AdaptationCurve, 16);
    VISIT_FIELD(AutoExposureParam, DarkAdaptationSpeed, 17);
    VISIT_FIELD(AutoExposureParam, LightAdaptationSpeed, 18);
    VISIT_FIELD(AutoExposureParam, ExpTransitionDistance, 19);
    VISIT_FIELD(AutoExposureParam, ReductionDenominator, 20);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
