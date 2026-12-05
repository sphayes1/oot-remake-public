#include "game/param/bsa/ConditionCheckActionSeqFlagByIndexBase.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionCheckActionSeqFlagByIndexBase> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionCheckActionSeqFlagByIndexBaseActionSeqSelectByIndexMethodValue>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionCheckActionSeqFlagByIndexBaseKeys {
inline constexpr char ActionSeqSelectByIndexMethod[] = "ActionSeqSelectByIndexMethod";
inline constexpr char Index[] = "Index";
}

namespace ConditionCheckActionSeqFlagByIndexBaseDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionCheckActionSeqFlagByIndexBaseActionSeqSelectByIndexMethodValue ActionSeqSelectByIndexMethod;
extern __attribute__((visibility("hidden"))) const int Index;
}

pp::VisitResult ConditionCheckActionSeqFlagByIndexBase::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionCheckActionSeqFlagByIndexBase>(this, ConditionCheckActionSeqFlagByIndexBaseKeys::ActionSeqSelectByIndexMethod, mActionSeqSelectByIndexMethod, &ConditionCheckActionSeqFlagByIndexBase::mActionSeqSelectByIndexMethodOverride, 0, ConditionCheckActionSeqFlagByIndexBaseDefaults::ActionSeqSelectByIndexMethod))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionCheckActionSeqFlagByIndexBase>(this, ConditionCheckActionSeqFlagByIndexBaseKeys::Index, mIndex, &ConditionCheckActionSeqFlagByIndexBase::mIndexOverride, 1, ConditionCheckActionSeqFlagByIndexBaseDefaults::Index) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionCheckActionSeqFlagByIndexBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionCheckActionSeqFlagByIndexBaseKeys::ActionSeqSelectByIndexMethod, getActionSeqSelectByIndexMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionCheckActionSeqFlagByIndexBaseKeys::Index, getIndex()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
