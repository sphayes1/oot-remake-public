#include "game/gameSound.h"
#include "sead/prim/seadDelegate.h"

#include <stdint.h>

inline void* operator new(sead::size_t, void* ptr) noexcept {
    return ptr;
}

namespace game {

class BgmSub2870 {};
class BgmSub2A60 {};
class BgmSub2AE0 {};
class BgmSub2B20 {};
class BgmSub2D20 {};
class BgmSub2EA0 {};
class BgmSub2ED0 {};

class SpatialSound {
public:
    virtual const char* getName() const;
    virtual void noop();
    virtual ~SpatialSound();

    void releaseImpl();
    void* getNull();

private:
    uint8_t mUnknown08[0x48 - 8];
    SpatialSoundImpl* mImpl;
    uint8_t mUnknown50[0xc8 - 0x50];
};

static_assert(sizeof(SpatialSound) == 0xc8, "SpatialSound size");

// Exact match: 0x833867e0 (module offset 0x33667e0, 12 bytes)
const char* SpatialSound::getName() const {
    return "game::SpatialSound";
}

// Exact match: 0x83386760 (module offset 0x3366760, 4 bytes)
void SpatialSound::noop() {}

// Exact match: 0x833867f0 (D2Ev, 4 bytes) & 0x83386800 (D0Ev, 8 bytes)
SpatialSound::~SpatialSound() = default;

// Exact match: 0x83386750 (module offset 0x3366750, 16 bytes)
void SpatialSound::releaseImpl() {
    if (mImpl) {
        spatial_sound_impl_8333d080(mImpl);
    }
}

// Exact match: 0x833868a0 (module offset 0x33668a0, 8 bytes)
void* SpatialSound::getNull() {
    return nullptr;
}

class Bgm : public BgmBase {
public:
    ~Bgm() override;
    void callInner7120();
    void staticDispatch7130(uint32_t val);

private:
    uint8_t mPad08[0x30];
    void* mInner;
    uint8_t mPad40[0x1a00 - 0x40];
};

static_assert(sizeof(Bgm) == 0x1a00, "Bgm size");

// Exact match: 0x833773d0 (D0Ev, module offset 0x33573d0, 48 bytes)
Bgm::~Bgm() = default;

// Exact match: 0x83377120 (module offset 0x3357120, 8 bytes)
void Bgm::callInner7120() {
    func_837ab300(mInner);
}

// Exact match: 0x83377130 (module offset 0x3357130, 48 bytes)
void Bgm::staticDispatch7130(uint32_t val) {
    Bgm* self = static_cast<Bgm*>(func_80e91170(this));
    func_837aaa40_u32(self->mInner, val);
}

class BgmSub88 : public BgmSub88Base {
public:
    ~BgmSub88() override;

private:
    uint8_t mPad08[0x88 - 8];
};

static_assert(sizeof(BgmSub88) == 0x88, "BgmSub88 size");

// Exact match: 0x83377590 (D0Ev, module offset 0x3357590, 48 bytes)
BgmSub88::~BgmSub88() = default;

class SoundObj7D60 {
public:
    void trigger7FA0();

private:
    uint8_t mPad00[0x30];
    uint8_t mSub30[0x18];
};

// Exact match: 0x83377fa0 (module offset 0x3357fa0, 80 bytes)
void SoundObj7D60::trigger7FA0() {
    uint8_t* ptr = static_cast<uint8_t*>(func_80e90a10(this));
    if (__builtin_expect(ptr != nullptr, 0)) {
        uint16_t flags = *reinterpret_cast<uint16_t*>(ptr + 0x89e);
        func_8114aa90(mSub30, 0x5a2b2348u, (flags & 8) == 0);
    }
}

class SoundSub7CB0 : public SoundSub7CB0Base {
public:
    ~SoundSub7CB0() override;

private:
    uint8_t mPad08[0x118 - 8];
};

// Exact match: 0x83377cb0 (D0Ev, module offset 0x3357cb0, 48 bytes)
SoundSub7CB0::~SoundSub7CB0() = default;

class SoundMulti : public SoundMultiBaseA, public SoundMultiBaseB, public SoundMultiBaseC {
public:
    ~SoundMulti() override;

private:
    uint8_t mPad18[0x118 - 24];
};

static_assert(sizeof(SoundMulti) == 0x118, "SoundMulti size");

// Exact match: 0x83378070 (_ZThn8 D1Ev, 8B), 0x833780c0 (_ZThn16 D1Ev, 8B), 0x833782c0 (D0Ev, 48B)
SoundMulti::~SoundMulti() = default;

class BusRouting {
public:
    virtual void vfn_13();

private:
    uint8_t mPad08[0x58];
    uint8_t mSub60[0x10];
};

// Exact match: 0x83379730 (module offset 0x3359730, 8 bytes)
void BusRouting::vfn_13() {
    func_833330b0(mSub60);
}

class BusRoutingSub48 : public BusRoutingSub48Base {
public:
    ~BusRoutingSub48() override;

private:
    uint8_t mPad08[0x48 - 8];
};

static_assert(sizeof(BusRoutingSub48) == 0x48, "BusRoutingSub48 size");

// Exact match: 0x833799d0 (D0Ev, module offset 0x33599d0, 48 bytes)
BusRoutingSub48::~BusRoutingSub48() = default;

class Derived2DA0 : public Derived2DA0Base {
public:
    ~Derived2DA0() override;

private:
    uint8_t mPad08[0x48 - 8];
};

// Exact match: 0x83382da0 (D0Ev, module offset 0x3362da0, 48 bytes)
Derived2DA0::~Derived2DA0() = default;

namespace sound {

class PreActorPlacementCollector : public PreActorPlacementCollectorBase {
public:
    ~PreActorPlacementCollector() override;

private:
    uint8_t mPad08[0x2c8 - 8];
};

static_assert(sizeof(PreActorPlacementCollector) == 0x2c8, "PreActorPlacementCollector size");

// Exact match: 0x83383030 (D0Ev, module offset 0x3363030, 48 bytes)
PreActorPlacementCollector::~PreActorPlacementCollector() = default;

}  // namespace sound

class SoundBigObj : public SoundBigObjBase {
public:
    ~SoundBigObj() override;

private:
    uint8_t mPad08[0x66eea8 - 8];
};

static_assert(sizeof(SoundBigObj) == 0x66eea8, "SoundBigObj size");

// Exact match: 0x833873c0 (D0Ev, module offset 0x33673c0, 52 bytes)
SoundBigObj::~SoundBigObj() = default;

}  // namespace game

namespace sead {

// Exact match: 0x83386890 (module offset 0x3366890, 8 bytes)
template <>
bool Delegate<game::SpatialSound>::invoke() {
    return true;
}

// Exact match: 0x83386810 (module offset 0x3366810, 32 bytes)
template <>
void Delegate<game::SpatialSound>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x8337a080 (module offset 0x335a080, 32 bytes)
template <>
void Delegate<game::EnvSound>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382870 (module offset 0x3362870, 32 bytes)
template <>
void Delegate<game::BgmSub2870>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382a60 (module offset 0x3362a60, 32 bytes)
template <>
void Delegate<game::BgmSub2A60>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382ae0 (module offset 0x3362ae0, 32 bytes)
template <>
void Delegate<game::BgmSub2AE0>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382b20 (module offset 0x3362b20, 32 bytes)
template <>
void Delegate<game::BgmSub2B20>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382d20 (module offset 0x3362d20, 32 bytes)
template <>
void Delegate<game::BgmSub2D20>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382ea0 (module offset 0x3362ea0, 32 bytes)
template <>
void Delegate<game::BgmSub2EA0>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x83382ed0 (module offset 0x3362ed0, 32 bytes)
template <>
void Delegate<game::BgmSub2ED0>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

}  // namespace sead

namespace game {

void destroySoundDelegates(sead::Delegate<SpatialSound>* spatialDel, sead::Delegate<EnvSound>* envDel) {
    spatialDel->~Delegate();
    envDel->~Delegate();
}

}  // namespace game
