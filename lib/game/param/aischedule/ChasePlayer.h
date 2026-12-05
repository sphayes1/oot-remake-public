#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

enum class __attribute__((visibility("hidden"))) ChasePlayerStartChaseRangeValue : int;

class ChasePlayer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mChaseEventName;
    sead::SafeString mTalkEventName;
    ChasePlayerStartChaseRangeValue mDistance;
    ChasePlayerStartChaseRangeValue mRequestInterval;
    ChasePlayerStartChaseRangeValue mStartChaseRange;
    bool mIsAlwaysLaunchSubEvent;
    bool mIsUseStartChaseRange;
    unsigned char mChaseEventNameOverride;
    unsigned char mTalkEventNameOverride;
    unsigned char mIsUseStartChaseRangeOverride;
    unsigned char mStartChaseRangeOverride;
    unsigned char mRequestIntervalOverride;
    unsigned char mDistanceOverride;
    unsigned char mIsAlwaysLaunchSubEventOverride;
};

}  // namespace game::aischedule
