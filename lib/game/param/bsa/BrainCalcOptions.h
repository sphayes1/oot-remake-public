#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class BrainCalcOptions {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsCalcDuringInterrupt();
    bool& getIsAllowCalcSkipForLOD();

    unsigned char mReserved00[0x38];
    bool mIsAllowCalcSkipForLOD;
    bool mIsCalcDuringInterrupt;
    unsigned char mIsCalcDuringInterruptOverride;
    unsigned char mIsAllowCalcSkipForLODOverride;
};

}  // namespace game::bsa
