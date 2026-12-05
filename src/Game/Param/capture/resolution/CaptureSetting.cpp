#include "game/param/capture/CaptureSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureSettingKeys {
inline constexpr char Prefix[] = "Prefix";
inline constexpr char Suffix[] = "Suffix";
inline constexpr char Target[] = "Target";
}  // namespace CaptureSettingKeys

pp::VisitResult CaptureSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureSettingKeys::Prefix, getPrefix())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureSettingKeys::Suffix, getSuffix()))
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureSettingKeys::Target, getTarget()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
