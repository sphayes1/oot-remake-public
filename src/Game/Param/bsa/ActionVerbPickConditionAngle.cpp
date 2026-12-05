#include "game/param/bsa/ActionVerbPickConditionAngle.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionAngle> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionAngleKeys {
inline constexpr char Angle[] = "Angle";
inline constexpr char IsUseFarAngle[] = "IsUseFarAngle";
inline constexpr char IsXZ[] = "IsXZ";
}  // namespace ActionVerbPickConditionAngleKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionAngleDefaults {
extern const float Angle;  // retail default: 0.0f (@ 0x83f12988)
extern const bool IsUseFarAngle;  // retail default: false (@ 0x83f1298c)
extern const bool IsXZ;  // retail default: false (@ 0x83f1298d)
}  // namespace ActionVerbPickConditionAngleDefaults

pp::VisitResult ActionVerbPickConditionAngle::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActionVerbPickConditionAngleKeys::Key, m##Key, &ActionVerbPickConditionAngle::m##Key##Override, \
                             Index, ActionVerbPickConditionAngleDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionVerbPickConditionAngle, Angle, 0);
    VISIT_FIELD(ActionVerbPickConditionAngle, IsUseFarAngle, 1);
    VISIT_FIELD(ActionVerbPickConditionAngle, IsXZ, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
