#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class NonEventMemberSetting;
pp::VisitResult visitValues(NonEventMemberSetting& owner, pp::ValueVisitor& visitor);

}  // namespace engine::event
