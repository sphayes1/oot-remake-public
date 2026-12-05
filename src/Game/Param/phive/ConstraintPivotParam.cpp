#include "game/param/phive/ConstraintPivotParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintPivotParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintPivotParamKeys {
inline constexpr char PivotA_Translation[] = "PivotA_Translation";
inline constexpr char PivotA_Rotation[] = "PivotA_Rotation";
inline constexpr char PivotB_Translation[] = "PivotB_Translation";
inline constexpr char PivotB_Rotation[] = "PivotB_Rotation";
}  // namespace ConstraintPivotParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintPivotParamDefaults {
extern const sead::Vector3f PivotA_Translation;
extern const sead::Vector3f PivotA_Rotation;
extern const sead::Vector3f PivotB_Translation;
extern const sead::Vector3f PivotB_Rotation;
}  // namespace ConstraintPivotParamDefaults

pp::VisitResult ConstraintPivotParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintPivotParamKeys::Key, m##Key, &ConstraintPivotParam::m##Key##Override, \
                             Index, ConstraintPivotParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintPivotParam, PivotA_Translation, 0);
    VISIT_FIELD(ConstraintPivotParam, PivotA_Rotation, 1);
    VISIT_FIELD(ConstraintPivotParam, PivotB_Translation, 2);
    VISIT_FIELD(ConstraintPivotParam, PivotB_Rotation, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
