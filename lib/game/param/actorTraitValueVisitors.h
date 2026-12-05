#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {
class PersonalityParam;
pp::VisitResult visitValues(PersonalityParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::horse {
class HorseTackParam;
pp::VisitResult visitValues(HorseTackParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::horse
