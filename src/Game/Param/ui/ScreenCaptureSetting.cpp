#include "game/param/ui/ScreenCaptureSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ui::ScreenCaptureSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ScreenCaptureSettingDefaults {
extern const ScreenCaptureSettingTargetValue Target;
extern const pp::Vector2i Size;
extern const unsigned int DataSizeLimit;  // retail default: 0u (@ 0x83f3307c)
extern const ScreenCaptureSettingLayerValue Layer;
extern const ScreenCaptureSettingFormatValue Format;
}  // namespace ScreenCaptureSettingDefaults

pp::VisitResult ScreenCaptureSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ScreenCaptureSettingKeys::Key, m##Key, &ScreenCaptureSetting::m##Key##Override, \
                             Index, ScreenCaptureSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScreenCaptureSetting, Target, 0);
    VISIT_FIELD(ScreenCaptureSetting, Size, 1);
    VISIT_FIELD(ScreenCaptureSetting, DataSizeLimit, 2);
    VISIT_FIELD(ScreenCaptureSetting, Layer, 3);
    VISIT_FIELD(ScreenCaptureSetting, Format, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
