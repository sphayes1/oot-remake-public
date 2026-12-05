#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class DLSSParamFields : public DLSSParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mMethod;
    unsigned int mPreset;
    unsigned int mViewEnableMask;
    bool mEnable;
    bool mIsAutoExposure;
    bool mIsHdr;
    bool mJitteredMv;
    unsigned char mEnableOverride;
    unsigned char mJitteredMvOverride;
    unsigned char mIsHdrOverride;
    unsigned char mIsAutoExposureOverride;
    unsigned char mViewEnableMaskOverride;
    unsigned char mMethodOverride;
    unsigned char mPresetOverride;
};

}  // namespace agl
