#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class SchedulerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mCustomSchedulerAin;
    unsigned char mReserved68[0x38];
    sead::SafeString mInterruptSeqParam;
    sead::SafeString mMovementControlSeqParam;
    bool mUseCustomScheduler;
    unsigned char mInterruptSeqParamOverride;
    unsigned char mReservedb2[0x1];
    unsigned char mMovementControlSeqParamOverride;
    unsigned char mReservedb4[0x1];
    unsigned char mUseCustomSchedulerOverride;
    unsigned char mCustomSchedulerAinOverride;
};

}  // namespace game::bsa
