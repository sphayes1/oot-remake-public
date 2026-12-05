#include "game/param/enemy/ShabomParam.h"
#include "pp/ppCurveField.h"

namespace pp {
template <> struct ParamParent<game::enemy::ShabomParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace ShabomParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char Speed[] = "Speed";
__attribute__((visibility("hidden"))) inline constexpr char JumpHight[] = "JumpHight";
__attribute__((visibility("hidden"))) inline constexpr char WallJumpHight[] = "WallJumpHight";
__attribute__((visibility("hidden"))) inline constexpr char ReflectShieldSpeedCave[] = "ReflectShieldSpeedCave";
__attribute__((visibility("hidden"))) inline constexpr char ReflectShieldSpeedTime[] = "ReflectShieldSpeedTime";
__attribute__((visibility("hidden"))) inline constexpr char IsBigOctFlag[] = "IsBigOctFlag";
__attribute__((visibility("hidden"))) inline constexpr char AliveTime[] = "AliveTime";
__attribute__((visibility("hidden"))) inline constexpr char FirstJumpHight[] = "FirstJumpHight";
}

namespace ShabomParamDefaults {
extern __attribute__((visibility("hidden"))) const float Speed;
extern __attribute__((visibility("hidden"))) const float JumpHight;
extern __attribute__((visibility("hidden"))) const float WallJumpHight;
extern __attribute__((visibility("hidden"))) const float ReflectShieldSpeedCavePoints[12];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getReflectShieldSpeedCave() {
    static const pp::Curve curve{10ul, 1.0f, 12, ReflectShieldSpeedCavePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float ReflectShieldSpeedTime;
extern __attribute__((visibility("hidden"))) const bool IsBigOctFlag;
extern __attribute__((visibility("hidden"))) const float AliveTime;
extern __attribute__((visibility("hidden"))) const float FirstJumpHight;
}

pp::VisitResult ShabomParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = ShabomParamKeys;
    namespace defaults = ShabomParamDefaults;
    using Self = ShabomParam;

#define REGISTER_FIELD(Key, Index, Default) \
    pp::registerCurveTableField<(Index == 0)>(visitor, this, keys::Key, m##Key, \
            &Self::m##Key##Override, Index, Default)

    if (registerFields(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(REGISTER_FIELD(Speed, 0, defaults::Speed), true, 0.33))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(JumpHight, 1, defaults::JumpHight), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(WallJumpHight, 2, defaults::WallJumpHight), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultReflectShieldSpeedCave = defaults::getReflectShieldSpeedCave();
    if (__builtin_expect_with_probability(REGISTER_FIELD(ReflectShieldSpeedCave, 3, defaultReflectShieldSpeedCave), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(ReflectShieldSpeedTime, 4, defaults::ReflectShieldSpeedTime), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(IsBigOctFlag, 5, defaults::IsBigOctFlag), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(AliveTime, 6, defaults::AliveTime), true, 0.425))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(FirstJumpHight, 7, defaults::FirstJumpHight)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef REGISTER_FIELD
}

}  // namespace game::enemy
