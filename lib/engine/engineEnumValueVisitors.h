#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {
class EventBaseSetting;
pp::VisitResult visitValues(EventBaseSetting& owner, pp::ValueVisitor& visitor);
}  // namespace engine::event
