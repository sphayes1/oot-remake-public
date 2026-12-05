#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class PlanarReflectionParamFields : public PlanarReflectionParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector2f mBlurKernel;
    int mBlurNum;
    int mBlurType;
    pp::Color4f mColor;
    int mColorFormat;
    sead::Vector3f mDir;
    float mEnd;
    float mHeight;
    sead::Vector2f mScale;
    sead::Vector2f mScaleReduce;
    float mStart;
    unsigned char mStartOverride;
    unsigned char mEndOverride;
    unsigned char mBlurTypeOverride;
    unsigned char mBlurNumOverride;
    unsigned char mBlurKernelOverride;
    unsigned char mColorFormatOverride;
    unsigned char mColorOverride;
    unsigned char mScaleOverride;
    unsigned char mScaleReduceOverride;
    unsigned char mDirOverride;
    unsigned char mHeightOverride;
};

}  // namespace agl
