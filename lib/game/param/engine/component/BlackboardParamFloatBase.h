#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamFloatBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getInitVal();
};

}  // namespace engine::component
