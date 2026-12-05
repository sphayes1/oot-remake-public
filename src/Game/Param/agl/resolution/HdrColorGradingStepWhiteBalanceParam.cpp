#include "game/param/agl/HdrColorGradingStepWhiteBalanceParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepWhiteBalanceParamKeys {
inline constexpr char Temperature[] = "Temperature";
inline constexpr char Tint[] = "Tint";
}  // namespace HdrColorGradingStepWhiteBalanceParamKeys

pp::VisitResult HdrColorGradingStepWhiteBalanceParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HdrColorGradingStepWhiteBalanceParamKeys::Temperature, getTemperature()))
        return pp::VisitResult::Stop;
    if (visitor.field(HdrColorGradingStepWhiteBalanceParamKeys::Tint, getTint()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
