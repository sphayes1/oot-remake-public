#include "game/param/capture/CaptureInfoValueAccess.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureInfoKeys {
inline constexpr char LightInfo[] = "LightInfo";
}  // namespace CaptureInfoKeys

namespace [[gnu::visibility("hidden")]] CaptureInfoValueAccess {
sead::SafeString& getLightInfo(CaptureInfo& owner);
}  // namespace CaptureInfoValueAccess

pp::VisitResult visitValues(CaptureInfo& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureInfoKeys::LightInfo, CaptureInfoValueAccess::getLightInfo(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
