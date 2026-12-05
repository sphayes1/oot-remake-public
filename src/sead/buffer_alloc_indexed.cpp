#include "sead/container/seadBuffer.h"

namespace sead {

template void Buffer<56, 8, 0>::allocBuffer(int, void*);
template void Buffer<112, 8, 0>::allocBuffer(int, void*);
template void Buffer<448, 8, 0>::allocBuffer(int, void*);
template void Buffer<480, 8, 0>::allocBuffer(int, void*);
template void Buffer<5328, 8, 0>::allocBuffer(int, void*);
template void Buffer<5584, 8, 0>::allocBuffer(int, void*);
template void Buffer<21464, 8, 0>::allocBuffer(int, void*);
template void Buffer<21832, 8, 0>::allocBuffer(int, void*);

}  // namespace sead
