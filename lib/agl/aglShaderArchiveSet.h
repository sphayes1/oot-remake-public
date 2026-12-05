#pragma once

#include "agl/aglShaderProgramArchive.h"

namespace agl {

class ShaderArchiveSet {
public:
    void initialize(sead::Heap* heap);

private:
    unsigned char mState[0x858];
    ShaderProgramArchive mMain;
    unsigned char mArchiveTail[0x88 - sizeof(ShaderProgramArchive)];
    ShaderProgramArchive mFoliage;
};

}  // namespace agl
