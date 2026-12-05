#include "game/param/camera/PlayerCameraParamEventTalkAI.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamEventTalkAIBase; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkAI> { using Type = game::camera::PlayerCameraParamEventTalkAIBase; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventTalkAIBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAIKeys {
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char CameraReset[] = "CameraReset";
inline constexpr char NoConnect[] = "NoConnect";
}  // namespace PlayerCameraParamEventTalkAIKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAIDefaults {
extern const float HeightOffset;  // retail default: 0.0f (@ 0x83f0eaac)
extern const bool CameraReset;  // retail default: false (@ 0x83f0eab0)
extern const bool NoConnect;  // retail default: false (@ 0x83f0eab1)
}  // namespace PlayerCameraParamEventTalkAIDefaults

pp::VisitResult PlayerCameraParamEventTalkAI::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PlayerCameraParamEventTalkAIKeys::Key, m##Key, &PlayerCameraParamEventTalkAI::m##Key##Override, \
                             Index, PlayerCameraParamEventTalkAIDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamEventTalkAI, HeightOffset, 0);
    VISIT_FIELD(PlayerCameraParamEventTalkAI, CameraReset, 1);
    VISIT_FIELD(PlayerCameraParamEventTalkAI, NoConnect, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
