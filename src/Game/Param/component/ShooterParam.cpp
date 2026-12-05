#include "game/param/component/ShooterParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::ShooterParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ShooterParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char ChangeToUIModelScene[] = "ChangeToUIModelScene";
inline constexpr char IsDeleteShootableActorsOnDelete[] = "IsDeleteShootableActorsOnDelete";
}  // namespace ShooterParamKeys

namespace __attribute__((visibility("hidden"))) ShooterParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool ChangeToUIModelScene;  // retail default: false (@ 0x83f178e8)
extern const bool IsDeleteShootableActorsOnDelete;  // retail default: false (@ 0x83f178e9)
}  // namespace ShooterParamDefaults

pp::VisitResult ShooterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, ShooterParamKeys::Key, m##Key, &ShooterParam::m##Key##Override, \
                             Index, ShooterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(ShooterParam, ChangeToUIModelScene, 1);
    VISIT_FIELD(ShooterParam, IsDeleteShootableActorsOnDelete, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
