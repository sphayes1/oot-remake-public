#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamIntBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getInitVal();
};

}  // namespace engine::component
