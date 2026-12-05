#pragma once

#include "pp/ppParamVisitor.h"

namespace game::liftable {

class AdditionalLiftablePositions {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mOffsetBaseBoneName;
    sead::Vector3f mLiftPosOffset;
    sead::Vector3f mLiftRotateOffset;
    sead::Vector3f mPutPosOffset;
    sead::Vector3f mPutRotateOffset;
    sead::Vector3f mRotateCenterPosOffset;
    bool mIsChaseRotateOffset;
    bool mIsNeedUpdateBindMtxInLifting;
    unsigned char mIsChaseRotateOffsetOverride;
    unsigned char mIsNeedUpdateBindMtxInLiftingOverride;
    unsigned char mOffsetBaseBoneNameOverride;
    unsigned char mRotateCenterPosOffsetOverride;
    unsigned char mLiftPosOffsetOverride;
    unsigned char mLiftRotateOffsetOverride;
    unsigned char mPutPosOffsetOverride;
    unsigned char mPutRotateOffsetOverride;
};

}  // namespace game::liftable
