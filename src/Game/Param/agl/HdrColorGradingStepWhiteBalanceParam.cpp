#include "game/param/agl/HdrColorGradingStepWhiteBalanceParam.h"

namespace agl { class HdrColorGradingStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::HdrColorGradingStepWhiteBalanceParam> { using Type = agl::HdrColorGradingStepBaseParam; };
extern template class ParamClassInfo<agl::HdrColorGradingStepBaseParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepWhiteBalanceParamKeys {
inline constexpr char Temperature[] = "Temperature";
inline constexpr char Tint[] = "Tint";
}  // namespace HdrColorGradingStepWhiteBalanceParamKeys

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepWhiteBalanceParamDefaults {
extern const float Temperature;  // retail default: 0.0f (@ 0x83f46848)
extern const float Tint;  // retail default: 0.0f (@ 0x83f4684c)
}  // namespace HdrColorGradingStepWhiteBalanceParamDefaults

pp::VisitResult HdrColorGradingStepWhiteBalanceParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<HdrColorGradingStepWhiteBalanceParam>(this, HdrColorGradingStepWhiteBalanceParamKeys::Temperature, mTemperature,
            &HdrColorGradingStepWhiteBalanceParam::mTemperatureOverride, 0, HdrColorGradingStepWhiteBalanceParamDefaults::Temperature))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepWhiteBalanceParam>(this, HdrColorGradingStepWhiteBalanceParamKeys::Tint, mTint,
            &HdrColorGradingStepWhiteBalanceParam::mTintOverride, 1, HdrColorGradingStepWhiteBalanceParamDefaults::Tint))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
