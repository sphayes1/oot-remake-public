#include "game/param/phive/CharacterSlopeLimitConstParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterSlopeLimitConstParamVelocityTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterSlopeLimitConstParamKeys {
inline constexpr char LimitAngleDegStart[] = "LimitAngleDegStart";
inline constexpr char LimitAngleDegEnd[] = "LimitAngleDegEnd";
inline constexpr char MaxSlipSpeed[] = "MaxSlipSpeed";
inline constexpr char SlipSpeedAdd[] = "SlipSpeedAdd";
inline constexpr char VelocityType[] = "VelocityType";
}  // namespace CharacterSlopeLimitConstParamKeys

pp::VisitResult CharacterSlopeLimitConstParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CharacterSlopeLimitConstParamKeys::LimitAngleDegStart, getLimitAngleDegStart())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitConstParamKeys::LimitAngleDegEnd, getLimitAngleDegEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitConstParamKeys::MaxSlipSpeed, getMaxSlipSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitConstParamKeys::SlipSpeedAdd, getSlipSpeedAdd()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterSlopeLimitConstParamKeys::VelocityType, getVelocityType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
