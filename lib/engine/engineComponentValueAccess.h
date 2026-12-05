#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParam;
pp::VisitResult visitValues(BlackboardParam& owner, pp::ValueVisitor& visitor);

class PhysicsParam;
pp::VisitResult visitValues(PhysicsParam& owner, pp::ValueVisitor& visitor);

class XLinkParam;
pp::VisitResult visitValues(XLinkParam& owner, pp::ValueVisitor& visitor);

}  // namespace engine::component
