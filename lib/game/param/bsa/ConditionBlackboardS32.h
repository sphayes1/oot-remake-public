#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionBlackboardS32 {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKey();
    int& getValue();
};

}  // namespace game::bsa
