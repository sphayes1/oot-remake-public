#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class SharkParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mForwardBaseCount;
    int mForwardRandomCount;
    int mWaitBaseCountBeforeForward;
    int mWaitRandomCountBeforeForward;
    unsigned char mWaitBaseCountBeforeForwardOverride;
    unsigned char mWaitRandomCountBeforeForwardOverride;
    unsigned char mForwardBaseCountOverride;
    unsigned char mForwardRandomCountOverride;
};

}  // namespace game::animal
