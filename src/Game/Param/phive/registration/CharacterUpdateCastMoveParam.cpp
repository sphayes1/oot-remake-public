#include "game/param/phive/CharacterUpdateCastMoveParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateCastMoveParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateCastMoveParamKeys {
inline constexpr char IsTreatBuoyancyAlwaysAsGround[] = "IsTreatBuoyancyAlwaysAsGround";
inline constexpr char EnableHover[] = "EnableHover";
inline constexpr char HoverHeight[] = "HoverHeight";
inline constexpr char HoverCastDistance[] = "HoverCastDistance";
inline constexpr char HoverCastDistanceInAir[] = "HoverCastDistanceInAir";
inline constexpr char HoverCastRadius[] = "HoverCastRadius";
inline constexpr char HoverHitOffset[] = "HoverHitOffset";
inline constexpr char HoverK[] = "HoverK";
inline constexpr char HoverD[] = "HoverD";
}  // namespace CharacterUpdateCastMoveParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateCastMoveParamDefaults {
extern const bool IsTreatBuoyancyAlwaysAsGround;  // retail default: false (@ 0x83f8ae0c)
extern const bool EnableHover;  // retail default: false (@ 0x83f8ae0d)
extern const float HoverHeight;  // retail default: 1.0f (@ 0x83f8ae10)
extern const float HoverCastDistance;  // retail default: 1.05f (@ 0x83f8ae14)
extern const float HoverCastDistanceInAir;  // retail default: -1.0f (@ 0x83f8ae18)
extern const float HoverCastRadius;  // retail default: 0.15f (@ 0x83f8ae1c)
extern const float HoverHitOffset;  // retail default: 0.001f (@ 0x83f8ae20)
extern const float HoverK;  // retail default: 0.7f (@ 0x83f8ae24)
extern const float HoverD;  // retail default: 0.0f (@ 0x83f8ae28)
}  // namespace CharacterUpdateCastMoveParamDefaults

pp::VisitResult CharacterUpdateCastMoveParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, CharacterUpdateCastMoveParamKeys::Key, m##Key, &CharacterUpdateCastMoveParam::m##Key##Override, \
                             Index, CharacterUpdateCastMoveParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateCastMoveParam, IsTreatBuoyancyAlwaysAsGround, 1);
    VISIT_FIELD(CharacterUpdateCastMoveParam, EnableHover, 2);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverHeight, 3);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverCastDistance, 4);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverCastDistanceInAir, 5);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverCastRadius, 6);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverHitOffset, 7);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverK, 8);
    VISIT_FIELD(CharacterUpdateCastMoveParam, HoverD, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
