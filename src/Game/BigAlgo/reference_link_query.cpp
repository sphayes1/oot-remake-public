#include "game/ai/gameReferenceLinkQuery.h"

#include "game/gameBoundedNameCompare.h"

// VA: 0x800ddc60
game::Actor* QueryActorGetReferenceLinkSrcActor::vfn_40(
    const game::ActorReferenceLinkNode* linkNode,
    const game::ReferenceLinkTable* linkTable) const {
    const char* const keyStr = linkKeyParam.get()->cstr();
    const char* const actorNameStr = actorNameParam.get()->cstr();
    int32_t idx = linkNode->srcLinkHead;

    do {
        if (idx == game::ReferenceLinkEntry::kInvalidIndex) {
            return nullptr;
        }
        const game::ReferenceLinkEntry& entry = linkTable->entries[idx];

        if (game::equalBoundedNames(entry.linkName.cstr(), keyStr) && actorNameStr[0] == '\0') {
            return entry.srcActor;
        }

        game::Actor* const src = entry.srcActor;
        if (game::equalBoundedNames(src->defInfo->actorName, actorNameStr)) {
            return src;
        }

        idx = static_cast<int32_t>(entry.nextSrcIndexRaw & 0x7fffffffu);
    } while (idx != game::ReferenceLinkEntry::kInvalidIndex);

    return nullptr;
}
