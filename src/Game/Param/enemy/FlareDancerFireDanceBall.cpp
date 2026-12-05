#include "game/param/enemy/FlareDancerFireDanceBall.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FlareDancerFireDanceBall> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::FlareDancerFireDanceBall>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FlareDancerFireDanceBallKeys {
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveElecationAngle[] = "MoveElecationAngle";
inline constexpr char AppearShootKeepTime[] = "AppearShootKeepTime";
inline constexpr char TurnShootKeepTime[] = "TurnShootKeepTime";
}  // namespace FlareDancerFireDanceBallKeys

namespace __attribute__((visibility("hidden"))) FlareDancerFireDanceBallDefaults {
extern const float MoveSpeed;  // retail default: 10.0f (@ 0x83f1e1fc)
extern const float MoveElecationAngle;  // retail default: 0.0f (@ 0x83f1e200)
extern const float AppearShootKeepTime;  // retail default: 0.0f (@ 0x83f1e204)
extern const float TurnShootKeepTime;  // retail default: 0.0f (@ 0x83f1e208)
}  // namespace FlareDancerFireDanceBallDefaults

pp::VisitResult FlareDancerFireDanceBall::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FlareDancerFireDanceBallKeys::Key, m##Key, &FlareDancerFireDanceBall::m##Key##Override, \
                             Index, FlareDancerFireDanceBallDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FlareDancerFireDanceBall, MoveSpeed, 0);
    VISIT_FIELD(FlareDancerFireDanceBall, MoveElecationAngle, 1);
    VISIT_FIELD(FlareDancerFireDanceBall, AppearShootKeepTime, 2);
    VISIT_FIELD(FlareDancerFireDanceBall, TurnShootKeepTime, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
