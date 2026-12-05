#include "game/gameCountdownBank.h"

namespace game {
namespace {

enum class PauseMode { None, FirstGroup, SecondGroup };

// Keep the active timer updates off the common, all-idle path.
#define COUNTDOWN_RARELY(condition) __builtin_expect_with_probability((condition), true, 0.0001)

inline float advance(float remaining, float delta) {
    const float next = remaining - delta;
    return next < 0.0f ? 0.0f : next;
}

// Slots 2 and 3 freeze together. Either can establish that the bank is active.
[[gnu::always_inline]] inline void updatePausedPair(float* timers, float delta, bool pauseGroupB,
                                                    bool& running) {
    float* slot = timers + 2;
    float remaining = *slot;
    if (__builtin_expect_with_probability(remaining > 0.0f, true, 0.001)) {
        running = true;
        if (pauseGroupB)
            return;
        *slot = advance(remaining, delta);
        slot = timers + 3;
        remaining = *slot;
        if (!__builtin_expect_with_probability(remaining > 0.0f, true, 0.9))
            return;
    } else {
        slot = timers + 3;
        remaining = *slot;
        if (!__builtin_expect_with_probability(remaining > 0.0f, true, 0.001))
            return;
        if (pauseGroupB) {
            running = true;
            return;
        }
    }
    *slot = advance(remaining, delta);
    running = true;
}

// Slot 10 advances independently. Slots 9 and 11 share the second pause flag.
[[gnu::always_inline]] inline void updateFinalGroup(float* timers, float delta, bool pauseGroupB,
                                                    bool& running, bool& ended) {
    float* slot = timers + 9;
    float remaining = *slot;
    bool firstActive = false;
    if (COUNTDOWN_RARELY(remaining > 0.0f)) {
        firstActive = true;
        running = true;
        if (!COUNTDOWN_RARELY(pauseGroupB))
            *slot = advance(remaining, delta);
    }

    bool lastCanAdvance = false;
    slot = timers + 10;
    remaining = *slot;
    if (COUNTDOWN_RARELY(remaining > 0.0f)) {
        *slot = advance(remaining, delta);
        running = true;
    } else if (firstActive) {
        if (pauseGroupB)
            return;
        slot = timers + 11;
        remaining = *slot;
        if (!(remaining > 0.0f))
            return;
        lastCanAdvance = true;
    }

    if (!lastCanAdvance) {
        slot = timers + 11;
        remaining = *slot;
        if (!COUNTDOWN_RARELY(remaining > 0.0f))
            return;
        if (COUNTDOWN_RARELY(pauseGroupB)) {
            running = true;
            return;
        }
    }
    *slot = advance(remaining, delta);
    if (__builtin_expect(*slot == 0.0f, true))
        ended = true;
    running = true;
}

template <unsigned Index>
inline bool isRunning(const float* timers) {
    return timers[Index] > 0.0f;
}

template <PauseMode Mode, unsigned Index>
inline void updateSlot(float* timers, float delta, bool& running, bool& ended) {
    constexpr bool firstPaused = Mode == PauseMode::FirstGroup;
    constexpr bool secondPaused = Mode == PauseMode::SecondGroup;
    constexpr bool freezesWithFirst = Index == 0 || (Index >= 4 && Index <= 7);
    constexpr bool freezesWithSecond = Index == 2 || Index == 3 || Index == 9 || Index == 11;
    constexpr double inactiveProbability =
        (secondPaused || (firstPaused && Index != 1)) ? 0.9999 : firstPaused ? 0.999 : 0.99;

    if (__builtin_expect_with_probability(isRunning<Index>(timers), false, inactiveProbability)) {
        if constexpr (Index != 0)
            running = true;
        if constexpr (!(firstPaused && freezesWithFirst) && !(secondPaused && freezesWithSecond)) {
            timers[Index] = advance(timers[Index], delta);
            if constexpr (Index == 5 || Index == 11) {
                if (timers[Index] == 0.0f)
                    ended = true;
            }
        }
    }
}

template <PauseMode Mode, unsigned Index = 0>
[[gnu::always_inline]] inline void updateTimers(float* timers, float delta, bool pauseGroupB,
                                               bool& running, bool& ended) {
    if constexpr (Mode == PauseMode::FirstGroup && Index == 2) {
        updatePausedPair(timers, delta, pauseGroupB, running);
        updateTimers<Mode, 4>(timers, delta, pauseGroupB, running, ended);
    } else if constexpr (Mode == PauseMode::FirstGroup && Index == 9) {
        updateFinalGroup(timers, delta, pauseGroupB, running, ended);
    } else {
        updateSlot<Mode, Index>(timers, delta, running, ended);
        if constexpr (Index + 1 < CountdownBank::TimerCount)
            updateTimers<Mode, Index + 1>(timers, delta, pauseGroupB, running, ended);
    }
}

}  // namespace

bool CountdownBank::update(float delta, bool pauseGroupA, bool pauseGroupB) {
    bool running = timers[0] > 0.0f;
    bool ended = false;
    if (COUNTDOWN_RARELY(pauseGroupA)) {
        updateTimers<PauseMode::FirstGroup>(timers, delta, pauseGroupB, running, ended);
    } else if (COUNTDOWN_RARELY(pauseGroupB)) {
        updateTimers<PauseMode::SecondGroup>(timers, delta, true, running, ended);
    } else {
        updateTimers<PauseMode::None>(timers, delta, false, running, ended);
    }
    expired = ended;
    const bool changed = active != running;
    if (__builtin_expect_with_probability(changed, true, 0.005))
        active = running;
    return changed;
}

#undef COUNTDOWN_RARELY

}  // namespace game
