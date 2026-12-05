#include "game/gameTrackedParamBank.h"

namespace game {

template <typename T, int N>
void TrackedParamBank<T, N>::resetAll() {
    const DefaultValueHolder<T>* def = mDefault;
    for (int i = 0; i < N; ++i) {
        mEntries[i].mDirty = 0;
        mEntries[i].mValue = def->mValue;
    }
}

// Exact match: 0x832657e0 (module offset 0x32457e0, 644 bytes)
template void TrackedParamBank<float, 53>::resetAll();

// Exact match: 0x82f8c3e0 (module offset 0x2f6c3e0, 236 bytes)
template void TrackedParamBank<float, 19>::resetAll();

// Exact match: 0x830a95d0 (module offset 0x30895d0, 212 bytes)
template void TrackedParamBank<int32_t, 17>::resetAll();

// Exact match: 0x8397d660 (module offset 0x395d660, 116 bytes)
template void TrackedParamBank<int32_t, 9>::resetAll();

// Exact match: 0x82d538c0 (module offset 0x2d338c0, 104 bytes)
template void TrackedParamBank<int64_t, 8>::resetAll();

// Exact match: 0x82f71850 (module offset 0x2f51850, 92 bytes)
template void TrackedParamBank<float, 7>::resetAll();

// Exact match: 0x82f0c050 (module offset 0x2eec050, 80 bytes) and 0x82da5000 (module offset 0x2d85000, 80 bytes)
template void TrackedParamBank<float, 6>::resetAll();

// Exact match: 0x82f332c0 (module offset 0x2f132c0, 68 bytes) and 0x82c56b50 (module offset 0x2c36b50, 68 bytes)
template void TrackedParamBank<float, 5>::resetAll();

// Exact match: 0x831d2120 (module offset 0x31b2120, 56 bytes)
template void TrackedParamBank<float, 4>::resetAll();

// Exact match: 0x83136f80 (module offset 0x3116f80, 56 bytes) and 0x8314bbb0 (module offset 0x312bbb0, 56 bytes)
template void TrackedParamBank<int64_t, 4>::resetAll();

// Exact match: 0x82f06100 (module offset 0x2ee6100, 44 bytes)
template void TrackedParamBank<int32_t, 3>::resetAll();

// Exact match: 0x82d9a340 (module offset 0x2d7a340, 44 bytes) and 0x82d51ee0 (module offset 0x2d31ee0, 44 bytes)
template void TrackedParamBank<float, 3>::resetAll();

}  // namespace game
