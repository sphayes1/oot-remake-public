#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" void* memset(void* dst, int value, size_t size) noexcept;

namespace game {

struct MatrixResetSubArray {
    struct Entry {
        uint32_t key;
        uint32_t value;
    };
    Entry items[17];
};

class MatrixResetState {
public:
    void reset();

private:
    uint8_t mPad00[0x8];
    uint8_t mActive;
    uint8_t mPad09[3];
    uint32_t mFlags[9];
    uint32_t mState30;
    MatrixResetSubArray mCols[3];
    MatrixResetSubArray::Entry mCol3[16];
    uint8_t mTail[0x98];
};

}  // namespace game
