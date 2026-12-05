#pragma once

#include "game/param/sound/BgmProcParam.h"
#include "game/player/gameParameterVisitors.h"

namespace game::sound {

class BgmGanonTowerParam : public BgmProcParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class ScarecrowSongForEndingInfoSet : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::sound
