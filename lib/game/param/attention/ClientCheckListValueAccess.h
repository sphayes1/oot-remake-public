#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class ClientCheckList;
pp::VisitResult visitValues(ClientCheckList& owner, pp::ValueVisitor& visitor);

}  // namespace game::attention
