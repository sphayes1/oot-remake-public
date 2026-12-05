#include "agl/aglUniformBlockLayouts.h"

namespace agl {

template<unsigned Capacity, unsigned RecordSize, void (UniformBlockPair::Writer::*Write)(UniformBlockPair&)>
inline __attribute__((always_inline)) void UniformBlockPair::initialize(sead::Heap* heap) {
    mCapacity = Capacity;
    mFlags |= 3;
    mCount = 2;
    mActive = 0;
    mBlocks.allocate(2, heap, 8);
    if (mCount) {
        auto& first = mBlocks.entries[0];
        first.reserveFields(13, heap);
        for (int axis = 0; axis < 3; ++axis) {
            first.appendField(20, 1, 12, 4);
            first.appendField(2, 1);
        }
        for (int i = 0; i < 4; ++i)
            first.appendField(2, 1);
        first.appendField(2, Capacity);
        first.appendField(2, Capacity);
        first.appendField(20, mCapacity, RecordSize, 4);
        first.allocateBuffer(heap, 1, 1);
        for (unsigned i = 1; i < mCount; ++i) {
            auto* base = mBlocks.entries;
            auto& block = base[static_cast<int>(i < mBlocks.size ? i : 0)];
            block.copyLayout(*base);
            block.allocateBuffer(heap, 1, 1);
        }
    }

    Writer writer{this};
    (writer.*Write)(*this);
    if (mCount >= 2) {
        mActive = 1 - mActive;
        (writer.*Write)(*this);
    }
}

void UniformBlockPair::initializeLargeRecords(sead::Heap* heap) {
    initialize<0x5000, 0x40, &Writer::writeLargeRecords>(heap);
}

void UniformBlockPair::initializeSmallRecords(sead::Heap* heap) {
    initialize<0xa000, 0x30, &Writer::writeSmallRecords>(heap);
}

void UniformLayoutBlock::initializeLayout(sead::Heap* heap) {
    reserveFields(26, heap);
    appendField(0x14, 1, 0xe0, 16);
    appendField(0x14, 1, 0x40, 16);
    appendField(0x14, 1, 0x20, 16);
    appendField(8, 1);
    appendField(0x14, 1, 0xe0, 16);
    appendField(8, 6);
    appendField(8, 1);
    appendField(8, 16);
    appendField(8, 1);
    appendField(4, 1);
    appendField(4, 1);
    appendField(8, 4);
    appendField(8, 1);
    appendField(8, 1);
    appendField(5, 1);
    appendField(6, 1);
    appendField(8, 1);
    appendField(8, 0x34);
    appendField(0x14, 1, 0x40, 16);
    appendField(0x14, 1, 0x160, 16);
    appendField(0x14, 1, 0x20, 16);
    appendField(0x14, 1, 0x90, 16);
    appendField(0x14, 1, 0x240, 16);
    appendField(0x14, 1, 0x2420, 16);
    appendField(0x14, 1, 16, 16);
    appendField(0x14, 1, 0x4b0, 16);
}

}  // namespace agl
