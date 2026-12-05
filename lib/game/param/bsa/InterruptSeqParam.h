#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class InterruptSeqParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getInterruptSeqAinPath();
};

}  // namespace game::bsa
