#include "game/param/component/DeathParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::DeathParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::DeathParamOnDeathDamageSettingValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) DeathParamKeys {
inline constexpr char DeathProcedures[] = "DeathProcedures";
inline constexpr char OnDeathDamageSetting[] = "OnDeathDamageSetting";
inline constexpr char IsTurnToPreActor[] = "IsTurnToPreActor";
inline constexpr char IsAllowDeathDuringEvent[] = "IsAllowDeathDuringEvent";
inline constexpr char IfNotAffiliationAIGroup[] = "IfNotAffiliationAIGroup";
}  // namespace DeathParamKeys

namespace __attribute__((visibility("hidden"))) DeathParamDefaults {
extern const sead::SafeString DeathProcedures;
extern const DeathParamOnDeathDamageSettingValue OnDeathDamageSetting;
extern const bool IsTurnToPreActor;  // retail default: false (@ 0x83f154fc)
extern const bool IsAllowDeathDuringEvent;  // retail default: false (@ 0x83f154fd)
extern const bool IfNotAffiliationAIGroup;  // retail default: false (@ 0x83f154fe)
}  // namespace DeathParamDefaults

pp::VisitResult DeathParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DeathParamKeys::Key, m##Key, &DeathParam::m##Key##Override, \
                             Index, DeathParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DeathParam, DeathProcedures, 0);
    VISIT_FIELD(DeathParam, OnDeathDamageSetting, 1);
    VISIT_FIELD(DeathParam, IsTurnToPreActor, 3);
    VISIT_FIELD(DeathParam, IsAllowDeathDuringEvent, 4);
    VISIT_FIELD(DeathParam, IfNotAffiliationAIGroup, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
