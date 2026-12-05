#include "game/param/object/FakeCucco.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::FakeCucco>();
template <> struct ParamParent<game::object::FakeCucco> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {
namespace __attribute__((visibility("hidden"))) FakeCuccoKeys {
inline constexpr char StepMoveVelocity[] = "StepMoveVelocity";
inline constexpr char StepMovingTime[] = "StepMovingTime";
inline constexpr char WaitStep[] = "WaitStep";
inline constexpr char TurnAroundTime[] = "TurnAroundTime";
inline constexpr char DamageReactionTime[] = "DamageReactionTime";
inline constexpr char HurryUpTiimeRate[] = "HurryUpTiimeRate";
}

pp::VisitResult FakeCucco::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FakeCuccoKeys::StepMoveVelocity, getStepMoveVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(FakeCuccoKeys::StepMovingTime, getStepMovingTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FakeCuccoKeys::WaitStep, getWaitStep()))
        return pp::VisitResult::Stop;
    if (visitor.field(FakeCuccoKeys::TurnAroundTime, getTurnAroundTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FakeCuccoKeys::DamageReactionTime,
            pp::resolveInheritedField(this, &FakeCucco::mParent,
                                      &FakeCucco::mDamageReactionTime, &FakeCucco::mDamageReactionTimeOverride)))
        return pp::VisitResult::Stop;
    if (visitor.field(FakeCuccoKeys::HurryUpTiimeRate, getHurryUpTiimeRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}
}  // namespace game::object
