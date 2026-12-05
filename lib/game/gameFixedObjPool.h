#pragma once

#include <stdint.h>

extern "C" {
void setBuffer_80ee8bf0(void* self, int32_t cap, void* buf) noexcept;
void* memcpy_83c62370(void* dst, const void* src, uint64_t size) noexcept;
}

namespace game {

template <uint32_t ElemSz, int32_t N>
struct FixedObjPool {
    int32_t mSize;
    int32_t mCapacity;
    void** mPtrs;
    void* mFreeHead;
    void* mStorage;

    union Slot {
        Slot* next;
        uint8_t raw[ElemSz];
    };

    Slot mNodes[N];
    void* mPtrBuf[N];

    FixedObjPool() : mSize(0), mCapacity(0), mPtrs(nullptr) {
        Slot* tail = &mNodes[N - 1];
        tail->next = nullptr;
        for (int32_t i = N - 2; i >= 0; --i) {
            mNodes[i].next = tail;
            tail = &mNodes[i];
        }
        mFreeHead = tail;
        mStorage = tail;
        setBuffer_80ee8bf0(this, N, mPtrBuf);
    }
};

template <typename T, int32_t N>
struct FixedPtrArray {
    int32_t mSize;
    int32_t mCapacity;
    T** mPtrs;
    T* mBuf[N];

    FixedPtrArray(const FixedPtrArray& other) : mSize(0), mCapacity(0), mPtrs(nullptr) {
        setBuffer_80ee8bf0(this, N, mBuf);
        if (this == &other) {
            return;
        }
        int32_t n = mCapacity < other.mSize ? mCapacity : other.mSize;
        mSize = n;
        memcpy_83c62370(mPtrs, other.mPtrs, static_cast<int64_t>(n << 3));
    }
};

}  // namespace game
