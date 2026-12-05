#pragma once

#include "pp/ppParamVisitor.h"

namespace game::fish {

enum class FishSituationParamWanderWanderMoveActionValue : int;

class FishSituationParamWander {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    FishSituationParamWanderWanderMoveActionValue mWanderMoveAction;
    float mWanderMoveBaseTime;
    float mWanderMoveRandomOfsTime;
    float mWanderMoveUpRangeRadius;
    float mWanderWaitBaseTime;
    float mWanderWaitRandomOfsTime;
    unsigned char mWanderMoveActionOverride;
    unsigned char mWanderWaitBaseTimeOverride;
    unsigned char mWanderWaitRandomOfsTimeOverride;
    unsigned char mWanderMoveBaseTimeOverride;
    unsigned char mWanderMoveRandomOfsTimeOverride;
    unsigned char mWanderMoveUpRangeRadiusOverride;
};

}  // namespace game::fish
