#pragma once

#include <stdint.h>

namespace game {

struct AttackerHitInfo {
    uint32_t mPrimary;
    uint32_t mSecondary;
    uint32_t mExtra;
};

struct ExternalDamageCalculator {
    uint8_t mPad00[0x2a0];
    uint32_t mInfoPrimary;
    uint32_t mInfoSecondary;
    uint32_t mInfoExtra;
    uint8_t mPad2AC[0xc];
    uint32_t mFlags;
    uint8_t mPad2BC[0x17];
    uint8_t mAttackerMode;
};

static_assert(__builtin_offsetof(ExternalDamageCalculator, mFlags) == 0x2b8, "mFlags offset");
static_assert(__builtin_offsetof(ExternalDamageCalculator, mAttackerMode) == 0x2d3, "mAttackerMode offset");

namespace ai {

struct QueryGetLastAttackerInfoFromExternalDamageCalculator {
    bool readAttackerInfo(AttackerHitInfo* outInfo, const ExternalDamageCalculator* calc) const;
    uint32_t getAttackerMode(const ExternalDamageCalculator* calc) const;
};

}  // namespace ai
}  // namespace game
