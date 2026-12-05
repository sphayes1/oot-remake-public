#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ContactCollectionEntityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x90];
    sead::SafeString mLayerHitMask;
    int mMaxBodySize;
    int mMaxSize;
    unsigned char mMaxSizeOverride;
    unsigned char mMaxBodySizeOverride;
    unsigned char mLayerHitMaskOverride;
};

}  // namespace phive
