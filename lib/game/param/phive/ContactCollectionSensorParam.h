#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ContactCollectionSensorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x90];
    sead::SafeString mLayerHitMask;
    sead::SafeString mSortTypePoint;
    int mMaxBodySize;
    int mMaxSize;
    bool mEnableTriggerCallback;
    unsigned char mMaxSizeOverride;
    unsigned char mMaxBodySizeOverride;
    unsigned char mLayerHitMaskOverride;
    unsigned char mReservedac[0x2];
    unsigned char mSortTypePointOverride;
    unsigned char mEnableTriggerCallbackOverride;
};

}  // namespace phive
