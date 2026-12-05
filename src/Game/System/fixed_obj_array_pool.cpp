#include "game/gameFixedObjArrayPool.h"

inline void* operator new(__SIZE_TYPE__, void* ptr) noexcept {
    return ptr;
}

namespace game {

template <typename T>
T* FixedObjArrayPool<T>::allocElement() {
    if (mSize >= mCapacity) {
        return nullptr;
    }
    ObjPoolFreeNode* node = mFreeHead;
    if (node != nullptr) {
        mFreeHead = node->mNext;
    }
    T* elem = new (node) T();
    if (mSize < mCapacity) {
        mPtrs[mSize] = elem;
        ++mSize;
    }
    return elem;
}

template Pair64Item* FixedObjArrayPool<Pair64Item>::allocElement();
template Zero64Item* FixedObjArrayPool<Zero64Item>::allocElement();
template Zero48Item* FixedObjArrayPool<Zero48Item>::allocElement();
template SelfNode24Item* FixedObjArrayPool<SelfNode24Item>::allocElement();
template Reset24Item* FixedObjArrayPool<Reset24Item>::allocElement();
template FloatQuad16Item* FixedObjArrayPool<FloatQuad16Item>::allocElement();
template FloatZero20Item* FixedObjArrayPool<FloatZero20Item>::allocElement();
template FloatQuad16BItem* FixedObjArrayPool<FloatQuad16BItem>::allocElement();
template FloatZero20BItem* FixedObjArrayPool<FloatZero20BItem>::allocElement();
template Single64Item* FixedObjArrayPool<Single64Item>::allocElement();
template Triple64Item* FixedObjArrayPool<Triple64Item>::allocElement();
template Quad64Item* FixedObjArrayPool<Quad64Item>::allocElement();

}  // namespace game
