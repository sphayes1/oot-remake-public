#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::player {

class GameOverEventList : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::player
