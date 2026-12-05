#include "game/param/object/FakeEyeSwitch.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FakeEyeSwitch> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::FakeEyeSwitch>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FakeEyeSwitchKeys {
inline constexpr char AttackRecastFrame[] = "AttackRecastFrame";
inline constexpr char PunishFrame[] = "PunishFrame";
inline constexpr char FireSpeed[] = "FireSpeed";
}  // namespace FakeEyeSwitchKeys

namespace __attribute__((visibility("hidden"))) FakeEyeSwitchDefaults {
extern const float AttackRecastFrame;  // retail default: 600.0f (@ 0x83f1fb88)
extern const float PunishFrame;  // retail default: 90.0f (@ 0x83f1fb8c)
extern const float FireSpeed;  // retail default: 4.0f (@ 0x83f1fb90)
}  // namespace FakeEyeSwitchDefaults

pp::VisitResult FakeEyeSwitch::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FakeEyeSwitchKeys::Key, m##Key, &FakeEyeSwitch::m##Key##Override, \
                             Index, FakeEyeSwitchDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FakeEyeSwitch, AttackRecastFrame, 0);
    VISIT_FIELD(FakeEyeSwitch, PunishFrame, 1);
    VISIT_FIELD(FakeEyeSwitch, FireSpeed, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
