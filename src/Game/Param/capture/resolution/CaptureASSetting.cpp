#include "game/param/capture/CaptureASSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureASSettingKeys {
inline constexpr char Partial[] = "Partial";
inline constexpr char Name[] = "Name";
inline constexpr char Frame[] = "Frame";
}  // namespace CaptureASSettingKeys

pp::VisitResult CaptureASSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureASSettingKeys::Partial, getPartial())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureASSettingKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureASSettingKeys::Frame, getFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
