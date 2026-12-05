#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class FootIKRayCastParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mDir;
    sead::Vector3f mPosOffset;
    bool mMirrorX;
    bool mMirrorZ;
    bool mUseDynamicOffset;
    unsigned char mDirOverride;
    unsigned char mPosOffsetOverride;
    unsigned char mMirrorXOverride;
    unsigned char mMirrorZOverride;
    unsigned char mUseDynamicOffsetOverride;
};

}  // namespace phive
