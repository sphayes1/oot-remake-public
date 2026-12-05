#pragma once

#include "agl/aglShaderProgramArchive.h"

namespace agl {

class AmbientOcclusionArchive {
public:
    void configureAmbientOcclusion(sead::Heap* heap);

private:
    int findProgramIndex(const sead::SafeString& name);

    unsigned char mArchiveState[0x30];
    unsigned int mProgramCount;
    ShaderProgram* mPrograms;
};
}  // namespace agl
