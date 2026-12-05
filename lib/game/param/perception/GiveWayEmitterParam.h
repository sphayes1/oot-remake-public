#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class GiveWayEmitterParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    unsigned int& getPriority();
};

}  // namespace game::perception
