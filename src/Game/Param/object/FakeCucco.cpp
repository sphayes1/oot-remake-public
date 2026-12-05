#include "game/param/object/FakeCucco.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FakeCucco> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::object::FakeCucco>::storage[sizeof(ParamTypeSlot<game::object::FakeCucco>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::object::FakeCucco>::guard;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FakeCuccoKeys {
inline constexpr char StepMoveVelocity[] = "StepMoveVelocity";
inline constexpr char StepMovingTime[] = "StepMovingTime";
inline constexpr char WaitStep[] = "WaitStep";
inline constexpr char TurnAroundTime[] = "TurnAroundTime";
inline constexpr char DamageReactionTime[] = "DamageReactionTime";
inline constexpr char HurryUpTiimeRate[] = "HurryUpTiimeRate";
}  // namespace FakeCuccoKeys

namespace __attribute__((visibility("hidden"))) FakeCuccoDefaults {
extern const float StepMoveVelocity;  // retail default: 1.0f (@ 0x83f24f74)
extern const float StepMovingTime;  // retail default: 120.0f (@ 0x83f24f78)
extern const float WaitStep;  // retail default: 60.0f (@ 0x83f24f7c)
extern const float TurnAroundTime;  // retail default: 120.0f (@ 0x83f24f80)
extern const float DamageReactionTime;  // retail default: 120.0f (@ 0x83f24f84)
extern const float HurryUpTiimeRate;  // retail default: 5.0f (@ 0x83f24f88)
}  // namespace FakeCuccoDefaults

pp::VisitResult FakeCucco::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, FakeCuccoKeys::Key, m##Key, &FakeCucco::m##Key##Override, \
                             Index, FakeCuccoDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FakeCucco, StepMoveVelocity, 0);
    VISIT_FIELD(FakeCucco, StepMovingTime, 1);
    VISIT_FIELD(FakeCucco, WaitStep, 2);
    VISIT_FIELD(FakeCucco, TurnAroundTime, 3);
    VISIT_FIELD(FakeCucco, DamageReactionTime, 4);
    VISIT_FIELD(FakeCucco, HurryUpTiimeRate, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
