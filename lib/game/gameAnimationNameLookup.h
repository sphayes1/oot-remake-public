#pragma once

#include <stddef.h>
#include <stdint.h>

#include "sead/prim/seadSafeString.h"

namespace game::as {

struct ResBinaryHeader {
    uint8_t unknown_00[0x14];
    int32_t nodeCount;
    uint32_t unknown_18;
    int32_t animGroupCount;
    uint8_t unknown_20[0x1c];
    int32_t stringPoolOffset;
};
static_assert(offsetof(ResBinaryHeader, nodeCount) == 0x14);
static_assert(offsetof(ResBinaryHeader, animGroupCount) == 0x1c);
static_assert(offsetof(ResBinaryHeader, stringPoolOffset) == 0x3c);

struct ResPrimaryTrigger {
    int32_t nameOffset;
    uint8_t data[0x14];
};
static_assert(sizeof(ResPrimaryTrigger) == 0x18);

struct ResSecondaryTrigger {
    int32_t nameOffset;
    uint8_t data[0x18];
};
static_assert(sizeof(ResSecondaryTrigger) == 0x1c);

struct ResAnimGroupHeader {
    int32_t primaryCount;
    int32_t secondaryCount;
};
static_assert(sizeof(ResAnimGroupHeader) == 0x08);

struct ResAnimGroupHolder {
    uintptr_t vtable;
    const ResBinaryHeader* header;
    uint8_t unknown_10[0x18];
    const int32_t* groupOffsets;

    bool hasPrimaryTriggerByName(const sead::SafeString* name) const;
    bool hasSecondaryTriggerByName(const sead::SafeString* name) const;
};
static_assert(offsetof(ResAnimGroupHolder, header) == 0x08);
static_assert(offsetof(ResAnimGroupHolder, groupOffsets) == 0x28);

template <typename T>
struct RegistryBuffer {
    int32_t size;
    int32_t reserved;
    T* items;

    const T& operator[](int32_t idx) const {
        const int32_t safe = (static_cast<uint32_t>(idx) < static_cast<uint32_t>(size)) ? idx : 0;
        return items[safe];
    }
};
static_assert(sizeof(RegistryBuffer<int32_t>) == 0x10);

struct EnumTagItem {
    const char* name;
    int32_t value;
    int32_t unknown_0c;
};
static_assert(sizeof(EnumTagItem) == 0x10);

struct EnumTagGroup {
    RegistryBuffer<EnumTagItem> items;
    int32_t activeItemCount;
    int32_t unknown_14;
    const char* groupName;
};
static_assert(sizeof(EnumTagGroup) == 0x20);
static_assert(offsetof(EnumTagGroup, items) == 0x00);
static_assert(offsetof(EnumTagGroup, activeItemCount) == 0x10);
static_assert(offsetof(EnumTagGroup, groupName) == 0x18);

struct EnumTagRegistry {
    uint8_t unknown_00[0xb8];
    RegistryBuffer<EnumTagGroup> groups;
    int32_t activeGroupCount;

    int32_t findEnumValueByName(const char* groupName, const char* itemName) const;
};
static_assert(offsetof(EnumTagRegistry, groups) == 0xb8);
static_assert(offsetof(EnumTagRegistry, activeGroupCount) == 0xc8);

} // namespace game::as
