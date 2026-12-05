#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_MoveToDefaultWithTimeOut {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getTimeOutTimeInSeconds();
};

}  // namespace game::bsa
