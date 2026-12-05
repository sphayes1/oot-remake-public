#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResFoliageScene;
pp::VisitResult visitValues(ResFoliageScene& owner, pp::ValueVisitor& visitor);

}  // namespace game::foliage
