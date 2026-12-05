#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game::as {

struct FrameCtrl {
    static constexpr uint8_t kUseEndAsDuration = 1u << 1;

    uint8_t flags;
    uint8_t unknown_01[3];
    float currentFrame;
    uint8_t unknown_08[8];
    float startFrame;
    float endFrame;
    uint8_t unknown_18[8];
    float syncFrame;
    float syncEndFrame;

    float calcCurrentNormalizedPhase(bool useSyncRange) const;
    float calcNormalizedPhase(float frame, bool useSyncRange, float syncCurFrame) const;
};
static_assert(offsetof(FrameCtrl, flags) == 0x00);
static_assert(offsetof(FrameCtrl, currentFrame) == 0x04);
static_assert(offsetof(FrameCtrl, startFrame) == 0x10);
static_assert(offsetof(FrameCtrl, endFrame) == 0x14);
static_assert(offsetof(FrameCtrl, syncFrame) == 0x20);
static_assert(offsetof(FrameCtrl, syncEndFrame) == 0x24);

} // namespace game::as
