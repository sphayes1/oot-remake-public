#include "game/param/object/HammerSlipPllar.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::HammerSlipPllar> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) HammerSlipPllarKeys {
inline constexpr char SlideSpeed[] = "SlideSpeed";
inline constexpr char SideSlideDistanceMax[] = "SideSlideDistanceMax";
inline constexpr char AttackDirectionLeftSlideAngle[] = "AttackDirectionLeftSlideAngle";
inline constexpr char AttackDirectionRightSlideAngle[] = "AttackDirectionRightSlideAngle";
inline constexpr char AttackDirectionDownSlideAngle[] = "AttackDirectionDownSlideAngle";
}  // namespace HammerSlipPllarKeys

namespace __attribute__((visibility("hidden"))) HammerSlipPllarDefaults {
extern const float SlideSpeed;  // retail default: 10.0f (@ 0x83f251b0)
extern const float SideSlideDistanceMax;  // retail default: 20.0f (@ 0x83f251b4)
extern const float AttackDirectionLeftSlideAngle;  // retail default: 30.0f (@ 0x83f251b8)
extern const float AttackDirectionRightSlideAngle;  // retail default: -30.0f (@ 0x83f251bc)
extern const float AttackDirectionDownSlideAngle;  // retail default: 45.0f (@ 0x83f251c0)
}  // namespace HammerSlipPllarDefaults

pp::VisitResult HammerSlipPllar::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, HammerSlipPllarKeys::Key, m##Key, &HammerSlipPllar::m##Key##Override, \
                             Index, HammerSlipPllarDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HammerSlipPllar, SlideSpeed, 0);
    VISIT_FIELD(HammerSlipPllar, SideSlideDistanceMax, 1);
    VISIT_FIELD(HammerSlipPllar, AttackDirectionLeftSlideAngle, 2);
    VISIT_FIELD(HammerSlipPllar, AttackDirectionRightSlideAngle, 3);
    VISIT_FIELD(HammerSlipPllar, AttackDirectionDownSlideAngle, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
