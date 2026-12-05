#include "game/param/phive/CharacterUpdateGroundAdsorberParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateGroundAdsorberParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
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

namespace __attribute__((visibility("hidden"))) CharacterUpdateGroundAdsorberParamDefaults {
extern const CharacterUpdateGroundAdsorberParamAdsorberStateTypeValue AdsorberStateType;
extern const float MinRayCastLength;  // retail default: 1.0f (@ 0x83f8af18)
extern const float VelocityDirChangableAngleDeg;  // retail default: 50.0f (@ 0x83f8af1c)
extern const float MaxGroundAngle;  // retail default: 50.0f (@ 0x83f8af20)
extern const float MaxLinearSpeed;  // retail default: -1.0f (@ 0x83f8af24)
extern const bool IsJumpCancel;  // retail default: true (@ 0x83f8af28)
extern const bool IsVelocityTowardGroundCancel;  // retail default: false (@ 0x83f8af29)
extern const bool IsBuoyancyCancel;  // retail default: true (@ 0x83f8af2a)
extern const bool IsForceFieldCancel;  // retail default: true (@ 0x83f8af2b)
}  // namespace CharacterUpdateGroundAdsorberParamDefaults

pp::VisitResult CharacterUpdateGroundAdsorberParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, CharacterUpdateGroundAdsorberParamKeys::Key, m##Key, &CharacterUpdateGroundAdsorberParam::m##Key##Override, \
                             Index, CharacterUpdateGroundAdsorberParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, AdsorberStateType, 0);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, MinRayCastLength, 1);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, VelocityDirChangableAngleDeg, 2);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, MaxGroundAngle, 3);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, MaxLinearSpeed, 4);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, IsJumpCancel, 5);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, IsVelocityTowardGroundCancel, 6);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, IsBuoyancyCancel, 7);
    VISIT_FIELD(CharacterUpdateGroundAdsorberParam, IsForceFieldCancel, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
