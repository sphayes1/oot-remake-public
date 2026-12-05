#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class FogParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    pp::Color4f mColor;
    float mDamp;
    sead::Vector3f mDirection;
    float mEnd;
    float mStart;
    unsigned char mStartOverride;
    unsigned char mEndOverride;
    unsigned char mDampOverride;
    unsigned char mColorOverride;
    unsigned char mDirectionOverride;
};

}  // namespace agl
