#include "game/param/agl/ColorCorrectionStepLuminanceRangeEffectParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepLuminanceRangeEffectParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceRangeEffectParamKeys {
inline constexpr char MidValue[] = "MidValue";
inline constexpr char Range[] = "Range";
}  // namespace ColorCorrectionStepLuminanceRangeEffectParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceRangeEffectParamDefaults {
extern const float MidValue;  // retail default: 1.0f (@ 0x83f46378)
extern const float Range;  // retail default: 0.5f (@ 0x83f4637c)
}  // namespace ColorCorrectionStepLuminanceRangeEffectParamDefaults

pp::VisitResult ColorCorrectionStepLuminanceRangeEffectParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepLuminanceRangeEffectParam>(this, ColorCorrectionStepLuminanceRangeEffectParamKeys::MidValue, mMidValue,
            &ColorCorrectionStepLuminanceRangeEffectParam::mMidValueOverride, 0, ColorCorrectionStepLuminanceRangeEffectParamDefaults::MidValue))
        return pp::VisitResult::Stop;
    if (visitor.field<ColorCorrectionStepLuminanceRangeEffectParam>(this, ColorCorrectionStepLuminanceRangeEffectParamKeys::Range, mRange,
            &ColorCorrectionStepLuminanceRangeEffectParam::mRangeOverride, 1, ColorCorrectionStepLuminanceRangeEffectParamDefaults::Range))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
