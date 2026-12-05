#include "agl/aglColorGradingValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] ColorCorrectionStepCurveRGBParamKeys {
inline constexpr char kCurveR[] = "CurveR";
inline constexpr char kCurveG[] = "CurveG";
inline constexpr char kCurveB[] = "CurveB";
inline constexpr char kCurveA[] = "CurveA";
}  // namespace ColorCorrectionStepCurveRGBParamKeys

pp::VisitResult ColorCorrectionStepCurveRGBParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ColorCorrectionStepBaseParam::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ColorCorrectionStepCurveRGBParam;
    namespace keys = ColorCorrectionStepCurveRGBParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCurveR>{keys::kCurveR},
        pp::ValueField<&Self::getCurveG>{keys::kCurveG},
        pp::ValueField<&Self::getCurveB>{keys::kCurveB},
        pp::ValueField<&Self::getCurveA>{keys::kCurveA});
}

namespace [[gnu::visibility("hidden")]] HdrColorGradingStepHueCurveParamKeys {
inline constexpr char kHueVsHue[] = "HueVsHue";
inline constexpr char kHueVsSat[] = "HueVsSat";
inline constexpr char kHueVsLuma[] = "HueVsLuma";
}  // namespace HdrColorGradingStepHueCurveParamKeys

pp::VisitResult HdrColorGradingStepHueCurveParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            HdrColorGradingStepBaseParam::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = HdrColorGradingStepHueCurveParam;
    namespace keys = HdrColorGradingStepHueCurveParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHueVsHue>{keys::kHueVsHue},
        pp::ValueField<&Self::getHueVsSat>{keys::kHueVsSat},
        pp::ValueField<&Self::getHueVsLuma>{keys::kHueVsLuma});
}

namespace [[gnu::visibility("hidden")]] HdrColorGradingStepRgbCurveParamKeys {
inline constexpr char kRgbCurveR[] = "RgbCurveR";
inline constexpr char kRgbCurveG[] = "RgbCurveG";
inline constexpr char kRgbCurveB[] = "RgbCurveB";
inline constexpr char kRgbCurveW[] = "RgbCurveW";
}  // namespace HdrColorGradingStepRgbCurveParamKeys

pp::VisitResult HdrColorGradingStepRgbCurveParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            HdrColorGradingStepBaseParam::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = HdrColorGradingStepRgbCurveParam;
    namespace keys = HdrColorGradingStepRgbCurveParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRgbCurveR>{keys::kRgbCurveR},
        pp::ValueField<&Self::getRgbCurveG>{keys::kRgbCurveG},
        pp::ValueField<&Self::getRgbCurveB>{keys::kRgbCurveB},
        pp::ValueField<&Self::getRgbCurveW>{keys::kRgbCurveW});
}

}  // namespace agl
