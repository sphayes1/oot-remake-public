#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" {
void* func_80c61c40(void* sub) noexcept;
void* func_80e818a0(void* sub) noexcept;
void* func_80e82270(void* sub) noexcept;
void* func_80e82df0(void* sub) noexcept;
}

namespace agl {

template <size_t OffVal, size_t OffFlag, void* (*NextFn)(void*)>
struct TreeValFastNode {
    uint8_t mPad00[0x10];
    uint8_t mSub10[OffVal - 0x10];
    uint8_t mVal[OffFlag - OffVal];
    uint8_t mFlag;

    const void* find() {
        if (__builtin_expect((mFlag & 1) == 0, 0)) {
            TreeValFastNode* p = static_cast<TreeValFastNode*>(NextFn(mSub10));
            const void* res;
            if (__builtin_expect(p != nullptr, 0)) {
                res = p->find();
            }
            return p ? res : mVal;
        }
        return mVal;
    }
};

}  // namespace agl
