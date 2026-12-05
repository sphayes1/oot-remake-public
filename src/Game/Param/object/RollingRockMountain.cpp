#include "game/param/object/RollingRockMountain.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::RollingRockMountain> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::RollingRockMountain>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RollingRockMountainKeys {
inline constexpr char ImpulseBaseFrame[] = "ImpulseBaseFrame";
inline constexpr char ImpulseForce[] = "ImpulseForce";
inline constexpr char ImpulseAngle[] = "ImpulseAngle";
inline constexpr char ImpulseFowardOffsetRatio[] = "ImpulseFowardOffsetRatio";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
}  // namespace RollingRockMountainKeys

namespace __attribute__((visibility("hidden"))) RollingRockMountainDefaults {
extern const float ImpulseBaseFrame;  // retail default: 45.0f (@ 0x83f25338)
extern const float ImpulseForce;  // retail default: 2500.0f (@ 0x83f2533c)
extern const float ImpulseAngle;  // retail default: 50.0f (@ 0x83f25340)
extern const float ImpulseFowardOffsetRatio;  // retail default: -0.75f (@ 0x83f25344)
extern const bool IsDebugDraw;  // retail default: false (@ 0x83f25348)
}  // namespace RollingRockMountainDefaults

pp::VisitResult RollingRockMountain::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, RollingRockMountainKeys::Key, m##Key, &RollingRockMountain::m##Key##Override, \
                             Index, RollingRockMountainDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RollingRockMountain, ImpulseBaseFrame, 0);
    VISIT_FIELD(RollingRockMountain, ImpulseForce, 1);
    VISIT_FIELD(RollingRockMountain, ImpulseAngle, 2);
    VISIT_FIELD(RollingRockMountain, ImpulseFowardOffsetRatio, 3);
    VISIT_FIELD(RollingRockMountain, IsDebugDraw, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
