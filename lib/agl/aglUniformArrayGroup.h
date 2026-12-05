#pragma once

#include <stdint.h>
#include <stddef.h>

namespace sead { class Heap; }

namespace agl {

class ArrayUniformBlock {
public:
    virtual ~ArrayUniformBlock();
    virtual void bind();
    virtual unsigned size() const;
    virtual unsigned stride() const;
    virtual unsigned alignment() const;

    void reserveFields(int count, sead::Heap* heap);
    void appendField(unsigned type, unsigned count, size_t size, size_t alignment);
    void allocateBuffer(sead::Heap* heap, unsigned count, unsigned mode);

    void* mappedData() const {
        auto* data = mData;
        alignment();
        alignment();
        return data;
    }

private:
    uint64_t mState[2];
    void* mData;
    uint8_t mBufferState[0x68];
};
static_assert(sizeof(ArrayUniformBlock) == 0x88);

class UniformArrayGroup {
public:
    bool initialize(int count, sead::Heap* heap);

private:
    struct Header { uint32_t words[8]; };
    struct HeaderBlock : ArrayUniformBlock {
        Header* data;
        bool initializeHeader(sead::Heap* heap);
    };
    struct Entry { uint32_t words[2]; };
    struct Array {
        ArrayUniformBlock block;
        uint64_t state;
        Entry* entries;
        int count;
        bool initialize(int length, sead::Heap* heap);
        void clear();
    };
    static_assert(sizeof(Array) == 0xa0);

    uint64_t mState;
    HeaderBlock mHeader;
    uint8_t mHeaderState[0x28];
    Array mArrays[3];
};

}  // namespace agl
