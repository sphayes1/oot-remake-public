#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class GSysSystemTaskCreateParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mDebugPrimitiveMgrEntryNumShape;
    int mDynamicUniformBlockNum;
    unsigned int mMemBlockMinimumSize;
    bool mEnableFloatFrameBuffer;
    unsigned char mDynamicUniformBlockNumOverride;
    unsigned char mMemBlockMinimumSizeOverride;
    unsigned char mEnableFloatFrameBufferOverride;
    unsigned char mDebugPrimitiveMgrEntryNumShapeOverride;
};

}  // namespace game::gfx
