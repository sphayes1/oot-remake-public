#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorForwardAroundCornerEachStateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mCeilingAngleDegree;
    float mCliffAngleDegree;
    float mGroundAngleDiffDegree;
    float mWallAngleDegree;
    unsigned char mCeilingAngleDegreeOverride;
    unsigned char mWallAngleDegreeOverride;
    unsigned char mGroundAngleDiffDegreeOverride;
    unsigned char mCliffAngleDegreeOverride;
};

}  // namespace game::pa
