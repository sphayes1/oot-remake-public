#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead { class Heap; }

namespace agl {

class MappedUniformRecord {
public:
    virtual ~MappedUniformRecord();
    virtual void bind();
    virtual unsigned size() const;
    virtual unsigned stride() const;
    virtual unsigned alignment() const;
    void reserveFields(int count, sead::Heap* heap);
    void appendField(unsigned type, unsigned count, size_t size = 0, size_t alignment = 1);
    void allocateBuffer(sead::Heap* heap, unsigned count, unsigned mode);
    void copyLayout(const MappedUniformRecord& source);
    void flush(unsigned index);

    template <class T>
    void write(unsigned index, T value) {
        auto* data = mData;
        // Both virtual alignment queries are observable, even for the first record.
        alignment();
        alignment();
        __builtin_memcpy(data + mLayout->fields[index].offset, &value, sizeof(value));
    }

private:
    struct Field {
        uint32_t type, offset, count;
    };
    struct Layout {
        Field* fields;
    };

    uint64_t mState;
    Layout* mLayout;
    unsigned char* mData;
    unsigned char mBufferState[0x70];
};
static_assert(sizeof(MappedUniformRecord) == 0x90);

struct UniformRecordSet {
    uint8_t state[8];
    unsigned flags;
    unsigned bufferCount;
    unsigned active;
    unsigned reserved;
    struct Blocks {
        unsigned count;
        MappedUniformRecord* records;
        bool allocate(int count, sead::Heap* heap, int alignment);
    } blocks;

    void initializeSmall(sead::Heap* heap);
    template <unsigned Capacity> void initialize(sead::Heap* heap);

    MappedUniformRecord& current() const {
        const auto slot = active;
        const auto limit = blocks.count;
        auto* base = blocks.records;
        return base[static_cast<int>(slot < limit ? slot : 0)];
    }
};

struct IndexedUniformRecordSet {
    unsigned index;
    UniformRecordSet buffers;

    void initialize(unsigned index, sead::Heap* heap);
};

class UniformFieldWriter {
public:
    void initializeFields(UniformRecordSet& set);

private:
    struct Settings {
        uint8_t state[0x30];
        unsigned capacity;
    };
    const Settings* mSettings;
};

}  // namespace agl
