#include "game/param/agl/HdrColorGradingStepHueCurveParamRegistration.h"
#include "pp/ppCurveField.h"

namespace agl { class HdrColorGradingStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::HdrColorGradingStepHueCurveParam> { using Type = agl::HdrColorGradingStepBaseParam; };
template <> [[gnu::always_inline]] inline const TypeInfo* typeOf<agl::HdrColorGradingStepHueCurveParamRegistration>() {
    return typeOf<agl::HdrColorGradingStepHueCurveParam>();
}

extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<agl::HdrColorGradingStepBaseParam>;
}  // namespace pp

namespace agl {

namespace HdrColorGradingStepHueCurveParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char HueVsHue[] = "HueVsHue";
__attribute__((visibility("hidden"))) inline constexpr char HueVsSat[] = "HueVsSat";
__attribute__((visibility("hidden"))) inline constexpr char HueVsLuma[] = "HueVsLuma";
}

namespace HdrColorGradingStepHueCurveParamDefaults {
extern __attribute__((visibility("hidden"))) const float HueVsHuePoints[9];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getHueVsHue() {
    static const pp::Curve curve{7ul, 1.0f, 9, HueVsHuePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float HueVsSatPoints[9];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getHueVsSat() {
    static const pp::Curve curve{7ul, 1.0f, 9, HueVsSatPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float HueVsLumaPoints[9];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getHueVsLuma() {
    static const pp::Curve curve{7ul, 1.0f, 9, HueVsLumaPoints};
    return curve;
}
}

pp::VisitResult HdrColorGradingStepHueCurveParamRegistration::vfn_18(pp::ParamVisitor& visitor) {
    using Fields = HdrColorGradingStepHueCurveParamRegistration;
    namespace keys = HdrColorGradingStepHueCurveParamKeys;
    namespace defaults = HdrColorGradingStepHueCurveParamDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    const auto& defaultHueVsHue = defaults::getHueVsHue();
    if (__builtin_expect_with_probability(pp::registerCurveTableField<true>(
            visitor, this, keys::HueVsHue, mHueVsHue,
            &Fields::mHueVsHueOverride, 0, defaultHueVsHue), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultHueVsSat = defaults::getHueVsSat();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::HueVsSat, mHueVsSat,
            &Fields::mHueVsSatOverride, 1, defaultHueVsSat), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultHueVsLuma = defaults::getHueVsLuma();
    return pp::registerCurveTableField(
            visitor, this, keys::HueVsLuma, mHueVsLuma,
            &Fields::mHueVsLumaOverride, 2, defaultHueVsLuma) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace agl
