#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" void func_80ee8bf0(void* pool, int32_t capacity, void* endPtr) noexcept;

namespace game {

template <size_t NodeSize>
struct SlabNodeExt {
    SlabNodeExt* mNext;
    uint8_t mPayload[NodeSize - sizeof(SlabNodeExt*)];
};

template <size_t NodeSize, int32_t Capacity>
class FixedSlabPoolExt {
public:
    void initialize();

private:
    uint64_t mPad00[2];
    SlabNodeExt<NodeSize>* mHead;
    SlabNodeExt<NodeSize>* mFreeHead;
    SlabNodeExt<NodeSize> mNodes[Capacity];
};

}  // namespace game
