#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class SweepOutParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSweepOutAndEndKeyOnCancelSleep();
    unsigned int& getSweepOutAndEndKeyOnCancelSleepHash();

    unsigned char mReserved00[0x38];
    sead::SafeString mSweepOutAndEndKeyOnCancelSleep;
    unsigned int mSweepOutAndEndKeyOnCancelSleepHash;
    unsigned char mReserved44[0x3c];
    unsigned char mSweepOutAndEndKeyOnCancelSleepOverride;
};

}  // namespace game::component
