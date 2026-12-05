#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionLogicInputBool {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getPlugName();
    bool& getValue();
};

}  // namespace game::bsa
