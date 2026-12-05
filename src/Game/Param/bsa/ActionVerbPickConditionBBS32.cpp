#include "game/param/bsa/ActionVerbPickConditionBBS32.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionVerbPickConditionBB; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionBBS32> { using Type = game::bsa::ActionVerbPickConditionBB; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBB>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionBBS32CompareOperatorValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBBS32Keys {
inline constexpr char BBName[] = "BBName";
inline constexpr char CompareOperator[] = "CompareOperator";
inline constexpr char BBCondition[] = "BBCondition";
}  // namespace ActionVerbPickConditionBBS32Keys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBBS32Defaults {
extern const sead::SafeString BBName;
extern const ActionVerbPickConditionBBS32CompareOperatorValue CompareOperator;
extern const int BBCondition;  // retail default: 0 (@ 0x83f1299c)
}  // namespace ActionVerbPickConditionBBS32Defaults

pp::VisitResult ActionVerbPickConditionBBS32::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ActionVerbPickConditionBBS32Keys::Key, m##Key, &ActionVerbPickConditionBBS32::m##Key##Override, \
                             Index, ActionVerbPickConditionBBS32Defaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionVerbPickConditionBBS32, BBName, 0);
    VISIT_FIELD(ActionVerbPickConditionBBS32, CompareOperator, 1);
    VISIT_FIELD(ActionVerbPickConditionBBS32, BBCondition, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult ActionVerbPickConditionBBS32::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionBBS32Keys::BBName, getBBName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionBBS32Keys::CompareOperator, getCompareOperator()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionBBS32Keys::BBCondition, getBBCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
