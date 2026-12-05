#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

class DifficultyRangeParameter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mFarHorizontalDist;
    float mFarVerticalDist;
    float mNearHorizontalDist;
    float mNearVerticalDist;
    unsigned char mNearHorizontalDistOverride;
    unsigned char mNearVerticalDistOverride;
    unsigned char mFarHorizontalDistOverride;
    unsigned char mFarVerticalDistOverride;
};

}  // namespace game::gamebalance
