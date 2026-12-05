#include "game/gameFixedObjArrayPoolExt.h"

inline void* operator new(__SIZE_TYPE__, void* ptr) noexcept { return ptr; }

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

template Zero40Item* FixedObjArrayPool<Zero40Item>::allocElement();

}  // namespace game
