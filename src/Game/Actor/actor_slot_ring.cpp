#include "game/gameSlotRingMgr.h"

namespace game {

void SlotRingMgr::write36(uint32_t idx, const Entry36& val) {
    int32_t sIdx = (idx < static_cast<uint32_t>(mCap10)) ? static_cast<int32_t>(idx) : 0;
    Entry36& dst = mArr18[sIdx];
    dst.v[0] = val.v[0];
    dst.v[1] = val.v[1];
    dst.v[2] = val.v[2];
    dst.v[3] = val.v[3];
    dst.v[4] = val.v[4];
    dst.v[5] = val.v[5];
    dst.v[6] = val.v[6];
    dst.v[7] = val.v[7];
    dst.v[8] = val.v[8];
    int32_t cIdx = (idx < mCntCap60) ? static_cast<int32_t>(idx) : 0;
    ++mCnt68[cIdx];
}

void SlotRingMgr::write12(int32_t idx, const Entry12& val) {
    if (idx < 0 || idx >= mCap210) {
        return;
    }
    uint32_t uIdx = static_cast<uint32_t>(idx);
    uint32_t fIdx = (uIdx < mFlagCap250) ? uIdx : 0u;
    if (mFlags258[fIdx] & 1u) {
        return;
    }
    mArr218[uIdx] = val;
    uint32_t cCap = mCntCap260;
    uint8_t* cnt = mCnt268;
    uint64_t cIdx = (uIdx < cCap) ? static_cast<uint64_t>(uIdx) : 0ull;
    ++cnt[cIdx];
}

}  // namespace game
