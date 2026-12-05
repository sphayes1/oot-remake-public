#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

class GameParameterBase {
protected:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace engine::actor
