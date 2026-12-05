#include "game/param/bsa/ActionVerbPickConditionLife.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionLife> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionLifeCompareOperatorValue>;
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionLifeKeys {
inline constexpr char LifePercent[] = "LifePercent";
inline constexpr char CompareOperator[] = "CompareOperator";
}

namespace ActionVerbPickConditionLifeDefaults {
extern __attribute__((visibility("hidden"))) const float LifePercent;
extern __attribute__((visibility("hidden"))) const game::bsa::ActionVerbPickConditionLifeCompareOperatorValue CompareOperator;
}

pp::VisitResult ActionVerbPickConditionLife::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionLife>(this, ActionVerbPickConditionLifeKeys::LifePercent, mLifePercent, &ActionVerbPickConditionLife::mLifePercentOverride, 0, ActionVerbPickConditionLifeDefaults::LifePercent))
        return pp::VisitResult::Stop;
    return visitor.field<ActionVerbPickConditionLife>(this, ActionVerbPickConditionLifeKeys::CompareOperator, mCompareOperator, &ActionVerbPickConditionLife::mCompareOperatorOverride, 1, ActionVerbPickConditionLifeDefaults::CompareOperator) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionVerbPickConditionLife::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionLifeKeys::LifePercent, getLifePercent()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionLifeKeys::CompareOperator, getCompareOperator()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
