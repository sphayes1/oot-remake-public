#pragma once

namespace sead {

struct Heap;

extern "C" {
void* sead_heap_alloc(void* heap, unsigned long size, int alignment, int zero);
void sead_buffer_elem_ctor(void* elem);
void sead_heap_free(void* ptr, void* heap) noexcept;
void sead_buffer_elem_dtor(void* elem) noexcept;
}

struct BufferBase {
    int mSize;
    void* mBuffer;

    inline void freeBuffer() noexcept {
        if (mBuffer) {
            sead_heap_free(mBuffer, nullptr);
            mBuffer = nullptr;
            mSize = 0;
        }
    }
};

template <unsigned long Stride>
struct BufferElem {
    unsigned char raw[Stride];
};

template <unsigned long Stride, int Align = 8, unsigned long CtorOffset = 0>
class Buffer {
public:
    using Elem = BufferElem<Stride>;

    inline void allocBufferInline(int size, void* heap) {
        if (size < 1) {
            return;
        }
        Elem* buf = static_cast<Elem*>(
            sead_heap_alloc(heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem), Align, 0));
        if (!buf) {
            return;
        }
        for (int i = 0; i < size; ++i) {
            if constexpr (CtorOffset == 0) {
                sead_buffer_elem_ctor(&buf[i]);
            } else {
                sead_buffer_elem_ctor(buf[i].raw + CtorOffset);
            }
        }
        mSize = size;
        mBuffer = buf;
    }

    inline bool tryAllocBufferInline(int size, void* heap, int alignment) {
        if (size < 1) {
            return false;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem), alignment, 0));
        if (!buf) {
            return false;
        }
        for (int i = 0; i < size; ++i) {
            if constexpr (CtorOffset == 0) {
                sead_buffer_elem_ctor(&buf[i]);
            } else {
                sead_buffer_elem_ctor(buf[i].raw + CtorOffset);
            }
        }
        mSize = size;
        mBuffer = buf;
        return true;
    }

    void allocBuffer(int size, void* heap);
    bool tryAllocBuffer(int size, void* heap, int alignment);
    void freeBuffer();
    void freeBuffer(Heap* heap);
    void freePtrBuffer();

private:
    int mSize;
    Elem* mBuffer;
};

template <unsigned long Stride, int Align, unsigned long CtorOffset>
void Buffer<Stride, Align, CtorOffset>::allocBuffer(int size, void* heap) {
    allocBufferInline(size, heap);
}

template <unsigned long Stride, int Align, unsigned long CtorOffset>
bool Buffer<Stride, Align, CtorOffset>::tryAllocBuffer(int size, void* heap, int alignment) {
    return tryAllocBufferInline(size, heap, alignment);
}

template <unsigned long Stride, int Align, unsigned long DtorOffset>
void Buffer<Stride, Align, DtorOffset>::freeBuffer() {
    if (mBuffer) {
        for (int i = mSize - 1; i >= 0; --i) {
            if constexpr (DtorOffset == 0) {
                sead_buffer_elem_dtor(&mBuffer[i]);
            } else {
                sead_buffer_elem_dtor(mBuffer[i].raw + DtorOffset);
            }
        }
        sead_heap_free(mBuffer, nullptr);
        mBuffer = nullptr;
        mSize = 0;
    }
}

template <unsigned long Stride, int Align, unsigned long DtorOffset>
void Buffer<Stride, Align, DtorOffset>::freeBuffer(Heap* heap) {
    if (mBuffer) {
        for (int i = mSize - 1; i >= 0; --i) {
            if constexpr (DtorOffset == 0) {
                sead_buffer_elem_dtor(&mBuffer[i]);
            } else {
                sead_buffer_elem_dtor(mBuffer[i].raw + DtorOffset);
            }
        }
        sead_heap_free(mBuffer, heap);
        mBuffer = nullptr;
        mSize = 0;
    }
}

template <unsigned long Stride, int Align, unsigned long DtorOffset>
void Buffer<Stride, Align, DtorOffset>::freePtrBuffer() {
    if (mBuffer) {
        for (int i = mSize - 1; i >= 0; --i) {
            void* p = *reinterpret_cast<void**>(mBuffer[i].raw + DtorOffset);
            if (p) {
                sead_buffer_elem_dtor(p);
            }
        }
        sead_heap_free(mBuffer, nullptr);
        mBuffer = nullptr;
        mSize = 0;
    }
}

template <unsigned long Stride, int Align, unsigned long Offset, void (*CtorOrDtor)(void*)>
class BoundBuffer {
    using Elem = BufferElem<Stride>;

public:
    void allocBuffer(int size, void* heap) {
        if (size < 1) {
            return;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem), Align, 0));
        if (!buf) {
            return;
        }
        for (int i = 0; i < size; ++i) {
            if constexpr (Offset == 0) {
                CtorOrDtor(&buf[i]);
            } else {
                CtorOrDtor(buf[i].raw + Offset);
            }
        }
        mSize = size;
        mBuffer = buf;
    }

    bool tryAllocBuffer(int size, void* heap, int alignment) {
        if (size < 1) {
            return false;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * sizeof(Elem), alignment, 0));
        if (!buf) {
            return false;
        }
        for (int i = 0; i < size; ++i) {
            if constexpr (Offset == 0) {
                CtorOrDtor(&buf[i]);
            } else {
                CtorOrDtor(buf[i].raw + Offset);
            }
        }
        mSize = size;
        mBuffer = buf;
        return true;
    }

    void freeBuffer() {
        if (mBuffer) {
            for (int i = mSize - 1; i >= 0; --i) {
                if constexpr (Offset == 0) {
                    CtorOrDtor(&mBuffer[i]);
                } else {
                    CtorOrDtor(mBuffer[i].raw + Offset);
                }
            }
            sead_heap_free(mBuffer, nullptr);
            mBuffer = nullptr;
            mSize = 0;
        }
    }

    void freeBuffer(Heap* heap) {
        if (mBuffer) {
            for (int i = mSize - 1; i >= 0; --i) {
                if constexpr (Offset == 0) {
                    CtorOrDtor(&mBuffer[i]);
                } else {
                    CtorOrDtor(mBuffer[i].raw + Offset);
                }
            }
            sead_heap_free(mBuffer, heap);
            mBuffer = nullptr;
            mSize = 0;
        }
    }

    void freePtrBuffer() {
        if (mBuffer) {
            for (int i = mSize - 1; i >= 0; --i) {
                void* p = *reinterpret_cast<void**>(mBuffer[i].raw + Offset);
                if (p) {
                    CtorOrDtor(p);
                }
            }
            sead_heap_free(mBuffer, nullptr);
            mBuffer = nullptr;
            mSize = 0;
        }
    }

private:
    int mSize;
    Elem* mBuffer;
};

template <unsigned long Stride, int Align = 8, unsigned long CtorOffset = 0,
          void (*Ctor)(void*) = sead_buffer_elem_ctor>
class BufferPtr64 {
    using Elem = BufferElem<Stride>;

public:
    void allocBuffer(int size, void* heap) {
        if (size < 1) {
            return;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * Stride, Align, 0));
        if (!buf) {
            return;
        }
        Elem* cur = buf;
        for (unsigned long i = static_cast<unsigned int>(size); i != 0; --i) {
            Ctor(cur->raw + CtorOffset);
            ++cur;
        }
        mSize = size;
        mBuffer = buf;
    }

    bool tryAllocBuffer(int size, void* heap, int alignment) {
        if (size < 1) {
            return false;
        }
        Elem* buf = static_cast<Elem*>(sead_heap_alloc(
            heap, static_cast<unsigned long>(static_cast<unsigned int>(size)) * Stride, alignment, 0));
        if (!buf) {
            return false;
        }
        Elem* cur = buf;
        for (unsigned long i = static_cast<unsigned int>(size); i != 0; --i) {
            Ctor(cur->raw + CtorOffset);
            ++cur;
        }
        mSize = size;
        mBuffer = buf;
        return true;
    }

private:
    int mSize;
    Elem* mBuffer;
};

}  // namespace sead
