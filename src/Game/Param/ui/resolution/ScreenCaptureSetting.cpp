#include "game/param/ui/ScreenCaptureSetting.h"

namespace pp {
extern template class TypedParam<game::ui::ScreenCaptureSettingFormatValue>;
extern template class TypedParam<game::ui::ScreenCaptureSettingLayerValue>;
extern template class TypedParam<game::ui::ScreenCaptureSettingTargetValue>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ScreenCaptureSettingKeys {
inline constexpr char Target[] = "Target";
inline constexpr char Size[] = "Size";
inline constexpr char DataSizeLimit[] = "DataSizeLimit";
inline constexpr char Layer[] = "Layer";
inline constexpr char Format[] = "Format";
}  // namespace ScreenCaptureSettingKeys

pp::VisitResult ScreenCaptureSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ScreenCaptureSettingKeys::Target, getTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScreenCaptureSettingKeys::Size, getSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScreenCaptureSettingKeys::DataSizeLimit, getDataSizeLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScreenCaptureSettingKeys::Layer, getLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ScreenCaptureSettingKeys::Format, getFormat()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
