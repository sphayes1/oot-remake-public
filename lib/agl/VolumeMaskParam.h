#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class VolumeMaskParamFields : public VolumeMaskParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    int mShadowmapReduceLevel;
    bool mDepthConvolveMax;
    bool mEnable;
    bool mShadowConvolveMax;
    bool mUseRaymarch;
    unsigned char mEnableOverride;
    unsigned char mShadowmapReduceLevelOverride;
    unsigned char mDepthConvolveMaxOverride;
    unsigned char mShadowConvolveMaxOverride;
    unsigned char mUseRaymarchOverride;
};

}  // namespace agl
