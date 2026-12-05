#pragma once

#include <stdint.h>

namespace game {

class SpatialSoundImpl;
class EnvSound;

extern "C" void spatial_sound_impl_8333d080(SpatialSoundImpl* impl) noexcept;
extern "C" void* func_80e90a10(void* obj) noexcept;
extern "C" void* func_80e91170(void* obj) noexcept;
extern "C" void func_8114aa90(void* sub, uint32_t hash, bool flag) noexcept;
extern "C" void func_83330fc0(void* sub) noexcept;
extern "C" void func_833330b0(void* sub) noexcept;
extern "C" void func_837aaa40_u32(void* inner, uint32_t val) noexcept;
extern "C" void func_837ab300(void* inner) noexcept;

/// Templated sound pointer slot array helper (matches 0x833822e0..0x83382458).
template <intptr_t Offset>
struct SoundSlotArray {
    uint8_t mPad[Offset];
    int32_t mCount;
    int32_t mCapacity;
    void** mItems;

    void pushBack(void* item) {
        if (mCount < mCapacity) {
            mItems[mCount] = item;
            mCount++;
        }
    }
};

class BgmBase {
public:
    virtual ~BgmBase();
};

class BgmSub88Base {
public:
    virtual ~BgmSub88Base();
};

class SoundMultiBaseA {
public:
    virtual ~SoundMultiBaseA();
};

class SoundMultiBaseB {
public:
    virtual ~SoundMultiBaseB() = default;
};

class SoundMultiBaseC {
public:
    virtual ~SoundMultiBaseC() = default;
};

class SoundSub7CB0Base {
public:
    virtual ~SoundSub7CB0Base();
};

class BusRoutingSub48Base {
public:
    virtual ~BusRoutingSub48Base();
};

class Derived2DA0Base {
public:
    virtual ~Derived2DA0Base();
};

class SoundBigObjBase {
public:
    virtual ~SoundBigObjBase();
};

namespace sound {
class PreActorPlacementCollectorBase {
public:
    virtual ~PreActorPlacementCollectorBase();
};
}  // namespace sound

}  // namespace game
