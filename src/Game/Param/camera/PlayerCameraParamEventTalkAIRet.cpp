#include "game/param/camera/PlayerCameraParamEventTalkAIRet.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamEventTalkAIBase; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkAIRet> { using Type = game::camera::PlayerCameraParamEventTalkAIBase; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventTalkAIBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAIRetKeys {
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char Count[] = "Count";
inline constexpr char SavePoint[] = "SavePoint";
}  // namespace PlayerCameraParamEventTalkAIRetKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAIRetDefaults {
extern const float HeightOffset;  // retail default: 0.0f (@ 0x83f0eab4)
extern const float Count;  // retail default: 0.0f (@ 0x83f0eab8)
extern const int SavePoint;  // retail default: 0 (@ 0x83f0eabc)
}  // namespace PlayerCameraParamEventTalkAIRetDefaults

pp::VisitResult PlayerCameraParamEventTalkAIRet::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraParamEventTalkAIRetKeys::Key, m##Key, &PlayerCameraParamEventTalkAIRet::m##Key##Override, \
                             Index, PlayerCameraParamEventTalkAIRetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamEventTalkAIRet, HeightOffset, 0);
    VISIT_FIELD(PlayerCameraParamEventTalkAIRet, Count, 1);
    VISIT_FIELD(PlayerCameraParamEventTalkAIRet, SavePoint, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
