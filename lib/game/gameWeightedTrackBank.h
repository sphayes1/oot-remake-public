#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct WeightedTrack {
    enum Flag : uint32_t {
        Enabled = 1u << 0,
        State6 = 1u << 6,
        State7 = 1u << 7,
        Transition9 = 1u << 9,
        Transition10 = 1u << 10,
        Transition11 = 1u << 11,
    };

    uint8_t mStorage[0x70];
    float mWeight;
    uint8_t mStorage74[4];
    uint32_t mFlags;
};

struct WeightedTrackList {
    int32_t mCount;
    WeightedTrack** mEntries;
    uint8_t mStorage10[0x10];
};

class WeightedTrackBank {
public:
    void setWeightsEnabled(bool enabled);

private:
    static constexpr unsigned ListCount = 16;

    template <unsigned Index = 0, typename Fn>
    void forEachList(const Fn& apply) {
        apply(mLists[Index]);
        if constexpr (Index + 1 < ListCount)
            forEachList<Index + 1>(apply);
    }

    uint8_t mStorage[0x248];
    WeightedTrackList mLists[ListCount];
};

static_assert(offsetof(WeightedTrack, mWeight) == 0x70);
static_assert(offsetof(WeightedTrack, mFlags) == 0x78);
static_assert(offsetof(WeightedTrackList, mEntries) == 0x08);
static_assert(sizeof(WeightedTrackList) == 0x20);

}  // namespace game
