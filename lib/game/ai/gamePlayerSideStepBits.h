#pragma once

#include <stdint.h>

namespace game {
namespace ai {

struct PlayerSideStepWork {
    uint8_t mPad00[0xe38];
    uint32_t mPrimaryBits[2];
    uint8_t mControlByte;
    uint8_t mPadE41[0xb];
    uint32_t mSecondaryBits[6];
    uint8_t mPadE64[0x18e8 - 0xe64];
    float mStateFloatA;
    float mStateFloatB;
    uint8_t mPad18F0[0x1c30 - 0x18f0];
    uint16_t mStepMask;
};

static_assert(__builtin_offsetof(PlayerSideStepWork, mControlByte) == 0xe40, "mControlByte offset");
static_assert(__builtin_offsetof(PlayerSideStepWork, mSecondaryBits) == 0xe4c, "mSecondaryBits offset");
static_assert(__builtin_offsetof(PlayerSideStepWork, mStateFloatA) == 0x18e8, "mStateFloatA offset");
static_assert(__builtin_offsetof(PlayerSideStepWork, mStepMask) == 0x1c30, "mStepMask offset");

struct PlayerSideStepActorCtrl {
    uint8_t mPad00[0x358];
    PlayerSideStepWork* mWork;
};

struct PlayerSideStepLevel2 {
    uint8_t mPad00[0x270];
    PlayerSideStepActorCtrl* mCtrl;
};

struct PlayerSideStepLevel1 {
    uint8_t mPad00[0x1f0];
    PlayerSideStepLevel2* mLevel2;
};

struct PlayerSideStepRoot {
    uint8_t mPad00[0x8];
    PlayerSideStepLevel1* mLevel1;
};

struct ExecutePlayerSideStep {
    void setPrimaryBit(uint32_t bitIndex);
    void setMaskBit(uint32_t bitIndex);
    bool isControlBitSet() const;
    void setStateFloatA(float value);
    void setSecondaryBit(uint32_t bitIndex);
    void setStateFloatB(float value);

    uint8_t mPad00[0x8];
    PlayerSideStepRoot* mRoot;
};

}  // namespace ai
}  // namespace game
