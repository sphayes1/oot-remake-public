#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class MemoryRef {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    unsigned int& getLimit();
};

}  // namespace game::component
