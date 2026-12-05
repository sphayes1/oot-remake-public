#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionDynamicActorContainerHave {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getCheckHaveItem();
};

}  // namespace game::bsa
