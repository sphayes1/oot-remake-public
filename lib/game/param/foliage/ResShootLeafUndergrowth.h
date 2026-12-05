#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResShootLeafUndergrowth {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mShootLeaf;
    int mNumBone;
    int mNumFlower;
    int mNumLeaf;
    float mScaleMax;
    float mScaleMin;
    unsigned char mShootLeafOverride;
    unsigned char mScaleMinOverride;
    unsigned char mScaleMaxOverride;
    unsigned char mNumBoneOverride;
    unsigned char mNumLeafOverride;
    unsigned char mNumFlowerOverride;
};

}  // namespace game::foliage
