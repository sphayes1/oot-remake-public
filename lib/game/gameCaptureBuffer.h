#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct CapturePrimary {
    uint8_t storage00[0x148];
    uint8_t transform[0x84];
    float offset;
    uint8_t storage1d0[0xa0];
    void* resource;
    uint8_t storage278[0x18];
};

struct CapturePair {
    CapturePrimary primary;
    uint8_t secondary[0x1f0];
};

struct CaptureBank {
    static constexpr int PairCount = 28;

    uint8_t storage00[0x60];
    CapturePair pairs[PairCount];
};

struct CaptureInputFlags {
    uint16_t : 4;
    uint16_t allowExtended : 1;
    uint16_t : 2;
    uint16_t recordFlag : 1;
    uint16_t : 3;
    uint16_t extendedLayer : 1;
    uint16_t : 4;
};

struct CaptureInput {
    uint8_t storage00[8];
    uint8_t slot;
    uint8_t storage09[0xf];
    CaptureBank* bank;
    uint8_t storage20[0x54b0];
    float alternateOffset;
    float vertical;
    uint32_t storage54d8;
    CaptureInputFlags flags;
};

struct CaptureFilter {
    uint8_t storage00[0x4e0];
    uint8_t primary;
    uint8_t storage4e1[0x3f];
    uint8_t ready;
    uint8_t storage521[0x51f];
    uint8_t enabled;
    uint8_t storagea41[0xfb7];
    uint8_t suppress;

    bool isEnabled() const { return enabled == 1 && primary == 1; }
};

template <size_t Offset>
struct CaptureOption {
    uint8_t storage00[Offset];
    uint8_t enabled;
};

struct CaptureSettings {
    uint8_t storage00[0x168];
    CaptureOption<0x680>* offsetOverride;
    uint8_t storage170[0x978];
    CaptureFilter* filter;
    uint8_t storageaf0[0x224];
    uint16_t flags;
    uint8_t storaged16[0x12a];
    uint32_t includedSlots;
    uint32_t selectedSlots;
    uint8_t storagee48[0xac4];
    uint8_t mode;
    uint8_t storage190d[0x253];
    CaptureOption<0x580>* extended;
    uint8_t storage1b68[0x13a0];
    CaptureOption<0x560>* secondary;
    uint8_t storage2f10[0x1e8];
    void* secondaryOwner;
    uint8_t storage3100[0xa39];
    uint8_t kind;
    uint8_t storage3b3a[0xa];
    float scale;
    uint8_t storage3b48[0x28];
    void* overrideOwner;
};

struct CaptureLayer {
    uint64_t index;
    void* data;
    uint8_t storage10[8];
    int32_t count;
    int32_t state;
    uint8_t storage20[0x10];
    int32_t active;
    uint8_t storage34[0xcc];

    void reset() {
        state = 0;
        index = UINT32_MAX;
        data = nullptr;
        active = 0;
    }
};

struct CaptureFlags {
    uint8_t selected : 1;
    uint8_t secondary : 1;
    uint8_t fromInput : 1;
    uint8_t extended : 1;
    uint8_t : 4;
};

struct CaptureRecord {
    uint16_t slot;
    CaptureFlags flags;
    uint8_t kind;
    float offset;
    float vertical;
    float scale;
    uint32_t options;
    CapturePrimary* primary[CaptureBank::PairCount];
    uint8_t* secondary[CaptureBank::PairCount];
    uint8_t storage1d8[0x10];
    CaptureLayer layers[6];
    uint8_t storage7e8[0x30];
    void* resource;
    CaptureBank* bank;
    uint8_t* transform;
};

struct CaptureBuffer {
    uint8_t storage00[0x10];
    uint32_t cursor;
    uint8_t storage14[0x6c];
    uint32_t capacity;
    CaptureRecord* entries;

    uint32_t capture(const CaptureSettings& settings, const CaptureInput& input);
};

static_assert(sizeof(CapturePrimary) == 0x290 && sizeof(CapturePair) == 0x480);
static_assert(offsetof(CaptureFilter, suppress) == 0x19f8);
static_assert(offsetof(CaptureSettings, overrideOwner) == 0x3b70);
static_assert(sizeof(CaptureInputFlags) == 2 && offsetof(CaptureInput, flags) == 0x54dc);
static_assert(sizeof(CaptureLayer) == 0x100 && offsetof(CaptureRecord, layers) == 0x1e8);
static_assert(sizeof(CaptureRecord) == 0x830 && offsetof(CaptureBuffer, entries) == 0x88);

}  // namespace game
