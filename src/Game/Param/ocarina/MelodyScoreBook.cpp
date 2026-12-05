#include "game/param/ocarina/MelodyScoreBook.h"

namespace game::ocarina {

pp::VisitResult MelodyScoreBook::vfn_18(pp::ParamVisitor& visitor) {
    return engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult MelodyScoreBook::vfn_19(pp::ValueVisitor& visitor) {
    return engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::ocarina
