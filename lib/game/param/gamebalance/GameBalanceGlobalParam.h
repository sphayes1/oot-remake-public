#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

class GameBalanceGlobalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    float mForbidAfterCliffClimbedTime;
    float mFramesConsiderNotAttackedRecent;
    float mMainEventGlobalIntarval;
    int mMaxNumAttackerCameraOutside;
    float mMinAtkIntervalFramesOnForbid;
    float mMinAtkIntervalFramesPlay;
    unsigned char mMaxNumAttackerCameraOutsideOverride;
    unsigned char mMinAtkIntervalFramesOnForbidOverride;
    unsigned char mMinAtkIntervalFramesPlayOverride;
    unsigned char mFramesConsiderNotAttackedRecentOverride;
    unsigned char mReserved7c[0x1];
    unsigned char mForbidAfterCliffClimbedTimeOverride;
    unsigned char mMainEventGlobalIntarvalOverride;
};

}  // namespace game::gamebalance
