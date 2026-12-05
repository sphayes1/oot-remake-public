#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" {
void* func_80796d50(void* sub) noexcept;
void* func_80839a90(void* sub) noexcept;
void* func_8083a750(void* sub) noexcept;
void* func_808c9ef0(void* sub) noexcept;
void* func_808e2920(void* sub) noexcept;
void* func_808e8070(void* sub) noexcept;
void* func_80a03de0(void* sub) noexcept;
void* func_80a78610(void* sub) noexcept;
void* func_80bee970(void* sub) noexcept;
void* func_80c859e0(void* sub) noexcept;
void* func_80d24b50(void* sub) noexcept;
void* func_80daf190(void* sub) noexcept;
void* func_80df9700(void* sub) noexcept;
void* func_80e76a40(void* sub) noexcept;
void* func_80edad20(void* sub) noexcept;
void* func_80f0a400(void* sub) noexcept;
void* func_80f1f030(void* sub) noexcept;
void* func_80f63d40(void* sub) noexcept;
void* func_80fb0a00(void* sub) noexcept;
void* func_80fe37a0(void* sub) noexcept;
void* func_81039060(void* sub) noexcept;
void* func_810c6af0(void* sub) noexcept;
void* func_8112c010(void* sub) noexcept;
void* func_8119fad0(void* sub) noexcept;
void* func_8119ff10(void* sub) noexcept;
void* func_811a0020(void* sub) noexcept;
void* func_811f3a80(void* sub) noexcept;
}

namespace game {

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

}  // namespace game
