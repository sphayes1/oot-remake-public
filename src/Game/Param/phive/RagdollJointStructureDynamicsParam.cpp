#include "game/param/phive/RagdollJointStructureDynamicsParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollJointStructureDynamicsParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollJointStructureDynamicsParamLocalCollisionTypeValue>;
extern template class TypedParam<phive::RagdollJointStructureDynamicsParamParentChildCollisionTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointStructureDynamicsParamKeys {
inline constexpr char MassRatio[] = "MassRatio";
inline constexpr char BodyFrictionScale[] = "BodyFrictionScale";
inline constexpr char BodyRestitutionScale[] = "BodyRestitutionScale";
inline constexpr char BodyBuoyancyDensityScale[] = "BodyBuoyancyDensityScale";
inline constexpr char JointFrictionScale[] = "JointFrictionScale";
inline constexpr char LocalCollisionType[] = "LocalCollisionType";
inline constexpr char ParentChildCollisionType[] = "ParentChildCollisionType";
inline constexpr char EnableMotorAssistConstraint[] = "EnableMotorAssistConstraint";
inline constexpr char MotorAssistTargetParentDepth[] = "MotorAssistTargetParentDepth";
inline constexpr char MotorAssistTargetJointName[] = "MotorAssistTargetJointName";
}  // namespace RagdollJointStructureDynamicsParamKeys

namespace __attribute__((visibility("hidden"))) RagdollJointStructureDynamicsParamDefaults {
extern const float MassRatio;  // retail default: 1.0f (@ 0x83f8b43c)
extern const float BodyFrictionScale;  // retail default: 1.0f (@ 0x83f8b440)
extern const float BodyRestitutionScale;  // retail default: 1.0f (@ 0x83f8b444)
extern const float BodyBuoyancyDensityScale;  // retail default: 1.0f (@ 0x83f8b448)
extern const float JointFrictionScale;  // retail default: 1.0f (@ 0x83f8b44c)
extern const RagdollJointStructureDynamicsParamLocalCollisionTypeValue LocalCollisionType;
extern const RagdollJointStructureDynamicsParamParentChildCollisionTypeValue ParentChildCollisionType;
extern const bool EnableMotorAssistConstraint;  // retail default: false (@ 0x83f8b458)
extern const int MotorAssistTargetParentDepth;  // retail default: 2 (@ 0x83f8b45c)
extern const sead::SafeString MotorAssistTargetJointName;
}  // namespace RagdollJointStructureDynamicsParamDefaults

pp::VisitResult RagdollJointStructureDynamicsParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, RagdollJointStructureDynamicsParamKeys::Key, m##Key, &RagdollJointStructureDynamicsParam::m##Key##Override, \
                             Index, RagdollJointStructureDynamicsParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollJointStructureDynamicsParam, MassRatio, 0);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, BodyFrictionScale, 1);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, BodyRestitutionScale, 2);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, BodyBuoyancyDensityScale, 3);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, JointFrictionScale, 4);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, LocalCollisionType, 5);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, ParentChildCollisionType, 6);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, EnableMotorAssistConstraint, 7);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, MotorAssistTargetParentDepth, 8);
    VISIT_FIELD(RagdollJointStructureDynamicsParam, MotorAssistTargetJointName, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult RagdollJointStructureDynamicsParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(RagdollJointStructureDynamicsParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(MassRatio);
    VISIT_VALUE(BodyFrictionScale);
    VISIT_VALUE(BodyRestitutionScale);
    VISIT_VALUE(BodyBuoyancyDensityScale);
    VISIT_VALUE(JointFrictionScale);
    VISIT_VALUE(LocalCollisionType);
    VISIT_VALUE(ParentChildCollisionType);
    VISIT_VALUE(EnableMotorAssistConstraint);
    VISIT_VALUE(MotorAssistTargetParentDepth);
    VISIT_VALUE(MotorAssistTargetJointName);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
