#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamCliffRayCast {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    int mForwardCheckSlice;
    float mForwardLength;
    float mHeight;
    int mHeightCheckSlice;
    sead::Vector3f mStartPosOffset;
    unsigned char mReserved64[0x1];
    unsigned char mForwardLengthOverride;
    unsigned char mStartPosOffsetOverride;
    unsigned char mForwardCheckSliceOverride;
    unsigned char mHeightOverride;
    unsigned char mHeightCheckSliceOverride;
};

}  // namespace game::pa
