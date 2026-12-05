#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class UseConstraintDummyParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getUseConstraintDummyNum();
};

}  // namespace game::physics
