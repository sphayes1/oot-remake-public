#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBInterruptorEnteringUserEdgeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsFinishInUserEdge();
};

}  // namespace phive
