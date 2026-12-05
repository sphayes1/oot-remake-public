#include "game/param/component/LifeParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::LifeParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::LifeParamInitInvincibilityTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LifeParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char LifeParameters[] = "LifeParameters";
inline constexpr char DamageParameters[] = "DamageParameters";
inline constexpr char HealParameters[] = "HealParameters";
inline constexpr char InitInvincibilityType[] = "InitInvincibilityType";
inline constexpr char IsDamagedWhileInvincibile[] = "IsDamagedWhileInvincibile";
}  // namespace LifeParamKeys

namespace __attribute__((visibility("hidden"))) LifeParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const sead::SafeString LifeParameters;
extern const sead::SafeString DamageParameters;
extern const sead::SafeString HealParameters;
extern const LifeParamInitInvincibilityTypeValue InitInvincibilityType;
extern const bool IsDamagedWhileInvincibile;  // retail default: false (@ 0x83f15ff0)
}  // namespace LifeParamDefaults

pp::VisitResult LifeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, LifeParamKeys::Key, m##Key, &LifeParam::m##Key##Override, \
                             Index, LifeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(LifeParam, LifeParameters, 0);
    VISIT_FIELD(LifeParam, DamageParameters, 1);
    VISIT_FIELD(LifeParam, HealParameters, 2);
    VISIT_FIELD(LifeParam, InitInvincibilityType, 3);
    VISIT_FIELD(LifeParam, IsDamagedWhileInvincibile, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
