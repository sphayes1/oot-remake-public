#include "game/param/phive/ConstraintBallAndSocketParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintBallAndSocketParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintBallAndSocketParamKeys {
inline constexpr char EnableConeAngleLimit[] = "EnableConeAngleLimit";
inline constexpr char ConeAngleLimitMax[] = "ConeAngleLimitMax";
inline constexpr char EnableBallSocketSpring[] = "EnableBallSocketSpring";
inline constexpr char BallSocketSpringStiffness[] = "BallSocketSpringStiffness";
inline constexpr char BallSocketSpringDamping[] = "BallSocketSpringDamping";
inline constexpr char BallSocketFrictionForce[] = "BallSocketFrictionForce";
inline constexpr char EnableLockAxisRotation[] = "EnableLockAxisRotation";
}  // namespace ConstraintBallAndSocketParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintBallAndSocketParamDefaults {
extern const bool EnableConeAngleLimit;  // retail default: false (@ 0x83f8be60)
extern const float ConeAngleLimitMax;  // retail default: 90.0f (@ 0x83f8be64)
extern const bool EnableBallSocketSpring;  // retail default: false (@ 0x83f8be68)
extern const float BallSocketSpringStiffness;  // retail default: 100.0f (@ 0x83f8be6c)
extern const float BallSocketSpringDamping;  // retail default: 10.0f (@ 0x83f8be70)
extern const float BallSocketFrictionForce;  // retail default: 0.0f (@ 0x83f8be74)
extern const bool EnableLockAxisRotation;  // retail default: false (@ 0x83f8be78)
}  // namespace ConstraintBallAndSocketParamDefaults

pp::VisitResult ConstraintBallAndSocketParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintBallAndSocketParamKeys::Key, m##Key, &ConstraintBallAndSocketParam::m##Key##Override, \
                             Index, ConstraintBallAndSocketParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintBallAndSocketParam, EnableConeAngleLimit, 0);
    VISIT_FIELD(ConstraintBallAndSocketParam, ConeAngleLimitMax, 1);
    VISIT_FIELD(ConstraintBallAndSocketParam, EnableBallSocketSpring, 2);
    VISIT_FIELD(ConstraintBallAndSocketParam, BallSocketSpringStiffness, 3);
    VISIT_FIELD(ConstraintBallAndSocketParam, BallSocketSpringDamping, 4);
    VISIT_FIELD(ConstraintBallAndSocketParam, BallSocketFrictionForce, 5);
    VISIT_FIELD(ConstraintBallAndSocketParam, EnableLockAxisRotation, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
