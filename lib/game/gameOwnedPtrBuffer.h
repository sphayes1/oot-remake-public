#pragma once

#include <stdint.h>

extern "C" {
void func_805034e0(void* buf, void* heap) noexcept;
void func_8051e9d0(void* elem) noexcept;
void func_80b4df80(void* elem) noexcept;
}

namespace game {

template <void (*DtorFn)(void*), void (*FreeFn)(void*, void*)>
class OwnedPtrBuffer {
public:
    void freeBuffer() {
        if (!mData) {
            return;
        }
        for (int32_t i = mCount - 1; i >= 0; --i) {
            DtorFn(&mData[i]);
        }
        FreeFn(mData, nullptr);
        mData = nullptr;
        mCount = 0;
    }

private:
    int32_t mCount;
    uint64_t* mData;
};

}  // namespace game
