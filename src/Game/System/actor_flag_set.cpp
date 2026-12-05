#include <stddef.h>
#include <stdint.h>

inline void* operator new(size_t, void* ptr) noexcept { return ptr; }

namespace nn {
namespace os {
struct MutexType {
    uint8_t data[0x20];
};
extern "C" void _ZN2nn2os9LockMutexEPNS0_9MutexTypeE(MutexType* mutex) noexcept;
extern "C" void _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(MutexType* mutex) noexcept;
}  // namespace os
}  // namespace nn

extern "C" {
void* memcpy(void* dst, const void* src, size_t size) noexcept;
void* memset(void* dst, int ch, size_t size) noexcept;
void func_807e0160(void* self) noexcept;
void* func_8005ebe0(size_t size, void* heap, uint32_t align) noexcept;
void func_809c2740(void* self) noexcept;
uint32_t func_80ba7bc0(void* arg) noexcept;
bool func_82d2c6e0(void* arg) noexcept;
bool func_82d2c810(void* arg) noexcept;
bool func_82d2c830(void* arg) noexcept;
uint32_t func_83227070(void* arg) noexcept;
}
void operator delete(void* ptr, size_t size) noexcept;
extern void* data_84d61840;
extern void* _ZTVN4game13LeafVObj4db0E[];

namespace game {

struct BitEntry116 {
    uint8_t mPad00[0x4];
    uint8_t mHasFieldA;
    uint8_t mPad05[0xa];
    uint8_t mHasFieldF;
    uint8_t mPad10[0x7];
    uint8_t mHasFieldB;
    uint8_t mPad18[0x4];
    uint32_t mBitOffA;
    uint8_t mPad20[0x28];
    uint32_t mBitOffF;
    uint8_t mPad4c[0x1c];
    uint32_t mBitOffB;
    uint8_t mPad6c[0x8];
};

static_assert(sizeof(BitEntry116) == 0x74, "BitEntry116 size");

}  // namespace game

extern const game::BitEntry116 data_83f29e80[];

namespace game {

struct RefSub270 {
    uint8_t mPad00[0x2c0];
    void* m2c0;
    uint8_t mPad2c8[0xe0];
    void* m3a8;
};

struct RefTarget {
    uint8_t mPad00[0x1b8];
    int32_t mRefCount;
    uint8_t mPad1bc[0xb4];
    RefSub270* mSub270;
};

struct RefHolder {
    RefTarget* mPtr;
    bool mHasRef;

    ~RefHolder() noexcept {
        if (mHasRef && mPtr != nullptr && mPtr->mRefCount > 0) {
            __atomic_fetch_add(&mPtr->mRefCount, -1, __ATOMIC_RELAXED);
        }
    }
};

struct Sub200 {
    RefHolder lock() const noexcept;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct TargetCopyBlock2c {
    uint8_t mData[0x2c];
};

struct TargetCopyBlock24 {
    uint8_t mData[0x24];
};

struct TargetTriple64 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct SourceParam {
    uint8_t mBits;
    uint8_t mB1;
    uint8_t mB2;
    uint8_t mB3;
    float mFloats[9];
    Vec3f mVec28;
    Vec3f mVec34;
    uint32_t m40;
    uint8_t m44;
    uint8_t mPad45[3];
    uint32_t m48;
    uint32_t m4c;
    uint32_t m50;
    uint32_t m54;
    uint64_t m58;
    uint64_t m60;
};

struct ActorTargetFlags {
    uint8_t m00;
    uint8_t m01;
    uint8_t m02;
    uint8_t m03;
    uint8_t m04;
    uint8_t mPad05[0x17];
    uint32_t mFlags1c;
    uint64_t m20;
    Vec3f mVec28;
    Vec3f mVec34;
    float mFloats40[9];
    TargetTriple64 m64;
    TargetTriple64 m7c;
    TargetTriple64 m94;
    TargetTriple64 mac;
    TargetTriple64 mc4;
    TargetTriple64 mdc;
    uint8_t mPadf4[4];
    TargetCopyBlock2c mf8;
    uint8_t mPad124[4];
    TargetCopyBlock2c m128;
    uint8_t mPad154[4];
    TargetTriple64 m158;
    TargetCopyBlock24 m170;
    uint32_t m194;
    TargetTriple64 m198;
    TargetCopyBlock24 m1b0;
    uint32_t m1d4;
    uint8_t mPad1d8[8];
    uint64_t mFlags1e0;
    uint64_t m1e8;
    uint32_t m1f0;
    uint8_t m1f4;
};

class ActorFlagSetter {
public:
    // Target: 0x832254a0 (40 B)
    bool checkFlagBitGt0(uint32_t bit) const noexcept;
    // Target: 0x832254d0 (28 B)
    bool checkFlagMaskGt0(uint32_t mask) const noexcept;
    // Target: 0x832254f0 (16 B)
    bool checkFloat19cGt0() const noexcept;
    // Target: 0x83225500 (124 B)
    bool call2c0_82d2c810() noexcept;
    // Target: 0x83225580 (124 B)
    bool call2c0_82d2c6e0() noexcept;
    // Target: 0x83225600 (124 B)
    bool call2c0_82d2c830() noexcept;
    // Target: 0x83225990 (120 B)
    uint32_t call3a8_80ba7bc0() noexcept;
    // Target: 0x83225d90 (688 B)
    void applyTargetParams(SourceParam* param) noexcept;
    // Near-match: 0x83226040 (module offset 0x3206040, 92 bytes)
    void setTargetFlag(uint64_t bitIndex);

private:
    uint8_t mPad00[0x10];
    ActorTargetFlags* mTarget;
    uint8_t mPad18[0x38];
    uint8_t mFlags50;
    uint8_t mPad51[0x14b];
    float mFloat19c;
    uint8_t mPad1a0[0x14];
    uint32_t mFlags1b4;
    uint8_t mPad1b8[0x48];
    Sub200 mSub200;
};

bool ActorFlagSetter::checkFlagBitGt0(uint32_t bit) const noexcept {
    return (mFlags1b4 & (1u << bit)) != 0 && mFloat19c > 0.0f;
}

bool ActorFlagSetter::checkFlagMaskGt0(uint32_t mask) const noexcept {
    return (mFlags1b4 & mask) != 0 && mFloat19c > 0.0f;
}

bool ActorFlagSetter::checkFloat19cGt0() const noexcept {
    return mFloat19c > 0.0f;
}

bool ActorFlagSetter::call2c0_82d2c810() noexcept {
    void* val = nullptr;
    {
        RefHolder h = mSub200.lock();
        if (!h.mPtr) {
            return false;
        }
        val = h.mPtr->mSub270 ? h.mPtr->mSub270->m2c0 : nullptr;
    }
    if (val != nullptr) {
        return func_82d2c810(&val);
    }
    return false;
}

bool ActorFlagSetter::call2c0_82d2c6e0() noexcept {
    void* val = nullptr;
    {
        RefHolder h = mSub200.lock();
        if (!h.mPtr) {
            return false;
        }
        val = h.mPtr->mSub270 ? h.mPtr->mSub270->m2c0 : nullptr;
    }
    if (val != nullptr) {
        return func_82d2c6e0(&val);
    }
    return false;
}

bool ActorFlagSetter::call2c0_82d2c830() noexcept {
    void* val = nullptr;
    {
        RefHolder h = mSub200.lock();
        if (!h.mPtr) {
            return false;
        }
        val = h.mPtr->mSub270 ? h.mPtr->mSub270->m2c0 : nullptr;
    }
    if (val != nullptr) {
        return func_82d2c830(&val);
    }
    return false;
}

uint32_t ActorFlagSetter::call3a8_80ba7bc0() noexcept {
    void* val = nullptr;
    {
        RefHolder h = mSub200.lock();
        if (!h.mPtr) {
            return 22;
        }
        val = h.mPtr->mSub270 ? h.mPtr->mSub270->m3a8 : nullptr;
    }
    if (val != nullptr) {
        return func_80ba7bc0(&val);
    }
    return 22;
}

void ActorFlagSetter::applyTargetParams(SourceParam* param) noexcept {
    ActorTargetFlags* dst = mTarget;
    if (!dst) {
        return;
    }
    __atomic_fetch_and(&dst->mFlags1c, 0xc60fu, __ATOMIC_RELAXED);
    for (int i = 0; i < 9; ++i) {
        dst->mFloats40[i] = param->mFloats[i];
    }
    dst->mVec28 = param->mVec28;
    dst->mVec34 = param->mVec34;
    dst->m1f0 = param->m40;
    dst->m1f4 = param->m44;
    dst->m1e8 = param->m60;
    dst->m20 = param->m58;
    dst->m02 = static_cast<uint8_t>(param->m48);
    dst->m04 = static_cast<uint8_t>(param->m50);
    dst->m03 = static_cast<uint8_t>(param->m4c);

    if (param->mB1 == 1) {
        __atomic_fetch_or(&dst->mFlags1c, 0x10u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x10u, __ATOMIC_RELAXED);
    }
    if (param->mB2 == 1) {
        __atomic_fetch_or(&dst->mFlags1c, 0x20u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x20u, __ATOMIC_RELAXED);
    }
    if (param->mB3 == 1) {
        __atomic_fetch_or(&dst->mFlags1c, 0x80u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x80u, __ATOMIC_RELAXED);
    }
    if (param->mBits & 0x01) {
        __atomic_fetch_or(&dst->mFlags1c, 0x800u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x800u, __ATOMIC_RELAXED);
    }
    if (param->mBits & 0x02) {
        __atomic_fetch_or(&dst->mFlags1c, 0x1000u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x1000u, __ATOMIC_RELAXED);
    }
    if (param->mBits & 0x04) {
        __atomic_fetch_or(&dst->mFlags1c, 0x2000u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x2000u, __ATOMIC_RELAXED);
    }
    if (param->mBits & 0x08) {
        __atomic_fetch_or(&dst->mFlags1c, 0x10000u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x10000u, __ATOMIC_RELAXED);
    }
    if (param->mBits & 0x10) {
        __atomic_fetch_or(&dst->mFlags1c, 0x20000u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_and(&dst->mFlags1c, ~0x20000u, __ATOMIC_RELAXED);
    }

    dst->m7c = dst->m64;
    dst->mac = dst->m94;
    dst->mdc = dst->mc4;
    memcpy(&dst->m128, &dst->mf8, sizeof(dst->m128));
    dst->m198 = dst->m158;
    memcpy(&dst->m1b0, &dst->m170, sizeof(dst->m1b0));
    dst->m1d4 = dst->m194;

    if (param->m54 != 4) {
        __atomic_fetch_or(&dst->mFlags1c, 0x40u, __ATOMIC_RELAXED);
        if (param->m54 == 4) {
            param->m54 = 0;
            dst->m01 = 0;
        } else {
            dst->m01 = static_cast<uint8_t>(param->m54);
        }
    }
}

void ActorFlagSetter::setTargetFlag(uint64_t bitIndex) {
    if (!mTarget) {
        if ((mFlags50 & 4) == 0) {
            return;
        }
        func_807e0160(this);
        if (!mTarget) {
            return;
        }
    }
    mTarget->mFlags1e0 |= (1ULL << bitIndex);
}

class PerceptionMgr {
public:
    // Target: 0x83226920 (module offset 0x3206920, 100 bytes)
    bool addListener(void* listener) noexcept;
    // Target: 0x83226990 (module offset 0x3206990, 8 bytes)
    const void* getNullInfo() const noexcept;
    // Target: 0x832269a0 (module offset 0x32069a0, 12 bytes)
    const char* getName() const noexcept;
    // Target: 0x832269b0 (module offset 0x32069b0, 12 bytes)
    const char* getCategory() const noexcept;
    // Target: 0x832269c0 (module offset 0x32069c0, 12 bytes)
    const char* getIconPath() const noexcept;

    static void checkLayout() {
        static_assert(__builtin_offsetof(PerceptionMgr, mCount) == 0x50, "mCount");
        static_assert(__builtin_offsetof(PerceptionMgr, mCapacity) == 0x54, "mCapacity");
        static_assert(__builtin_offsetof(PerceptionMgr, mItems) == 0x58, "mItems");
        static_assert(__builtin_offsetof(PerceptionMgr, mMutex) == 0x860, "mMutex");
    }

private:
    uint8_t mPad00[0x50];
    int32_t mCount;
    int32_t mCapacity;
    void** mItems;
    uint8_t mPad60[0x800];
    nn::os::MutexType mMutex;
};

bool PerceptionMgr::addListener(void* listener) noexcept {
    nn::os::_ZN2nn2os9LockMutexEPNS0_9MutexTypeE(&mMutex);
    bool added = false;
    if (mCount < mCapacity) {
        mItems[mCount++] = listener;
        added = true;
    }
    nn::os::_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE(&mMutex);
    return added;
}

const void* PerceptionMgr::getNullInfo() const noexcept {
    return nullptr;
}

const char* PerceptionMgr::getName() const noexcept {
    return "Perception";
}

const char* PerceptionMgr::getCategory() const noexcept {
    return "Perception";
}

const char* PerceptionMgr::getIconPath() const noexcept {
    return "Icon=%PROJECT_TOOL%\\Internal\\ORIcon\\Perception.png";
}

class PerceptionDelegateBase {
public:
    PerceptionDelegateBase(const PerceptionDelegateBase&) noexcept {}
    virtual ~PerceptionDelegateBase() noexcept;
};

class PerceptionDelegate : public PerceptionDelegateBase {
public:
    // Target: 0x832269d0 (module offset 0x32069d0, 80 bytes)
    virtual PerceptionDelegate* clone(void* heap) const noexcept;

    void* mObj;
    void* mFunc0;
    void* mFunc1;
};

PerceptionDelegate* PerceptionDelegate::clone(void* heap) const noexcept {
    void* mem = func_8005ebe0(sizeof(PerceptionDelegate), heap, alignof(PerceptionDelegate));
    return new (mem) PerceptionDelegate(*this);
}

struct SightBoundEntry {
    float mLen;
    float mMax0;
    float mMax1;
    float mMin0;
    float mMin1;
    float mMinZ;
};

struct SightMatrix34 {
    float m00[3];
    float mX;
    float m10[3];
    float mY;
    float m20[3];
    float mZ;
};

class SightCheckObj {
public:
    // Target: 0x83227d90 (8 B)
    int32_t getFive() const noexcept;
    // Target: 0x83227da0 (24 B)
    float getHypot138() const noexcept;
    // Target: 0x83227dc0 (28 B)
    void clearF108If(bool skip) noexcept;
    // Target: 0x83227de0 (8 B)
    void setU100(uint64_t val) noexcept;
    // Target: 0x83228180 (152 B)
    bool checkBound2(float s0, float s1, float s2) const noexcept;
    // Target: 0x83228220 (152 B)
    bool checkBound1(float s0, float s1, float s2) const noexcept;
    // Target: 0x832282c0 (152 B)
    bool checkBound0(float s0, float s1, float s2) const noexcept;
    // Target: 0x83228360 (204 B)
    void computeTargetPos(Vec3f* out, const SightMatrix34* matA, const SightMatrix34* matB, int64_t mode, const Vec3f* target) const noexcept;

private:
    uint8_t mPad00[0x30];
    float mScale30;
    uint8_t mPad34[0xcc];
    union {
        struct {
            uint16_t mFlags100;
            uint8_t mFlag102;
        };
        uint64_t mU100;
    };
    float mF108;
    uint8_t mPad10c[0x2c];
    float m138;
    float m13c;
    uint8_t mPad140[0x8c];
    float mMaxDy1cc;
    SightBoundEntry mBound2;
    SightBoundEntry mBound1;
    SightBoundEntry mBound0;
    uint8_t mPad218[0xc];
    Vec3f mOffset224;
};

int32_t SightCheckObj::getFive() const noexcept { return 5; }
float SightCheckObj::getHypot138() const noexcept {
    return __builtin_sqrtf(m138 * m138 + m13c * m13c);
}
void SightCheckObj::clearF108If(bool skip) noexcept {
    if (skip) {
        return;
    }
    uint32_t bits;
    __builtin_memcpy(&bits, &mF108, sizeof(bits));
    if (bits != 0x7fc00000u) {
        bits = 0x7fc00000u;
        __builtin_memcpy(&mF108, &bits, sizeof(bits));
    }
}
void SightCheckObj::setU100(uint64_t val) noexcept { mU100 = val; }

bool SightCheckObj::checkBound2(float s0, float s1, float s2) const noexcept {
    bool res = false;
    if ((mFlags100 & 4) != 0) {
        float scale = mScale30;
        float len = mBound2.mLen * scale;
        if (len > 0.0f) {
            float limit = (mBound2.mMinZ < 0.0f) ? -1.0f : mBound2.mMinZ;
            bool tooDeep = (s2 > limit && limit > -1.0f);
            if (s0 <= len && !tooDeep) {
                float t = s0 / len;
                float min0 = mBound2.mMin0 * scale;
                float max0 = mBound2.mMax0 * scale;
                float min1 = mBound2.mMin1 * scale;
                float max1 = mBound2.mMax1 * scale;
                float upper = min1 + t * (max1 - min1);
                float lower = min0 + t * (max0 - min0);
                res = (s1 <= upper && s1 >= lower);
            }
        }
    }
    return res;
}

bool SightCheckObj::checkBound1(float s0, float s1, float s2) const noexcept {
    bool res = false;
    if ((mFlags100 & 2) != 0) {
        float scale = mScale30;
        float len = mBound1.mLen * scale;
        if (len > 0.0f) {
            float limit = (mBound1.mMinZ < 0.0f) ? -1.0f : mBound1.mMinZ;
            bool tooDeep = (s2 > limit && limit > -1.0f);
            if (s0 <= len && !tooDeep) {
                float t = s0 / len;
                float min0 = mBound1.mMin0 * scale;
                float max0 = mBound1.mMax0 * scale;
                float min1 = mBound1.mMin1 * scale;
                float max1 = mBound1.mMax1 * scale;
                float upper = min1 + t * (max1 - min1);
                float lower = min0 + t * (max0 - min0);
                res = (s1 <= upper && s1 >= lower);
            }
        }
    }
    return res;
}

bool SightCheckObj::checkBound0(float s0, float s1, float s2) const noexcept {
    bool res = false;
    if ((mFlags100 & 1) != 0) {
        float scale = mScale30;
        float len = mBound0.mLen * scale;
        if (len > 0.0f) {
            float limit = (mBound0.mMinZ < 0.0f) ? -1.0f : mBound0.mMinZ;
            bool tooDeep = (s2 > limit && limit > -1.0f);
            if (s0 <= len && !tooDeep) {
                float t = s0 / len;
                float min0 = mBound0.mMin0 * scale;
                float max0 = mBound0.mMax0 * scale;
                float min1 = mBound0.mMin1 * scale;
                float max1 = mBound0.mMax1 * scale;
                float upper = min1 + t * (max1 - min1);
                float lower = min0 + t * (max0 - min0);
                res = (s1 <= upper && s1 >= lower);
            }
        }
    }
    return res;
}

void SightCheckObj::computeTargetPos(Vec3f* out, const SightMatrix34* matA, const SightMatrix34* matB, int64_t mode, const Vec3f* target) const noexcept {
    if ((mFlags100 & 0x20) ? true : ((mFlag102 & 1) != 0)) {
        out->x = matA->mX;
        out->y = matA->mY;
        out->z = matA->mZ;
    } else {
        out->x = matB->mX;
        out->y = matB->mY;
        out->z = matB->mZ;
        if (mode == 3 && mMaxDy1cc > 0.0f) {
            float dy = target->y - matB->mY;
            float clamped = (dy < mMaxDy1cc) ? dy : mMaxDy1cc;
            if (clamped < 0.0f) {
                clamped = 0.0f;
            }
            out->y = clamped + out->y;
        }
    }
    uint32_t bits;
    __builtin_memcpy(&bits, &mOffset224.x, sizeof(bits));
    if (bits != 0x7fc00000u) {
        out->x += mOffset224.x;
        out->y += mOffset224.y;
        out->z += mOffset224.z;
    }
}

struct Obj320Base {
    uint8_t mPad00[0x140];
};

// Target: 0x83227d60 (48 B)
void destroyObj320(Obj320Base* obj) noexcept {
    func_809c2740(obj);
    ::operator delete(obj, sizeof(Obj320Base));
}

struct SmallObj48 {
    virtual ~SmallObj48() noexcept;
    uint8_t mPad[0x28];
};
SmallObj48::~SmallObj48() noexcept {}

struct SmallObj192 {
    virtual ~SmallObj192() noexcept;
    uint8_t mPad[0xb8];
};
SmallObj192::~SmallObj192() noexcept {}

class LeafVObj4db0 {
public:
    virtual void vfn_0() noexcept;
};

void initLeafVObj4db0(LeafVObj4db0* obj) noexcept {
    new (obj) LeafVObj4db0();
}

struct Sub270_358 {
    uint8_t mPad00[0x358];
    void* m358;
};

struct Sub58Obj {
    uint8_t mPad00[0x260];
    uint8_t m260[0x10];
    Sub270_358* m270;
    uint8_t mPad278[0x170];
    uint32_t m3e8;
    uint8_t mPad3ec[0x6c];
    uint32_t m458;
};

struct Holder4de0 {
    uint8_t mPad00[0x58];
    Sub58Obj* m58;
    uint8_t mPad60[0x8];
    uint8_t m68;

    const void* get260OrFallback() const noexcept;
    void* get68() noexcept;
    uint32_t get3e8() const noexcept;
    uint32_t get458() const noexcept;
    const void* getNullPtr() const noexcept;
    uint32_t getZero() const noexcept;
    uint32_t getOne() const noexcept;
};

const void* Holder4de0::get260OrFallback() const noexcept {
    Sub58Obj* s = m58;
    return (s->m270->m358 == nullptr) ? static_cast<const void*>(s->m260) : &data_84d61840;
}
void* Holder4de0::get68() noexcept { return &m68; }
uint32_t Holder4de0::get3e8() const noexcept { return m58->m3e8; }
uint32_t Holder4de0::get458() const noexcept { return m58->m458; }
const void* Holder4de0::getNullPtr() const noexcept { return nullptr; }
uint32_t Holder4de0::getZero() const noexcept { return 0; }
uint32_t Holder4de0::getOne() const noexcept { return 1; }

struct BitReader {
    const uint8_t* mData;
    uint32_t mPad08;
    uint32_t mBitCapacity;
    uint32_t mEntryIdx;
    uint32_t mBaseBitOffset;

    struct OptBit {
        bool mValue;
        bool mValid;
    };

    OptBit read1BitOpt(uint32_t offset) const noexcept {
        if (offset + 1 > mBitCapacity) {
            return {false, false};
        }
        uint32_t absBit = mBaseBitOffset + offset;
        uint32_t val = (static_cast<uint32_t>(mData[absBit >> 3]) << 24) >> (24 + (absBit & 7));
        return {(val & 1u) != 0, true};
    }

    uint32_t read6Bits(uint32_t offset) const noexcept {
        if (offset + 6 > mBitCapacity) {
            return 0;
        }
        uint32_t absBit = mBaseBitOffset + offset;
        const uint8_t* ptr = mData + (absBit >> 3);
        uint32_t lo = (static_cast<uint32_t>(ptr[0]) << 24) >> (24 + (absBit & 7));
        uint32_t hi = (static_cast<uint32_t>(ptr[1]) << 1) << (~absBit & 7);
        return (lo | hi) & 0x3fu;
    }
};

struct BitCheckerSub50 {
    uint8_t mPad00[0x50];
    uint32_t mIdx50;
};

class BitFlagChecker {
public:
    // Target: 0x83229720 (module offset 0x3209720, 276 bytes)
    bool checkMaskOnly() const noexcept;
    // Target: 0x832299a0 (module offset 0x32099a0, 368 bytes)
    int32_t checkMaskWithMode() const noexcept;
    // Target: 0x83229b10 (module offset 0x3209b10, 468 bytes)
    int32_t checkFlagAndMask() const noexcept;

private:
    const BitReader* mReaders[8];
    uint32_t mMask40;
    uint8_t mPad44[0xc];
    const BitCheckerSub50* mSub50;
    uint8_t mPad58[0x39];
    uint8_t mFlag91;
};

bool BitFlagChecker::checkMaskOnly() const noexcept {
    uint32_t readerIdx = mSub50->mIdx50;
    const BitReader* reader = mReaders[readerIdx < 8 ? readerIdx : 0];
    uint32_t objId = reader->mEntryIdx;
    const BitEntry116& entry = data_83f29e80[objId < 7 ? objId : 0];
    uint32_t a = (entry.mHasFieldA == 1) ? reader->read6Bits(entry.mBitOffA) : 0;
    uint32_t b = (entry.mHasFieldB == 1) ? reader->read6Bits(entry.mBitOffB) : 0;
    return (mMask40 & (b | a)) == 0;
}

int32_t BitFlagChecker::checkMaskWithMode() const noexcept {
    uint32_t readerIdx = mSub50->mIdx50;
    const BitReader* reader = mReaders[readerIdx < 8 ? readerIdx : 0];
    uint32_t objId = reader->mEntryIdx;
    const BitEntry116& entry = data_83f29e80[objId < 7 ? objId : 0];
    uint32_t a = (entry.mHasFieldA == 1) ? reader->read6Bits(entry.mBitOffA) : 0;
    uint32_t b = (entry.mHasFieldB == 1) ? reader->read6Bits(entry.mBitOffB) : 0;
    uint32_t bits = b | a;
    if (mFlag91 == 1) {
        return (mMask40 & bits) == 0 ? 1 : 0;
    }
    uint32_t mask = mMask40;
    if ((mask & 0x3u) != 0) {
        mask |= 0x3u;
    }
    if ((mask & 0xcu) != 0) {
        mask |= 0xcu;
    }
    if ((mask & 0x30u) != 0) {
        mask |= 0x30u;
    }
    if ((mask & bits) == 0) {
        return 1;
    }
    if (((bits & ~mMask40) & mask) != 0) {
        return 2;
    }
    return 0;
}

int32_t BitFlagChecker::checkFlagAndMask() const noexcept {
    uint32_t readerIdx = mSub50->mIdx50;
    const BitReader* reader = mReaders[readerIdx < 8 ? readerIdx : 0];
    uint32_t objId = reader->mEntryIdx;
    const BitEntry116& entry = data_83f29e80[objId < 7 ? objId : 0];
    BitReader::OptBit flagF = (entry.mHasFieldF == 1) ? reader->read1BitOpt(entry.mBitOffF) : BitReader::OptBit{false, false};
    if (flagF.mValid && flagF.mValue) {
        return 0;
    }
    uint32_t a = (entry.mHasFieldA == 1) ? reader->read6Bits(entry.mBitOffA) : 0;
    uint32_t b = (entry.mHasFieldB == 1) ? reader->read6Bits(entry.mBitOffB) : 0;
    uint32_t bits = b | a;
    if (mFlag91 == 1) {
        return (mMask40 & bits) == 0 ? 1 : 0;
    }
    uint32_t mask = mMask40;
    if ((mask & 0x3u) != 0) {
        mask |= 0x3u;
    }
    if ((mask & 0xcu) != 0) {
        mask |= 0xcu;
    }
    if ((mask & 0x30u) != 0) {
        mask |= 0x30u;
    }
    if ((mask & bits) == 0) {
        return 1;
    }
    if (((bits & ~mMask40) & mask) != 0) {
        return 2;
    }
    return 0;
}

// Target: 0x832271d0 (module offset 0x32071d0, 72 bytes)
struct VecSub71d0 {
    uint8_t mPad00[0x8];
    float mVal08;
};

bool checkCeilLimit71d0(void* arg, const VecSub71d0* sub) noexcept {
    float v = sub->mVal08;
    int32_t n = static_cast<int32_t>(v);
    if (v != static_cast<float>(n) && v >= 0.0f) {
        ++n;
    }
    return static_cast<uint32_t>(n) <= func_83227070(arg);
}

// Target: 0x83227220 (module offset 0x3207220, 84 bytes)
bool checkBoundedLerp7220(float s0, float s1, float s2, float s3, float s4, float s5, float s6, float s7, float s8) noexcept {
    if (s1 <= 0.0f) {
        return false;
    }
    bool bad = (s7 > s8) & (s8 > -1.0f);
    if (s0 > s1 || bad) {
        return false;
    }
    float t = s0 / s1;
    float hi = s6 + (s4 - s6) * t;
    float lo = s5 + (s3 - s5) * t;
    return !(s2 > hi) && !(s2 < lo);
}

struct Obj8a10 {
    uint8_t mPad00[0x30];
    float mScale;
    uint8_t mPad34[0x19c];
    float m1d0;
    float m1d4;
    float m1d8;
    float m1dc;
    float m1e0;
    uint32_t mPad1e4;
    float m1e8;
    float m1ec;
    float m1f0;
    float m1f4;
    float m1f8;
};

static inline float absf_8a10(float v) noexcept {
    return (v < 0.0f) ? -v : v;
}

static inline float max3_8a10(float a, float b, float c) noexcept {
    if (a > b) {
        return (a > c) ? a : c;
    }
    return (b > c) ? b : c;
}

// Target: 0x83228a10 (module offset 0x3208a10, 236 bytes)
float calcMaxRadius8a10(const Obj8a10* obj) noexcept {
    float s = obj->mScale;
    float a = obj->m1d0 * s;
    float b = obj->m1e8 * s;
    float yMax = (a > b) ? a : b;
    float c = (obj->m1e0 * s > obj->m1d8 * s) ? (obj->m1e0 * s) : (obj->m1d8 * s);
    float xz1 = max3_8a10(c, absf_8a10(obj->m1dc * s), absf_8a10(obj->m1d4 * s));
    float xz2 = max3_8a10(xz1, obj->m1f8 * s, obj->m1f0 * s);
    float xzMax = max3_8a10(xz2, absf_8a10(obj->m1f4 * s), absf_8a10(obj->m1ec * s));
    return __builtin_sqrtf(xzMax * xzMax + yMax * yMax);
}

struct Chunk192 {
    uint8_t mBytes[0xc0];
};

struct Obj8b80 {
    uint8_t mPad00[0x10c];
    Chunk192 mData10c;
};

// Target: 0x83228b80 (module offset 0x3208b80, 104 bytes)
void copyChunk10c(const Obj8b80* src, uint32_t, Chunk192* dst) noexcept {
    *dst = src->mData10c;
}

struct ObjAbc0 {
    uint8_t mPad00[0x216c];
    uint32_t mU216c;
    uint16_t mU2170;
    uint16_t mPad2172;
    uint32_t mPad2174;
    float mF2178;
    uint8_t mPad217c[0x38];
    uint32_t mU21b4;
    uint8_t mPad21b8[0x8];
    uint32_t mU21c0;
    uint32_t mPad21c4;
    uint32_t mU21c8;
    uint8_t mPad21cc[0x80];
    uint8_t mBuf224c[0x4c];
    uint32_t mU2298;
    uint8_t mPad229c[0xc];
    uint8_t mFlag22a8;
    uint8_t mPad22a9[0x3];
    uint64_t mU22ac;
    uint64_t mU22b4;
    uint64_t mU22bc;
    int64_t mS22c4;
    uint32_t mU22cc;
};

// Target: 0x8322abc0 (module offset 0x320abc0, 176 bytes)
void resetObjAbc0(ObjAbc0* obj) noexcept {
    constexpr uint32_t kNanBits = 0x7fc00000u;
    obj->mU21c0 = 0;
    obj->mU21c8 = 0;
    obj->mF2178 = 1.0f;
    if (obj->mU21b4 != kNanBits) {
        obj->mU21b4 = kNanBits;
    }
    memset(obj->mBuf224c, 0, sizeof(obj->mBuf224c));
    if (obj->mU2298 != kNanBits) {
        obj->mU2298 = kNanBits;
    }
    obj->mFlag22a8 = 1;
    obj->mU22ac = 0;
    obj->mU22b4 = 0;
    obj->mU22bc = 0;
    obj->mS22c4 = -0x100000000LL;
    if (obj->mU22cc != kNanBits) {
        obj->mU22cc = kNanBits;
    }
    obj->mU216c = 0;
    obj->mU2170 = 0;
}

}  // namespace game
