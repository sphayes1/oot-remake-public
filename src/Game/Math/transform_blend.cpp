#include "sead/math/seadVector.h"
#include "sead/prim/seadSafeString.h"
#include <stddef.h>
#include <stdint.h>

void operator delete(void* ptr, size_t size) noexcept;
inline void* operator new(size_t, void* ptr) noexcept { return ptr; }

namespace nn {
namespace os {
struct MutexType {
    uint8_t data[0x20];
};
}  // namespace os
}  // namespace nn

extern "C" {
void* memcpy(void* dst, const void* src, size_t size) noexcept;
uint32_t func_801939e0(const char* str, uint32_t seed) noexcept;
void func_8051e9d0(void* obj) noexcept;
float func_80575e20(const void* ctx) noexcept;
void func_80b5a600(void* obj) noexcept;
void func_80b5a830(void* obj) noexcept;
void func_80b5ba80(void* obj) noexcept;
void func_8333c7d0(void* mgr, uint32_t key) noexcept;
bool func_8333c710(void* mgr, uint32_t key) noexcept;
void func_83333880(void* obj) noexcept;
void func_80636040(void* obj) noexcept;
void func_8333c280(void* list) noexcept;
void func_8333d4b0(void* list) noexcept;
void func_8333dc90(void* self) noexcept;
void _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(nn::os::MutexType* mutex) noexcept;
void _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(nn::os::MutexType* mutex) noexcept;
void* func_810a2ed0(void* mgr) noexcept;
void func_80f430c0(void* entry, const sead::SafeString* name) noexcept;
void func_8333d090(void* entry) noexcept;
void func_80d42520(void* arg0, uint32_t key, uint32_t arg2) noexcept;
void func_80d42420(void* arg0, uint32_t key) noexcept;
void func_8055dea0(void* sub, int32_t arg1) noexcept;
void func_80ac65f0(void* sub) noexcept;
void* func_836ec9c0(void* obj) noexcept;
bool func_836eebc0(void* obj) noexcept;
bool func_8373df00(void* obj, uint32_t a, uint32_t b) noexcept;
uint64_t _ZN2nn2os13GetSystemTickEv() noexcept;
}

extern int data_84d611a8;

struct TransformBlendHead {
    float f00;
    float f04;
    uint32_t u08;
    float f0c;
    float f10;
    uint32_t u14;
    float f18;
    uint32_t u1c;
    float f20;
    float f24;
    float f28;
    float f2c;
};

struct TransformBlendTail {
    int32_t s30;
    int32_t s34;
    float f38;
    sead::Vector3f v3c;
};

struct TransformBlendState {
    float f00;
    float f04;
    uint32_t u08;
    float f0c;
    float f10;
    uint32_t u14;
    float f18;
    uint32_t u1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    int32_t s30;
    int32_t s34;
    float f38;
    sead::Vector3f v3c;
    float f48[16];
    float f88;
    float f8c;
};

struct BlendWeightCtx {
    uint8_t mPad00[0x40];
    float mWeights[16];
    uint8_t mPad80[0x2f4];
    float mAlpha;
};

struct BlendOwner {
    uint8_t mPad00[0x208];
    TransformBlendHead mHead208;
    uint8_t mPad238[0x60];
    TransformBlendTail mTail298;

    // Target: 0x8333cc30 (784 B)
    void interpolateState(TransformBlendState* dst, const TransformBlendState* src, const BlendWeightCtx* ctx) const noexcept;
};

void BlendOwner::interpolateState(TransformBlendState* dst, const TransformBlendState* src, const BlendWeightCtx* ctx) const noexcept {
    float t = ctx->mAlpha;
    float invT = 1.0f - t;
    for (int i = 0; i < 16; ++i) {
        dst->f48[i] = ctx->mWeights[i] * invT + src->f48[i] * t;
    }
    float v = func_80575e20(ctx);
    float clamped = (v > 1.0f) ? 1.0f : v;
    if (v < 0.0f) {
        clamped = 0.0f;
    }
    dst->f88 = clamped * invT + src->f88 * t;
    dst->f8c = invT * v + src->f8c * t;
    memcpy(dst, &mHead208, sizeof(TransformBlendHead));
    dst->f00 = mHead208.f00 * invT + src->f00 * t;
    dst->f04 = mHead208.f04 * invT + src->f04 * t;
    dst->u08 = static_cast<uint32_t>(invT * static_cast<float>(mHead208.u08) + t * static_cast<float>(src->u08));
    dst->f0c = mHead208.f0c * invT + src->f0c * t;
    dst->f10 = mHead208.f10 * invT + src->f10 * t;
    dst->f18 = mHead208.f18 * invT + src->f18 * t;
    dst->f20 = mHead208.f20 * invT + src->f20 * t;
    dst->f24 = mHead208.f24 * invT + src->f24 * t;
    dst->f28 = mHead208.f28 * invT + src->f28 * t;
    dst->f2c = mHead208.f2c * invT + src->f2c * t;
    *reinterpret_cast<TransformBlendTail*>(&dst->s30) = mTail298;
    dst->f38 = mTail298.f38 * invT + src->f38 * t;
    dst->v3c.x = mTail298.v3c.x * invT + src->v3c.x * t;
    dst->v3c.y = mTail298.v3c.y * invT + src->v3c.y * t;
    dst->v3c.z = mTail298.v3c.z * invT + src->v3c.z * t;
}

// Target: 0x8333cf40 (312 B)
void accumulateBlendWeights(TransformBlendState* dst, const BlendWeightCtx* ctx, float t) noexcept {
    for (int i = 0; i < 16; ++i) {
        dst->f48[i] += ctx->mWeights[i] * t;
    }
    float v = func_80575e20(ctx);
    float clamped = (v > 1.0f) ? 1.0f : v;
    if (v < 0.0f) {
        clamped = 0.0f;
    }
    dst->f88 += clamped * t;
}

// Target: 0x8333d090 (72 B)
void destroyBankEntry(uint8_t* entry) noexcept {
    func_8051e9d0(entry + 0xb8);
    func_8051e9d0(entry + 0xb8);
    func_80b5a830(entry + 0x98);
    func_8051e9d0(entry + 0xb0);
    func_80b5a600(entry + 0x98);
}

struct RingIntArray {
    uint8_t mPad00[0x10];
    int32_t* mData;
    int32_t mPad18;
    int32_t mCapacity;
    int32_t mStart;
    int32_t mCount;

    // Target: 0x8333de60 (100 B)
    int32_t indexOf(int32_t val) const noexcept;
};

int32_t RingIntArray::indexOf(int32_t val) const noexcept {
    if (mData == nullptr || mCount <= 0) {
        return -1;
    }
    int32_t idx = mStart;
    for (int32_t i = 0; i < mCount; ++i) {
        int32_t wrapped = (idx >= mCapacity) ? (idx - mCapacity) : idx;
        if (mData[wrapped] == val) {
            return i;
        }
        ++idx;
    }
    return -1;
}

inline void blend6(float* dst, const float* src, float t) noexcept {
    for (int i = 0; i < 6; ++i) {
        dst[i] += src[i] * t;
    }
}

// Target: 0x8333c3b0 (module offset 0x331c3b0, 256 bytes)
void blend_state_48(TransformBlendState* dst, const TransformBlendState* src, float t) noexcept {
    blend6(&dst->f48[0], &src->f48[0], t);
    blend6(&dst->f48[6], &src->f48[6], t);
    blend6(&dst->f48[12], &src->f48[12], t);
}

// Exact match: 0x8333c4b0 (module offset 0x331c4b0, 112 bytes)
void blend_state_30(TransformBlendState* dst, const TransformBlendState* src, float t) {
    dst->v3c.x += src->v3c.x * t;
    dst->v3c.y += src->v3c.y * t;
    dst->v3c.z += src->v3c.z * t;
    if (t >= 1.0f) {
        dst->s30 += static_cast<uint32_t>(t * static_cast<float>(src->s30));
        dst->s34 += static_cast<uint32_t>(t * static_cast<float>(src->s34));
    }
}

// Exact match: 0x8333c520 (module offset 0x331c520, 228 bytes)
void blend_state_00(TransformBlendState* dst, const TransformBlendState* src, float t) {
    dst->f00 += src->f00 * t;
    dst->f04 += src->f04 * t;
    dst->u08 += static_cast<uint32_t>(t * static_cast<float>(src->u08));
    dst->f0c += src->f0c * t;
    dst->f10 += src->f10 * t;
    dst->f18 += src->f18 * t;
    dst->f20 += src->f20 * t;
    dst->f24 += src->f24 * t;
    dst->f28 += src->f28 * t;
    dst->f2c += src->f2c * t;
    if (t >= 1.0f) {
        dst->u14 += static_cast<uint32_t>(t * static_cast<float>(src->u14));
        dst->u1c += static_cast<uint32_t>(t * static_cast<float>(src->u1c));
    }
}

namespace sead {
template <typename T>
class Delegate16 {
public:
    virtual ~Delegate16() = default;
    virtual void clone(void* dst) const;

private:
    void* mObj;
};
}  // namespace sead

class BlendDelegateA;
class BlendDelegateB;

namespace sead {
template <>
void Delegate16<BlendDelegateA>::clone(void* dst) const {
    new (dst) Delegate16(*this);
}

template <>
void Delegate16<BlendDelegateB>::clone(void* dst) const {
    new (dst) Delegate16(*this);
}
}  // namespace sead

// Target: 0x8333bf30 (8 B)
bool blendReturnTrue() noexcept {
    return true;
}

struct SmallVObj8 {
    virtual ~SmallVObj8() noexcept;
    virtual void noop() noexcept;
};

SmallVObj8::~SmallVObj8() noexcept {}
void SmallVObj8::noop() noexcept {}

struct VObj72 {
    virtual ~VObj72() noexcept;
    uint8_t mPad[0x40];
};

VObj72::~VObj72() noexcept {}

struct BankSubObj2b0 {
    uint8_t mPad00[0x150];
    void* m150;
};

struct BankListNode {
    BankListNode* mPrev;
    BankListNode* mNext;
};

struct BankEntry {
    BankEntry* mNextFree;
    uint8_t mPad08[0x90];
    uint8_t mSub98[0x20];
    BankSubObj2b0* mSubB8;
    uint32_t mPadC0;
    int32_t mBitCountC4;
    uint32_t mKey;
    int32_t mRefCount;
    int32_t mSubCount;
    uint32_t mPadD4;
    uint64_t mMaskD8;
    uint8_t mPadE0[0x50];
    BankListNode mNode;
};

struct BankHeapObj {
    uint8_t mData[0x1b0];
};

struct BankList {
    BankListNode mSentinel;
    int32_t mCount;
    uint32_t mPad14;
    BankEntry* mFreeHead;
    uint8_t mPad20[0x10];
};

struct BankManager {
    uint8_t mVptrOrPad[8];
    uint8_t mInitialized;
    uint8_t mPad09[0x17];
    BankHeapObj* mHeapObj;
    uint8_t mPad28[0x288];
    BankSubObj2b0* mSub2b0;
    uint8_t mPad2b8[0x130];
    BankList mList;
    nn::os::MutexType mMutex;
    uint8_t mPad438[0x128];

    // Target: 0x8333c180 (52 bytes)
    ~BankManager() noexcept;
    // Target: 0x8333c1c0 (132 bytes)
    void finalize() noexcept;
    // Target: 0x8333c320 (136 bytes)
    void clearBitByKey(uint32_t key) noexcept;
    // Target: 0x8333c610 (192 bytes)
    uint32_t acquireByName(const sead::SafeString& name) noexcept;
    // Target: 0x8333c6d0 (56 bytes)
    bool hasByName(const sead::SafeString& name) noexcept;
    // Target: 0x8333c710 (124 bytes)
    bool hasByKey(uint32_t key) noexcept;
    // Target: 0x8333c790 (56 bytes) - EXACT MATCH
    void releaseByName(const sead::SafeString& name);
    // Target: 0x8333c7d0 (196 bytes)
    void releaseByKey(uint32_t key) noexcept;
    // Target: 0x8333c8a0 (204 bytes)
    void releaseSubByKey(uint32_t key) noexcept;
    // Target: 0x8333d080 (4 bytes) - EXACT MATCH
    void noop() noexcept;
};

BankManager::~BankManager() noexcept {
    finalize();
    func_80b5ba80(&mMutex);
    func_8051e9d0(&mSub2b0);
}

void BankManager::finalize() noexcept {
    if (!mInitialized) {
        return;
    }
    if (mHeapObj != nullptr) {
        func_83333880(mHeapObj);
        ::operator delete(mHeapObj, sizeof(BankHeapObj));
    }
    mHeapObj = nullptr;
    if (mSub2b0 != nullptr && mSub2b0->m150 != nullptr) {
        func_80636040(mSub2b0->m150);
    }
    func_8333c280(&mList);
    mInitialized = 0;
}

static BankEntry* entryFromNode(BankListNode* node) noexcept {
    return reinterpret_cast<BankEntry*>(reinterpret_cast<uint8_t*>(node) - offsetof(BankEntry, mNode));
}

void BankManager::clearBitByKey(uint32_t key) noexcept {
    if (key == 0) {
        return;
    }
    _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(&mMutex);
    for (BankListNode* node = mList.mSentinel.mNext; node != &mList.mSentinel; node = node->mNext) {
        BankEntry* entry = entryFromNode(node);
        if (entry->mKey == key) {
            int32_t prev = entry->mBitCountC4;
            int32_t next = prev - 1;
            entry->mBitCountC4 = next;
            if (prev <= 64) {
                entry->mMaskD8 &= ~(1ULL << next);
            }
            break;
        }
    }
    _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
}

uint32_t BankManager::acquireByName(const sead::SafeString& name) noexcept {
    if (name.cstr()[0] == '\0') {
        return 0;
    }
    uint32_t key = func_801939e0(name.cstr(), 0);
    if (key == 0) {
        return 0;
    }
    _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(&mMutex);
    BankEntry* found = nullptr;
    for (BankListNode* node = mList.mSentinel.mNext; node != &mList.mSentinel; node = node->mNext) {
        BankEntry* entry = entryFromNode(node);
        if (entry->mKey == key) {
            found = entry;
            break;
        }
    }
    if (found == nullptr) {
        found = static_cast<BankEntry*>(func_810a2ed0(this));
        if (found == nullptr) {
            _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
            return 0;
        }
        func_80f430c0(found, &name);
        found->mKey = key;
    }
    ++found->mRefCount;
    ++found->mSubCount;
    _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
    return key;
}

bool BankManager::hasByName(const sead::SafeString& name) noexcept {
    return func_8333c710(this, func_801939e0(name.cstr(), 0));
}

bool BankManager::hasByKey(uint32_t key) noexcept {
    bool found = false;
    if (key == 0) {
        return false;
    }
    _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(&mMutex);
    for (BankListNode* node = mList.mSentinel.mNext; node != &mList.mSentinel; node = node->mNext) {
        BankEntry* entry = entryFromNode(node);
        if (entry->mKey == key) {
            if (entry->mSubB8 != nullptr && entry->mSubB8->m150 != nullptr) {
                found = true;
            }
            break;
        }
    }
    _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
    return found;
}

void BankManager::releaseByKey(uint32_t key) noexcept {
    if (key == 0) {
        return;
    }
    _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(&mMutex);
    for (BankListNode* node = mList.mSentinel.mNext; node != &mList.mSentinel; node = node->mNext) {
        BankEntry* entry = entryFromNode(node);
        if (entry->mKey == key) {
            if (--entry->mRefCount <= 0) {
                func_80b5a830(entry->mSub98);
                if (node->mPrev != nullptr) {
                    node->mPrev->mNext = node->mNext;
                }
                if (node->mNext != nullptr) {
                    node->mNext->mPrev = node->mPrev;
                }
                node->mPrev = nullptr;
                node->mNext = nullptr;
                --mList.mCount;
                func_8333d090(entry);
                entry->mNextFree = mList.mFreeHead;
                mList.mFreeHead = entry;
            }
            break;
        }
    }
    _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
}

void BankManager::releaseSubByKey(uint32_t key) noexcept {
    if (key == 0) {
        return;
    }
    _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(&mMutex);
    for (BankListNode* node = mList.mSentinel.mNext; node != &mList.mSentinel; node = node->mNext) {
        BankEntry* entry = entryFromNode(node);
        if (entry->mKey == key) {
            int32_t ref = entry->mRefCount - 1;
            int32_t sub = entry->mSubCount - 1;
            entry->mRefCount = ref;
            entry->mSubCount = sub;
            if (ref <= 0) {
                func_80b5a830(entry->mSub98);
                entry->mSubCount = 0;
                if (node->mPrev != nullptr) {
                    node->mPrev->mNext = node->mNext;
                }
                if (node->mNext != nullptr) {
                    node->mNext->mPrev = node->mPrev;
                }
                node->mPrev = nullptr;
                node->mNext = nullptr;
                --mList.mCount;
                func_8333d090(entry);
                entry->mNextFree = mList.mFreeHead;
                mList.mFreeHead = entry;
            }
            break;
        }
    }
    _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
}

// Target: 0x8333c250 (48 bytes)
void destroyBankManager(BankManager* mgr) noexcept {
    mgr->~BankManager();
    ::operator delete(mgr, sizeof(BankManager));
}

void BankManager::releaseByName(const sead::SafeString& name) {
    func_8333c7d0(this, func_801939e0(name.cstr(), 0));
}

void BankManager::noop() noexcept {}

struct SingletonSub38 {
    uint8_t mPad00[0x28];
    int32_t m28;
};

struct SingletonSub08 {
    uint8_t mPad00[0x38];
    SingletonSub38* m38;
    uint8_t mPad40;
    uint8_t mFlag41;
};

struct SingletonSubE8 {
    uint8_t mPad00[0x8];
    SingletonSub08* m08;
};

struct BlendTargetObj {
    uint8_t mPad00[0x8];
    uint32_t mId;
    uint8_t mPad0c[0xdc];
    SingletonSubE8* mE8;
    uint8_t mPadF0[0x58];
    void* m148;
};

struct BlendTargetRef {
    BlendTargetObj* mObj;
    uint32_t mId;
};

struct BlendQueryOwner {
    uint8_t mPad00[0x8];
    BlendTargetRef* mRef;
};

struct WeightVec5 {
    float v[5];
};

struct WeightList {
    int32_t mCount;
    int32_t mPad04;
    WeightVec5* mEntries[1];
};

struct WeightGroup {
    uint8_t mPad00[0x8];
    WeightList* mLists[8];
    uint8_t mPad48[0x34];
    int32_t mCount7c;
};

struct WeightOwner {
    uint8_t mPad00[0x140];
    WeightGroup* mGroup;
};

struct GlobalMgrSub10 {
    uint8_t mPad00[0x68];
    bool mEnabled;
};

struct GlobalMgr84 {
    uint8_t mPad00[0x10];
    GlobalMgrSub10* mSub10;
    uint8_t mPad18[0x6c];
    uint32_t mField84;
};

extern GlobalMgr84* g_global_mgr_84ea3178;

struct SimpleObj8 {
    uint8_t mPad00[0x8];
    uint32_t mField08;
};

// Target: 0x8333bfa0 (180 bytes)
void updateTargetMarker(BlendQueryOwner* owner) noexcept {
    if (!g_global_mgr_84ea3178->mSub10->mEnabled) {
        return;
    }
    BlendTargetRef* ref = owner->mRef;
    if (ref == nullptr) {
        return;
    }
    BlendTargetObj* obj = ref->mObj;
    if (obj == nullptr || ref->mId != obj->mId) {
        return;
    }
    SingletonSub08* sub = obj->mE8->m08;
    if ((sub->mFlag41 & 0x20) != 0) {
        return;
    }
    SingletonSub38* sub38 = sub->m38;
    if (sub38 == nullptr) {
        return;
    }
    switch (sub38->m28) {
    case 0x646d4b09:
    case 0x646d4b0a:
    case 0x1f97d70f:
    case -0x0e420c5f:
    case 0x0fdd7000:
        obj->m148 = &data_84d611a8;
        break;
    default:
        break;
    }
}

// Target: 0x8333c060 (208 bytes)
bool computeWeightNorm(void*, WeightVec5* out, WeightOwner* owner, int32_t groupIdx, int32_t entryIdx) noexcept {
    if (!g_global_mgr_84ea3178->mSub10->mEnabled) {
        return false;
    }
    WeightVec5 local = {};
    if (groupIdx >= 0) {
        WeightGroup* grp = owner->mGroup;
        if (groupIdx < grp->mCount7c) {
            WeightList* list = grp->mLists[static_cast<uint32_t>(groupIdx) < 8 ? static_cast<uint32_t>(groupIdx) : 0];
            if (list != nullptr && entryIdx >= 0 && entryIdx < list->mCount) {
                WeightVec5* entry = list->mEntries[entryIdx];
                if (entry != nullptr) {
                    *out = *entry;
                    local = *out;
                }
            }
        }
    }
    *out = {};
    float sumSq = local.v[0] * local.v[0] + local.v[1] * local.v[1] + local.v[2] * local.v[2] +
                  local.v[3] * local.v[3] + local.v[4] * local.v[4];
    out->v[4] = __builtin_sqrtf(sumSq);
    return true;
}

// Target: 0x8333c160 (24 bytes)
void setSimpleField8(SimpleObj8* obj) noexcept {
    obj->mField08 = g_global_mgr_84ea3178->mField84;
}

namespace game {

class OcclusionStats {
public:
    // Target: 0x8333dc00 (4 bytes)
    void vfn_0() noexcept;
    // Target: 0x8333dc80 (12 bytes)
    const char* getName() const noexcept;
    // Target: 0x8333d490 (20 bytes)
    void vfn_8() noexcept;

private:
    uint8_t mPad00[0x58];
    uint8_t mList[0x8];
    void* mPool;
};

void OcclusionStats::vfn_0() noexcept {
    func_8333dc90(this);
}

const char* OcclusionStats::getName() const noexcept {
    return "game::OcclusionStats";
}

void OcclusionStats::vfn_8() noexcept {
    if (mPool == nullptr) {
        return;
    }
    func_8333d4b0(mList);
}

struct BezierNode {
    uint8_t mPad00[0x10];
    sead::Vector3f mPos;
};

extern "C" const sead::Vector3f* func_83b9db20(const BezierNode* node) noexcept;

// Target: 0x8333ded0 (module offset 0x331ded0, 328 bytes)
void evalCubicBezier(sead::Vector3f* out, const BezierNode* a, const BezierNode* b, float t) noexcept {
    uint32_t xBits;
    __builtin_memcpy(&xBits, &a->mPos.x, sizeof(xBits));
    const sead::Vector3f* p1 = func_83b9db20(a);
    const sead::Vector3f* p2 = func_83b9db20(b);
    sead::Vector3f c2 = (p2 != nullptr)
        ? sead::Vector3f{p2->x - b->mPos.x * 2.0f, p2->y - b->mPos.y * 2.0f, p2->z - b->mPos.z * 2.0f}
        : b->mPos;
    const sead::Vector3f* c1 = (p1 != nullptr) ? p1 : (xBits == 0x7fc00000u ? nullptr : &a->mPos);
    float u = 1.0f - t;
    float t2 = t * t;
    float u2 = u * u;
    float w0 = u2 * u;
    float w1 = 3.0f * t * u2;
    float w2 = 3.0f * t2 * u;
    float w3 = t2 * t;
    *out = {a->mPos.x * w0, a->mPos.y * w0, a->mPos.z * w0};
    out->x += c1->x * w1;
    out->y += c1->y * w1;
    out->z += c1->z * w1;
    out->x += c2.x * w2;
    out->y += c2.y * w2;
    out->z += c2.z * w2;
    out->x += b->mPos.x * w3;
    out->y += b->mPos.y * w3;
    out->z += b->mPos.z * w3;
}

// Target: 0x83334560 (module offset 0x3314560, 44 bytes)
struct StrSlot4560 {
    char* mBuf;
    int32_t mSize;
    uint8_t mPad0c[0x44];
};
static_assert(sizeof(StrSlot4560) == 0x50, "StrSlot4560 size");

struct Obj4560 {
    uint8_t mPad00[0x238];
    StrSlot4560 mSlots[8];
};

const char* terminateSlot4560(Obj4560* obj, uint32_t idx) noexcept {
    StrSlot4560* slot = (idx < 8) ? &obj->mSlots[idx] : &obj->mSlots[0];
    slot->mBuf[slot->mSize - 1] = '\0';
    return slot->mBuf;
}

// Target: 0x83331f80 (60 B), 0x83331fc0 (56 B), 0x83332070..20a0
struct SubE8_8 {
    uint8_t mPad00[0x8];
    uint8_t* mSub8;
};
struct HandleTarget1f80 {
    uint8_t mPad00[0x8];
    uint32_t mId;
    uint8_t mPad0c[0xdc];
    SubE8_8* mSubE8;
};
struct Handle1f80 {
    HandleTarget1f80* mPtr;
    uint32_t mId;

    bool call1f80() noexcept;
    bool call1fc0() noexcept;
};

bool Handle1f80::call1f80() noexcept {
    if (mPtr == nullptr || mId != mPtr->mId) {
        return false;
    }
    return func_836eebc0(func_836ec9c0(this));
}

bool Handle1f80::call1fc0() noexcept {
    if (mPtr == nullptr || mId != mPtr->mId) {
        return false;
    }
    return func_8373df00(mPtr->mSubE8->mSub8 + 0x30, 0, 0);
}

void helper2070() noexcept {}
void helper2080(void* p) noexcept { ::operator delete(p, 0x28); }
bool helper2090() noexcept { return false; }
bool helper20a0() noexcept { return false; }

struct ResBucket0750 {
    uint32_t mKey;
    int32_t mIdx;
};

struct ResTable0750 {
    uint8_t mPad00[0x70];
    int32_t mDirectCount;
    uint32_t mPad74;
    uint32_t* mDirtyBits;
    uint8_t mPad80[0x8];
    const uint8_t* mTypes;
    int32_t* mRefCounts;
    uint8_t mPad98[0x18];
    const ResBucket0750* mBuckets;
    uint32_t mPadB8;
    int32_t mBucketCount;
};

struct ResOwner0750 {
    ResTable0750* mTable;
    void acquireEntry0670() noexcept;
    void releaseEntry0750() noexcept;
};

struct GlobalMgr6d0;
extern "C" GlobalMgr6d0** data_84ca06d0;
struct GlobalMgr6d0 {
    uint8_t mPad00[0x60];
    void* m60;
};

// Target: 0x83330750 (module offset 0x3310750, 224 bytes)
void ResOwner0750::releaseEntry0750() noexcept {
    ResTable0750* tbl = mTable;
    if (tbl == nullptr || tbl->mBuckets == nullptr || tbl->mBucketCount == 0) {
        return;
    }
    constexpr uint32_t kKey = 0x1e6c5749u;
    int32_t start = static_cast<int32_t>(kKey % static_cast<uint32_t>(tbl->mBucketCount));
    int32_t i = start;
    const ResBucket0750* buckets = tbl->mBuckets;
    int32_t idx;
    for (;;) {
        uint32_t k = buckets[i].mKey;
        if (k == 0) {
            return;
        }
        if (k == kKey) {
            idx = buckets[i].mIdx;
            break;
        }
        ++i;
        if (i >= tbl->mBucketCount) {
            i = 0;
        }
        if (i == start) {
            return;
        }
    }
    if (idx < 0) {
        return;
    }
    int32_t newCount = tbl->mRefCounts[idx] - 1;
    if (newCount < 0) {
        return;
    }
    if (idx >= tbl->mDirectCount || tbl->mTypes[idx] != 2) {
        tbl->mRefCounts[idx] = newCount;
        tbl->mDirtyBits[idx >> 5] |= (1u << idx);
    }
    if (newCount == 0) {
        func_80d42520((*data_84ca06d0)->m60, 0x35079013u, 0);
    }
}

// Target: 0x83330670 (module offset 0x3310670, 220 bytes)
void ResOwner0750::acquireEntry0670() noexcept {
    ResTable0750* tbl = mTable;
    if (tbl == nullptr || tbl->mBuckets == nullptr || tbl->mBucketCount == 0) {
        return;
    }
    constexpr uint32_t kKey = 0x1e6c5749u;
    int32_t start = static_cast<int32_t>(kKey % static_cast<uint32_t>(tbl->mBucketCount));
    int32_t i = start;
    const ResBucket0750* buckets = tbl->mBuckets;
    int32_t idx;
    for (;;) {
        uint32_t k = buckets[i].mKey;
        if (k == 0) {
            return;
        }
        if (k == kKey) {
            idx = buckets[i].mIdx;
            break;
        }
        ++i;
        if (i >= tbl->mBucketCount) {
            i = 0;
        }
        if (i == start) {
            return;
        }
    }
    if (idx < 0) {
        return;
    }
    int32_t oldCount = tbl->mRefCounts[idx];
    if (oldCount < 0) {
        return;
    }
    if (idx >= tbl->mDirectCount || tbl->mTypes[idx] != 2) {
        tbl->mRefCounts[idx] = oldCount + 1;
        tbl->mDirtyBits[idx >> 5] |= (1u << idx);
    }
    if (oldCount == 0) {
        func_80d42420((*data_84ca06d0)->m60, 0x35079013u);
    }
}

struct Sub41d0 {
    uint32_t mType;
    float m04;
    float m08;
    float m0c;
};

struct Obj41d0 {
    uint8_t mPad00[0x1e8];
    float m1e8;
    float m1ec;
    float m1f0;
    float m1f4;

    // Target: 0x833341d0 (module offset 0x33141d0, 172 bytes)
    bool classify41d0(const Sub41d0* sub, uint32_t* out) const noexcept;
};

bool Obj41d0::classify41d0(const Sub41d0* sub, uint32_t* out) const noexcept {
    uint32_t type = sub->mType;
    uint32_t res;
    if (type == 3) {
        res = 7;
    } else if (type == 2) {
        res = 6;
    } else if (type == 1) {
        if (sub->m0c >= m1ec) {
            res = (sub->m08 >= m1f4) ? 5 : 4;
        } else if (sub->m0c >= m1e8) {
            res = 3;
        } else if (sub->m08 >= m1f4) {
            res = (sub->m04 >= m1f0) ? 2 : 1;
        } else {
            res = 0;
        }
    } else {
        return false;
    }
    *out = res;
    return true;
}

struct TableEntry2620 {
    uint8_t mPad00[0x20];
    uint32_t mHash;
};
}  // namespace game
extern "C" game::TableEntry2620** data_84c9e260;
extern "C" size_t* data_84c9e268;
namespace game {

struct Obj2620 {
    uint8_t mPad00[0xe8];
    uint8_t mSubE8[0x1e8];
    int8_t mBank;
    uint8_t mPad2d1;
    int16_t mSlot;
    uint32_t mHash;
    uint8_t mPad2d8[0x78];
    uint16_t mFlags;
    uint16_t mMask;

    // Target: 0x83332620 (module offset 0x3312620, 140 bytes)
    void update2620() noexcept;
};

void Obj2620::update2620() noexcept {
    if (mMask != 0 || (mFlags & 2) == 0) {
        func_8055dea0(mSubE8, (mMask & 4) == 0 ? ((mMask & 2) == 0 ? -1 : 15) : 0);
        return;
    }
    if (mSlot != -1) {
        TableEntry2620* base = data_84c9e260[mBank];
        size_t stride = data_84c9e268[mBank];
        const TableEntry2620* entry = reinterpret_cast<const TableEntry2620*>(reinterpret_cast<uintptr_t>(base) + stride * mSlot);
        if (entry != nullptr && entry->mHash == mHash) {
            return;
        }
    }
    func_80ac65f0(mSubE8);
}

struct SubB270_88 {
    uint8_t mPad00[0x88];
    union {
        uint32_t mWord;
        struct {
            uint16_t mLo;
            uint8_t mHi;
        } mBytes;
    } mVal88;
    uint8_t mMode8c;
};

struct SubB270_168 {
    uint8_t mPad00[0xc8];
    SubB270_88* mSubC8;
};

struct TargetB270 {
    uint8_t mPad00[0x4];
    int32_t mKind;
    uint32_t mId;
    uint8_t mPad0c[0x15c];
    SubB270_168* mSub168;
};

struct HandleB270 {
    TargetB270* mPtr;
    uint32_t mId;
};

struct ValB270 {
    uint16_t mLo;
    uint8_t mHi;
    uint8_t mPad;
};

// Target: 0x8333b270 (module offset 0x331b270, 116 bytes)
void writeValB270(HandleB270* handle, const ValB270* val) noexcept {
    if (handle == nullptr || handle->mPtr == nullptr || handle->mId != handle->mPtr->mId) {
        return;
    }
    int32_t kind = handle->mPtr->mKind;
    if (kind == 0 || kind == 7) {
        return;
    }
    SubB270_168* s168 = handle->mPtr->mSub168;
    if (s168 == nullptr || s168->mSubC8 == nullptr) {
        return;
    }
    SubB270_88* dst = s168->mSubC8;
    if (dst->mMode8c != 1) {
        dst->mVal88.mWord = *reinterpret_cast<const uint32_t*>(val);
        dst->mMode8c = 1;
    } else {
        dst->mVal88.mBytes.mLo = val->mLo;
        dst->mVal88.mBytes.mHi = val->mHi;
    }
}

struct Obj27d0 {
    uint8_t mPad00[0x338];
    float mVal338;
};

// Target: 0x833327d0 (module offset 0x33127d0, 32 bytes)
void setFloat27d0(Obj27d0* obj, float v) noexcept {
    uint32_t bits;
    __builtin_memcpy(&bits, &v, sizeof(bits));
    if (bits == 0x7fc00000u) {
        v = 0.0f;
    }
    obj->mVal338 = v;
}

void helper25e0() noexcept {}

extern "C" void func_83332450(void* p) noexcept;
struct Obj25f0 {
    uint8_t mPad[0x408];
};
void destroy25f0(Obj25f0* obj) noexcept {
    func_83332450(obj);
    ::operator delete(obj, sizeof(Obj25f0));
}

}  // namespace game
