#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HelperBonePoseDrivenParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x70];
    sead::SafeString mBoneName;
    unsigned char mReserved78[0x38];
    sead::Vector3f mAimAxis;
    int mBaseBoneNameId;
    sead::Vector3f mBaseTranslate;
    int mBoneNameId;
    sead::Vector3f mUpAxis;
    bool mUseRotatedTranslate;
    unsigned char mBoneNameIdOverride;
    unsigned char mBoneNameOverride;
    unsigned char mBaseTranslateOverride;
    unsigned char mReservede0[0x1];
    unsigned char mAimAxisOverride;
    unsigned char mUpAxisOverride;
    unsigned char mUseRotatedTranslateOverride;
    unsigned char mBaseBoneNameIdOverride;
};

}  // namespace phive
