#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcChangeToOverrideAffiliationParameter {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsEnable();
    sead::SafeString& getKey();
};

}  // namespace game::bsa
