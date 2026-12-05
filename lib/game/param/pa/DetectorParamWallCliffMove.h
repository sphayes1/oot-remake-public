#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamWallCliffMove {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    float mCliffHight;
    float mFrontLenagth;
    float mSideLength;
    unsigned char mFrontLenagthOverride;
    unsigned char mSideLengthOverride;
    unsigned char mCliffHightOverride;
};

}  // namespace game::pa
