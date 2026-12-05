#pragma once

namespace game {

struct ManagedHandleItem {
    void* owner;
};

struct ManagedHandleSlot {
    ManagedHandleItem* item;
    unsigned long long tag;
};

using ManagedItemDestroyFn = void (*)(void*);
using ManagedBufferFreeFn = void (*)(void*, void*);

extern "C" {
void game_managed_item_destroy(void* item);
void game_managed_buffer_free(void* buf, void* heap);
}

template <typename SlotT>
class ManagedHandleBuffer {
public:
    void freeBuffer(void* heap) {
        if (!mBuffer) {
            return;
        }
        for (int i = mCapacity - 1; i >= 0; --i) {
            SlotT& slot = mBuffer[i];
            if (slot.item) [[likely]] {
                game_managed_item_destroy(slot.item);
                if (slot.item) [[likely]] {
                    slot.item->owner = nullptr;
                    slot.item = nullptr;
                }
            }
        }
        game_managed_buffer_free(mBuffer, heap);
        mBuffer = nullptr;
        mCapacity = 0;
    }

private:
    int mCapacity;
    SlotT* mBuffer;
};

class ManagedHandlePtrBuffer {
public:
    void freeBuffer(void* heap) {
        if (!mBuffer) {
            return;
        }
        for (int i = mCapacity - 1; i >= 0; --i) {
            ManagedHandleItem*& slot = mBuffer[i];
            if (slot) [[likely]] {
                game_managed_item_destroy(slot);
                if (slot) [[likely]] {
                    slot->owner = nullptr;
                    slot = nullptr;
                }
            }
        }
        game_managed_buffer_free(mBuffer, heap);
        mBuffer = nullptr;
        mCapacity = 0;
    }

private:
    int mCapacity;
    ManagedHandleItem** mBuffer;
};

}  // namespace game
