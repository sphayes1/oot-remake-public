#pragma once

#include <stdint.h>

namespace sead {
class Heap;
}  // namespace sead

namespace nn::os {
uint64_t GetTlsValue(uint32_t slot);
}  // namespace nn::os

namespace engine {

struct TlsSlotOwner {
    uint8_t pad[0x48];
    uint32_t mSlot;
};

extern TlsSlotOwner** g_tls_owner_ref;

class HeapMgr {
public:
    sead::Heap* getCurrentHeap() const;

private:
    uint8_t mPad00[8];
    sead::Heap* mDefaultHeap;
};

}  // namespace engine
