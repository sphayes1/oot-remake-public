#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_Alerted {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSuccessTime();
    float& getUIProgressStartTime();
};

}  // namespace game::bsa
