#pragma once

#include <stdint.h>

namespace sead {

using s32 = int32_t;

extern "C" void sead_free_805034e0(void* ptr, void* unused);

class FreeList {
public:
    void free(void* ptr) {
        *reinterpret_cast<void**>(ptr) = mFree;
        mFree = ptr;
    }

    void reset() {
        mFree = nullptr;
        mWork = nullptr;
    }

    void* mFree;
    void* mWork;
};

class ObjArrayImpl {
public:
    void freeBuffer() {
        if (!mPtrs) {
            return;
        }
        for (s32 i = 0; i < mPtrNum; ++i) {
            mFreeList.free(mPtrs[i]);
        }
        mPtrNum = 0;
        sead_free_805034e0(mFreeList.mWork, nullptr);
        mFreeList.reset();
        mPtrs = nullptr;
        mPtrNumMax = 0;
    }

protected:
    s32 mPtrNum;
    s32 mPtrNumMax;
    void** mPtrs;
    FreeList mFreeList;
};

static_assert(sizeof(ObjArrayImpl) == 0x20, "ObjArrayImpl size");

}  // namespace sead
