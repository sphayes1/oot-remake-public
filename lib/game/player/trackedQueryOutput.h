#pragma once

#include "game/ai/gameAiNode.h"
#include "sead/math/seadVector.h"

namespace nn::os {

struct TlsSlot {
    uint32_t value;
};

uintptr_t GetTlsValue(TlsSlot slot);
void SetTlsValue(TlsSlot slot, uintptr_t value);

}  // namespace nn::os

namespace game::ai {

struct OutputChangeLog {
    uint8_t pad00[0x54];
    nn::os::TlsSlot slot;
};

extern OutputChangeLog* gOutputChangeLog;

[[gnu::always_inline]] inline void markOutputChanged() {
    constexpr uintptr_t tracking = 1u << 31;
    if (nn::os::GetTlsValue(gOutputChangeLog->slot) & tracking)
        nn::os::SetTlsValue(gOutputChangeLog->slot, tracking | 1);
}

// Camera outputs mark tracking colder than target-selection outputs.
template <bool RarelyTracked>
struct TrackedVectorOutput : ParamPtr<sead::Vector3f> {
    void set(const sead::Vector3f& value);
    void clear();

private:
    void trackChange(const sead::Vector3f& value) const;
    [[gnu::always_inline]] void compareValue(const sead::Vector3f& value) const {
        const auto* old = get();
        if (old && !(old->x == value.x && old->y == value.y && old->z == value.z))
            markOutputChanged();
    }
};

template <>
[[gnu::always_inline]] inline void TrackedVectorOutput<false>::trackChange(const sead::Vector3f& value) const {
    if (mRaw & 2) [[unlikely]]
        compareValue(value);
}

template <>
[[gnu::always_inline]] inline void TrackedVectorOutput<true>::trackChange(const sead::Vector3f& value) const {
    if (__builtin_expect_with_probability(bool(mRaw & 2), true, 0.0))
        compareValue(value);
}

template <bool RarelyTracked>
[[gnu::always_inline]] inline void TrackedVectorOutput<RarelyTracked>::set(const sead::Vector3f& value) {
    trackChange(value);
    *const_cast<sead::Vector3f*>(get()) = value;
}

template <bool RarelyTracked>
[[gnu::always_inline]] inline void TrackedVectorOutput<RarelyTracked>::clear() {
    trackChange({});
    auto* out = const_cast<sead::Vector3f*>(get());
    out->z = 0.0f;
    out->x = 0.0f;
    out->y = 0.0f;
}

}  // namespace game::ai
