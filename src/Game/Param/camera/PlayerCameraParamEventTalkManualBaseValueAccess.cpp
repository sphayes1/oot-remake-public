#include "game/param/camera/PlayerCameraParamEventTalkManualBaseValueAccess.h"

namespace game::camera::PlayerCameraParamEventTalkManualBaseValueAccess { class PlayerCameraParamEventTalkManualBaseEventTalkCameraTypeValue; }

namespace pp {
extern template class TypedParam<game::camera::PlayerCameraParamEventTalkManualBaseValueAccess::PlayerCameraParamEventTalkManualBaseEventTalkCameraTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualBaseKeys {
inline constexpr char EventTalkCameraType[] = "EventTalkCameraType";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char LngOfsFromImaginaryLine[] = "LngOfsFromImaginaryLine";
}  // namespace PlayerCameraParamEventTalkManualBaseKeys

namespace [[gnu::visibility("hidden")]] PlayerCameraParamEventTalkManualBaseValueAccess {
pp::VisitResult visitBase(PlayerCameraParamEventTalkManualBase& owner, pp::ValueVisitor& visitor);
PlayerCameraParamEventTalkManualBaseEventTalkCameraTypeValue& getEventTalkCameraType(PlayerCameraParamEventTalkManualBase& owner);
float& getHeightOffset(PlayerCameraParamEventTalkManualBase& owner);
float& getLngOfsFromImaginaryLine(PlayerCameraParamEventTalkManualBase& owner);
}  // namespace PlayerCameraParamEventTalkManualBaseValueAccess

pp::VisitResult visitValues(PlayerCameraParamEventTalkManualBase& owner, pp::ValueVisitor& visitor) {
    if (PlayerCameraParamEventTalkManualBaseValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamEventTalkManualBaseKeys::EventTalkCameraType, PlayerCameraParamEventTalkManualBaseValueAccess::getEventTalkCameraType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkManualBaseKeys::HeightOffset, PlayerCameraParamEventTalkManualBaseValueAccess::getHeightOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkManualBaseKeys::LngOfsFromImaginaryLine, PlayerCameraParamEventTalkManualBaseValueAccess::getLngOfsFromImaginaryLine(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
