#include "game/param/camera/PlayerCameraParamEventBaseValueAccess.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventBaseKeys {
inline constexpr char NotifyDemoCamera2Sound[] = "NotifyDemoCamera2Sound";
}  // namespace PlayerCameraParamEventBaseKeys

namespace [[gnu::visibility("hidden")]] PlayerCameraParamEventBaseValueAccess {
pp::VisitResult visitBase(PlayerCameraParamEventBase& owner, pp::ValueVisitor& visitor);
int& getNotifyDemoCamera2Sound(PlayerCameraParamEventBase& owner);
}  // namespace PlayerCameraParamEventBaseValueAccess

pp::VisitResult visitValues(PlayerCameraParamEventBase& owner, pp::ValueVisitor& visitor) {
    if (PlayerCameraParamEventBaseValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamEventBaseKeys::NotifyDemoCamera2Sound, PlayerCameraParamEventBaseValueAccess::getNotifyDemoCamera2Sound(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
