#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class HeightMapParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mFtxbName;
    unsigned char mReserved40[0x28];
    sead::Vector3f mBoundingBoxMax;
    sead::Vector3f mBoundingBoxMin;
    float mSizePerTexel;
    unsigned char mBoundingBoxMinOverride;
    unsigned char mBoundingBoxMaxOverride;
    unsigned char mReserved86[0x1];
    unsigned char mSizePerTexelOverride;
    unsigned char mFtxbNameOverride;
};

}  // namespace game::gfx
