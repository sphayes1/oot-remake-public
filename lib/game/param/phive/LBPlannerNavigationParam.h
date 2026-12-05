#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBPlannerNavigationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDesiredSpeed;
    float mRepathDistance;
    float mRequestPathCheckCycle;
    float mStopDistanceWhilePathfinding;
    bool mIsMoveAfterGoalReached;
    bool mIsMoveWhilePathfinding;
    unsigned char mDesiredSpeedOverride;
    unsigned char mRequestPathCheckCycleOverride;
    unsigned char mRepathDistanceOverride;
    unsigned char mIsMoveWhilePathfindingOverride;
    unsigned char mStopDistanceWhilePathfindingOverride;
    unsigned char mIsMoveAfterGoalReachedOverride;
};

}  // namespace phive
