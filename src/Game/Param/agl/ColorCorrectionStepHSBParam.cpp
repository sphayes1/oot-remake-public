#include "game/param/agl/ColorCorrectionStepHSBParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepHSBParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepHSBParamKeys {
inline constexpr char Hue[] = "Hue";
inline constexpr char Saturation[] = "Saturation";
inline constexpr char Brightness[] = "Brightness";
}  // namespace ColorCorrectionStepHSBParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepHSBParamDefaults {
extern const float Hue;  // retail default: 0.0f (@ 0x83f4632c)
extern const float Saturation;  // retail default: 1.0f (@ 0x83f46330)
extern const float Brightness;  // retail default: 1.0f (@ 0x83f46334)
}  // namespace ColorCorrectionStepHSBParamDefaults

pp::VisitResult ColorCorrectionStepHSBParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ColorCorrectionStepHSBParamKeys::Key, m##Key, &ColorCorrectionStepHSBParam::m##Key##Override, \
                             Index, ColorCorrectionStepHSBParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ColorCorrectionStepHSBParam, Hue, 0);
    VISIT_FIELD(ColorCorrectionStepHSBParam, Saturation, 1);
    VISIT_FIELD(ColorCorrectionStepHSBParam, Brightness, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
