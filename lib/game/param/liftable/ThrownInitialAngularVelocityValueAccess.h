#pragma once

#include "pp/ppParamVisitor.h"

namespace game::liftable {

class ThrownInitialAngularVelocity;
pp::VisitResult visitValues(ThrownInitialAngularVelocity& owner, pp::ValueVisitor& visitor);

}  // namespace game::liftable
