#include "game/param/agl/HdrColorGradingStepLutParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepLutParamKeys {
inline constexpr char LUT[] = "LUT";
}  // namespace HdrColorGradingStepLutParamKeys

pp::VisitResult HdrColorGradingStepLutParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HdrColorGradingStepLutParamKeys::LUT, getLUT()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
