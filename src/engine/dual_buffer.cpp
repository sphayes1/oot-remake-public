#include "engine/engineDualBuffer.h"

namespace engine {

void DualBuffer12Holder::allocBuffers(int size, void* heap) {
    if (size < 1) {
        return;
    }
    unsigned long bytes = static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem);
    Elem* pB = static_cast<Elem*>(sead::sead_heap_alloc(heap, bytes, 8, 0));
    if (pB) {
        mSizeB = size;
        mBufB = pB;
    }
    Elem* pA = static_cast<Elem*>(sead::sead_heap_alloc(heap, bytes, 8, 0));
    if (pA) {
        mSizeA = size;
        mBufA = pA;
    }
}

}  // namespace engine
