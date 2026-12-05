#include "game/param/ui/MenuActorParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ui::MenuActorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MenuActorParamKeys {
inline constexpr char ActorBasePos[] = "ActorBasePos";
inline constexpr char ActorBaseDegree[] = "ActorBaseDegree";
inline constexpr char CameraBaseAt[] = "CameraBaseAt";
inline constexpr char CameraBasePos[] = "CameraBasePos";
inline constexpr char CameraBaseFovy[] = "CameraBaseFovy";
}  // namespace MenuActorParamKeys

namespace __attribute__((visibility("hidden"))) MenuActorParamDefaults {
extern const sead::Vector3f ActorBasePos;
extern const sead::Vector3f ActorBaseDegree;
extern const sead::Vector3f CameraBaseAt;
extern const sead::Vector3f CameraBasePos;
extern const float CameraBaseFovy;  // retail default: 0.0f (@ 0x83f27b90)
}  // namespace MenuActorParamDefaults

pp::VisitResult MenuActorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MenuActorParamKeys::Key, m##Key, &MenuActorParam::m##Key##Override, \
                             Index, MenuActorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MenuActorParam, ActorBasePos, 0);
    VISIT_FIELD(MenuActorParam, ActorBaseDegree, 1);
    VISIT_FIELD(MenuActorParam, CameraBaseAt, 2);
    VISIT_FIELD(MenuActorParam, CameraBasePos, 3);
    VISIT_FIELD(MenuActorParam, CameraBaseFovy, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
