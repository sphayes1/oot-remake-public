#include "game/param/camera/PlayerCameraParamCommonValueAccess.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamCommonKeys {
inline constexpr char BowFlag[] = "BowFlag";
inline constexpr char InvalidManualCtrlUntilResetMove[] = "InvalidManualCtrlUntilResetMove";
}  // namespace PlayerCameraParamCommonKeys

namespace [[gnu::visibility("hidden")]] PlayerCameraParamCommonValueAccess {
bool& getBowFlag(PlayerCameraParamCommon& owner);
bool& getInvalidManualCtrlUntilResetMove(PlayerCameraParamCommon& owner);
}  // namespace PlayerCameraParamCommonValueAccess

pp::VisitResult visitValues(PlayerCameraParamCommon& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(PlayerCameraParamCommonKeys::BowFlag, PlayerCameraParamCommonValueAccess::getBowFlag(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamCommonKeys::InvalidManualCtrlUntilResetMove, PlayerCameraParamCommonValueAccess::getInvalidManualCtrlUntilResetMove(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
