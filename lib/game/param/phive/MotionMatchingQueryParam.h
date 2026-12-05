#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingQueryParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getTrajectoryCostWeight();
    float& getPoseCostWeight();

    unsigned char mReserved00[0x88];
    float mPoseCostWeight;
    float mTrajectoryCostWeight;
    unsigned char mTrajectoryCostWeightOverride;
    unsigned char mReserved91[0x1];
    unsigned char mPoseCostWeightOverride;
};

}  // namespace phive
