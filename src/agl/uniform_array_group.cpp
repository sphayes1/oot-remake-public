#include "agl/aglUniformArrayGroup.h"

namespace agl {

inline bool UniformArrayGroup::Array::initialize(int length, sead::Heap* heap) {
    block.reserveFields(1, heap);
    block.appendField(20, length, sizeof(Entry), alignof(Entry));
    block.allocateBuffer(heap, 1, 1);
    count = length;
    entries = static_cast<Entry*>(block.mappedData());
    return entries != nullptr;
}

inline void UniformArrayGroup::Array::clear() {
    for (int i = 0; i < count; ++i)
        entries[i] = {};
}

bool UniformArrayGroup::initialize(int count, sead::Heap* heap) {
    for (auto& array : mArrays) {
        if (!array.initialize(count, heap)) [[unlikely]]
            return false;
        array.clear();
    }
    if (!mHeader.initializeHeader(heap)) [[unlikely]]
        return false;
    *mHeader.data = {};
    return true;
}

}  // namespace agl
