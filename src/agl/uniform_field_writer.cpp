#include "agl/aglUniformFieldWriter.h"

namespace agl {

template <unsigned Capacity>
[[gnu::always_inline]] inline void UniformRecordSet::initialize(sead::Heap* heap) {
    flags |= 3;
    bufferCount = 2;
    active = 0;
    blocks.allocate(2, heap, 8);
    if (bufferCount) {
        auto& first = blocks.records[0];
        first.reserveFields(3, heap);
        first.appendField(20, 1, 12, 4);
        first.appendField(2, 1);
        first.appendField(20, Capacity, 0x30, 4);
        first.allocateBuffer(heap, 1, 1);
        for (unsigned i = 1; i < bufferCount; ++i) {
            auto* base = blocks.records;
            auto& record = base[static_cast<int>(i < blocks.count ? i : 0)];
            record.copyLayout(*base);
            record.allocateBuffer(heap, 1, 1);
        }
    }
    auto clear = [this]() __attribute__((always_inline)) {
        auto& record = current();
        record.write(0, uint64_t{0});
        record.write(1, uint32_t{0});
        current().flush(0);
    };
    clear();
    if (bufferCount >= 2) {
        active = 1 - active;
        clear();
    }
}

void UniformRecordSet::initializeSmall(sead::Heap* heap) {
    initialize<0x5000>(heap);
}

void IndexedUniformRecordSet::initialize(unsigned slot, sead::Heap* heap) {
    index = slot;
    buffers.initialize<0x21c00>(heap);
}

void UniformFieldWriter::initializeFields(UniformRecordSet& set) {
    const auto* settings = mSettings;
    auto& record = set.current();
    for (unsigned i = 0; i < 10; i += 2) {
        record.write(i, uint64_t{0});
        record.write(i + 1, uint32_t{0});
    }
    record.write(10, settings->capacity);
    record.write(11, uint32_t{0});
    set.current().flush(0);
}

}  // namespace agl

