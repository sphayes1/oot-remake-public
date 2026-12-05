#include "game/param/agl/HdrColorGradingStepCurveParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepCurveParamKeys {
inline constexpr char LumaVsSat[] = "LumaVsSat";
inline constexpr char SatVsSat[] = "SatVsSat";
}  // namespace HdrColorGradingStepCurveParamKeys

pp::VisitResult HdrColorGradingStepCurveParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HdrColorGradingStepCurveParamKeys::LumaVsSat, getLumaVsSat()))
        return pp::VisitResult::Stop;
    if (visitor.field(HdrColorGradingStepCurveParamKeys::SatVsSat, getSatVsSat()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
