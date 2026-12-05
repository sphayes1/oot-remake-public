#include "game/param/actor/Windmill.h"

namespace game::actor {

pp::VisitResult Windmill::vfn_18(pp::ParamVisitor& visitor) {
    return engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult Windmill::vfn_19(pp::ValueVisitor& visitor) {
    return engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::actor
