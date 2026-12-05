#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_RailMoveToDefault {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsOneWay();
    bool& getUseRailEndPointSpecialAction();
};

}  // namespace game::bsa
