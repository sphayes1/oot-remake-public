#include "game/param/bsa/ActionVerbPickConditionSysPercep.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionSysPercep> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionSysPercepAffinityValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionSysPercepKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char Affinity[] = "Affinity";
inline constexpr char IsExist[] = "IsExist";
}  // namespace ActionVerbPickConditionSysPercepKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionSysPercepDefaults {
extern const float Radius;  // retail default: 0.0f (@ 0x83f12ac0)
extern const ActionVerbPickConditionSysPercepAffinityValue Affinity;
extern const bool IsExist;  // retail default: false (@ 0x83f12ac8)
}  // namespace ActionVerbPickConditionSysPercepDefaults

pp::VisitResult ActionVerbPickConditionSysPercep::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ActionVerbPickConditionSysPercepKeys::Key, m##Key, &ActionVerbPickConditionSysPercep::m##Key##Override, \
                             Index, ActionVerbPickConditionSysPercepDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionVerbPickConditionSysPercep, Radius, 0);
    VISIT_FIELD(ActionVerbPickConditionSysPercep, Affinity, 1);
    VISIT_FIELD(ActionVerbPickConditionSysPercep, IsExist, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult ActionVerbPickConditionSysPercep::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionSysPercepKeys::Radius, getRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionSysPercepKeys::Affinity, getAffinity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionSysPercepKeys::IsExist, getIsExist()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
