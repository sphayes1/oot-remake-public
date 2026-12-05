#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game::as {

struct AnimPlayEntry;

struct GroupCommandItem {
    uint16_t cmdId;
    uint8_t unknown_02[0x16];
    uint16_t flags;
    uint8_t unknown_1a[0x16];
    int16_t groupIndex;
    uint8_t unknown_32[6];
};
static_assert(sizeof(GroupCommandItem) == 0x38);
static_assert(offsetof(GroupCommandItem, cmdId) == 0x00);
static_assert(offsetof(GroupCommandItem, flags) == 0x18);
static_assert(offsetof(GroupCommandItem, groupIndex) == 0x30);

struct GroupCommandArray {
    int32_t capacity;
    int32_t unknown_04;

    // The allocation stores the entries immediately after the header.
    GroupCommandItem* items() { return reinterpret_cast<GroupCommandItem*>(this + 1); }
};
static_assert(sizeof(GroupCommandArray) == 0x08);

struct PlayCommandItem {
    uint16_t cmdId;
    uint16_t layerSlotValue;
    float startFrame;
    float blendFrame;
    float playbackRate;
    float blendWeight;
    uint32_t userParam;
    uint16_t flags;
    uint16_t subId;
    uint8_t controllerTag;
    uint8_t reservedTag;
    uint8_t slotType;
    uint8_t entryLayerGroup;
    AnimPlayEntry* playEntry;
    void* resourcePtr;
};
static_assert(sizeof(PlayCommandItem) == 0x30);
static_assert(offsetof(PlayCommandItem, cmdId) == 0x00);
static_assert(offsetof(PlayCommandItem, layerSlotValue) == 0x02);
static_assert(offsetof(PlayCommandItem, startFrame) == 0x04);
static_assert(offsetof(PlayCommandItem, blendFrame) == 0x08);
static_assert(offsetof(PlayCommandItem, playbackRate) == 0x0c);
static_assert(offsetof(PlayCommandItem, blendWeight) == 0x10);
static_assert(offsetof(PlayCommandItem, userParam) == 0x14);
static_assert(offsetof(PlayCommandItem, flags) == 0x18);
static_assert(offsetof(PlayCommandItem, subId) == 0x1a);
static_assert(offsetof(PlayCommandItem, controllerTag) == 0x1c);
static_assert(offsetof(PlayCommandItem, slotType) == 0x1e);
static_assert(offsetof(PlayCommandItem, entryLayerGroup) == 0x1f);
static_assert(offsetof(PlayCommandItem, playEntry) == 0x20);
static_assert(offsetof(PlayCommandItem, resourcePtr) == 0x28);

struct PlayCommandArray {
    int32_t capacity;
    int32_t unknown_04;

    // The allocation stores the entries immediately after the header.
    PlayCommandItem* items() { return reinterpret_cast<PlayCommandItem*>(this + 1); }
};
static_assert(sizeof(PlayCommandArray) == 0x08);

struct CommandBank {
    uint64_t unknown_00;
    GroupCommandArray* groupCmds;
    PlayCommandArray* playCmds;
    uint8_t unknown_18;
    int8_t usedGroupCmds;
    int8_t usedPlayCmds;
    uint8_t unknown_1b[5];
};
static_assert(sizeof(CommandBank) == 0x20);
static_assert(offsetof(CommandBank, groupCmds) == 0x08);
static_assert(offsetof(CommandBank, playCmds) == 0x10);
static_assert(offsetof(CommandBank, usedGroupCmds) == 0x19);
static_assert(offsetof(CommandBank, usedPlayCmds) == 0x1a);

struct CommandDoubleBuffer {
    uintptr_t vtable;
    CommandBank banks[2];
    int8_t activeBankIndex;

    void replacePendingGroupCommandId(int32_t groupIndex, uint16_t oldCmdId, uint16_t newCmdId);
    void replacePendingPlayCommandId(uint16_t oldCmdId, uint16_t newCmdId);
};
static_assert(offsetof(CommandDoubleBuffer, banks) == 0x08);
static_assert(offsetof(CommandDoubleBuffer, activeBankIndex) == 0x48);

} // namespace game::as
