#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {
class DropParam;
pp::VisitResult visitValues(DropParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class LifeParam;
pp::VisitResult visitValues(LifeParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class LifterParam;
pp::VisitResult visitValues(LifterParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component

namespace game::component {
class RiderParam;
pp::VisitResult visitValues(RiderParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::component
