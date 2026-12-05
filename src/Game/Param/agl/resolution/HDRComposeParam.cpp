#include "game/param/agl/HDRComposeParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] HDRComposeParamKeys {
inline constexpr char LuminanceThreshold[] = "LuminanceThreshold";
inline constexpr char LuminanceCoeff[] = "LuminanceCoeff";
inline constexpr char SaturationCoeff[] = "SaturationCoeff";
}  // namespace HDRComposeParamKeys

pp::VisitResult HDRComposeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HDRComposeParamKeys::LuminanceThreshold, getLuminanceThreshold())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HDRComposeParamKeys::LuminanceCoeff, getLuminanceCoeff()))
        return pp::VisitResult::Stop;
    if (visitor.field(HDRComposeParamKeys::SaturationCoeff, getSaturationCoeff()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
