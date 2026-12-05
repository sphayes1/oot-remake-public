#pragma once

#include "game/gameFixedObjArrayPool.h"

extern "C" {
extern const char g_empty_str_83f04f8c[];
}

namespace game {

struct Zero40Item {
    uint32_t m0 = 0;
    uint32_t m4;
    uint64_t m8 = 0;
    uint64_t m10 = 0;
    uint64_t m18 = 0;
    uint32_t m20;
    Zero40Item() { m20 = 0; }
};

struct FixedStr64ZeroItem {
    char* mString;
    int32_t mSize;
    char mData[0x40];
    FixedStr64ZeroItem() {
        mString = mData;
        mData[0] = '\0';
        mData[0x3f] = '\0';
        mSize = 0x40;
    }
};

struct EmptyStrBase16 {
    const char* mStr = g_empty_str_83f04f8c;
    uint64_t mA = 0;
};

struct EmptyStr24Item : EmptyStrBase16 {
    uint64_t mB = 0;
};

struct ZeroEmptyStr24Item {
    uint64_t mA = 0;
    const char* mS1 = g_empty_str_83f04f8c;
    const char* mS2 = g_empty_str_83f04f8c;
};

struct EmptyStr40Item {
    const char* mStr = g_empty_str_83f04f8c;
    uint64_t mA0 = 0;
    uint64_t mA1 = 0;
    uint64_t mA2 = 0;
    uint64_t mA3 = 0;
};

struct FixedStr256ZeroFlagItem {
    char* mString;
    int32_t mSize;
    char mData[0x100];
    uint32_t mPad10c;
    uint8_t mExtra;
    FixedStr256ZeroFlagItem() {
        mData[0] = '\0';
        mData[0xff] = '\0';
        mExtra = 0;
        mString = mData;
        mSize = 0x100;
    }
};

}  // namespace game
