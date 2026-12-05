#include "game/param/bsa/ConditionBrainVerb.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionBrainVerb> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionBrainVerbBrainVerbValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBrainVerbKeys {
inline constexpr char BrainVerb[] = "BrainVerb";
}

namespace ConditionBrainVerbDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionBrainVerbBrainVerbValue BrainVerb;
}

pp::VisitResult ConditionBrainVerb::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionBrainVerb>(this, ConditionBrainVerbKeys::BrainVerb, mBrainVerb, &ConditionBrainVerb::mBrainVerbOverride, 0, ConditionBrainVerbDefaults::BrainVerb) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionBrainVerb::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionBrainVerbKeys::BrainVerb, getBrainVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
