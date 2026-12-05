#include "game/gameCleanupWork.h"
#include <stddef.h>

extern "C" void destroy(void*);
extern "C" void release(void*, size_t);

namespace game {

void CleanupWorkBuffer::releaseBuffer() {
    void* ptr = mPtr;
    if (ptr) {
        destroy(ptr);
        release(ptr, 0x58);
        mPtr = nullptr;
    }
}

}  // namespace game
