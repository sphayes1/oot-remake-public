#include "sead/container/seadBuffer.h"
#include "sead/container/seadBufferExt.h"

extern "C" {
void elem_ctor_80c63700(void* elem);
void elem_ctor_80e61650(void* elem);
void elem_ctor_80ecc700(void* elem);
void elem_ctor_83b0e120(void* elem);
void sub_ctor_83c62480(void* sub, int a, int b);
}

namespace sead {

template void BufferPtr64<64, 8, 0, &elem_ctor_83b0e120>::allocBuffer(int, void*);
template bool BufferPtr64<128, 8, 0, &elem_ctor_80e61650>::tryAllocBuffer(int, void*, int);
template void SingleElementBuffer<64, 8, &elem_ctor_80c63700>::allocOne(void*);
template void Buffer168TrailingZero<&elem_ctor_80ecc700>::allocBuffer(int, void*);
template void Buffer64WithSub<&sub_ctor_83c62480>::allocBuffer(int, void*);

}  // namespace sead
