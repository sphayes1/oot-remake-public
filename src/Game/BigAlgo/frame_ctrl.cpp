#include "game/gameFrameCtrl.h"

namespace game::as {

// VA: 0x837dc6b0
float FrameCtrl::calcCurrentNormalizedPhase(bool useSyncRange) const {
    const float cur = currentFrame;
    const float syncEnd = syncEndFrame;
    if (useSyncRange && syncEnd >= 0.0f) [[unlikely]] {
        const float start = startFrame;
        if (syncEnd < start) {
            return 0.0f;
        }
        const float span = syncEnd - start;
        if (!(span > 0.0f)) {
            return 0.0f;
        }
        float rel = syncFrame - start;
        if (rel < 0.0f) {
            rel += span;
        }
        return rel / span;
    }

    const bool useRangeDiff = ((flags & kUseEndAsDuration) == 0u) || (syncEnd >= 0.0f);
    const float start = startFrame;
    const float end = endFrame;
    if (useRangeDiff && end < start) {
        return 0.0f;
    }
    const float span = useRangeDiff ? (end - start) : end;
    if (!(span > 0.0f)) {
        return 0.0f;
    }
    float rel = cur - start;
    if (rel < 0.0f) {
        rel += span;
    }
    return rel / span;
}

// VA: 0x837dc750
float FrameCtrl::calcNormalizedPhase(float frame, bool useSyncRange, float syncCurFrame) const {
    const float syncEnd = syncEndFrame;
    if (useSyncRange && syncEnd >= 0.0f) [[unlikely]] {
        const float start = startFrame;
        if (syncEnd < start) {
            return 0.0f;
        }
        const float span = syncEnd - start;
        if (!(span > 0.0f)) {
            return 0.0f;
        }
        float rel = syncCurFrame - start;
        if (rel < 0.0f) {
            rel = span + rel;
        }
        return rel / span;
    }

    const bool useRangeDiff = ((flags & kUseEndAsDuration) == 0u) || (syncEnd >= 0.0f);
    const float start = startFrame;
    const float end = endFrame;
    if (useRangeDiff && end < start) {
        return 0.0f;
    }
    const float span = useRangeDiff ? (end - start) : end;
    if (!(span > 0.0f)) {
        return 0.0f;
    }
    float rel = frame - start;
    if (rel < 0.0f) {
        rel += span;
    }
    return rel / span;
}

} // namespace game::as
