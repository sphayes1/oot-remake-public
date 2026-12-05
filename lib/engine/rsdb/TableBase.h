#pragma once

#include <stdint.h>

namespace sead {
struct Heap;
}

extern "C" {
void* operator_new_heap(unsigned long sz, sead::Heap* heap, int align);
void sead_free_raw(void* ptr, void* unused);
extern const char rsdb_empty_str[];
extern const void* const rsdb_uiscreen_vt[];
}

namespace engine::rsdb {

struct TableRowsBuffer {
    int32_t mSize;
    void* mBuffer;

    inline void freeBuffer() {
        if (mBuffer) {
            sead_free_raw(mBuffer, nullptr);
            mBuffer = nullptr;
            mSize = 0;
        }
    }
};

struct TableBase0 {
    uint8_t pad00[0x20];
    TableRowsBuffer mRows;

    void vfn_11();
};

template <void (*SubDtor)(void*), void* (*BaseVfn14)(void*, int32_t) = nullptr>
struct TableBase1 {
    uint8_t pad00[0x20];
    TableRowsBuffer mRows;
    uint8_t pad30[8];
    uint8_t mSub0[0x20];

    void vfn_11() {
        SubDtor(mSub0);
        mRows.freeBuffer();
    }

    void* vfn_14(int32_t idx) {
        if (idx == 0) {
            return mSub0;
        }
        return BaseVfn14(this, idx);
    }
};

template <void (*SubDtor)(void*), void* (*BaseVfn14)(void*, int32_t)>
struct TableBase2 {
    uint8_t pad00[0x20];
    TableRowsBuffer mRows;
    uint8_t pad30[8];
    uint8_t mSub0[0x20];
    uint8_t mSub1[0x20];

    void vfn_11() {
        SubDtor(mSub0);
        SubDtor(mSub1);
        mRows.freeBuffer();
    }

    void* vfn_14(int32_t idx) {
        if (idx == 0) {
            return mSub0;
        }
        if (idx == 1) {
            return mSub1;
        }
        return BaseVfn14(this, idx);
    }
};

struct SafeStrPair {
    const char* s10;
    const char* s18;

    SafeStrPair() : s10(rsdb_empty_str), s18(rsdb_empty_str) {}
};

struct UIScreenTable {
    const void* const* vtable;
    uint64_t f08;
    SafeStrPair namePair;
    uint32_t f20;
    uint32_t f24;
    uint64_t f28;
    uint64_t f30;
};

UIScreenTable* createUIScreenTable(sead::Heap* heap);

}  // namespace engine::rsdb
