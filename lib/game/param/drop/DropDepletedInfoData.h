#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropDepletedInfoData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getAddProbability();
    int& getBadLuckValueMedian();
    int& getBadLuckValueUpperAndLowerLimit();

    unsigned char mReserved00[0x60];
    int mAddProbability;
    int mBadLuckValueMedian;
    int mBadLuckValueUpperAndLowerLimit;
    unsigned char mReserved6c[0x1];
    unsigned char mAddProbabilityOverride;
    unsigned char mBadLuckValueMedianOverride;
    unsigned char mBadLuckValueUpperAndLowerLimitOverride;
};

}  // namespace game::drop
