#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionGeneralCounter {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKey();
    bool& getIsEnded();
};

}  // namespace game::bsa
