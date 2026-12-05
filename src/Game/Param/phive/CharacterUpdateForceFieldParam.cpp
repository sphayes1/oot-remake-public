#include "game/param/phive/CharacterUpdateForceFieldParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateForceFieldParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateForceFieldParamKeys {
inline constexpr char DampingRate[] = "DampingRate";
inline constexpr char DampingRateInAir[] = "DampingRateInAir";
inline constexpr char ResetVerticalVelOnTrigOnGround[] = "ResetVerticalVelOnTrigOnGround";
}  // namespace CharacterUpdateForceFieldParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateForceFieldParamDefaults {
extern const float DampingRate;  // retail default: 1.0f (@ 0x83f8af08)
extern const float DampingRateInAir;  // retail default: 1.0f (@ 0x83f8af0c)
extern const bool ResetVerticalVelOnTrigOnGround;  // retail default: true (@ 0x83f8af10)
}  // namespace CharacterUpdateForceFieldParamDefaults

pp::VisitResult CharacterUpdateForceFieldParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CharacterUpdateForceFieldParamKeys::Key, m##Key, &CharacterUpdateForceFieldParam::m##Key##Override, \
                             Index, CharacterUpdateForceFieldParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateForceFieldParam, DampingRate, 0);
    VISIT_FIELD(CharacterUpdateForceFieldParam, DampingRateInAir, 1);
    VISIT_FIELD(CharacterUpdateForceFieldParam, ResetVerticalVelOnTrigOnGround, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
