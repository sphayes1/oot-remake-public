#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamBool {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getInitVal();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mInitVal;
    unsigned char mInitValOverride;
};

}  // namespace engine::component
