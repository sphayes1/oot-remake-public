#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBConditionPathfindingStateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3a];
    bool mCanStartFindingPathHere;
    bool mIsRequestingPath;
    bool mIsStateGoalReached;
    bool mIsStateInUserEdge;
    bool mIsStateNone;
    bool mIsStatePathFailed;
    bool mIsStatePathSucceeded;
    unsigned char mIsRequestingPathOverride;
    unsigned char mIsStateNoneOverride;
    unsigned char mIsStatePathSucceededOverride;
    unsigned char mIsStateGoalReachedOverride;
    unsigned char mIsStatePathFailedOverride;
    unsigned char mIsStateInUserEdgeOverride;
    unsigned char mCanStartFindingPathHereOverride;
};

}  // namespace phive
