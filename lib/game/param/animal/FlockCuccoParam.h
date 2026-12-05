#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class FlockCuccoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAliveTime;
    float mSleepTimeHitWall;
    float mTerrorRadius;
    unsigned char mAliveTimeOverride;
    unsigned char mSleepTimeHitWallOverride;
    unsigned char mTerrorRadiusOverride;
};

}  // namespace game::animal
