#include "game/param/bsa/ConditionLastFrameBrainVerb.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionLastFrameBrainVerb> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionLastFrameBrainVerbLastFrameBrainVerbValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionLastFrameBrainVerbKeys {
inline constexpr char LastFrameBrainVerb[] = "LastFrameBrainVerb";
}

namespace ConditionLastFrameBrainVerbDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionLastFrameBrainVerbLastFrameBrainVerbValue LastFrameBrainVerb;
}

pp::VisitResult ConditionLastFrameBrainVerb::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionLastFrameBrainVerb>(this, ConditionLastFrameBrainVerbKeys::LastFrameBrainVerb, mLastFrameBrainVerb, &ConditionLastFrameBrainVerb::mLastFrameBrainVerbOverride, 0, ConditionLastFrameBrainVerbDefaults::LastFrameBrainVerb) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionLastFrameBrainVerb::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionLastFrameBrainVerbKeys::LastFrameBrainVerb, getLastFrameBrainVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
