#pragma once

#include "sead/container/seadFixedNodePoolAlloc.h"

#include <stddef.h>
#include <stdint.h>

namespace sead {
class Heap;
}

namespace game {

struct alignas(8) VirtualActorSlot {
    int32_t nextFree;
    uint8_t actorData[0x4c];
};

struct VirtualActorIndexRecord {
    void* actor;
    uint64_t index;
};

struct VirtualActorIndex {
    int32_t capacity;
    VirtualActorIndexRecord* records;
    void* first;
    void* last;
    sead::Heap* heap;

    void allocate(sead::Heap* requestedHeap);
};

struct VirtualActorStorage {
    static constexpr int SlotCount = 64;

    uint8_t reserved00[0x38];
    VirtualActorSlot* slots;
    uint64_t slotState;
    uint8_t reserved48[0x18];
    VirtualActorIndex indices[2];
    uint32_t flags;
    uint8_t reservedB4[8];
    int32_t registryKeyIndex;
    sead::FixedNodePoolAlloc<8, 32> nodePool;

    void initialize(const void* arguments, sead::Heap* heap);
};

static_assert(sizeof(VirtualActorSlot) == 0x50);
static_assert(sizeof(VirtualActorIndexRecord) == 0x10);
static_assert(sizeof(VirtualActorIndex) == 0x28);
static_assert(offsetof(VirtualActorStorage, slots) == 0x38);
static_assert(offsetof(VirtualActorStorage, slotState) == 0x40);
static_assert(offsetof(VirtualActorStorage, indices) == 0x60);
static_assert(offsetof(VirtualActorStorage, flags) == 0xb0);
static_assert(offsetof(VirtualActorStorage, registryKeyIndex) == 0xbc);
static_assert(offsetof(VirtualActorStorage, nodePool) == 0xc0);

}  // namespace game
