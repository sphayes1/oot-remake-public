#include "game/param/agl/HdrColorGradingStepLightParam.h"

namespace agl { class HdrColorGradingStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::HdrColorGradingStepLightParam> { using Type = agl::HdrColorGradingStepBaseParam; };
extern template class ParamClassInfo<agl::HdrColorGradingStepBaseParam>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepLightParamKeys {
inline constexpr char GlobalContrast[] = "GlobalContrast";
inline constexpr char GlobalGamma[] = "GlobalGamma";
inline constexpr char GlobalGain[] = "GlobalGain";
inline constexpr char GlobalOffset[] = "GlobalOffset";
inline constexpr char ShadowsContrast[] = "ShadowsContrast";
inline constexpr char ShadowsGamma[] = "ShadowsGamma";
inline constexpr char ShadowsGain[] = "ShadowsGain";
inline constexpr char ShadowsOffset[] = "ShadowsOffset";
inline constexpr char MidtonesContrast[] = "MidtonesContrast";
inline constexpr char MidtonesGamma[] = "MidtonesGamma";
inline constexpr char MidtonesGain[] = "MidtonesGain";
inline constexpr char MidtonesOffset[] = "MidtonesOffset";
inline constexpr char HighlightsContrast[] = "HighlightsContrast";
inline constexpr char HighlightsGamma[] = "HighlightsGamma";
inline constexpr char HighlightsGain[] = "HighlightsGain";
inline constexpr char HighlightsOffset[] = "HighlightsOffset";
inline constexpr char ShadowsMax[] = "ShadowsMax";
inline constexpr char HighlightsMin[] = "HighlightsMin";
}  // namespace HdrColorGradingStepLightParamKeys

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepLightParamDefaults {
extern const pp::Color4f GlobalContrast;
extern const pp::Color4f GlobalGamma;
extern const pp::Color4f GlobalGain;
extern const pp::Color4f GlobalOffset;
extern const pp::Color4f ShadowsContrast;
extern const pp::Color4f ShadowsGamma;
extern const pp::Color4f ShadowsGain;
extern const pp::Color4f ShadowsOffset;
extern const pp::Color4f MidtonesContrast;
extern const pp::Color4f MidtonesGamma;
extern const pp::Color4f MidtonesGain;
extern const pp::Color4f MidtonesOffset;
extern const pp::Color4f HighlightsContrast;
extern const pp::Color4f HighlightsGamma;
extern const pp::Color4f HighlightsGain;
extern const pp::Color4f HighlightsOffset;
extern const float ShadowsMax;  // retail default: 0.09f (@ 0x83f467b0)
extern const float HighlightsMin;  // retail default: 0.5f (@ 0x83f467b4)
}  // namespace HdrColorGradingStepLightParamDefaults

pp::VisitResult HdrColorGradingStepLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HdrColorGradingStepLightParamKeys::Key, m##Key, &HdrColorGradingStepLightParam::m##Key##Override, \
                             Index, HdrColorGradingStepLightParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HdrColorGradingStepLightParam, GlobalContrast, 0);
    VISIT_FIELD(HdrColorGradingStepLightParam, GlobalGamma, 1);
    VISIT_FIELD(HdrColorGradingStepLightParam, GlobalGain, 2);
    VISIT_FIELD(HdrColorGradingStepLightParam, GlobalOffset, 3);
    VISIT_FIELD(HdrColorGradingStepLightParam, ShadowsContrast, 4);
    VISIT_FIELD(HdrColorGradingStepLightParam, ShadowsGamma, 5);
    VISIT_FIELD(HdrColorGradingStepLightParam, ShadowsGain, 6);
    VISIT_FIELD(HdrColorGradingStepLightParam, ShadowsOffset, 7);
    VISIT_FIELD(HdrColorGradingStepLightParam, MidtonesContrast, 8);
    VISIT_FIELD(HdrColorGradingStepLightParam, MidtonesGamma, 9);
    VISIT_FIELD(HdrColorGradingStepLightParam, MidtonesGain, 10);
    VISIT_FIELD(HdrColorGradingStepLightParam, MidtonesOffset, 11);
    VISIT_FIELD(HdrColorGradingStepLightParam, HighlightsContrast, 12);
    VISIT_FIELD(HdrColorGradingStepLightParam, HighlightsGamma, 13);
    VISIT_FIELD(HdrColorGradingStepLightParam, HighlightsGain, 14);
    VISIT_FIELD(HdrColorGradingStepLightParam, HighlightsOffset, 15);
    VISIT_FIELD(HdrColorGradingStepLightParam, ShadowsMax, 16);
    VISIT_FIELD(HdrColorGradingStepLightParam, HighlightsMin, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult HdrColorGradingStepLightParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(HdrColorGradingStepLightParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(GlobalContrast);
    VISIT_VALUE(GlobalGamma);
    VISIT_VALUE(GlobalGain);
    VISIT_VALUE(GlobalOffset);
    VISIT_VALUE(ShadowsContrast);
    VISIT_VALUE(ShadowsGamma);
    VISIT_VALUE(ShadowsGain);
    VISIT_VALUE(ShadowsOffset);
    VISIT_VALUE(MidtonesContrast);
    VISIT_VALUE(MidtonesGamma);
    VISIT_VALUE(MidtonesGain);
    VISIT_VALUE(MidtonesOffset);
    VISIT_VALUE(HighlightsContrast);
    VISIT_VALUE(HighlightsGamma);
    VISIT_VALUE(HighlightsGain);
    VISIT_VALUE(HighlightsOffset);
    VISIT_VALUE(ShadowsMax);
    VISIT_VALUE(HighlightsMin);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace agl
