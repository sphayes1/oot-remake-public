#pragma once

#include <stdint.h>

namespace nn {
namespace os {

struct MutexType;
extern "C" void _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(MutexType*) noexcept;
extern "C" void _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(MutexType*) noexcept;

}  // namespace os
}  // namespace nn

namespace agl {

struct TextureDataMgr {
    uint8_t mMutex[0x50];
    uint32_t mField50;
    uint8_t mPad54[0x44];
    void* mBuf;
    uint32_t mSize;
    uint32_t mPadA4;
    void* mPtrA8;

    bool initBuf(void* buf, uint64_t size) {
        auto* mutex = reinterpret_cast<nn::os::MutexType*>(mMutex);
        nn::os::_ZN2nn2os9LockMutexEPNS0_9MutexTypeE(mutex);
        if (mPtrA8 == nullptr) {
            mField50 = 0;
            mBuf = buf;
            mSize = static_cast<uint32_t>(size);
        }
        bool ok = (mPtrA8 == nullptr);
        nn::os::_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(mutex);
        return ok;
    }
};

}  // namespace agl
