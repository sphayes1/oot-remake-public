#include "game/param/camera/GameCameraAlpha.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::camera::GameCameraAlpha> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) GameCameraAlphaKeys {
inline constexpr char IgnoreCctCollision[] = "IgnoreCctCollision";
inline constexpr char InvalidAlphaCtrlByCol[] = "InvalidAlphaCtrlByCol";
inline constexpr char IsUseBoundingSphereForAlphaCtrl[] = "IsUseBoundingSphereForAlphaCtrl";
}  // namespace GameCameraAlphaKeys

namespace __attribute__((visibility("hidden"))) GameCameraAlphaDefaults {
extern const bool IgnoreCctCollision;  // retail default: false (@ 0x83f220cc)
extern const bool InvalidAlphaCtrlByCol;  // retail default: false (@ 0x83f220cd)
extern const bool IsUseBoundingSphereForAlphaCtrl;  // retail default: false (@ 0x83f220ce)
}  // namespace GameCameraAlphaDefaults

pp::VisitResult GameCameraAlpha::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GameCameraAlphaKeys::Key, m##Key, &GameCameraAlpha::m##Key##Override, \
                             Index, GameCameraAlphaDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameCameraAlpha, IgnoreCctCollision, 0);
    VISIT_FIELD(GameCameraAlpha, InvalidAlphaCtrlByCol, 1);
    VISIT_FIELD(GameCameraAlpha, IsUseBoundingSphereForAlphaCtrl, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
