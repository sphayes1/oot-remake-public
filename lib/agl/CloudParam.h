#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class CloudParamFields : public CloudParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x88];
    float mAttenuationForSky;
    float mCloudColorScale;
    int mDrawOrder;
    pp::Color4f mFogColor;
    float mFogFar;
    float mFogNear;
    int mSunOccBufSize;
    bool mIsDisableDepthTest;
    bool mIsDisableFarClip;
    bool mIsDrawReduceBuffer;
    bool mIsEnable;
    bool mIsSyncSunPosition;
    unsigned char mIsEnableOverride;
    unsigned char mIsDrawReduceBufferOverride;
    unsigned char mIsDisableFarClipOverride;
    unsigned char mIsDisableDepthTestOverride;
    unsigned char mIsSyncSunPositionOverride;
    unsigned char mDrawOrderOverride;
    unsigned char mCloudColorScaleOverride;
    unsigned char mFogColorOverride;
    unsigned char mFogNearOverride;
    unsigned char mFogFarOverride;
    unsigned char mAttenuationForSkyOverride;
    unsigned char mSunOccBufSizeOverride;
};

}  // namespace agl
