#include "game/param/player/GameOverEventList.h"

namespace game::player {

pp::VisitResult GameOverEventList::vfn_18(pp::ParamVisitor& visitor) {
    return engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult GameOverEventList::vfn_19(pp::ValueVisitor& visitor) {
    return engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::player
