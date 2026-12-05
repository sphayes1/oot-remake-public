#include "game/param/actor/ExpansionAbilityActor.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::ExpansionAbilityActor> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::actor::ExpansionAbilityActorExpansionAbilityValue>;
extern template class TypedParam<game::actor::ExpansionAbilityActorLiftableGradeValue>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::actor::ExpansionAbilityActor>();
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) ExpansionAbilityActorKeys {
inline constexpr char ExpansionAbility[] = "ExpansionAbility";
inline constexpr char DiveDepth[] = "DiveDepth";
inline constexpr char LiftableGrade[] = "LiftableGrade";
inline constexpr char MPMax[] = "MPMax";
}  // namespace ExpansionAbilityActorKeys

namespace __attribute__((visibility("hidden"))) ExpansionAbilityActorDefaults {
extern const ExpansionAbilityActorExpansionAbilityValue ExpansionAbility;
extern const float DiveDepth;  // retail default: 0.0f (@ 0x83f21ed0)
extern const ExpansionAbilityActorLiftableGradeValue LiftableGrade;
extern const int MPMax;  // retail default: 0 (@ 0x83f21ed8)
}  // namespace ExpansionAbilityActorDefaults

pp::VisitResult ExpansionAbilityActor::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ExpansionAbilityActorKeys::Key, m##Key, &ExpansionAbilityActor::m##Key##Override, \
                             Index, ExpansionAbilityActorDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ExpansionAbilityActor, ExpansionAbility, 0);
    VISIT_FIELD(ExpansionAbilityActor, DiveDepth, 1);
    VISIT_FIELD(ExpansionAbilityActor, LiftableGrade, 2);
    VISIT_FIELD(ExpansionAbilityActor, MPMax, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
