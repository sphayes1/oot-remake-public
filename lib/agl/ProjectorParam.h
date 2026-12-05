#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ProjectorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    float mAspect;
    float mFar;
    float mFovy;
    float mHeight;
    float mNear;
    int mProjType;
    sead::Vector3f mViewAt;
    sead::Vector3f mViewPos;
    sead::Vector3f mViewUp;
    unsigned char mProjTypeOverride;
    unsigned char mViewPosOverride;
    unsigned char mViewAtOverride;
    unsigned char mViewUpOverride;
    unsigned char mNearOverride;
    unsigned char mFarOverride;
    unsigned char mAspectOverride;
    unsigned char mFovyOverride;
    unsigned char mHeightOverride;
};

}  // namespace agl
