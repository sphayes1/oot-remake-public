#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HelperBonePoseDriverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::Vector3f mAimAxis;
    int mBaseBoneNameId;
    sead::Vector3f mBaseTranslate;
    int mBoneNameId;
    sead::Vector3f mUpAxis;
    unsigned char mBoneNameIdOverride;
    unsigned char mBaseTranslateOverride;
    unsigned char mReserved8e[0x1];
    unsigned char mAimAxisOverride;
    unsigned char mUpAxisOverride;
    unsigned char mBaseBoneNameIdOverride;
};

}  // namespace phive
