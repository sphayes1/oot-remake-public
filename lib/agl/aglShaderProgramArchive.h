#pragma once

#include <stdint.h>

#include "sead/prim/seadSafeString.h"

namespace sead { struct Heap; }

namespace agl {

class ShaderProgram {
public:
    struct Slot {
        uint64_t state;
        const char* name;
    };

    struct Slots {
        uint32_t count;
        Slot* entries;
    };

private:
    uint8_t mState[0x48];
    Slots mUniformBlocks;
    uint8_t mUniformBindings[0x10];
    Slots mSamplers;
    uint8_t mOtherBindings[0xf8];
};
static_assert(sizeof(ShaderProgram) == 0x170);

class ShaderProgramArchive {
public:
    int findProgramIndex(const sead::SafeString& name);
    void configureLocalDepthShadows(sead::Heap* heap);
    void configureSceneAnalysis(sead::Heap* heap);
    void configurePaintingFilters(sead::Heap* heap);
    void configureFoliage(sead::Heap* heap);
    void configureShadowPrePass(sead::Heap* heap);
    void configureVolumeFog(sead::Heap* heap);
    void configureFluidSimulation(sead::Heap* heap);

private:
    ShaderProgram& requiredProgram(const sead::SafeString& name) {
        const int index = findProgramIndex(name);
        return mPrograms[index];
    }

    ShaderProgram* findProgram(const sead::SafeString& name) {
        const int index = findProgramIndex(name);
        if (__builtin_expect(index < 0, 0))
            return nullptr;
        const unsigned count = mProgramCount;
        auto* programs = mPrograms;
        const unsigned slot = static_cast<unsigned>(index);
        return slot < count ? programs + slot : nullptr;
    }

    ShaderProgram* findAvailableProgram(const sead::SafeString& name) {
        const int index = findProgramIndex(name);
        if (index < 0)
            return nullptr;
        const bool inRange = static_cast<unsigned>(index) < mProgramCount;
        const bool hasStorage = mPrograms != nullptr;
        return (inRange & hasStorage) ? &mPrograms[static_cast<unsigned>(index)] : nullptr;
    }

    unsigned char mArchiveState[0x30];
    uint32_t mProgramCount;
    ShaderProgram* mPrograms;
};

}  // namespace agl
