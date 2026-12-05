#pragma once

#include <stddef.h>
#include <stdint.h>

#include "sead/prim/seadSafeString.h"

namespace game {

template <typename T>
struct TaggedParamPtr {
    uintptr_t raw;

    const T* get() const {
        return reinterpret_cast<const T*>(raw & ~static_cast<uintptr_t>(3u));
    }
};
static_assert(sizeof(TaggedParamPtr<int32_t>) == 0x08);

struct ActorDefinitionInfo {
    uint8_t unknown_00[0x54];
    char actorName[0x40];
};
static_assert(offsetof(ActorDefinitionInfo, actorName) == 0x54);

struct Actor {
    uint8_t unknown_00[0x58];
    const ActorDefinitionInfo* defInfo;
};
static_assert(offsetof(Actor, defInfo) == 0x58);

struct ActorReferenceLinkNode {
    uint8_t unknown_00[0xf0];
    int32_t dstLinkHead;
    int32_t srcLinkHead;
};
static_assert(offsetof(ActorReferenceLinkNode, dstLinkHead) == 0xf0);
static_assert(offsetof(ActorReferenceLinkNode, srcLinkHead) == 0xf4);

struct ReferenceLinkEntry {
    static constexpr int32_t kInvalidIndex = 0x7fffffff;

    int32_t nextDstIndex;
    uint32_t nextSrcIndexRaw;
    Actor* srcActor;
    Actor* dstActor;
    sead::SafeString linkName;
};
static_assert(sizeof(ReferenceLinkEntry) == 0x20);
static_assert(offsetof(ReferenceLinkEntry, nextDstIndex) == 0x00);
static_assert(offsetof(ReferenceLinkEntry, nextSrcIndexRaw) == 0x04);
static_assert(offsetof(ReferenceLinkEntry, srcActor) == 0x08);
static_assert(offsetof(ReferenceLinkEntry, dstActor) == 0x10);
static_assert(offsetof(ReferenceLinkEntry, linkName) == 0x18);

struct ReferenceLinkTable {
    uint8_t unknown_00[0x20];
    int32_t entryCount;
    ReferenceLinkEntry* entries;
};
static_assert(offsetof(ReferenceLinkTable, entryCount) == 0x20);
static_assert(offsetof(ReferenceLinkTable, entries) == 0x28);

} // namespace game

struct QueryActorGetReferenceLinkSrcActor {
    uint8_t unknown_00[0x38];
    game::TaggedParamPtr<sead::SafeString> linkKeyParam;
    uint64_t unknown_40;
    game::TaggedParamPtr<sead::SafeString> actorNameParam;

    game::Actor* vfn_40(const game::ActorReferenceLinkNode* linkNode,
                        const game::ReferenceLinkTable* linkTable) const;
};
static_assert(offsetof(QueryActorGetReferenceLinkSrcActor, linkKeyParam) == 0x38);
static_assert(offsetof(QueryActorGetReferenceLinkSrcActor, actorNameParam) == 0x48);
