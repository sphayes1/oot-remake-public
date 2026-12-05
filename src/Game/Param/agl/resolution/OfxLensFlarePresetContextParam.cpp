#include "game/param/agl/OfxLensFlarePresetContextParam.h"

namespace pp {
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetContextParamKeys {
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char BaseAxis[] = "BaseAxis";
}  // namespace OfxLensFlarePresetContextParamKeys

pp::VisitResult OfxLensFlarePresetContextParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(OfxLensFlarePresetContextParamKeys::CenterPos, getCenterPos())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(OfxLensFlarePresetContextParamKeys::BaseAxis, getBaseAxis()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
