#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class AgonyStoneLengthParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mFarDistance;
    float mFarHeightLimit;
    float mHeightLimit;
    float mNearDistance;
    unsigned char mNearDistanceOverride;
    unsigned char mFarDistanceOverride;
    unsigned char mHeightLimitOverride;
    unsigned char mFarHeightLimitOverride;
};

}  // namespace game::actor
