#pragma once

#include "game/param/navi/NaviBalloonMessageParam.h"

namespace game::navi {

pp::VisitResult visitBalloonMessageValues(NaviBalloonMessageParam& parameters, pp::ValueVisitor& visitor);

}  // namespace game::navi
