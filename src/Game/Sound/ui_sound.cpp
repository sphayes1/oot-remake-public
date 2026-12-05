#include "game/gameSound.h"

#include <stdint.h>

namespace game {

// Exact match: 0x833822e0..0x83382458 (8 contiguous 40-byte functions, 320 bytes code)
template void SoundSlotArray<0x8>::pushBack(void*);
template void SoundSlotArray<0x98>::pushBack(void*);
template void SoundSlotArray<0x128>::pushBack(void*);
template void SoundSlotArray<0x1b8>::pushBack(void*);
template void SoundSlotArray<0x248>::pushBack(void*);
template void SoundSlotArray<0x2d8>::pushBack(void*);
template void SoundSlotArray<0x368>::pushBack(void*);
template void SoundSlotArray<0x3f8>::pushBack(void*);

class UISound {
public:
    virtual const char* getName() const;
    virtual void noop();
    virtual void vfn_6();
    virtual void vfn_8();
    virtual ~UISound();

private:
    uint8_t mPad08[0x38 - 8];
};

static_assert(sizeof(UISound) == 0x38, "UISound size");

// Exact match: 0x83386a50 (module offset 0x3366a50, 12 bytes)
const char* UISound::getName() const {
    return "game::UISound";
}

// Exact match: 0x83386a60 (module offset 0x3366a60, 4 bytes)
void UISound::noop() {}

// Exact match: 0x833868b0 (module offset 0x33668b0, 4 bytes)
void UISound::vfn_6() {}

// Exact match: 0x833868c0 (module offset 0x33668c0, 4 bytes)
void UISound::vfn_8() {}

// Exact match: 0x83386a70 (D0Ev, module offset 0x3366a70, 8 bytes)
UISound::~UISound() = default;

class BgmStub {
public:
    virtual const char* getName() const;
    virtual void vfn_7();

private:
    uint8_t mPad08[0x2f0];
    uint8_t mSub2f8;
};

// Exact match: 0x833772e0 (module offset 0x33572e0, 12 bytes)
const char* BgmStub::getName() const {
    return "game::Bgm";
}

// Exact match: 0x83376460 (module offset 0x3356460, 8 bytes)
void BgmStub::vfn_7() {
    func_83330fc0(&mSub2f8);
}

class BusRoutingStub {
public:
    virtual const char* getName() const;
    virtual void vfn_8();
};

// Exact match: 0x833798c0 (module offset 0x33598c0, 12 bytes)
const char* BusRoutingStub::getName() const {
    return "game::BusRouting";
}

// Exact match: 0x83378b60 (module offset 0x3358b60, 4 bytes)
void BusRoutingStub::vfn_8() {}

class EnvSound {
public:
    virtual const char* getName() const;
    virtual void vfn_7();
};

// Exact match: 0x8337a070 (module offset 0x335a070, 12 bytes)
const char* EnvSound::getName() const {
    return "game::EnvSound";
}

// Exact match: 0x83379cf0 (module offset 0x3359cf0, 4 bytes)
void EnvSound::vfn_7() {}

}  // namespace game
