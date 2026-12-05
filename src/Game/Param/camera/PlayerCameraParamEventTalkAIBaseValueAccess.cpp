#include "game/param/camera/PlayerCameraParamEventTalkAIBaseValueAccess.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAIBaseKeys {
inline constexpr char TalkAutoParamName[] = "TalkAutoParamName";
inline constexpr char TalkManualParamName[] = "TalkManualParamName";
}  // namespace PlayerCameraParamEventTalkAIBaseKeys

namespace [[gnu::visibility("hidden")]] PlayerCameraParamEventTalkAIBaseValueAccess {
pp::VisitResult visitBase(PlayerCameraParamEventTalkAIBase& owner, pp::ValueVisitor& visitor);
sead::SafeString& getTalkAutoParamName(PlayerCameraParamEventTalkAIBase& owner);
sead::SafeString& getTalkManualParamName(PlayerCameraParamEventTalkAIBase& owner);
}  // namespace PlayerCameraParamEventTalkAIBaseValueAccess

pp::VisitResult visitValues(PlayerCameraParamEventTalkAIBase& owner, pp::ValueVisitor& visitor) {
    if (PlayerCameraParamEventTalkAIBaseValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamEventTalkAIBaseKeys::TalkAutoParamName, PlayerCameraParamEventTalkAIBaseValueAccess::getTalkAutoParamName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAIBaseKeys::TalkManualParamName, PlayerCameraParamEventTalkAIBaseValueAccess::getTalkManualParamName(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
