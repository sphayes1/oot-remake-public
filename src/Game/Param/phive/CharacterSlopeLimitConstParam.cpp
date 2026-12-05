#include "game/param/phive/CharacterSlopeLimitConstParam.h"

namespace pp {
template <> struct ParamParent<phive::CharacterSlopeLimitConstParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) CharacterSlopeLimitConstParamDefaults {
extern const float LimitAngleDegStart;  // retail default: 50.0f (@ 0x83f8b024)
extern const float LimitAngleDegEnd;  // retail default: 80.0f (@ 0x83f8b028)
extern const float MaxSlipSpeed;  // retail default: 5.5f (@ 0x83f8b02c)
extern const float SlipSpeedAdd;  // retail default: 0.8f (@ 0x83f8b030)
extern const CharacterSlopeLimitConstParamVelocityTypeValue VelocityType;
}  // namespace CharacterSlopeLimitConstParamDefaults

pp::VisitResult CharacterSlopeLimitConstParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CharacterSlopeLimitConstParamKeys::Key, m##Key, &CharacterSlopeLimitConstParam::m##Key##Override, \
                             Index, CharacterSlopeLimitConstParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterSlopeLimitConstParam, LimitAngleDegStart, 0);
    VISIT_FIELD(CharacterSlopeLimitConstParam, LimitAngleDegEnd, 1);
    VISIT_FIELD(CharacterSlopeLimitConstParam, MaxSlipSpeed, 2);
    VISIT_FIELD(CharacterSlopeLimitConstParam, SlipSpeedAdd, 3);
    VISIT_FIELD(CharacterSlopeLimitConstParam, VelocityType, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
