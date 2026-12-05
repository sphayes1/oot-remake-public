#include "game/gameMergeWork.h"

namespace game {

static inline void resetPair(PtrCnt& p) {
    p.ptr = nullptr;
    p.count = 0;
}

static inline void resetTri(TriU64& t) {
    t.c = 0;
    t.a = 0;
    t.b = 0;
}

void clearMergeWork(MergeWorkObj* obj) {
    if (!obj) {
        return;
    }
    func_81238a50(obj->mPtr108);
    obj->mPtr108 = nullptr;
    resetPair(obj->mPair28);
    resetPair(obj->mPair38);
    resetPair(obj->mPair48);
    resetPair(obj->mPair58);
    resetPair(obj->mPair88);
    resetPair(obj->mPair98);
    resetPair(obj->mPair68);
    resetPair(obj->mPair78);
    resetPair(obj->mPairA8);
    resetPair(obj->mPairE8);
    resetPair(obj->mPairF8);
    resetTri(obj->mTriB8);
    resetTri(obj->mTriD0);
}

}  // namespace game
