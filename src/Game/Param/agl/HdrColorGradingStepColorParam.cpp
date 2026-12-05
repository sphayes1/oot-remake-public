#include "game/param/agl/HdrColorGradingStepColorParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepColorParamKeys {
inline constexpr char GlobalSaturation[] = "GlobalSaturation";
inline constexpr char GlobalVibrance[] = "GlobalVibrance";
inline constexpr char ShadowsSaturation[] = "ShadowsSaturation";
inline constexpr char ShadowsVibrance[] = "ShadowsVibrance";
inline constexpr char MidtonesSaturation[] = "MidtonesSaturation";
inline constexpr char MidtonesVibrance[] = "MidtonesVibrance";
inline constexpr char HighlightsSaturation[] = "HighlightsSaturation";
inline constexpr char HighlightsVibrance[] = "HighlightsVibrance";
inline constexpr char ShadowsMax[] = "ShadowsMax";
inline constexpr char HighlightsMin[] = "HighlightsMin";
}  // namespace HdrColorGradingStepColorParamKeys

pp::VisitResult HdrColorGradingStepColorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(HdrColorGradingStepColorParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(GlobalSaturation);
    VISIT_VALUE(GlobalVibrance);
    VISIT_VALUE(ShadowsSaturation);
    VISIT_VALUE(ShadowsVibrance);
    VISIT_VALUE(MidtonesSaturation);
    VISIT_VALUE(MidtonesVibrance);
    VISIT_VALUE(HighlightsSaturation);
    VISIT_VALUE(HighlightsVibrance);
    VISIT_VALUE(ShadowsMax);
    VISIT_VALUE(HighlightsMin);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace agl
