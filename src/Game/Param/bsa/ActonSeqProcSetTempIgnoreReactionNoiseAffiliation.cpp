#include "game/param/bsa/ActonSeqProcSetTempIgnoreReactionNoiseAffiliation.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActonSeqProcSetTempIgnoreReactionNoiseAffiliation> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<game::bsa::ActonSeqProcSetTempIgnoreReactionNoiseAffiliationIgnoreAffiliationValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActonSeqProcSetTempIgnoreReactionNoiseAffiliationKeys {
inline constexpr char IgnoreAffiliation[] = "IgnoreAffiliation";
}

namespace ActonSeqProcSetTempIgnoreReactionNoiseAffiliationDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActonSeqProcSetTempIgnoreReactionNoiseAffiliationIgnoreAffiliationValue IgnoreAffiliation;
}

pp::VisitResult ActonSeqProcSetTempIgnoreReactionNoiseAffiliation::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ActonSeqProcSetTempIgnoreReactionNoiseAffiliation>(this, ActonSeqProcSetTempIgnoreReactionNoiseAffiliationKeys::IgnoreAffiliation, mIgnoreAffiliation, &ActonSeqProcSetTempIgnoreReactionNoiseAffiliation::mIgnoreAffiliationOverride, 0, ActonSeqProcSetTempIgnoreReactionNoiseAffiliationDefaults::IgnoreAffiliation) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActonSeqProcSetTempIgnoreReactionNoiseAffiliation::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActonSeqProcSetTempIgnoreReactionNoiseAffiliationKeys::IgnoreAffiliation, getIgnoreAffiliation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
