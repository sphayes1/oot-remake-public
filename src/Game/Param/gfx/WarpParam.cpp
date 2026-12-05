#include "game/param/gfx/WarpParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) WarpParamKeys {
inline constexpr char IntensityCurve[] = "IntensityCurve";
inline constexpr char DissolveCurve[] = "DissolveCurve";
}  // namespace WarpParamKeys

pp::VisitResult WarpParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WarpParamKeys::IntensityCurve, getIntensityCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WarpParamKeys::DissolveCurve, getDissolveCurve()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
