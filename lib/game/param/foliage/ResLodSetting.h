#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResLodSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDist_LowTree;
    float mDist_LowTreeShadow;
    float mDist_LowTreeShootLeaf;
    float mDist_Ornament;
    float mDist_Undergrowth0;
    float mDist_Undergrowth1;
    float mRange_LowTree01;
    float mRange_LowTree12;
    float mTurf_1PolyLen;
    unsigned char mDist_Undergrowth0Override;
    unsigned char mDist_Undergrowth1Override;
    unsigned char mDist_OrnamentOverride;
    unsigned char mDist_LowTreeShootLeafOverride;
    unsigned char mDist_LowTreeShadowOverride;
    unsigned char mDist_LowTreeOverride;
    unsigned char mRange_LowTree01Override;
    unsigned char mRange_LowTree12Override;
    unsigned char mTurf_1PolyLenOverride;
};

}  // namespace game::foliage
