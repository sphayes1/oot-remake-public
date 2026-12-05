#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcChangeAttackInterval {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsReset();
    sead::SafeString& getChangeKey();
};

}  // namespace game::bsa
