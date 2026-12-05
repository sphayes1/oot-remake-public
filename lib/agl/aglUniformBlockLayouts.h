#pragma once

#include "agl/aglUniformBlock.h"

namespace sead { class Heap; }

namespace agl {

class UniformLayoutBlock : public UniformBlock {
public:
    void initializeLayout(sead::Heap* heap);
    void reserveFields(int count, sead::Heap* heap);
    void appendField(unsigned type, unsigned count, size_t size = 0, size_t alignment = 1);
    void allocateBuffer(sead::Heap* heap, unsigned count, unsigned mode);
    void copyLayout(const UniformLayoutBlock& source);
};

class UniformBlockPair {
public:
    void initializeLargeRecords(sead::Heap* heap);
    void initializeSmallRecords(sead::Heap* heap);

private:
    struct Entry : UniformLayoutBlock {
        uint64_t state;
    };
    static_assert(sizeof(Entry) == 0x90);

    struct Blocks {
        unsigned size;
        Entry* entries;
        bool allocate(int count, sead::Heap* heap, int alignment);
    };
    struct Writer {
        UniformBlockPair* owner;
        void writeLargeRecords(UniformBlockPair& pair);
        void writeSmallRecords(UniformBlockPair& pair);
    };

    template<unsigned Capacity, unsigned RecordSize, void (Writer::*Write)(UniformBlockPair&)>
    void initialize(sead::Heap* heap);

    uint8_t mPrefix[8];
    unsigned mFlags;
    unsigned mCount;
    unsigned mActive;
    Blocks mBlocks;
    uint8_t mReserved[8];
    unsigned mCapacity;
};

}  // namespace agl
