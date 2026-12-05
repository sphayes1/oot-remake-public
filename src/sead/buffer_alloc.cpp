#include "sead/container/seadBuffer.h"

namespace sead {

// Exact sead::Buffer<T>::allocBuffer / tryAllocBuffer instantiations (locked Clang 21.1.8)
template void Buffer<0x2c8, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x628, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x58, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x98, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x188, 8, 0>::allocBuffer(int, void*);
template void Buffer<0xb90, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x790, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x170, 8, 0>::allocBuffer(int, void*);
template void Buffer<0xa80, 8, 0>::allocBuffer(int, void*);
template void Buffer<0x940, 8, 0>::allocBuffer(int, void*);
template void Buffer<0xe8, 8, 0>::allocBuffer(int, void*);

template bool Buffer<0x398, 8, 0>::tryAllocBuffer(int, void*, int);

}  // namespace sead
