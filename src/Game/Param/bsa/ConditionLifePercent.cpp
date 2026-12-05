#include "game/param/bsa/ConditionLifePercent.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionLifePercent> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ConditionLifePercentCompareOperatorValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionLifePercentKeys {
inline constexpr char CompareOperator[] = "CompareOperator";
inline constexpr char Percent[] = "Percent";
}

namespace ConditionLifePercentDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionLifePercentCompareOperatorValue CompareOperator;
extern __attribute__((visibility("hidden"))) const float Percent;
}

pp::VisitResult ConditionLifePercent::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionLifePercent>(this, ConditionLifePercentKeys::CompareOperator, mCompareOperator, &ConditionLifePercent::mCompareOperatorOverride, 0, ConditionLifePercentDefaults::CompareOperator))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionLifePercent>(this, ConditionLifePercentKeys::Percent, mPercent, &ConditionLifePercent::mPercentOverride, 1, ConditionLifePercentDefaults::Percent) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLifePercent::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionLifePercentKeys::CompareOperator, getCompareOperator()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionLifePercentKeys::Percent, getPercent()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
