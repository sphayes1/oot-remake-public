#include "game/param/phive/JointConstraintClusterParam.h"

namespace pp {
template <> struct ParamParent<phive::JointConstraintClusterParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) JointConstraintClusterParamKeys {
inline constexpr char IsClusterElement[] = "IsClusterElement";
inline constexpr char IsClusterNoHitBetweenBodies[] = "IsClusterNoHitBetweenBodies";
inline constexpr char IsClusterAllNoHitToBodyA[] = "IsClusterAllNoHitToBodyA";
inline constexpr char IsClusterAllNoHitToBodyB[] = "IsClusterAllNoHitToBodyB";
inline constexpr char IsClusterSolvingGroupMember[] = "IsClusterSolvingGroupMember";
}  // namespace JointConstraintClusterParamKeys

namespace __attribute__((visibility("hidden"))) JointConstraintClusterParamDefaults {
extern const bool IsClusterElement;  // retail default: true (@ 0x83f8be91)
extern const bool IsClusterNoHitBetweenBodies;  // retail default: true (@ 0x83f8be92)
extern const bool IsClusterAllNoHitToBodyA;  // retail default: false (@ 0x83f8be93)
extern const bool IsClusterAllNoHitToBodyB;  // retail default: false (@ 0x83f8be94)
extern const bool IsClusterSolvingGroupMember;  // retail default: false (@ 0x83f8be95)
}  // namespace JointConstraintClusterParamDefaults

pp::VisitResult JointConstraintClusterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, JointConstraintClusterParamKeys::Key, m##Key, &JointConstraintClusterParam::m##Key##Override, \
                             Index, JointConstraintClusterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(JointConstraintClusterParam, IsClusterElement, 0);
    VISIT_FIELD(JointConstraintClusterParam, IsClusterNoHitBetweenBodies, 1);
    VISIT_FIELD(JointConstraintClusterParam, IsClusterAllNoHitToBodyA, 2);
    VISIT_FIELD(JointConstraintClusterParam, IsClusterAllNoHitToBodyB, 3);
    VISIT_FIELD(JointConstraintClusterParam, IsClusterSolvingGroupMember, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
