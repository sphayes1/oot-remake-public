#include "game/param/agl/LocalExposureParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::LocalExposureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) LocalExposureParamDefaults {
extern const bool IsEnabled;  // retail default: true (@ 0x83f46a74)
extern const float HighlightsContrast;  // retail default: 0.8f (@ 0x83f46a78)
extern const float ShadowContrast;  // retail default: 0.8f (@ 0x83f46a7c)
extern const float HighlightsThreshold;  // retail default: 0.0f (@ 0x83f46a80)
extern const float ShadowThreshold;  // retail default: 0.0f (@ 0x83f46a84)
extern const float MiddleGrayBiasExp;  // retail default: 0.0f (@ 0x83f46a88)
extern const float DetailStrength;  // retail default: 1.0f (@ 0x83f46a8c)
extern const sead::Vector2f AdaptationRangeExp;
extern const unsigned int BilateralReduction;  // retail default: 0u (@ 0x83f46a98)
extern const unsigned int BilateralRes;  // retail default: 64u (@ 0x83f46a9c)
extern const float BilateralEdgeKernel;  // retail default: 0.3f (@ 0x83f46aa0)
extern const unsigned int BilateralSlice;  // retail default: 64u (@ 0x83f46aa4)
extern const unsigned int BilateralBlurKernel;  // retail default: 1u (@ 0x83f46aa8)
}  // namespace LocalExposureParamDefaults

pp::VisitResult LocalExposureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, LocalExposureParamKeys::Key, m##Key, &LocalExposureParam::m##Key##Override, \
                             Index, LocalExposureParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocalExposureParam, IsEnabled, 0);
    VISIT_FIELD(LocalExposureParam, HighlightsContrast, 1);
    VISIT_FIELD(LocalExposureParam, ShadowContrast, 2);
    VISIT_FIELD(LocalExposureParam, HighlightsThreshold, 3);
    VISIT_FIELD(LocalExposureParam, ShadowThreshold, 4);
    VISIT_FIELD(LocalExposureParam, MiddleGrayBiasExp, 5);
    VISIT_FIELD(LocalExposureParam, DetailStrength, 6);
    VISIT_FIELD(LocalExposureParam, AdaptationRangeExp, 7);
    VISIT_FIELD(LocalExposureParam, BilateralReduction, 8);
    VISIT_FIELD(LocalExposureParam, BilateralRes, 9);
    VISIT_FIELD(LocalExposureParam, BilateralEdgeKernel, 10);
    VISIT_FIELD(LocalExposureParam, BilateralSlice, 11);
    VISIT_FIELD(LocalExposureParam, BilateralBlurKernel, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
