#include "game/gameVirtualActorStorage.h"

namespace game {

struct VirtualActorRegistryKey;
extern "C" const VirtualActorRegistryKey virtualActorRegistryKey;
extern "C" int findVirtualActorRegistryKey(const VirtualActorRegistryKey* key);

void VirtualActorStorage::initialize(const void*, sead::Heap* heap) {
    if (!slots) {
        auto* buffer = static_cast<VirtualActorSlot*>(sead_heap_try_alloc_8005ea70(
            heap, SlotCount * sizeof(VirtualActorSlot), alignof(VirtualActorSlot), false));
        if (buffer) {
            slots = buffer;
            slotState = 0;
            for (int i = 0; i < SlotCount - 1; ++i)
                buffer[i].nextFree = i + 1;
            buffer[SlotCount - 1].nextFree = -1;
        }
    }

    auto initializeIndex = [heap](VirtualActorIndex& index) {
        if (heap && !index.records) {
            index.allocate(heap);
            index.heap = heap;
        }
    };
    initializeIndex(indices[0]);
    initializeIndex(indices[1]);

    if (!nodePool.mEndPtr)
        sead::allocFixedNodePoolNodes(&nodePool, heap);

    flags |= 0x9;
    registryKeyIndex = findVirtualActorRegistryKey(&virtualActorRegistryKey);
}

}  // namespace game
