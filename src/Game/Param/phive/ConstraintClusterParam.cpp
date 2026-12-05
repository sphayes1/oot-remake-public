#include "game/param/phive/ConstraintClusterParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintClusterParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintClusterParamKeys {
inline constexpr char IsClusterElement[] = "IsClusterElement";
inline constexpr char IsClusterNoHitBetweenBodies[] = "IsClusterNoHitBetweenBodies";
inline constexpr char IsClusterAllNoHitToBodyA[] = "IsClusterAllNoHitToBodyA";
inline constexpr char IsClusterAllNoHitToBodyB[] = "IsClusterAllNoHitToBodyB";
inline constexpr char IsClusterSolvingGroupMember[] = "IsClusterSolvingGroupMember";
}  // namespace ConstraintClusterParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintClusterParamDefaults {
extern const bool IsClusterElement;  // retail default: false (@ 0x83f8be8c)
extern const bool IsClusterNoHitBetweenBodies;  // retail default: true (@ 0x83f8be8d)
extern const bool IsClusterAllNoHitToBodyA;  // retail default: false (@ 0x83f8be8e)
extern const bool IsClusterAllNoHitToBodyB;  // retail default: false (@ 0x83f8be8f)
extern const bool IsClusterSolvingGroupMember;  // retail default: false (@ 0x83f8be90)
}  // namespace ConstraintClusterParamDefaults

pp::VisitResult ConstraintClusterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintClusterParamKeys::Key, m##Key, &ConstraintClusterParam::m##Key##Override, \
                             Index, ConstraintClusterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintClusterParam, IsClusterElement, 0);
    VISIT_FIELD(ConstraintClusterParam, IsClusterNoHitBetweenBodies, 1);
    VISIT_FIELD(ConstraintClusterParam, IsClusterAllNoHitToBodyA, 2);
    VISIT_FIELD(ConstraintClusterParam, IsClusterAllNoHitToBodyB, 3);
    VISIT_FIELD(ConstraintClusterParam, IsClusterSolvingGroupMember, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
