#include "game/param/agl/HdrColorGradingStepLutParam.h"

namespace agl { class HdrColorGradingStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::HdrColorGradingStepLutParam> { using Type = agl::HdrColorGradingStepBaseParam; };
extern template class ParamClassInfo<agl::HdrColorGradingStepBaseParam>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepLutParamKeys {
inline constexpr char LUT[] = "LUT";
}  // namespace HdrColorGradingStepLutParamKeys

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepLutParamDefaults {
extern const sead::SafeString LUT;
}  // namespace HdrColorGradingStepLutParamDefaults

pp::VisitResult HdrColorGradingStepLutParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<HdrColorGradingStepLutParam>(this, HdrColorGradingStepLutParamKeys::LUT, mLUT,
            &HdrColorGradingStepLutParam::mLUTOverride, 0, HdrColorGradingStepLutParamDefaults::LUT))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
