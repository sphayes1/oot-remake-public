#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class ModuleInitializeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xb8];
    sead::SafeString mTextureUserDataList;
    unsigned int mTexatureHandleNum;
    unsigned int mTextureCacheRejectionThreshold;
    unsigned int mTextureCompactionJobNum;
    unsigned char mTexatureHandleNumOverride;
    unsigned char mTextureCompactionJobNumOverride;
    unsigned char mTextureCacheRejectionThresholdOverride;
    unsigned char mReservedcf[0x4];
    unsigned char mTextureUserDataListOverride;
};

}  // namespace game::gfx
