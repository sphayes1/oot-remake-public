#pragma once

#include <stdint.h>

namespace game {

struct EffectParamTarget;
struct EffectParamSample;

struct EffectPropertyKey {
    uint32_t bits;

    constexpr unsigned property() const { return (bits >> 16) & 0x3ffu; }
};

static_assert(sizeof(EffectPropertyKey) == sizeof(uint32_t));

class EffectPropertyDispatch {
public:
    void apply(uint32_t packedKey, unsigned index, const EffectParamSample& sample) const;

private:
    void applyProperty(EffectPropertyKey key, unsigned index, const EffectParamSample& sample) const;
    void applyValue(EffectPropertyKey key, unsigned index, const EffectParamSample& sample) const;

    uint8_t mReserved[0x60];
    EffectParamTarget* mTarget;
};

}  // namespace game
