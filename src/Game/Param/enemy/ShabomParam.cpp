#include "game/param/enemy/ShabomParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ShabomParamKeys {
inline constexpr char Speed[] = "Speed";
inline constexpr char JumpHight[] = "JumpHight";
inline constexpr char WallJumpHight[] = "WallJumpHight";
inline constexpr char ReflectShieldSpeedCave[] = "ReflectShieldSpeedCave";
inline constexpr char ReflectShieldSpeedTime[] = "ReflectShieldSpeedTime";
inline constexpr char IsBigOctFlag[] = "IsBigOctFlag";
inline constexpr char AliveTime[] = "AliveTime";
inline constexpr char FirstJumpHight[] = "FirstJumpHight";
}  // namespace ShabomParamKeys

pp::VisitResult ShabomParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(ShabomParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(Speed);
    VISIT_VALUE(JumpHight);
    VISIT_VALUE(WallJumpHight);
    VISIT_VALUE(ReflectShieldSpeedCave);
    VISIT_VALUE(ReflectShieldSpeedTime);
    VISIT_VALUE(IsBigOctFlag);
    VISIT_VALUE(AliveTime);
    VISIT_VALUE(FirstJumpHight);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
