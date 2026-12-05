#include "game/param/component/ActiveCameraAlphaParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ActiveCameraAlphaParamAlphaControlTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ActiveCameraAlphaParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char AlphaControlType[] = "AlphaControlType";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AlphaFadeOutFrame[] = "AlphaFadeOutFrame";
inline constexpr char IsMaterialSpecified[] = "IsMaterialSpecified";
inline constexpr char IsEnableAreaAlpha[] = "IsEnableAreaAlpha";
}  // namespace ActiveCameraAlphaParamKeys

pp::VisitResult ActiveCameraAlphaParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActiveCameraAlphaParamKeys::Enable, getEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActiveCameraAlphaParamKeys::AlphaControlType, getAlphaControlType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActiveCameraAlphaParamKeys::Alpha, getAlpha()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActiveCameraAlphaParamKeys::AlphaFadeOutFrame, getAlphaFadeOutFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActiveCameraAlphaParamKeys::IsMaterialSpecified, getIsMaterialSpecified()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActiveCameraAlphaParamKeys::IsEnableAreaAlpha, getIsEnableAreaAlpha()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
