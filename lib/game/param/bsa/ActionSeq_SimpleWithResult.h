#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_SimpleWithResultResultModeValue;

class ActionSeq_SimpleWithResult {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeq_SimpleWithResultResultModeValue& getResultMode();
};

}  // namespace game::bsa
