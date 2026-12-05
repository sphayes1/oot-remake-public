#include "game/param/sound/SoundInheritedParams.h"

namespace game::sound {

pp::VisitResult BgmGanonTowerParam::vfn_18(pp::ParamVisitor& visitor) {
    return BgmProcParam::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult BgmGanonTowerParam::vfn_19(pp::ValueVisitor& visitor) {
    return BgmProcParam::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ScarecrowSongForEndingInfoSet::vfn_18(pp::ParamVisitor& visitor) {
    return engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ScarecrowSongForEndingInfoSet::vfn_19(pp::ValueVisitor& visitor) {
    return engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::sound
