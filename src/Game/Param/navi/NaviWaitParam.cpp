#include "game/param/navi/NaviWaitParam.h"

namespace pp {
template <> struct ParamParent<game::navi::NaviWaitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviWaitParamKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char Height[] = "Height";
}  // namespace NaviWaitParamKeys

namespace __attribute__((visibility("hidden"))) NaviWaitParamDefaults {
extern const float Radius;  // retail default: 0.0f (@ 0x83f1fa3c)
extern const float Height;  // retail default: 0.0f (@ 0x83f1fa40)
}  // namespace NaviWaitParamDefaults

pp::VisitResult NaviWaitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<NaviWaitParam>(this, NaviWaitParamKeys::Radius, mRadius,
            &NaviWaitParam::mRadiusOverride, 0, NaviWaitParamDefaults::Radius))
        return pp::VisitResult::Stop;
    if (visitor.field<NaviWaitParam>(this, NaviWaitParamKeys::Height, mHeight,
            &NaviWaitParam::mHeightOverride, 1, NaviWaitParamDefaults::Height))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
