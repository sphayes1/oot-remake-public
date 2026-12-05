#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

class NaviMgrGlobalParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getIntervalTime();
};

}  // namespace game::navi
