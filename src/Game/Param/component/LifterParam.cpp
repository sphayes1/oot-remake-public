#include "game/param/component/LifterParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::LifterParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::LifterParamLiftGradeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LifterParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char LiftThrowParamsDefaultKey[] = "LiftThrowParamsDefaultKey";
inline constexpr char LiftGrade[] = "LiftGrade";
inline constexpr char IsLiftCreaterActorIfPossible[] = "IsLiftCreaterActorIfPossible";
}  // namespace LifterParamKeys

namespace __attribute__((visibility("hidden"))) LifterParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const sead::SafeString LiftThrowParamsDefaultKey;
extern const LifterParamLiftGradeValue LiftGrade;
extern const bool IsLiftCreaterActorIfPossible;  // retail default: false (@ 0x83f161bc)
}  // namespace LifterParamDefaults

pp::VisitResult LifterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, LifterParamKeys::Key, m##Key, &LifterParam::m##Key##Override, \
                             Index, LifterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(LifterParam, LiftThrowParamsDefaultKey, 1);
    VISIT_FIELD(LifterParam, LiftGrade, 2);
    VISIT_FIELD(LifterParam, IsLiftCreaterActorIfPossible, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
