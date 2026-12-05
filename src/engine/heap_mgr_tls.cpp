#include "engine/engineHeapMgr.h"

namespace engine {

sead::Heap* HeapMgr::getCurrentHeap() const {
    uintptr_t tls = nn::os::GetTlsValue((*g_tls_owner_ref)->mSlot);
    return !tls ? mDefaultHeap : *reinterpret_cast<sead::Heap* const*>(tls + 0x88);
}

}  // namespace engine
