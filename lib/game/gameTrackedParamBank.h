#pragma once

#include <stdint.h>

namespace game {

template <typename T>
struct DefaultValueHolder {
    uint32_t mHeader;
    T mValue;
};

template <typename T>
struct TrackedValue {
    T mValue;
    uint8_t mDirty;
    uint8_t mPad[3];
};
static_assert(sizeof(TrackedValue<int32_t>) == 8, "TrackedValue<int32_t> must be 8 bytes");
static_assert(sizeof(TrackedValue<float>) == 8, "TrackedValue<float> must be 8 bytes");
static_assert(sizeof(TrackedValue<int64_t>) == 16, "TrackedValue<int64_t> must be 16 bytes");

template <typename T, int N>
class TrackedParamBank {
public:
    void resetAll();

private:
    uint64_t mVtable;
    TrackedValue<T> mEntries[N];
    const DefaultValueHolder<T>* mDefault;
};

}  // namespace game
