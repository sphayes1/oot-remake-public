#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionAIScheduleState {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mIsArrived;
    bool mIsArrivedTransformFixed;
    bool mIsForceArrived;
    bool mIsInRatePos;
    bool mIsMoving;
    unsigned char mIsMovingOverride;
    unsigned char mIsArrivedOverride;
    unsigned char mIsForceArrivedOverride;
    unsigned char mIsInRatePosOverride;
    unsigned char mIsArrivedTransformFixedOverride;
};

}  // namespace game::bsa
