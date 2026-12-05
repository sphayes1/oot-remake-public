#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBInterruptorTurnParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mInterruptBehaviorType;
    float mInterruptAngleDeg;
    bool mIsStopOnly;
    unsigned char mInterruptAngleDegOverride;
    unsigned char mIsStopOnlyOverride;
    unsigned char mInterruptBehaviorTypeOverride;
};

}  // namespace phive
