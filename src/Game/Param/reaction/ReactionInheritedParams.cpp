#include "game/param/reaction/ReactionInheritedParams.h"

namespace game::reaction {

pp::VisitResult HitReactionUserEffect::vfn_18(pp::ParamVisitor& visitor) {
    return HitReactionUserParam::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult HitReactionUserEffect::vfn_19(pp::ValueVisitor& visitor) {
    return HitReactionUserParam::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult HitReactionUserSound::vfn_18(pp::ParamVisitor& visitor) {
    return HitReactionUserParam::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult HitReactionUserSound::vfn_19(pp::ValueVisitor& visitor) {
    return HitReactionUserParam::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::reaction
