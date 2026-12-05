#include "game/param/phive/CharacterSlopeLimitAccelerationParam.h"

namespace pp {
template <> struct ParamParent<phive::CharacterSlopeLimitAccelerationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterSlopeLimitAccelerationParamVelocityTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterSlopeLimitAccelerationParamKeys {
inline constexpr char LimitAngleDeg[] = "LimitAngleDeg";
inline constexpr char SpeedAttn[] = "SpeedAttn";
inline constexpr char SpeedRecoveryRatio[] = "SpeedRecoveryRatio";
inline constexpr char SlipVelocityMax[] = "SlipVelocityMax";
inline constexpr char SlipVelocityAddScale[] = "SlipVelocityAddScale";
inline constexpr char SlipVelocityAttn[] = "SlipVelocityAttn";
inline constexpr char VelocityType[] = "VelocityType";
}  // namespace CharacterSlopeLimitAccelerationParamKeys

namespace __attribute__((visibility("hidden"))) CharacterSlopeLimitAccelerationParamDefaults {
extern const float LimitAngleDeg;  // retail default: 50.0f (@ 0x83f8afd0)
extern const float SpeedAttn;  // retail default: 1.0f (@ 0x83f8afd4)
extern const float SpeedRecoveryRatio;  // retail default: 0.05f (@ 0x83f8afd8)
extern const float SlipVelocityMax;  // retail default: 7.0f (@ 0x83f8afdc)
extern const float SlipVelocityAddScale;  // retail default: 0.05f (@ 0x83f8afe0)
extern const float SlipVelocityAttn;  // retail default: 0.8f (@ 0x83f8afe4)
extern const CharacterSlopeLimitAccelerationParamVelocityTypeValue VelocityType;
}  // namespace CharacterSlopeLimitAccelerationParamDefaults

pp::VisitResult CharacterSlopeLimitAccelerationParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CharacterSlopeLimitAccelerationParamKeys::Key, m##Key, &CharacterSlopeLimitAccelerationParam::m##Key##Override, \
                             Index, CharacterSlopeLimitAccelerationParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, LimitAngleDeg, 0);
    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, SpeedAttn, 1);
    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, SpeedRecoveryRatio, 2);
    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, SlipVelocityMax, 3);
    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, SlipVelocityAddScale, 4);
    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, SlipVelocityAttn, 5);
    VISIT_FIELD(CharacterSlopeLimitAccelerationParam, VelocityType, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
