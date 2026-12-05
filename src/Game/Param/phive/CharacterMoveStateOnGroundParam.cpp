#include "game/param/phive/CharacterMoveStateOnGroundParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterMoveStateOnGroundParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::CharacterMoveStateOnGroundParamSlopeLimitTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterMoveStateOnGroundParamKeys {
inline constexpr char SlopeLimitType[] = "SlopeLimitType";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsIgnoreGravityPushForce[] = "IsIgnoreGravityPushForce";
inline constexpr char IsEnableAccurateGapSolve[] = "IsEnableAccurateGapSolve";
}  // namespace CharacterMoveStateOnGroundParamKeys

namespace __attribute__((visibility("hidden"))) CharacterMoveStateOnGroundParamDefaults {
extern const CharacterMoveStateOnGroundParamSlopeLimitTypeValue SlopeLimitType;
extern const bool IsEnable;  // retail default: false (@ 0x83f8af84)
extern const bool IsIgnoreGravityPushForce;  // retail default: false (@ 0x83f8af85)
extern const bool IsEnableAccurateGapSolve;  // retail default: false (@ 0x83f8af86)
}  // namespace CharacterMoveStateOnGroundParamDefaults

pp::VisitResult CharacterMoveStateOnGroundParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CharacterMoveStateOnGroundParamKeys::Key, m##Key, &CharacterMoveStateOnGroundParam::m##Key##Override, \
                             Index, CharacterMoveStateOnGroundParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterMoveStateOnGroundParam, SlopeLimitType, 0);
    VISIT_FIELD(CharacterMoveStateOnGroundParam, IsEnable, 1);
    VISIT_FIELD(CharacterMoveStateOnGroundParam, IsIgnoreGravityPushForce, 4);
    VISIT_FIELD(CharacterMoveStateOnGroundParam, IsEnableAccurateGapSolve, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
