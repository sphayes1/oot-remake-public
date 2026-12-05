#pragma once

#include <stdint.h>

#include "sead/container/seadBuffer.h"

namespace sead {

template <unsigned long Stride, int Align = 8, void (*Ctor)(void*) = sead_buffer_elem_ctor>
class SingleElementBuffer {
    using Elem = BufferElem<Stride>;

public:
    void allocOne(void* heap) {
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(heap, sizeof(Elem), Align, 0));
        if (!buf) {
            return;
        }
        Ctor(buf->raw);
        mBuffer = buf;
        mSize = 1;
    }

private:
    int32_t mSize;
    Elem* mBuffer;
};

template <void (*ElemCtor)(void*) = sead_buffer_elem_ctor>
struct Elem168TrailingZero {
    uint8_t raw[0x88];
    uint32_t f88;
    uint32_t pad8c;
    uint64_t f90;
    uint32_t f98;
    uint32_t pad9c;
    uint64_t fa0;
};

template <void (*ElemCtor)(void*) = sead_buffer_elem_ctor>
class Buffer168TrailingZero {
    using Elem = Elem168TrailingZero<ElemCtor>;

public:
    void allocBuffer(int size, void* heap) {
        if (size < 1) {
            return;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem), 8, 0));
        if (!buf) {
            return;
        }
        Elem* cur = buf;
        for (unsigned long i = static_cast<unsigned int>(size); i != 0; --i) {
            ElemCtor(cur->raw);
            cur->f88 = 0;
            cur->f90 = 0;
            cur->f98 = 0;
            cur->fa0 = 0;
            ++cur;
        }
        mSize = size;
        mBuffer = buf;
    }

private:
    int32_t mSize;
    Elem* mBuffer;
};

template <void (*SubCtor)(void*, int, int)>
struct Elem64WithSub {
    uint64_t f00;
    uint64_t f08;
    int32_t f10;
    uint16_t f14;
    uint16_t pad16;
    uint8_t sub[0x20];
    uint64_t f38;
};

template <void (*SubCtor)(void*, int, int)>
class Buffer64WithSub {
    using Elem = Elem64WithSub<SubCtor>;

public:
    void allocBuffer(int size, void* heap) {
        if (size < 1) {
            return;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem), 8, 0));
        if (!buf) {
            return;
        }
        for (int i = 0; i < size; ++i) {
            buf[i].f00 = 0;
            buf[i].f08 = 0;
            buf[i].f10 = -1;
            buf[i].f14 = 0xffff;
            SubCtor(buf[i].sub, 1, 0);
            buf[i].f38 = 0xffff;
        }
        mSize = size;
        mBuffer = buf;
    }

private:
    int32_t mSize;
    Elem* mBuffer;
};

}  // namespace sead
