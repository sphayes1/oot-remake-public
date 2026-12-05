#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class VeryCloseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    float mEndDistance_Adult;
    float mEndDistance_Child;
    float mStartDistance_Adult;
    float mStartDistance_Child;
    float mTurnStartWaitTime;
    unsigned char mStartDistance_ChildOverride;
    unsigned char mStartDistance_AdultOverride;
    unsigned char mEndDistance_ChildOverride;
    unsigned char mEndDistance_AdultOverride;
    unsigned char mReserved58[0x1];
    unsigned char mTurnStartWaitTimeOverride;
};

}  // namespace game::npc
