#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class ShieldParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getReflectionLevel();
};

}  // namespace game::component
