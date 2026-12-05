#pragma once

#include "agl/aglShaderProgramArchive.h"

namespace agl {

class RenderPassArchive {
public:
    void configureProbeMasks(sead::Heap* heap);
    void configureShadingRate(sead::Heap* heap);

private:
    int findProgramIndex(const sead::SafeString& name);
    ShaderProgram* findProgram(const sead::SafeString& name);

    unsigned char mArchiveState[0x30];
    unsigned mProgramCount;
    ShaderProgram* mPrograms;
};

}  // namespace agl
