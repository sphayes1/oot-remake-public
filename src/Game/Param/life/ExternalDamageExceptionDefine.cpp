#include "game/param/life/ExternalDamageExceptionDefine.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::life::ExternalDamageExceptionDefine> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::life::ExternalDamageExceptionDefineRuleValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ExternalDamageExceptionDefineKeys {
inline constexpr char FeatureExplaination[] = "FeatureExplaination";
inline constexpr char Rule[] = "Rule";
inline constexpr char Rule_DamageRate[] = "Rule_DamageRate";
inline constexpr char Rule_AddDamageAmount[] = "Rule_AddDamageAmount";
}  // namespace ExternalDamageExceptionDefineKeys

namespace __attribute__((visibility("hidden"))) ExternalDamageExceptionDefineDefaults {
extern const sead::SafeString FeatureExplaination;
extern const ExternalDamageExceptionDefineRuleValue Rule;
extern const float Rule_DamageRate;  // retail default: 0.5f (@ 0x83f1f214)
extern const int Rule_AddDamageAmount;  // retail default: 0 (@ 0x83f1f218)
}  // namespace ExternalDamageExceptionDefineDefaults

pp::VisitResult ExternalDamageExceptionDefine::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ExternalDamageExceptionDefineKeys::Key, m##Key, &ExternalDamageExceptionDefine::m##Key##Override, \
                             Index, ExternalDamageExceptionDefineDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ExternalDamageExceptionDefine, FeatureExplaination, 0);
    VISIT_FIELD(ExternalDamageExceptionDefine, Rule, 1);
    VISIT_FIELD(ExternalDamageExceptionDefine, Rule_DamageRate, 2);
    VISIT_FIELD(ExternalDamageExceptionDefine, Rule_AddDamageAmount, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
