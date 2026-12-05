#include "game/param/phive/CharacterUpdateGroundAdsorberParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterUpdateGroundAdsorberParamAdsorberStateTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateGroundAdsorberParamKeys {
inline constexpr char AdsorberStateType[] = "AdsorberStateType";
inline constexpr char MinRayCastLength[] = "MinRayCastLength";
inline constexpr char VelocityDirChangableAngleDeg[] = "VelocityDirChangableAngleDeg";
inline constexpr char MaxGroundAngle[] = "MaxGroundAngle";
inline constexpr char MaxLinearSpeed[] = "MaxLinearSpeed";
inline constexpr char IsJumpCancel[] = "IsJumpCancel";
inline constexpr char IsVelocityTowardGroundCancel[] = "IsVelocityTowardGroundCancel";
inline constexpr char IsBuoyancyCancel[] = "IsBuoyancyCancel";
inline constexpr char IsForceFieldCancel[] = "IsForceFieldCancel";
}  // namespace CharacterUpdateGroundAdsorberParamKeys

pp::VisitResult CharacterUpdateGroundAdsorberParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(CharacterUpdateGroundAdsorberParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(AdsorberStateType);
    VISIT_VALUE(MinRayCastLength);
    VISIT_VALUE(VelocityDirChangableAngleDeg);
    VISIT_VALUE(MaxGroundAngle);
    VISIT_VALUE(MaxLinearSpeed);
    VISIT_VALUE(IsJumpCancel);
    VISIT_VALUE(IsVelocityTowardGroundCancel);
    VISIT_VALUE(IsBuoyancyCancel);
    VISIT_VALUE(IsForceFieldCancel);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
