#include "game/param/agl/OfxLensFlarePresetContextParam.h"

namespace pp {
template <> struct ParamParent<agl::OfxLensFlarePresetContextParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetContextParamKeys {
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char BaseAxis[] = "BaseAxis";
}  // namespace OfxLensFlarePresetContextParamKeys

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetContextParamDefaults {
extern const sead::Vector2f CenterPos;
extern const int BaseAxis;  // retail default: 0 (@ 0x83f46b00)
}  // namespace OfxLensFlarePresetContextParamDefaults

pp::VisitResult OfxLensFlarePresetContextParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<OfxLensFlarePresetContextParam>(this, OfxLensFlarePresetContextParamKeys::CenterPos, mCenterPos,
            &OfxLensFlarePresetContextParam::mCenterPosOverride, 0, OfxLensFlarePresetContextParamDefaults::CenterPos))
        return pp::VisitResult::Stop;
    if (visitor.field<OfxLensFlarePresetContextParam>(this, OfxLensFlarePresetContextParamKeys::BaseAxis, mBaseAxis,
            &OfxLensFlarePresetContextParam::mBaseAxisOverride, 1, OfxLensFlarePresetContextParamDefaults::BaseAxis))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
