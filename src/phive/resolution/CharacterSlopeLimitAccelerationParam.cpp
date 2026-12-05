#include "game/param/phive/CharacterSlopeLimitAccelerationParam.h"

namespace pp {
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

pp::VisitResult CharacterSlopeLimitAccelerationParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::LimitAngleDeg, getLimitAngleDeg())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::SpeedAttn, getSpeedAttn()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::SpeedRecoveryRatio, getSpeedRecoveryRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::SlipVelocityMax, getSlipVelocityMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::SlipVelocityAddScale, getSlipVelocityAddScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::SlipVelocityAttn, getSlipVelocityAttn()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitAccelerationParamKeys::VelocityType, getVelocityType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
