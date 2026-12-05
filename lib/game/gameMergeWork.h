#pragma once

#include <stdint.h>

namespace game {

extern "C" void func_81238a50(void* p);
extern "C" void func_81241140(void* ctx, void* arr, uint32_t lo, uint32_t mid, uint32_t hi, int32_t cmp);

struct PtrCnt {
    void* ptr;
    uint32_t count;
};

struct TriU64 {
    uint64_t a;
    uint64_t b;
    uint32_t c;
};

struct MergeWorkObj {
    uint8_t pad00[0x28];
    PtrCnt mPair28;
    PtrCnt mPair38;
    PtrCnt mPair48;
    PtrCnt mPair58;
    PtrCnt mPair68;
    PtrCnt mPair78;
    PtrCnt mPair88;
    PtrCnt mPair98;
    PtrCnt mPairA8;
    TriU64 mTriB8;
    TriU64 mTriD0;
    PtrCnt mPairE8;
    PtrCnt mPairF8;
    void* mPtr108;

    void clearWork();
};

static_assert(__builtin_offsetof(MergeWorkObj, mPair28) == 0x28);
static_assert(__builtin_offsetof(MergeWorkObj, mPair68) == 0x68);
static_assert(__builtin_offsetof(MergeWorkObj, mPair88) == 0x88);
static_assert(__builtin_offsetof(MergeWorkObj, mTriB8) == 0xb8);
static_assert(__builtin_offsetof(MergeWorkObj, mTriD0) == 0xd0);
static_assert(__builtin_offsetof(MergeWorkObj, mPairE8) == 0xe8);
static_assert(__builtin_offsetof(MergeWorkObj, mPtr108) == 0x108);

void clearMergeWork(MergeWorkObj* obj);

}  // namespace game
