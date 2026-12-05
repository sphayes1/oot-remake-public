#include "agl/ColorCorrectionStepHueRangeEffectParamArrayFields.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepHueRangeEffectParam> {
    using Type = agl::ColorCorrectionStepBaseParam;
};
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepHueRangeEffectParamArrayFieldsKeys {
extern const char Red[];
extern const char Yellow[];
extern const char Green[];
extern const char Cyan[];
extern const char Blue[];
extern const char Magenta[];
}  // namespace ColorCorrectionStepHueRangeEffectParamArrayFieldsKeys

pp::VisitResult ColorCorrectionStepHueRangeEffectParamArrayFields::registerArrays(pp::ArrayFieldVisitor& visitor) {
    namespace keys = ColorCorrectionStepHueRangeEffectParamArrayFieldsKeys;

    if (registerBaseArrays(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = ColorCorrectionStepHueRangeEffectParamArrayFields;
    if (visitor.field<agl::ColorCorrectionStepHueRangeEffectParam>(
            this, keys::Red, 0, &Self::mRedOverride,
            &Self::mRed))
        return pp::VisitResult::Stop;
    if (visitor.field<agl::ColorCorrectionStepHueRangeEffectParam>(
            this, keys::Yellow, 1, &Self::mYellowOverride,
            &Self::mYellow))
        return pp::VisitResult::Stop;
    if (visitor.field<agl::ColorCorrectionStepHueRangeEffectParam>(
            this, keys::Green, 2, &Self::mGreenOverride,
            &Self::mGreen))
        return pp::VisitResult::Stop;
    if (visitor.field<agl::ColorCorrectionStepHueRangeEffectParam>(
            this, keys::Cyan, 3, &Self::mCyanOverride,
            &Self::mCyan))
        return pp::VisitResult::Stop;
    if (visitor.field<agl::ColorCorrectionStepHueRangeEffectParam>(
            this, keys::Blue, 4, &Self::mBlueOverride,
            &Self::mBlue))
        return pp::VisitResult::Stop;
    if (visitor.field<agl::ColorCorrectionStepHueRangeEffectParam>(
            this, keys::Magenta, 5, &Self::mMagentaOverride,
            &Self::mMagenta))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
