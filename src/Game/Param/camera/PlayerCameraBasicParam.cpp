#include "game/param/camera/PlayerCameraBasicParam.h"

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraBasicParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraBasicParamKeys {
inline constexpr char DefaultNear[] = "DefaultNear";
inline constexpr char DefaultFar[] = "DefaultFar";
inline constexpr char CollisionNear[] = "CollisionNear";
}  // namespace PlayerCameraBasicParamKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraBasicParamDefaults {
extern const float DefaultNear;  // retail default: 0.1f (@ 0x83f0e7a4)
extern const float DefaultFar;  // retail default: 25000.0f (@ 0x83f0e7a8)
extern const float CollisionNear;  // retail default: 0.01f (@ 0x83f0e7ac)
}  // namespace PlayerCameraBasicParamDefaults

pp::VisitResult PlayerCameraBasicParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PlayerCameraBasicParamKeys::Key, m##Key, &PlayerCameraBasicParam::m##Key##Override, \
                             Index, PlayerCameraBasicParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraBasicParam, DefaultNear, 0);
    VISIT_FIELD(PlayerCameraBasicParam, DefaultFar, 1);
    VISIT_FIELD(PlayerCameraBasicParam, CollisionNear, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
