#pragma once

#include <stddef.h>
#include <stdint.h>

namespace phive {
namespace water {

struct Sample {
    float components[6];
};

struct Surface {
    float height{-100.0f};
    float components[9];
    float weight{-1.0f};
    float response;
};

struct Motion {
    float components[9];
};

struct Contact {
    float components[7];
    float lowerLimit{-1.0f};
    float upperLimit{-1.0f};
    float response[7]{};
};

struct Pair {
    float x, y;
};

template <class Record>
struct Channel {
    Record* records;
    int32_t count;
    unsigned char storage[0x94];

    void fill(const Record& value) {
        for (int32_t i = 0; i < count; ++i)
            records[i] = value;
    }
};

static_assert(sizeof(Sample) == 0x18);
static_assert(sizeof(Surface) == 0x30 && offsetof(Surface, weight) == 0x28);
static_assert(sizeof(Motion) == 0x24);
static_assert(sizeof(Contact) == 0x40 && offsetof(Contact, lowerLimit) == 0x1c);
static_assert(sizeof(Pair) == 0x08);
static_assert(sizeof(Channel<Sample>) == 0xa0 && offsetof(Channel<Sample>, count) == 8);

}  // namespace water

class ResponsiveWaterState {
public:
    void clear();

private:
    unsigned char mState[0x4a8];
    water::Channel<water::Sample> mSamples[2];
    water::Channel<water::Surface> mSurfaces[2];
    water::Channel<water::Motion> mMotions[2];
    water::Channel<water::Contact> mContacts[2];
    water::Channel<water::Pair> mPairs[2];
};

}  // namespace phive
