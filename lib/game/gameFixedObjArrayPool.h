#pragma once

#include <stdint.h>

namespace game {

struct ObjPoolFreeNode {
    ObjPoolFreeNode* mNext;
};

template <typename T>
class FixedObjArrayPool {
public:
    T* allocElement();

private:
    int32_t mSize;
    int32_t mCapacity;
    T** mPtrs;
    ObjPoolFreeNode* mFreeHead;
};

struct Pair64Item {
    uint64_t mA;
    uint64_t mB;
};

struct Zero64Item {
    uint64_t mA0;
    uint64_t mA1;
    uint64_t mA2;
    uint64_t mA3;
    uint64_t mA4;
    uint64_t mA5;
    uint64_t mA6;
    uint64_t mA7;
};

struct Zero48Item {
    uint64_t mA0;
    uint64_t mA1;
    uint64_t mA2;
    uint64_t mA3;
    uint64_t mA4;
    uint64_t mA5;
};

struct SelfNode24Item {
    void* mSelfA = this;
    void* mSelfB = this;
    uint32_t mFlags = 0;
    int32_t mIndex = -1;
    void* mUserData = nullptr;
};

struct Reset24Item {
    uint64_t mA = 0;
    uint64_t mB = 0;
    int32_t mC = -1;
};

struct FloatQuad16Item {
    float mA = 0.05f;
    float mB = 5.0f;
    float mC = 0.5f;
    float mD = 0.5f;
};

struct FloatZero20Item {
    float mA = 0.05f;
    float mB = 5.0f;
    float mC = 0.5f;
    float mD = 0.5f;
    uint32_t mE = 0;
};

struct FloatQuad16BItem {
    float mA = 20.0f;
    float mB = 5.0f;
    float mC = 1.5f;
    float mD = 1.5f;
};

struct FloatZero20BItem {
    float mA = 20.0f;
    float mB = 5.0f;
    float mC = 1.5f;
    float mD = 1.5f;
    uint32_t mE = 0;
};

struct Single64Item {
    uint64_t mA;
};

struct Triple64Item {
    uint64_t mA;
    uint64_t mB;
    uint64_t mC;
};

struct Quad64Item {
    uint64_t mA;
    uint64_t mB;
    uint64_t mC;
    uint64_t mD;
};

}  // namespace game
