#include "game/param/phive/ConstraintBodyParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintBodyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintBodyParamKeys {
inline constexpr char BodyAliasA[] = "BodyAliasA";
inline constexpr char BodyAliasB[] = "BodyAliasB";
inline constexpr char BodyBIsGround[] = "BodyBIsGround";
}  // namespace ConstraintBodyParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintBodyParamDefaults {
extern const sead::SafeString BodyAliasA;
extern const sead::SafeString BodyAliasB;
extern const bool BodyBIsGround;  // retail default: true (@ 0x83f8be79)
}  // namespace ConstraintBodyParamDefaults

pp::VisitResult ConstraintBodyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintBodyParamKeys::Key, m##Key, &ConstraintBodyParam::m##Key##Override, \
                             Index, ConstraintBodyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintBodyParam, BodyAliasA, 0);
    VISIT_FIELD(ConstraintBodyParam, BodyAliasB, 1);
    VISIT_FIELD(ConstraintBodyParam, BodyBIsGround, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
